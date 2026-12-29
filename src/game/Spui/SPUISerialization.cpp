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
#include "EA/COM/IUnknown32.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/ISerializer.h"
#include "EA/UTFWin/SerInfo.h"
#include "EA/UTFWinTools/IDataBinder.h"
#include "EA/UTFWin/SerItem.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/SerTypeInfo.h"
#include "EA/XML/Token.h"
#include "SP/cString.h"
#include "SP/SPUILayoutHelpers.h"
#include "eastl/map.h"
#include "eastl/set.h"
#include "eastl/vector.h"
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char const kEastlAllocFile[];
extern "C" const char kAllocNameUI[];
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
class LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
 public:
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
    void Reset(void*);  // 0x00928c40
}; } }
struct HitMask {  // defined in UTFSpore_Win32/HitMaskFactory.cpp
    void BuildAssign(int const*, UShortVec*);  // 0x009574c0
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
};
// ---- items of slice s0082acb0 end

// ---- items of slice s0082b9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct U16Vec {
  unsigned short* mpBegin;    // +0x00
  unsigned short* mpEnd;      // +0x04
  unsigned short* mpEndCap;   // +0x08
  __declspec(noinline) U16Vec* Setup(unsigned n, const void* alloc);
  U16Vec* Init(unsigned n, const void* alloc);
  __declspec(noalias) void InsertAt(void* pos, const void* value);  // @ 0x82c970 (thiscall)
};
struct RBTreeInsertResult { void* mpNode; RBTreeInsertResult(void* p) : mpNode(p) {} };
struct RBTree {
  char pad0[0x14];
  int mCount;   // +0x14
  RBTreeInsertResult Insert(void* pNodeParent, const int* pValue, bool bForceToLeft);
};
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
  void FromVector(const EA::Point2DT<int>& size, const struct RLEVector& runs)    // 0x009574c0
  { ((HitMask*)this)->BuildAssign(&size.x, (UShortVec*)&runs); }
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
        !((LinearAllocator*)this)->AllocateNewBlock(aligned))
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
    bool WriteUint8(uint8_t n);                                                         // 0x0082b880
    bool WriteUint16(uint16_t n);                                                       // 0x0082b8a0
    bool WriteUint32(uint32_t n);                                                       // 0x0082b8c0
    bool WriteUint64(uint64_t n);                                                       // 0x0082b8e0
    Prop* NewProp();                                                                    // 0x0082b920
    Object* NewObject();                                                                // 0x0082b970
    bool WriteValue(Value& v, uint16_t type);                                           // 0x0082b9c0
    bool WriteHitmaskInline(const EA::ResourceMan::Key& key);                           // 0x0082c210
    bool WriteProp(Prop* p);                                                            // 0x0082c420
    Prop* ParseProp(EA::XML::Token* tok);                                               // 0x0082d480
    Prop* ParseProps(EA::XML::Token* tok);                                              // 0x0082d7b0
    Object* ParseObject(EA::XML::Token* tok);                                           // 0x0082d910
    bool ProcessTokens();                                                               // 0x0082dc00
};
cSPUISerializeHelper::Prop g_CommentProp;             // @ 0x164E8A8 (returned for <prop propid="Comment">)
cSPUISerializeHelper::Prop g_EmptyProps;              // @ 0x164E8B8 (returned for an empty <struct>)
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
// The held-object slot of cSPUIDeserializeHelper::mObjects; Attach releases the old object without AddRef-ing the new.
struct ObjectRef : EA::AutoRefCount<EA::COM::IUnknown32> {
    ObjectRef(EA::COM::IUnknown32* p) : EA::AutoRefCount<EA::COM::IUnknown32>(p) {}
    void Attach(EA::COM::IUnknown32* p);                // 0x0068f5b0
};
// eastl::fixed_vector<ObjectRef, 128>: the header; the in-object buffer follows in cSPUIDeserializeHelper.
struct ObjectList {
    ObjectRef* mpBegin;                     // +0x00
    ObjectRef* mpEnd;                       // +0x04
    void reserve(uint32_t n);               // 0x0082c650
    void push_back(const ObjectRef& value); // 0x0082ccf0
    void push_back();                       // 0x0082ccb0
    int size() const { return (int)(mpEnd - mpBegin); }
    ObjectRef& operator[](uint32_t i) { return mpBegin[i]; }
    ObjectRef& back() { return mpEnd[-1]; }
};
// EA::COM::interface_cast<EA::UTFWin::ISerializable*>, 0x0082b900
inline EA::UTFWin::ISerializable* GetSerializable(const ObjectRef& object)
{
    if (!object.mpObject)
        return 0;
    return static_cast<EA::UTFWin::ISerializable*>(object.mpObject->AsInterface((EA::COM::InterfaceId)0xeec58382));
}
namespace EA { namespace COM {
class FactoryRegistry {
public:
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0C(); virtual void Slot10();
    virtual void Slot14(); virtual void Slot18(); virtual void Slot1C(); virtual void Slot20();
    virtual IUnknown32* CreateInstance(uint32_t classId, int, int);     // +0x24
};
FactoryRegistry* GetFactoryRegistry();                  // 0x00920090
} }
void* operator new(size_t size, const char* name, int flags, int debugFlags, int file, int line);   // 0x00f473a0
// eastl::vector<uint16_t, sp_vector_allocator> with its out-of-line constructor and destructor.
struct RLEVector {
    unsigned short* mpBegin;    // +0x00
    unsigned short* mpEnd;      // +0x04
    unsigned short* mpCapacity; // +0x08
    uint32_t mAllocator[2];     // +0x0c
    RLEVector(uint32_t n, const void* allocator) { ((U16Vec*)this)->Init(n, allocator); }
    ~RLEVector();                                              // 0x007a41a0
    unsigned short* data() { return mpBegin; }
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
    char mImageBinder[0xc];                     // +0x264 cSPUIImageToTextureBinder (an IDataBinder)

    cSPUIDeserializeHelper(EA::IO::IStream* pStream, SerCollection* pOutputCollection);  // 0x0082c770
    ~cSPUIDeserializeHelper();                                                           // 0x0082c550
    EA::UTFWinTools::IDataBinder& ImageBinder() { return *reinterpret_cast<EA::UTFWinTools::IDataBinder*>(mImageBinder); }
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
            ((EA::Allocator::LinearAllocator*)alloc)->Reset(begin);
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

using port_0082afe0::gTypeNameTable;

// @ 0x0082afe0
uint16_t cSPUISerializeHelper::LookupDataType(const wchar_t* key)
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

__forceinline void* Malloc_b0d0(StackAlloc* a, uint32_t n) { if (a->mCur != a->mCur2) { a->mCur2 = (a->mCur2 + 7) & ~7u; if (a->mCur2 > a->mLimit) a->mCur2 = a->mLimit; a->mCur = a->mCur2; } if ((int)(a->mLimit - a->mCur - n) < 0) { if (!((EA::Allocator::LinearAllocator*)a)->AllocateNewBlock(n)) return 0; } const uint32_t p = a->mCur; a->mCur2 = a->mCur = p + n; return (void*)p; }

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
                EA::COM::IUnknown32** pOut = static_cast<EA::COM::IUnknown32**>(setValue.mpBase);
                EA::COM::IUnknown32** pEnd = pOut + numElements;
                for (; pOut != pEnd; ++pOut) {
                    uint16_t objectID;
                    if (mStream->Read(&objectID, 2) != 2)
                        return false;
                    if (objectID != 0xffff)
                        *pOut = mObjects.mpBegin[objectID].mpObject;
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
bool cSPUISerializeHelper::WriteUint8(uint8_t n)
{ return mStream->Write(&n, 1); }

// @ 0x0082b8a0
bool cSPUISerializeHelper::WriteUint16(uint16_t n)
{ return mStream->Write(&n, 2); }

// @ 0x0082b8c0
bool cSPUISerializeHelper::WriteUint32(uint32_t n)
{ return mStream->Write(&n, 4); }

// @ 0x0082b8e0
bool cSPUISerializeHelper::WriteUint64(uint64_t n)
{ return mStream->Write(&n, 8); }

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


// @ 0x0082bfa0
U16Vec* U16Vec::Setup(unsigned n, const void*)
{
  unsigned short* p;
  if (n != 0) {
    p = static_cast<unsigned short*>(::operator new(n * sizeof(unsigned short), ((char*)kAllocNameUI), 0, 0, (int)((char*)kEastlAllocFile), 0xd1));
  } else {
    p = 0;
  }
  mpBegin = p;
  mpEnd = p;
  mpEndCap = p + n;
  return this;
}

namespace eastl { extern "C" void RBTreeInsert_009216a0(void* pNode, void* pNodeParent, void* pNodeAnchor, int insertionSide); }  // 0x009216a0

// @ 0x0082c000
RBTreeInsertResult RBTree::Insert(void* pNodeParent, const int* pValue, bool bForceToLeft)
{
    int side;
    do {
        if (!bForceToLeft) {
            if (pNodeParent != (char*)this + 4) {
                if ((unsigned int)*pValue >= *(unsigned int*)((char*)pNodeParent + 16)) {
                    side = 1;
                    break;
                }
            }
        }
        side = 0;
    } while (0);
    char* pNodeNew = (char*)operator new[](20, kAllocNameUI, 0, 0, kEastlAllocFile, 209);
    int* pNewValue = (int*)(pNodeNew + 16);
    if (pNewValue)
        *pNewValue = *pValue;
    eastl::RBTreeInsert_009216a0(pNodeNew, pNodeParent, (char*)this + 4, side);
    ++mCount;
    return RBTreeInsertResult(pNodeNew);
}

// @ 0x0082c190
RLEHitMask::RLEHitMask()
{
  // Preserve the secondary base vtable before installing the derived tables.
  *(void* volatile*)&mpVtbl04 = ((char*)kRefCountBaseVtbl);
  mRefCount08 = 0;
  mpVtbl00 = DATA_141a380;
  mpVtbl04 = DATA_141a37c;
  m14 = 0;
  m18 = 0;
  m1c = 0;
}

extern "C" char DATA_13eb938[];  // 0x013eb938

// @ 0x0082c1d0
// The deleting destructor, as a free function: drops the run buffer, restores
// the base vtables and frees the mask when the flag's low bit is set.
extern "C" RLEHitMask* __fastcall RLEHitMaskDestroy(RLEHitMask* self, int /*dummy*/, int flag)
{
    int buf = self->m14;
    if (buf != 0 && *(int*)(buf - 4) != 0)
        operator delete[]((void*)buf);
    if (flag & 1) {
        self->mpVtbl04 = (char*)kRefCountBaseVtbl;
        self->mpVtbl00 = DATA_13eb938;
        operator delete[](self);
    } else {
        self->mpVtbl04 = (char*)kRefCountBaseVtbl;
        self->mpVtbl00 = DATA_13eb938;
    }
    return self;
}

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

struct TexMgr { void Dtor(); };                 // SPEngine/SPGraphicsTextureManager.cpp, 0x00833a80
struct ImageAux { ImageAux* Init(); };          // SPEngine/SPGraphicsTextureManager.cpp, 0x00833790
struct FixedPtrVec { void Free(); };            // UTFSpore_Win32/Document.cpp, 0x008e2b20
namespace EA { namespace Allocator { class LinearAllocator; void __fastcall Reset(LinearAllocator* self); } }  // 0x00928dc0
extern "C" char g_014613b8[];                   // ISerializer vtable

// @ 0x0082c550
void __fastcall SerializeHelperNuke(cSPUIDeserializeHelper* self)
{
    ((TexMgr*)self->mImageBinder)->Dtor();
    EA::Allocator::Reset((EA::Allocator::LinearAllocator*)(EA::Allocator::StackAllocator*)((char*)&self->mTempAlloc + 4));
    *(void**)&self->mTempAlloc = g_014613b8;
    self->mStringLocalizer.SP::cString::~cString();
    ((FixedPtrVec*)&self->mObjects)->Free();
    EA::IO::IStream* pStream = *(EA::IO::IStream**)&self->mStream;
    if (pStream)
        pStream->Release();
}

static __forceinline void FreeArray_0082c5a0(void* pVector)
{
    int* p = *(int**)pVector;
    if (p && p[-1] != 0)
        operator delete[](p);
}

// @ 0x0082c5a0
void __fastcall SerializeHelperNuke2(cSPUISerializeHelper* self)
{
    ((WorldMapStorage*)&self->mObjectBindings)->~WorldMapStorage();
    ((WorldMapStorage*)&self->mXMLIDToObject)->~WorldMapStorage();
    ((WorldMapStorage*)&self->mHitmaskBindings)->~WorldMapStorage();
    ((WorldMapStorage*)&self->mTextureBindings)->~WorldMapStorage();
    ((WorldMapStorage*)&self->mImageBindings)->~WorldMapStorage();
    FreeArray_0082c5a0(&self->mAllValues);
    FreeArray_0082c5a0(&self->mAllObjects);
    ((WorldMapStorage*)&self->mTopLevelObjects)->~WorldMapStorage();
    EA::Allocator::Reset((EA::Allocator::LinearAllocator*)(EA::Allocator::StackAllocator*)((char*)&self->mTempAlloc + 4));
    *(void**)&self->mTempAlloc = g_014613b8;
    _ReadWriteBarrier();
    EA::IO::IStream* pStream = *(EA::IO::IStream**)&self->mStream;
    if (pStream)
        pStream->Release();
}

extern "C" char g_013ec47c[];                   // ""
extern "C" char g_0141a320[];                   // cSPUISerializationAllocator vtable
struct DeserializeObjects_0082c770 { void* mpBegin; void* mpEnd; void* mpCapacity; int mPad0c; void* mpPool; int mPad14; char mBuffer[512]; };
struct IRefCounted_0082c770 { virtual void AddRef(); };

// @ 0x0082c770
cSPUIDeserializeHelper* __fastcall SerializeHelperWrite3(cSPUIDeserializeHelper* self, int, EA::IO::IStream* pStream, SerCollection* pOutputCollection)
{
    *(EA::IO::IStream**)&self->mStream = pStream;
    if (pStream)
        pStream->AddRef();
    self->mOutput = pOutputCollection;
    DeserializeObjects_0082c770* pObjects = (DeserializeObjects_0082c770*)&self->mObjects;
    void* pBuffer = pObjects->mBuffer;
    pObjects->mpPool = pBuffer;
    pObjects->mpEnd = pBuffer;
    pObjects->mpBegin = pBuffer;
    pObjects->mpCapacity = (char*)pBuffer + 512;
    self->mErrorMsg = g_013ec47c;
    self->mFormatVersion = 0;
    self->mStringLocalizer.SP::cString::cString();
    *(void**)&self->mTempAlloc = g_014613b8;
    ((EA::Allocator::StackAllocator*)((char*)&self->mTempAlloc + 4))->EA::Allocator::StackAllocator::StackAllocator(0, 0xffffffff, 0, 0, 0);
    char* pImageBinder = self->mImageBinder;
    *(void**)&self->mTempAlloc = g_0141a320;
    ((ImageAux*)pImageBinder)->Init();
    ((IRefCounted_0082c770*)pImageBinder)->AddRef();
    return self;
}

// @ 0x0082c810
cSPUISerializeHelper::cSPUISerializeHelper(EA::IO::IStream* pStream, EA::XML::Token* tokenList)
    : mStream(pStream), mTokenList(tokenList), mToken(tokenList)
{
}

// @ 0x0082cc60
__declspec(noinline) U16Vec* U16Vec::Init(unsigned n, const void* alloc)
{
  Setup(n, alloc);
  unsigned short* p = mpBegin;
  for (unsigned i = 0; i < n; ++i)
    p[i] = 0;
  mpEnd = mpBegin + n;
  return this;
}

// @ 0x0082ccb0
__declspec(noinline) void ObjectList::push_back()
{
  U16Vec* const self = (U16Vec*)this;
  struct RefObj {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
  };
  struct RefPtr {
    RefObj* mp;
    RefPtr() : mp(0) {}
    ~RefPtr() { if (mp) mp->Release(); }
  };
  unsigned short* e = self->mpEnd;
  if (e < self->mpEndCap) {
    self->mpEnd = (unsigned short*)((char*)e + 4);
    if (e != 0)
      *(unsigned int*)e = 0;
  } else {
    RefPtr v;
    self->InsertAt(e, &v);
  }
}

// @ 0x0082cd30
bool cSPUIDeserializeHelper::ProcessStream()
{
    cAutoStackAllocatorBookmark autoStackBookmark(&mTempAlloc);
    EA::ResourceMan::Manager* const resourceManager = SP::ResourceManager();
    EA::COM::FactoryRegistry* const factoryRegistry = EA::COM::GetFactoryRegistry();
    if (!resourceManager)
        return false;
    if (!factoryRegistry)
        return false;

    uint32_t magic, eofMarker;
    uint16_t version, numImages, numTextures, numHitmasks, numUnknown;
    if (mStream->Read(&magic, 4) != 4 || mStream->Read(&version, 2) != 2 || mStream->Read(&numImages, 2) != 2)
        return false;
    if (mStream->Read(&numTextures, 2) != 2 || mStream->Read(&numHitmasks, 2) != 2 ||
        mStream->Read(&numUnknown, 2) != 2)
        return false;
    if (magic != 0xe3fe3fb8)
        return false;
    if (version < 1 || version > 3)
        return false;
    mFormatVersion = version;

    const uint32_t numObjects = numUnknown + numHitmasks + numTextures + numImages;
    if (numObjects > 6000)
        return false;
    mObjects.reserve(numObjects);

    for (int i = 0, n = numImages; i < n; ++i) {
        EA::ResourceMan::Key key;
        if (mStream->Read(&key, sizeof(key)) != sizeof(key))
            return false;
        EA::COM::IUnknown32* pObject = 0;
        EA::UTFWin::SerItem bindOutput;
        bindOutput.mpType = reinterpret_cast<EA::UTFWin::SerTypeInfo*>(DATA_141a134);
        bindOutput.mpBase = &pObject;
        bindOutput.mCount = 1;
        EA::UTFWinTools::IDataBinder& binder = ImageBinder();
        binder.Bind(bindOutput, 0x3fd, key);
        {
            ObjectRef object(pObject);
            mObjects.push_back(object);
        }
        binder.Flush();
    }
    for (int i = 0, n = numTextures; i < n; ++i) {
        EA::ResourceMan::Key key;
        if (mStream->Read(&key, sizeof(key)) != sizeof(key))
            return false;
        EA::COM::IUnknown32* pObject = 0;
        EA::UTFWin::SerItem bindOutput;
        bindOutput.mpType = reinterpret_cast<EA::UTFWin::SerTypeInfo*>(DATA_141a134);
        bindOutput.mpBase = &pObject;
        bindOutput.mCount = 1;
        EA::UTFWinTools::IDataBinder& binder = ImageBinder();
        binder.Bind(bindOutput, 0x3fe, key);
        {
            ObjectRef object(pObject);
            mObjects.push_back(object);
        }
        binder.Flush();
    }
    for (int i = 0, n = numHitmasks; i < n; ++i) {
        uint8_t hitMaskMode = 0;
        if (mFormatVersion >= 3 && mStream->Read(&hitMaskMode, 1) != 1)
            return false;
        if (hitMaskMode == 1) {
            EA::Point2DT<uint32_t> hitMaskSize;
            uint32_t rleVectorSize;
            if (mStream->Read(&hitMaskSize.x, 4) != 4 || mStream->Read(&hitMaskSize.y, 4) != 4 ||
                mStream->Read(&rleVectorSize, 4) != 4)
                return false;
            // Retail passes this address in the allocator slot; the constructor never reads it.
            RLEVector rleVector(rleVectorSize, &hitMaskMode);
            if (mStream->Read(rleVector.data(), rleVectorSize * 2) != rleVectorSize * 2)
                return false;
            RLEHitMask* const pHitMask = new("UTFWin/RLEHitMask", 0, 0, 0, 0) RLEHitMask;
            pHitMask->FromVector(EA::Point2DT<int>(hitMaskSize.x, hitMaskSize.y), rleVector);
            ObjectRef object(reinterpret_cast<EA::COM::IUnknown32*>(pHitMask));
            mObjects.push_back(object);
        } else if (hitMaskMode == 0) {
            EA::ResourceMan::Key key;
            if (mStream->Read(&key, sizeof(key)) != sizeof(key))
                return false;
            EA::ResourceMan::Key resourceKey = key;
            resourceKey.mType = 0x19aef76;
            EA::ResourceMan::Resource* pResource = 0;
            resourceManager->GetResource(key, &pResource, 0, 0, 0, &resourceKey);
            mObjects.push_back();
            mObjects.back().Attach(pResource);
        }
    }
    for (int i = 0, n = numUnknown; i < n; ++i) {
        uint32_t objClass;
        if (mStream->Read(&objClass, 4) != 4)
            return false;
        mObjects.push_back(ObjectRef(factoryRegistry->CreateInstance(objClass, 0, 0)));
        if (!mObjects.back().mpObject)
            return false;
    }

    // Property blocks: marker, object index, flags and property count, then the properties.
    for (;;) {
        uint16_t objectMarker, objectID;
        if (mStream->Read(&objectMarker, 2) != 2 || mStream->Read(&objectID, 2) != 2)
            break;
        if (objectMarker != 0x5ff5)
            return false;
        if (objectID == 0xffff) {
            if (mStream->Read(&eofMarker, 4) != 4 || eofMarker != 0x1c01c047)
                return false;
            for (int i = 0, n = mObjects.size(); i < n; ++i) {
                EA::UTFWin::ISerializable* const pSerializable = GetSerializable(mObjects[i]);
                if (pSerializable) {
                    EA::UTFWin::SerInfo info;
                    pSerializable->GetSerializationInfo(info);
                    if (info.mpType->mpUpdate)
                        reinterpret_cast<void (*)(void*)>(info.mpType->mpUpdate)(info.mpBase);
                }
            }
            return true;
        }
        if (objectID >= numObjects)
            return false;
        uint16_t objectInfo;
        if (mStream->Read(&objectInfo, 2) != 2)
            return false;
        if (objectInfo & 0x8000)
            mOutput->Append(mObjects[objectID].mpObject);
        const int n = objectInfo & 0x7fff;
        if (n > 200)
            return false;
        if (n > 0) {
            EA::UTFWin::ISerializable* const pSerializable = GetSerializable(mObjects[objectID]);
            if (!pSerializable)
                return false;
            EA::UTFWin::SerInfo objectSerInfo;
            pSerializable->GetSerializationInfo(objectSerInfo);
            for (int i = 0; i < n; ++i) {
                if (!ReadProperty(objectSerInfo))
                    return false;
            }
        }
    }
    return false;
}

// @ 0x0082d480
cSPUISerializeHelper::Prop* cSPUISerializeHelper::ParseProp(EA::XML::Token* t)
{
    if (t->mToken == 1 && wcscmp(t->msTokenName, L"prop") == 0) {
        const wchar_t* propid = FindAttr(t, L"propid");
        const wchar_t* type = FindAttr(t, L"type");
        const wchar_t* count = FindAttr(t, L"count");
        if (!propid || !type)
            return 0;
        if (_wcsicmp(propid, L"Comment") == 0)
            return &g_CommentProp;

        Prop* prop = NewProp();
        prop->propID = wcstoul(propid, 0, 0);
        prop->dataType = LookupDataType(type);
        const uint32_t numValues = count ? wcstoul(count, 0, 0) : 1;
        prop->numValues = (uint16_t)numValues;
        prop->values = NewArrayValue((uint16_t)numValues);

        if (t->mpNext && t->mpNext->mnDepth > t->mnDepth) {
            int idx = 0;
            const int origDepth = t->mnDepth;
            for (t = t->mpNext; t && t->mnDepth > origDepth; t = t->mpNext) {
                if (t->mnDepth != origDepth + 1 || t->mToken != 1)
                    continue;
                if (idx >= prop->numValues)
                    return 0;
                if (wcscmp(t->msTokenName, L"value") == 0) {
                    if (!ParseValue(prop->values[idx], type, t))
                        return 0;
                } else if (wcscmp(t->msTokenName, L"object") == 0) {
                    prop->values[idx].object = ParseObject(t);
                    if (!prop->values[idx].object)
                        return 0;
                } else if (wcscmp(t->msTokenName, L"struct") == 0) {
                    prop->values[idx].structprops = ParseProps(t);
                    if (!prop->values[idx].structprops)
                        return 0;
                } else {
                    return 0;
                }
                ++idx;
            }
            if (idx != prop->numValues)
                return 0;
        } else {
            if (prop->numValues > 1)
                return 0;
            if (prop->numValues && !ParseValue(*prop->values, type, t))
                return 0;
        }

        for (int i = 0, numValues = prop->numValues; i < numValues; ++i)
            mAllValues.push_back(&prop->values[i]);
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

// Folded copies of the rbtree members ProcessTokens calls; each has one address for all the element types.
namespace eastl {
struct true_type {};
struct rbtree_iterator_u32 { rbtree_node<uint32_t>* mpNode; };
struct pair_iterator_bool { rbtree_iterator_u32 first; bool second; };
rbtree_node_base* RBTreeIncrement(const rbtree_node_base* pNode);                       // 0x00921580
}
struct Tree_0082c6e0 {                                                                  // set<Object*>
    eastl::pair_iterator_bool DoInsertValue(const uint32_t& value, eastl::true_type);   // 0x0082c6e0
};
struct KeyAndIndex {                                                                    // pair<Key, int>
    EA::ResourceMan::Key first;
    int second;
    KeyAndIndex(const EA::ResourceMan::Key& key, int index) : first(key), second(index) {}
};
// eastl::map<K, V>::operator[] on the maps above (two folded instantiations).
struct RbNodeBase {
    RbNodeBase* mpNodeRight;    // +0x00
    RbNodeBase* mpNodeLeft;     // +0x04
    RbNodeBase* mpNodeParent;   // +0x08
    uint32_t mColor;            // +0x0c
};
template<class K, class V> struct RbNode : RbNodeBase {
    K first;                    // +0x10
    V second;                   // +0x14
};
template<class K, class V> struct RbPair {
    K first; V second;
    RbPair(const K& k, const V& v) : first(k), second(v) {}
    struct InitializeKey {};
    RbPair(const K& k, InitializeKey) : first(k) {}
};
struct RbIterBase {
    RbNodeBase* mpNode;
    RbIterBase() : mpNode(0) {}
    RbIterBase(RbNodeBase* n) : mpNode(n) {}
    RbIterBase(const RbIterBase& o) : mpNode(o.mpNode) {}
    RbIterBase(const RbIterBase& o, int& mappedValue) : mpNode(o.mpNode) { mappedValue = 0; }
};
struct ForceTag {
    bool mValue;
    ForceTag(bool v) : mValue(v) {}
};
template<class K, class V, class D> struct RbTreeMap {
    typedef RbNode<K, V> node_type;
    typedef RbPair<K, V> value_type;
    uint32_t mAllocator;        // +0x00
    RbNodeBase mAnchor;         // +0x04 (header node; root is mAnchor.mpNodeParent)
    uint32_t mnSize;            // +0x14
    uint32_t mCompare;          // +0x18

    RbIterBase lower_bound(const K& key)
    {
        node_type* pCurrent = static_cast<node_type*>(mAnchor.mpNodeParent);
        node_type* pRangeEnd = static_cast<node_type*>(&mAnchor);
        while (pCurrent) {
            if (!(pCurrent->first < key)) {
                pRangeEnd = pCurrent;
                pCurrent = static_cast<node_type*>(pCurrent->mpNodeLeft);
            } else {
                pCurrent = static_cast<node_type*>(pCurrent->mpNodeRight);
            }
        }
        return RbIterBase(pRangeEnd);
    }

    RbIterBase end() { return RbIterBase(&mAnchor); }

    RbIterBase insert(RbIterBase position, const value_type& value)
    {
        return static_cast<D*>(this)->DoInsertValue(position, value, ForceTag(false));
    }

    __forceinline V& operator[](const K& key)     // inlined into the Index wrappers below
    {
        RbIterBase itLower(lower_bound(key));
        if (itLower.mpNode == end().mpNode || key < static_cast<node_type*>(itLower.mpNode)->first) {
            itLower = insert(itLower, value_type(key, V()));
        }
        return static_cast<node_type*>(itLower.mpNode)->second;
    }
};
struct SerObject;
struct Slot16 {
    uint32_t a, b, c, d;
    Slot16() : a(0), b(0), c(0), d(0) {}
};
struct XmlIdMap : RbTreeMap<uint32_t, Slot16, XmlIdMap> {               // mXMLIDToObject
    // eastl::rbtree::DoInsertValue (thiscall, hidden return slot, iterator by value)
    RbIterBase DoInsertValue(RbIterBase position, const value_type& value, ForceTag bForceToLeft); // 0x0082CAC0
    Slot16& Index(const uint32_t& key);                                                            // 0x0082DAE0
};
struct ObjectBindingMap : RbTreeMap<SerObject*, int, ObjectBindingMap> { // mObjectBindings
    RbIterBase DoInsertValue(RbIterBase position, const value_type& value, ForceTag bForceToLeft); // 0x0082CB90
    int& Index(SerObject* const& key);                                                             // 0x0082DB80
};
extern "C" bool DATA_1544db0;                                                           // 0x01544db0: hit masks go inline

template <typename Tree>
inline KeyAndIndex& Lookup(Tree& tree, cSPUISerializeHelper::Value* const& value)
{ return (KeyAndIndex&)((XmlIdMap&)tree).Index((const uint32_t&)value); }
template <typename Tree, typename K>
inline int& LookupInt(Tree& tree, const K& key)
{ return ((ObjectBindingMap&)tree).Index((SerObject* const&)key); }
template <typename Iterator>
inline void Advance(Iterator& it) { *(eastl::rbtree_node_base**)&it = eastl::RBTreeIncrement(it.mpNode); }

inline bool Contains(eastl::set<cSPUISerializeHelper::Object*>& objects, cSPUISerializeHelper::Object* const& object)
{
    typedef eastl::rbtree_node<cSPUISerializeHelper::Object*> Node;
    Node* current = static_cast<Node*>(objects.mAnchor.mpNodeParent);
    Node* rangeEnd = static_cast<Node*>(&objects.mAnchor);
    while (current) {
        if (!(current->mValue < object)) {
            rangeEnd = current;
            current = static_cast<Node*>(current->mpNodeLeft);
        } else {
            current = static_cast<Node*>(current->mpNodeRight);
        }
    }
    return rangeEnd != &objects.mAnchor && !(object < rangeEnd->mValue);
}

// @ 0x0082dae0
__declspec(noinline) Slot16& XmlIdMap::Index(const uint32_t& key)
{
    RbIterBase itLower(lower_bound(key));
    if (itLower.mpNode == end().mpNode || key < static_cast<node_type*>(itLower.mpNode)->first) {
        itLower = insert(itLower, value_type(key, Slot16()));
    }
    return static_cast<node_type*>(itLower.mpNode)->second;
}

// @ 0x0082db80
__declspec(noinline) int& ObjectBindingMap::Index(SerObject* const& key)
{
    RbIterBase itLower(lower_bound(key));
    if (itLower.mpNode == end().mpNode || key < static_cast<node_type*>(itLower.mpNode)->first) {
        value_type v(key, value_type::InitializeKey());
        RbIterBase inserted = DoInsertValue(RbIterBase(itLower, v.second), v, ForceTag(false));
        itLower.mpNode = inserted.mpNode;
    }
    return static_cast<node_type*>(itLower.mpNode)->second;
}

// Parses the <graph> element, numbers every image, texture, hit mask and object, and writes the binary stream.
// @ 0x0082dc00
bool cSPUISerializeHelper::ProcessTokens()
{
    EA::XML::Token* graph = mTokenList;
    for (;; graph = graph->mpNext) {
        if (!graph || graph->mToken == 0)
            return false;
        if (graph->mToken == 1 && wcscmp(graph->msTokenName, L"graph") == 0)
            break;
    }
    for (EA::XML::Token* t = graph->mpNext; t && t->mToken != 0 && t->mnDepth > graph->mnDepth; t = t->mpNext) {
        if (t->mToken == 1 && t->mnDepth == graph->mnDepth + 1 && wcscmp(t->msTokenName, L"object") == 0) {
            Object* object = ParseObject(t);
            if (!object)
                return false;
            ((Tree_0082c6e0&)mTopLevelObjects).DoInsertValue((const uint32_t&)object, eastl::true_type());
        }
    }

    for (int i = 0, count = (int)(mAllValues.mpEnd - mAllValues.mpBegin); i < count; ++i) {
        EA::ResourceMan::Key key(0, 0, 0);
        Value* value = mAllValues.mpBegin[i];
        if (value->texturekey && EA::ResourceMan::ReadKey(value->texturekey, key))
            Lookup(mTextureBindings, value) = KeyAndIndex(key, 0);
        else if (value->imagekey && EA::ResourceMan::ReadKey(value->imagekey, key))
            Lookup(mImageBindings, value) = KeyAndIndex(key, 0);
        else if (value->hitmaskkey && EA::ResourceMan::ReadKey(value->hitmaskkey, key))
            Lookup(mHitmaskBindings, value) = KeyAndIndex(key, 0);
    }

    int index = 0;
    int imageCount = 0, textureCount = 0, hitmaskCount = 0, objectCount = 0;
    for (KeyBindingMap::iterator it = mImageBindings.begin(); it != mImageBindings.end(); Advance(it), ++imageCount, ++index)
        it->second.second = index;
    for (KeyBindingMap::iterator it = mTextureBindings.begin(); it != mTextureBindings.end(); Advance(it), ++textureCount, ++index)
        it->second.second = index;
    for (KeyBindingMap::iterator it = mHitmaskBindings.begin(); it != mHitmaskBindings.end(); Advance(it), ++hitmaskCount, ++index)
        it->second.second = index;
    for (Object** it = mAllObjects.mpBegin; it != mAllObjects.mpEnd; ++it, ++index) {
        LookupInt(mObjectBindings, *it) = index;
        const wchar_t* const xmlid = (*it)->xmlid;
        if (xmlid) {
            uint32_t xmlID = wcstoul(xmlid, 0, 0);
            if (xmlID > 0)
                (Object*&)LookupInt(mXMLIDToObject, xmlID) = *it;
        }
        ++objectCount;
    }
    if (index > 6000)
        return false;

    WriteUint32(0xe3fe3fb8);
    WriteUint16(3);
    WriteUint16((uint16_t)imageCount);
    WriteUint16((uint16_t)textureCount);
    WriteUint16((uint16_t)hitmaskCount);
    WriteUint16((uint16_t)objectCount);
    for (KeyBindingMap::iterator it = mImageBindings.begin(); it != mImageBindings.end(); Advance(it))
        mStream->Write(&it->second.first, sizeof(EA::ResourceMan::Key));
    for (KeyBindingMap::iterator it = mTextureBindings.begin(); it != mTextureBindings.end(); Advance(it))
        mStream->Write(&it->second.first, sizeof(EA::ResourceMan::Key));
    for (KeyBindingMap::iterator it = mHitmaskBindings.begin(); it != mHitmaskBindings.end(); Advance(it)) {
        EA::ResourceMan::Key key = it->second.first;
        if (DATA_1544db0) {
            if (!WriteHitmaskInline(key))
                return false;
        } else {
            WriteUint8(0);
            mStream->Write(&key, sizeof(key));
        }
    }
    for (Object** it = mAllObjects.mpBegin; it != mAllObjects.mpEnd; ++it)
        WriteUint32(wcstoul((*it)->clsid, 0, 0));
    for (Object** it = mAllObjects.mpBegin; it != mAllObjects.mpEnd; ++it) {
        Object* object = *it;
        int propCount = 0;
        if (object->firstProp && object->firstProp->dataType != 0) {
            for (Prop* p = object->firstProp; p; p = p->nextProp)
                ++propCount;
        }
        uint16_t header = (uint16_t)propCount;
        if (Contains(mTopLevelObjects, object))
            header = (uint16_t)(propCount | 0x8000);
        WriteUint16(0x5ff5);
        const uint16_t objectIndex = (uint16_t)LookupInt(mObjectBindings, object);
        mStream->Write(&objectIndex, sizeof(objectIndex));
        WriteUint16(header);
        if (propCount) {
            for (Prop* p = object->firstProp; p; p = p->nextProp)
                WriteProp(p);
        }
    }
    WriteUint16(0x5ff5);
    WriteUint16(0xffff);
    return WriteUint32(0x1c01c047);
}

// globals this file uses, with the values the game starts with
extern "C" char DATA_141a134[32] = { 19, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };  // 0x0141a134

// @ 0x0082ab40
__declspec(noinline) const wchar_t* cSPUISerializeHelper::FindAttr(EA::XML::Token* token, const wchar_t* attr)
{
  const Table* const t = (const Table*)token;
  const unsigned short* const key = (const unsigned short*)attr;
  if (t->m4 != 1) return 0;
  for (int i = 0; i < t->mCount; ++i) {
    if (wcscmp((const wchar_t*)t->mEntries[i].mpName, (const wchar_t*)key) == 0) return (const wchar_t*)t->mEntries[i].mValue;
  }
  return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0141a154[];
struct il2c_m1_0082abd0 {
    __forceinline int f_s0082abd0() {
        int t1023;
        int t1025;
        t1023 = (int)(*(int*)((char*)((int)this) + 16));
        t1025 = (int)(t1023 - (int)*(int*)((char*)((int)this) + 12));
        return t1025;
    }
};
struct il2c_m2_0082abd0 {
    __forceinline void f_s0082abd0(int t1002) {
        int t1008;
        int t1009;
        int t1010;
        int t1012;
        int t1013;
        int t1015;
        int t1018;
        t1008 = (int)(*(int*)((char*)(t1002) + 20));
        t1009 = (int)(*(int*)((char*)((int)this) + 16));
        t1010 = (int)(*(int*)((char*)(t1002) + 12));
        t1012 = (int)(t1008 + t1008);
        t1013 = (int)(t1009 + t1012);
        do {
            if ((unsigned int)(t1013) > (unsigned int)*(int*)((char*)((int)this) + 8)) {
                t1015 = (int)((EA::Allocator::LinearAllocator*)((int)this))->AllocateNewBlock((unsigned int)t1012);
                if ((unsigned char)(t1015) == (unsigned char)0) {
                    break;
                }
            }
            t1018 = (int)(*(int*)((char*)((int)this) + 16));
            memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1010)), (unsigned int)((unsigned int)(t1012)));
            *(int*)((char*)((int)this) + 16) += t1012;
        } while (0);
    }
};
// @ 0x0082abd0
__declspec(noinline) const wchar_t* cSPUISerializeHelper::GetTokenText(EA::XML::Token* token)
{
    int t1002 = (int)token;
    int t1003 = *(int*)t1002;
    if (t1003 != 0) {
        if (*(int*)((char*)t1003 + 4) == 4) {
            for (;;) {
                if (*(int*)((char*)t1002 + 4) == 4) {
                    ((il2c_m2_0082abd0*)((int)((int)this + 16)))->f_s0082abd0(t1002);
                    t1002 = *(int*)t1002;
                    if (t1002 != 0) {
                        continue;
                    }
                }
                break;
            }
            int t1024 = (int)this + 16;
            if ((((il2c_m1_0082abd0*)((int)((int)this + 16)))->f_s0082abd0()) == 0) {
                return (const wchar_t*)(0);
            }
            do {
                if ((unsigned int)(*(int*)((char*)t1024 + 16) + 2) > (unsigned int)*(int*)((char*)t1024 + 8)) {
                    if ((unsigned char)((int)((EA::Allocator::LinearAllocator*)t1024)->AllocateNewBlock(2)) == (unsigned char)0) {
                        break;
                    }
                }
                int t1037 = *(int*)((char*)t1024 + 16);
                *(unsigned short*)t1037 = (unsigned short)(unsigned short)((unsigned short)(*(unsigned short*)g_0141a154));
                *(int*)((char*)t1024 + 16) += 2;
            } while (0);
            int t1039 = *(int*)((char*)t1024 + 16);
            _ReadWriteBarrier();
            int t1041 = *(int*)((char*)t1024 + 8);
            int t1042 = *(int*)((char*)this + 28);
            _ReadWriteBarrier();
            int t1044 = (t1039 + 7) & (-8);
            *(int*)((char*)t1024 + 16) = t1044;
            if ((unsigned int)t1044 > t1041) {
                *(int*)((char*)t1024 + 16) = t1041;
            }
            *(int*)((char*)t1024 + 12) = *(int*)((char*)t1024 + 16);
            return (const wchar_t*)(t1042);
        }
    }
    return (const wchar_t*)(*(int*)((char*)t1002 + 12));
}


// @ 0x0082b0d0
__declspec(noinline) void EA::Allocator::StackAllocator::AllocateNewBlock(unsigned int bookmark)
{
  StackAlloc* const self = (StackAlloc*)this;
  Bookmark* const b = (Bookmark*)bookmark;
  uint32_t begin, end;
  if (b) {
    begin = end = (uint32_t)b;
  } else {
    begin = self->mCur;
    end = self->mCur2;
  }
  void** const q = (void**)Malloc_b0d0(self, 0x10);
  q[0] = self->mpTop;
  q[1] = (void*)begin;
  q[2] = (void*)end;
  self->mpTop = q;
}
