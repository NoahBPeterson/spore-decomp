// src/game/Spui/SPUISerialization.cpp -- migrated from slice(s) s0082cd30, s0082b9c0, s0082acb0, s00829bc0 by tools/migrate/rewrite.py
// Object file: Spui/SPUISerialization.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include <math.h>
#include <string.h>
#include "EA/Allocator/StackAllocator.h"
#include <intrin.h>
typedef EA::Allocator::StackAllocator::Bookmark Bookmark;
#include "EA/IO/IStream.h"
using EA::IO::IStream;
using EA::Allocator::StackAllocator;

// ---- items of slice s00829bc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned short g_abWord;   // 0x141a154
struct Node { Node* pNext; uint32_t e; uint32_t f; };
struct Cursor {
  char pad0[4];
  uint32_t mLo;    // +4
  uint32_t mHi;    // +8
  uint32_t mA;     // +0xc
  uint32_t mB;     // +0x10
  char pad14[0xc];
  Node* mpNode;    // +0x20
  void Other(uint32_t v);
  void Set(uint32_t v);
  void Next();
};
struct CursorRef {
  Cursor* mpCursor;   // +0
  void Next();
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
struct SerObj {
  virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
  virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(unsigned* p, int n);
};
struct RefSlot {
  IStream* mp;                       // +0x00
  void Write8(unsigned a);
  void Write16(unsigned a);
  void Write32(unsigned a);
  void Write64(unsigned a, unsigned b);
};
struct TempAlloc {
  char pad0[8];
  uint32_t mLimit;    // +0x08
  uint32_t mCur;      // +0x0c
  uint32_t mCur2;     // +0x10
  char pad14[0xc];
  void* mpTop;        // +0x20
  bool Grow(uint32_t n);                              // calls 0x928ba0
  void* MallocAligned(uint32_t a, uint32_t b, int c, int d);  // calls 0x928d40
};
struct Pair16 { uint32_t a, b, c, d; };
struct Tri12 { uint32_t a, b, c; };
struct Pool16 {
  char pad0[0x10];
  TempAlloc mAlloc;   // +0x10
  Pair16* NewPair();
};
struct Pool12 {
  char pad0[0x10];
  TempAlloc mAlloc;   // +0x10
  Tri12* NewTri();
};
struct Value20 { uint8_t raw[0x20]; };
struct SerializeHelper {
  char pad0[0x10];
  TempAlloc mTemp;    // +0x10
  Value20* NewArrayValue(int count);
  void ReadProperty();
};
struct SerAlloc {
  char pad0[4];
  TempAlloc mAlloc;   // +0x04
  void* Allocate(uint32_t align, uint32_t size);
};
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
static int CmpW(const unsigned short* a, const unsigned short* b) {
  while (*a == *b) { if (!*a) return 0; ++a; ++b; }
  return *a < *b ? -1 : 1;
}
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
struct RBNodeBase {
  RBNodeBase* mpNodeRight;     // +0x00
  RBNodeBase* mpNodeLeft;      // +0x04
  RBNodeBase* mpNodeParent;    // +0x08
  uint32_t mColor;             // +0x0c
};
struct RBNodeU32 : RBNodeBase {
  uint32_t mValue;             // +0x10
};
struct RBTree {
  char mCompare;               // +0x00
  char pad1[3];
  RBNodeBase mAnchor;          // +0x04
  int mCount;                  // +0x14
  RBNodeU32** Insert(RBNodeU32** out, RBNodeBase* parent, const uint32_t* value, bool bForceToLeft);   // 0x0082c000
};
extern "C" char sSerAllocFile[];                                            // 0x013ebb38
extern "C" char sSerAllocTag[];                                             // 0x013f6b3c
void* __cdecl SerGameAlloc(unsigned size, const char* tag, int a, int b, const char* file, int line);  // 0x00f473a0
void __cdecl SerRBTreeInsert(RBNodeBase* node, RBNodeBase* parent, RBNodeBase* anchor, int side);          // 0x009216a0
extern "C" char DATA_13ef094[];  // 0x013ef094
extern "C" char DATA_141a380[];  // 0x0141a380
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
#pragma intrinsic(wcscmp)
void __cdecl operator_delete_array(void* p);     // @ 0xf47380 (operator delete[])
struct SerObject;
struct Token {
    Token* mpNext;              // +0x00
    int mType;                  // +0x04 (1 = element)
    const wchar_t* mpName;      // +0x08
    int mReserved;              // +0x0c
    int mDepth;                 // +0x10
};
struct Prop;
struct SerObject {              // Pool12 record
    const wchar_t* mpClassId;   // +0x00 "clsid"
    const wchar_t* mpAttr2;     // +0x04
    Prop* mpProps;              // +0x08
};
struct Value {                  // 0x20 bytes, allocated as an array by NewValues
    const wchar_t* mpText;      // +0x00 the "value" attribute, or the text of a child text node
    const wchar_t* mpString;    // +0x04 "key" attribute of a "string" value
    const wchar_t* mpImage;     // +0x08 "key" attribute of an "image" value
    const wchar_t* mpTexture;   // +0x0c "key" attribute of a "texture" value
    const wchar_t* mpHitmask;   // +0x10 "key" attribute of a "hitmask" value
    const wchar_t* mpObjectRef; // +0x14 "value" attribute of an "object" value
    Prop* mpStruct;             // +0x18 (nested "struct": property list)
    SerObject* mpObject;        // +0x1c (nested "object")
};
struct Prop {                   // Pool16 record
    uint32_t mId;               // +0x00 "propid"
    uint16_t mType;             // +0x04
    uint16_t mCount;            // +0x06
    Value* mpValues;            // +0x08
    Prop* mpNext;               // +0x0c
};
extern Prop g_CommentProp;      // @ 0x164E8A8 (returned for <prop propid="Comment">)
extern Prop g_EmptyProps;       // @ 0x164E8B8 (returned for an empty <struct>)
template<class T> struct PtrVector {
    T* mpBegin;                 // +0x00
    T* mpEnd;                   // +0x04
    T* mpCapacity;              // +0x08
    uint32_t mAllocator;        // +0x0c
    void DoInsertValue(T* position, const T& value);        // @ 0x820BB0
    void push_back(T value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct PropStackVector {
    Prop** mpBegin;
    Prop** mpEnd;
    Prop** mpCapacity;
    uint32_t mOverflowAllocator;        // fixed_vector_allocator: overflow allocator state
    Prop** mpPoolBegin;                 // fixed_vector_allocator: start of the in-object buffer
    uint32_t mPoolUsed;
    Prop* mBuffer[64];
    void DoInsertValue(Prop** position, Prop* const& value);   // @ 0x82F170
    PropStackVector() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + 64), mpPoolBegin(mBuffer) {}
    ~PropStackVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator_delete_array(mpBegin);
    }
    void push_back(Prop* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Prop*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct EmptyRBTree {                        // an eastl::rbtree header: anchor node plus element count
    EmptyRBTree* mpNodeRight;               // +0x00
    EmptyRBTree* mpNodeLeft;                // +0x04
    EmptyRBTree* mpNodeParent;              // +0x08
    uint8_t mColor;                         // +0x0c
    uint32_t mSize;                         // +0x10
    void Reset()
    {
        mpNodeParent = 0;
        mColor = 0;
        mSize = 0;
        mpNodeLeft = this;
        mpNodeRight = this;
    }
};
struct AllocVBase { virtual void a0(); };
struct TempAllocator : AllocVBase, StackAllocator {
    TempAllocator() : StackAllocator(0, 0xffffffffu, 0, 0, 0) {}
};
struct SerializeHelper_s0082_cd30 : RefSlot {   // RefSlot::mp is the output stream (+0x00)
    void* mpArg04;                          // +0x04
    void* mpArg08;                          // +0x08
    TempAllocator mTempAlloc;               // +0x0c (StackAllocator subobject at +0x10)
    char mGap34[4];                         // +0x34
    EmptyRBTree mTopLevel;                  // +0x38
    char mGap4c[4];                         // +0x4c
    PtrVector<SerObject*> mAllObjects;      // +0x50
    char mGap[4];                           // +0x60
    PtrVector<Value*> mAllValues;           // +0x64
    char mGap74[8];                         // +0x74
    EmptyRBTree mTreeB;                     // +0x7c
    char mGap90[8];                         // +0x90
    EmptyRBTree mTreeC;                     // +0x98
    char mGapAC[8];                         // +0xac
    EmptyRBTree mTreeD;                     // +0xb4
    char mGapC8[8];                         // +0xc8
    EmptyRBTree mTreeE;                     // +0xd0
    char mGapE4[8];                         // +0xe4
    EmptyRBTree mTreeF;                     // +0xec

    SerializeHelper_s0082_cd30(IStream* stream, void* arg);               // 0x0082c810
    bool WriteValue(Value* value, unsigned short type);                   // 0x0082b9c0
    bool WriteProp(Prop* prop);                                           // 0x0082c420

    const wchar_t* GetAttribute(Token* tok, const wchar_t* name);         // @ 0x82AB40
    bool ParseValue(Value* value, const wchar_t* type, Token* tok);        // @ 0x82ACB0
    uint16_t ParseTypeName(const wchar_t* type);                           // @ 0x82AFE0
    Value* NewValues(unsigned count);                                      // @ 0x82B060
    Prop* NewProp();                                                       // @ 0x82B920
    SerObject* NewObject();                                                // @ 0x82B970

    SerObject* ParseObject(Token* tok);                                    // 0x0082D910
    Prop* ParseProp(Token* tok);                                           // 0x0082D480
    Prop* ParseProps(Token* tok);                                          // 0x0082D7B0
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
struct ObjectList {                                         // fixed_vector<AutoRefCount<IUnknown32>, 128>
    AutoRefCount<IUnknown32>* mpBegin;      // +0x00
    AutoRefCount<IUnknown32>* mpEnd;        // +0x04
    AutoRefCount<IUnknown32>* mpCapacity;   // +0x08
    uint32_t mOverflowAllocator;            // +0x0c
    AutoRefCount<IUnknown32>* mpPoolBegin;  // +0x10
    uint32_t mUnknown14;                    // +0x14
    char mBuffer[0x200];                    // +0x18 (128 pointers)
    void Reserve(unsigned n);                               // @ 0x82C650
    void push_back(const AutoRefCount<IUnknown32>& v);      // @ 0x82CCF0
    void push_back_null();                                  // @ 0x82CCB0
};
ISerializable* interface_cast_ISerializable(AutoRefCount<IUnknown32>* slot);   // @ 0x82B900
struct ResourceManager {
    virtual void m00(); virtual void m04(); virtual void m08();
    virtual int GetResource(void* key, IUnknown32** out, int a, int b, int c, void* desc);   // +0x0c
};
ResourceManager* GetResourceManager();                       // @ 0x67DCD0
struct ObjectFactory {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0C();
    virtual void m10(); virtual void m14(); virtual void m18(); virtual void m1C(); virtual void m20();
    virtual IUnknown32* CreateById(uint32_t id, int a, int b);    // +0x24
};
ObjectFactory* GetObjectFactory();                           // @ 0x920090
struct Bookmark_s0082_cd30 {
    Bookmark_s0082_cd30* mpPrev;       // +0x00
    char* mpAddress;        // +0x04
    char* mpObjectEnd;      // +0x08
};
struct AllocScope {
    char mPad[4];
    StackAllocator* mpAlloc;
    void Release();                                         // @ 0x82AAC0
};
struct LocalizerString {                                    // SP::cString (0x14 bytes)
    char mData[0x14];
    LocalizerString();                                      // 0x006b5060
};
struct ImageBinder {                                        // cSPUIImageToTextureBinder (embedded at +0x264)
    ImageBinder();                                         // 0x00833790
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
    void BuildAssign(const int* size, void* data);          // @ 0x9574C0
};
void* operator new(size_t size, const char* name, int a, int b, int c, int d);   // @ 0xf473a0
struct U16Buffer {
    uint16_t* mpData;
    char mPad[0x14];
    U16Buffer() {}
    void Resize(unsigned count, const void* fill);          // @ 0x82CC60
    ~U16Buffer();                                           // @ 0x7A41A0
};
struct SerCollection {
    void NotifyBound(IUnknown32* obj);                      // @ 0x998FC0
};
struct DeserializeHelper {
    IStream* mpStream;                      // +0x000
    SerCollection* mpOutput;                // +0x004
    ObjectList mObjects;                    // +0x008 (fixed_vector<AutoRefCount<IUnknown32>,128>)
    const char* mpErrorText;                // +0x220
    int mFormatVersion;                     // +0x224
    LocalizerString mLocalizer;             // +0x228
    TempAllocator mTempAlloc;               // +0x23C (StackAllocator subobject at +0x240)
    ImageBinder mImageBinder;               // +0x264
    char mTail[0x270 - 0x268];                // retail size is 0x270

    DeserializeHelper(IStream* stream, void* output);       // @ 0x82C770 (second argument is not the output collection pointer)
    ~DeserializeHelper();                                   // @ 0x82C550
    bool ProcessStream();                                   // @ 0x82CD30
    bool ProcessProperty(SerDesc* desc);                    // @ 0x82B310
    bool SkipProperty(unsigned short type, unsigned short count);   // @ 0x82B160
};
// ---- items of slice s0082cd30 end

// @ 0x0082aac0
void CursorRef::Next()
{
  Cursor* s = mpCursor;
  Node* p = s->mpNode;
  if (!p) return;
  uint32_t e = p->e, f = p->f;
  s->mpNode = p->pNext;
  if (e > s->mLo && e < s->mHi) { s->mB = e; s->mB = f; s->mA = e; return; }
  s->Other(e);
  s->mB = f;
}

// @ 0x0082ab00
int RangeCheck(int a, int b)
{
  while (a > b) { int t = a; a = b; b = t; }
  if ((unsigned)(a - 3) <= 3 && b - a == 4) return 1;
  return 0;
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
    if (mAlloc.mCur + n <= mAlloc.mCap || mAlloc.AllocateNewBlock(n)) {
      memcpy((void*)mAlloc.mCur, b->mData, n);
      mAlloc.mCur += n;
    }
    b = b->pNext;
  }
  if (mAlloc.mCur != mAlloc.mBase) {
    uint32_t old = mAlloc.mBase;
    if (mAlloc.mCur + 2 <= mAlloc.mCap || mAlloc.AllocateNewBlock(2)) {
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
bool SerializeHelper_s0082_cd30::ParseValue(Value* value, const wchar_t* type, Token* tok)
{
    if (tok->mType != 1)
        return false;
    const wchar_t* typeName = GetAttribute(tok, L"type");
    if (!typeName)
        typeName = type;
    const wchar_t* key = GetAttribute(tok, L"key");
    if (key) {
        if (wcscmp(typeName, L"image") == 0) {
            value->mpImage = key;
            return true;
        }
        if (wcscmp(typeName, L"texture") == 0) {
            value->mpTexture = key;
            return true;
        }
        if (wcscmp(typeName, L"hitmask") == 0) {
            value->mpHitmask = key;
            return true;
        }
        if (wcscmp(typeName, L"string") != 0)
            return false;
        value->mpString = key;
        return true;
    }
    const wchar_t* text = GetAttribute(tok, L"value");
    if (text) {
        if (wcscmp(typeName, L"object") != 0) {
            value->mpText = text;
            return true;
        }
        value->mpObjectRef = text;
        return true;
    }
    Token* child = tok->mpNext;
    bool isTextValue = child && child->mType == 4 && wcscmp(tok->mpName, L"value") == 0;
    if (wcscmp(typeName, L"object") == 0) {
        if (isTextValue) {
            value->mpObjectRef = reinterpret_cast<const wchar_t*>(reinterpret_cast<Alloc*>(this)->AddBlock(reinterpret_cast<Blk*>(child)));
            return true;
        }
        SerObject* object = ParseObject(child);
        if (!object)
            return false;
        value->mpObject = object;
        return true;
    }
    if (wcscmp(typeName, L"struct") != 0) {
        if (!isTextValue)
            return false;
        value->mpText = reinterpret_cast<const wchar_t*>(reinterpret_cast<Alloc*>(this)->AddBlock(reinterpret_cast<Blk*>(child)));
        return true;
    }
    if (child->mType != 1 || wcscmp(child->mpName, L"struct") != 0)
        return false;
    value->mpStruct = ParseProps(child);
    return true;
}

// @ 0x0082afe0
int __stdcall LookupCode(const unsigned short* key)
{
  int lo = 0, hi = 0x16;
  while (lo < hi) {
    int mid = (lo + hi) / 2;
    const unsigned short* name = *(const unsigned short**)(g_strTable + mid * 8);
    if (CmpW(key, name) == 0) return *(const unsigned short*)(g_strTable + mid * 8 + 4);
    if (CmpW(key, name) < 0) hi = mid; else lo = mid + 1;
  }
  return 0;
}

// @ 0x0082b060
Value20* SerializeHelper::NewArrayValue(int count)
{
  if (count == 0) return 0;
  uint32_t size = (count * 0x20 + 7) & 0xfffffff8u;
  TempAlloc* pAlloc = &mTemp;
  if ((int)(pAlloc->mLimit - size) - (int)pAlloc->mCur < 0) {
    if (!pAlloc->Grow(size)) {
      memset((void*)0, 0, count * 0x20);
      return 0;
    }
  }
  Value20* p = (Value20*)pAlloc->mCur;
  pAlloc->mCur = (uint32_t)p + size;
  pAlloc->mCur2 = (uint32_t)p + size;
  memset(p, 0, count * 0x20);
  return p;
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
    if (!Grow(0x10)) return;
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

// @ 0x0082b160
bool DeserializeHelper::SkipProperty(unsigned short type, unsigned short count)
{
    if (mFormatVersion < 2) {
        uint32_t skip;
        if (mpStream->Read(&skip, 4) != 4)
            return false;
        return mpStream->SetPosition(static_cast<long>(skip), EA::IO::kPositionTypeCurrent) != 0;
    }
    unsigned size;
    switch (type) {
    case 2: case 3: case 7:
        size = 1;
        break;
    case 4: case 8: case 19:
        size = 2;
        break;
    case 5: case 9: case 11:
        size = 4;
        break;
    case 6: case 10: case 12: case 15: case 17:
        size = 8;
        break;
    case 14: case 16:
        size = 16;
        break;
    case 18: {
        for (int i = 0; i < count; ++i) {
            uint16_t length;
            if (mpStream->Read(&length, 2) != 2)
                return false;
            long skip = (length == 0xffff) ? 8 : length * 2;
            if (!mpStream->SetPosition(skip, EA::IO::kPositionTypeCurrent))
                return false;
        }
        return true;
    }
    case 20: {
        uint32_t skip;
        if (mpStream->Read(&skip, 4) != 4)
            return false;
        return mpStream->SetPosition(static_cast<long>(skip), EA::IO::kPositionTypeCurrent) != 0;
    }
    default:
        return false;
    }
    return mpStream->SetPosition(static_cast<long>(count * size), EA::IO::kPositionTypeCurrent) != 0;
}

// @ 0x0082b310
void SerializeHelper::ReadProperty()
{
}

// @ 0x0082b7f0
void* SerAlloc::Allocate(uint32_t align, uint32_t size)
{
  if (size > 8) {
    return mAlloc.MallocAligned(align, size, 0, 1);
  }
  TempAlloc* a = &mAlloc;
  uint32_t aligned = (align + 7) & 0xfffffff8u;
  if ((int)(a->mLimit - aligned - a->mCur) < 0) {
    if (!a->Grow(aligned)) return 0;
  }
  uint32_t p = a->mCur;
  uint32_t nxt = p + aligned;
  a->mCur = nxt;
  a->mCur2 = nxt;
  return (void*)p;
}

// @ 0x0082b880
void RefSlot::Write8(unsigned a)
{ mp->Write(&a, 1); }

// @ 0x0082b8a0
void RefSlot::Write16(unsigned a)
{ mp->Write(&a, 2); }

// @ 0x0082b8c0
void RefSlot::Write32(unsigned a)
{ mp->Write(&a, 4); }

// @ 0x0082b8e0
void RefSlot::Write64(unsigned a, unsigned b)
{ mp->Write(&a, 8); (void)b; }

// @ 0x0082b920
Pair16* Pool16::NewPair()
{
  if ((int)(mAlloc.mLimit - mAlloc.mCur) - 0x10 < 0) {
    if (!mAlloc.Grow(0x10)) {
      Pair16* p = 0;
      p->a = 0; p->b = 0; p->c = 0; p->d = 0;
      return 0;
    }
  }
  Pair16* p = (Pair16*)mAlloc.mCur;
  uint32_t nxt = (uint32_t)p + 0x10;
  mAlloc.mCur = nxt;
  mAlloc.mCur2 = nxt;
  p->a = 0; p->b = 0; p->c = 0; p->d = 0;
  return p;
}

// @ 0x0082b970
Tri12* Pool12::NewTri()
{
  if ((int)(mAlloc.mLimit - mAlloc.mCur) - 0x10 < 0) {
    if (!mAlloc.Grow(0x10)) {
      Tri12* p = 0;
      p->a = 0; p->b = 0; p->c = 0;
      return 0;
    }
  }
  Tri12* p = (Tri12*)mAlloc.mCur;
  uint32_t nxt = (uint32_t)p + 0x10;
  mAlloc.mCur = nxt;
  mAlloc.mCur2 = nxt;
  p->a = 0; p->b = 0; p->c = 0;
  return p;
}

// @ 0x0082b9c0
void SerializeHelperProcessTokens2()
{
}

extern char g_013f6b3c[];
extern char g_013ebb38[];

// @ 0x0082bfa0
U16Vec* U16Vec::Setup(unsigned n, const void*)
{
  unsigned short* p;
  if (n != 0) {
    p = static_cast<unsigned short*>(::operator new(n * sizeof(unsigned short), g_013f6b3c, 0, 0, (int)g_013ebb38, 0xd1));
  } else {
    p = 0;
  }
  mpBegin = p;
  mpEnd = p;
  mpEndCap = p + n;
  return this;
}

// @ 0x0082c000
RBNodeU32** RBTree::Insert(RBNodeU32** out, RBNodeBase* parent, const uint32_t* value, bool bForceToLeft)
{
  int side = 0;
  if (bForceToLeft == 0 && parent != &mAnchor && *value >= static_cast<RBNodeU32*>(parent)->mValue)
    side = 1;
  RBNodeU32* node = static_cast<RBNodeU32*>(SerGameAlloc(0x14, sSerAllocTag, 0, 0, sSerAllocFile, 0xd1));
  if (&node->mValue)
    node->mValue = *value;
  SerRBTreeInsert(node, parent, &mAnchor, side);
  ++mCount;
  *out = node;
  return out;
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

// @ 0x0082c210
void WriteHitmaskInline()
{
}

// @ 0x0082c420
bool SerializeHelper_s0082_cd30::WriteProp(Prop* prop)
{
    uint32_t word = prop->mId;
    mp->Write(&word, 4);
    word = prop->mType;
    mp->Write(&word, 2);
    word = prop->mCount;
    mp->Write(&word, 2);
    long sizePos = mp->GetPosition(EA::IO::kPositionTypeBegin);
    if (prop->mType == 0x14) {
        word = 0;
        mp->Write(&word, 4);
    }
    long bodyPos = mp->GetPosition(EA::IO::kPositionTypeBegin);
    int count = prop->mCount;
    for (int i = 0; i < count; ++i) {
        if (!WriteValue(&prop->mpValues[i], prop->mType))
            return false;
    }
    long endPos = mp->GetPosition(EA::IO::kPositionTypeBegin);
    if (prop->mType == 0x14) {
        mp->SetPosition(sizePos, EA::IO::kPositionTypeBegin);
        word = static_cast<uint32_t>(endPos - bodyPos);
        mp->Write(&word, 4);
        mp->SetPosition(endPos, EA::IO::kPositionTypeBegin);
    }
    return true;
}

// Teardown helpers: each receives the helper object in ecx and ends by releasing the owner at +0.
struct SerHelperOwner {
  virtual void v0(); virtual void v1();
  virtual void Release();            // slot 2 (+0x08)
};
extern "C" char sSerHelperVtbl[];                                           // 0x014613b8
struct SerTexMgrField { char mBytes[0x14]; };
extern "C" void __fastcall FUN_00833a80(SerTexMgrField*);                  // 0x00833a80
struct SerStackAllocField { char mBytes[0x24]; };
extern "C" void __fastcall FUN_00928dc0(SerStackAllocField*);             // 0x00928dc0
struct SerCStringField { char mBytes[0x14]; };
extern "C" void __fastcall FUN_006b5240(SerCStringField*);                 // 0x006b5240
struct SerVec2bField { char mBytes[0x220]; };
extern "C" void __fastcall FUN_008e2b20(SerVec2bField*);                  // 0x008e2b20
struct SerNukeTree {
  char mCompare; char pad[0x0b];
  void* mpRoot;                      // +0x0c
  void DoNukeSubtree(void* node);                                           // 0x009a9600
};

struct SerHelperA {
  SerHelperOwner* mpOwner;           // +0x000
  char pad04[4];
  SerVec2bField mVec;                // +0x008
  SerCStringField mString;           // +0x228
  void* mpVtbl;                      // +0x23c
  SerStackAllocField mAlloc;         // +0x240
  SerTexMgrField mTexMgr;            // +0x264
};

// @ 0x0082c550
void __fastcall SerializeHelperNuke(SerHelperA* self)
{
  FUN_00833a80(&self->mTexMgr);
  FUN_00928dc0(&self->mAlloc);
  self->mpVtbl = sSerHelperVtbl;
  FUN_006b5240(&self->mString);
  FUN_008e2b20(&self->mVec);
  if (self->mpOwner)
    self->mpOwner->Release();
}

struct SerHelperB {
  SerHelperOwner* mpOwner;           // +0x000
  char pad04[8];
  void* mpVtbl;                      // +0x00c
  SerStackAllocField mAlloc;         // +0x010
  SerNukeTree mTree0;                // +0x034 (root at +0x040)
  char pad44[0x0c];
  uint32_t* mpArray50;               // +0x050
  char pad54[0x10];
  uint32_t* mpArray64;               // +0x064
  char pad68[0x10];
  SerNukeTree mTree1;                // +0x078 (root at +0x084)
  char pad88[0x0c];
  SerNukeTree mTree2;                // +0x094
  char padA4[0x0c];
  SerNukeTree mTree3;                // +0x0b0
  char padC0[0x0c];
  SerNukeTree mTree4;                // +0x0cc
  char padDC[0x0c];
  SerNukeTree mTree5;                // +0x0e8
};

// @ 0x0082c5a0
void __fastcall SerializeHelperNuke2(SerHelperB* self)
{
  self->mTree5.DoNukeSubtree(self->mTree5.mpRoot);
  self->mTree4.DoNukeSubtree(self->mTree4.mpRoot);
  self->mTree3.DoNukeSubtree(self->mTree3.mpRoot);
  self->mTree2.DoNukeSubtree(self->mTree2.mpRoot);
  self->mTree1.DoNukeSubtree(self->mTree1.mpRoot);
  if (self->mpArray64 && self->mpArray64[-1] != 0)
    operator_delete_array(self->mpArray64);
  if (self->mpArray50 && self->mpArray50[-1] != 0)
    operator_delete_array(self->mpArray50);
  self->mTree0.DoNukeSubtree(self->mTree0.mpRoot);
  FUN_00928dc0(&self->mAlloc);
  self->mpVtbl = sSerHelperVtbl;
  if (self->mpOwner)
    self->mpOwner->Release();
}

extern char sz_13ec47c[];   // 0x013ec47c

// @ 0x0082c770
DeserializeHelper::DeserializeHelper(IStream* stream, void* output)
{
    mpStream = stream;
    if (stream)
        stream->AddRef();
    mpOutput = static_cast<SerCollection*>(output);
    AutoRefCount<IUnknown32>* buffer = reinterpret_cast<AutoRefCount<IUnknown32>*>(mObjects.mBuffer);
    mObjects.mpPoolBegin = buffer;
    mObjects.mpEnd = buffer;
    mObjects.mpBegin = buffer;
    mObjects.mpCapacity = buffer + 128;
    mpErrorText = sz_13ec47c;
    mFormatVersion = 0;
    mImageBinder.b00();
}

// @ 0x0082c810
SerializeHelper_s0082_cd30::SerializeHelper_s0082_cd30(IStream* stream, void* arg)
{
    mp = stream;
    if (stream)
        stream->AddRef();
    mpArg04 = arg;
    mpArg08 = arg;
    mTopLevel.Reset();
    mAllObjects.mpBegin = 0;
    mAllObjects.mpEnd = 0;
    mAllObjects.mpCapacity = 0;
    mAllValues.mpBegin = 0;
    mAllValues.mpEnd = 0;
    mAllValues.mpCapacity = 0;
    mTreeB.Reset();
    mTreeC.Reset();
    mTreeD.Reset();
    mTreeE.Reset();
    mTreeF.Reset();
}

// @ 0x0082cc60
U16Vec* U16Vec::Init(unsigned n, const void* alloc)
{
  Setup(n, alloc);
  if (n != 0) {
    unsigned short* p = mpBegin;
    unsigned short* e = p + n;
    while (p < e) *p++ = 0;
  }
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
bool DeserializeHelper::ProcessStream()
{
    StackAllocator* const pAlloc = &mTempAlloc;
    AllocScope scope;
    scope.mpAlloc = pAlloc;
    pAlloc->AllocateNewBlock(0);
    ResourceManager* const mgr = GetResourceManager();
    ObjectFactory* const factory = GetObjectFactory();

    if (mgr == 0) {
        pAlloc->PopBookmark();
        return false;
    }

    uint32_t magic;
    uint32_t version;
    uint16_t countBindA, countBindB, countHit, countObjects;
    uint32_t total;
    if (factory == 0 || mpStream->Read(&magic, 4) != 4) {
        scope.Release();
        return false;
    }
    version = 0;
    if (mpStream->Read(&version, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mpStream->Read(&countBindA, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mpStream->Read(&countBindB, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mpStream->Read(&countHit, 2) != 2) {
        scope.Release();
        return false;
    }
    if (mpStream->Read(&countObjects, 2) != 2) {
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
        for (int i = 0; i < (int)countBindA; ++i) {
            uint32_t key[3] = { 0, 0, 0 };
            if (mpStream->Read(key, 12) != 12) {
                scope.Release();
                return false;
            }
            int out = 0;
            BindDesc desc;
            desc.mpOut = &out;
            desc.mpName = (const void*)0x141A134;
            desc.mCount = 1;
            mImageBinder.Bind(&desc, 0x3FD, key);
            {
                AutoRefCount<IUnknown32> ref((IUnknown32*)out);
                objects->push_back(ref);
            }
            mImageBinder.End();
        }
        // second group: textures (binder kind 0x3FE)
        for (int i = 0; i < (int)countBindB; ++i) {
            uint32_t key[3] = { 0, 0, 0 };
            if (mpStream->Read(key, 12) != 12) {
                scope.Release();
                return false;
            }
            int out = 0;
            BindDesc desc;
            desc.mpOut = &out;
            desc.mpName = (const void*)0x141A134;
            desc.mCount = 1;
            mImageBinder.Bind(&desc, 0x3FE, key);
            {
                AutoRefCount<IUnknown32> ref((IUnknown32*)out);
                objects->push_back(ref);
            }
            mImageBinder.End();
        }
        // third group: hit masks
        for (int i = 0; i < (int)countHit; ++i) {
            uint8_t kind = 0;
            if (mFormatVersion >= 3) {
                if (mpStream->Read(&kind, 1) != 1) {
                    scope.Release();
                    return false;
                }
                if (kind == 1) {
                    int size[2];
                    int rleCount;
                    if (mpStream->Read(&size[0], 4) != 4 || mpStream->Read(&size[1], 4) != 4 ||
                        mpStream->Read(&rleCount, 4) != 4) {
                        scope.Release();
                        return false;
                    }
                    U16Buffer data;
                    data.Resize(rleCount, &kind);
                    if (mpStream->Read(data.mpData, rleCount * 2) != rleCount * 2) {
                        scope.Release();
                        return false;
                    }
                    RLEHitMask_s0082_cd30* mask = new("UTFWin/RLEHitMask", 0, 0, 0, 0) RLEHitMask_s0082_cd30;
                    int dims[2] = { size[0], size[1] };
                    mask->BuildAssign(dims, &data);
                    AutoRefCount<IUnknown32> ref(mask);
                    objects->push_back(ref);
                    continue;
                }
                if (kind != 0)
                    continue;
            }
            // legacy / external hit mask: a resource key
            uint32_t key[3] = { 0, 0, 0 };
            if (mpStream->Read(key, 12) != 12) {
                scope.Release();
                return false;
            }
            IUnknown32* resource = 0;
            struct { uint32_t a; int pad; uint32_t c; } keyDesc;
            keyDesc.a = key[0];
            keyDesc.pad = 0x19AEF76;
            keyDesc.c = key[2];
            mgr->GetResource(key, &resource, 0, 0, 0, &keyDesc);
            objects->push_back_null();
            (objects->mpEnd - 1)->Set(resource);
        }
        // fourth group: objects created through the factory by id
        for (int i = 0; i < (int)countObjects; ++i) {
            uint32_t id;
            if (mpStream->Read(&id, 4) != 4) {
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
        int got = mpStream->Read(&marker, 2);
        while (got == 2 && mpStream->Read(&index, 2) == 2) {
            if (marker != 0x5FF5) {
                scope.Release();
                return false;
            }
            if (index == 0xFFFF) {
                uint32_t trailer;
                if (mpStream->Read(&trailer, 4) != 4 || trailer != 0x1C01C047) {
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
            if (mpStream->Read(&flags, 2) != 2) {
                scope.Release();
                return false;
            }
            if (flags & 0x8000)
                mpOutput->NotifyBound(objects->mpBegin[index].mp);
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
                    if (!ProcessProperty(&desc)) {
                        scope.Release();
                        return false;
                    }
                }
            }
            got = mpStream->Read(&marker, 2);
        }
    }

    pAlloc->PopBookmark();
    return false;
}

// @ 0x0082d480
Prop* SerializeHelper_s0082_cd30::ParseProp(Token* tok)
{
    if (tok->mType == 1 && wcscmp(tok->mpName, L"prop") == 0) {
    const wchar_t* propId = GetAttribute(tok, L"propid");
    const wchar_t* type = GetAttribute(tok, L"type");
    const wchar_t* count = GetAttribute(tok, L"count");
    if (propId == 0 || type == 0)
        return 0;
    if (_wcsicmp(propId, L"Comment") == 0)
        return &g_CommentProp;

    Prop* prop = NewProp();
    prop->mId = wcstoul(propId, 0, 0);
    prop->mType = ParseTypeName(type);
    unsigned n = count ? wcstoul(count, 0, 0) : 1;
    prop->mCount = (uint16_t)n;
    prop->mpValues = NewValues((uint16_t)n);

    Token* child = tok->mpNext;
    int depth = tok->mDepth;
    if (child == 0 || child->mDepth <= depth) {
        // no child elements: the value is inline (at most one)
        if (prop->mCount > 1)
            return 0;
        if (prop->mCount != 0 && !ParseValue(prop->mpValues, type, tok))
            return 0;
    } else {
        int found = 0;
        int offset = 0;
        for (; child; child = child->mpNext) {
            if (child->mDepth <= depth)
                break;
            if (child->mDepth != depth + 1 || child->mType != 1)
                continue;
            if (found >= (int)prop->mCount)
                return 0;
            const wchar_t* name = child->mpName;
            bool failed;
            if (wcscmp(name, L"value") == 0) {
                failed = !ParseValue((Value*)((char*)prop->mpValues + offset), type, child);
            } else if (wcscmp(name, L"object") == 0) {
                ((Value*)((char*)prop->mpValues + offset))->mpObject = ParseObject(child);
                failed = ((Value*)((char*)prop->mpValues + offset))->mpObject == 0;
            } else if (wcscmp(name, L"struct") == 0) {
                ((Value*)((char*)prop->mpValues + offset))->mpStruct = ParseProps(child);
                failed = ((Value*)((char*)prop->mpValues + offset))->mpStruct == 0;
            } else {
                return 0;
            }
            if (failed)
                return 0;
            ++found;
            offset += 0x20;
        }
        if (found != (int)prop->mCount)
            return 0;
    }

    // register every value of the property
    for (int i = 0, n2 = prop->mCount; i < n2; ++i) {
        Value* v = (Value*)((char*)prop->mpValues + i * 0x20);
        mAllValues.push_back(v);
    }
    return prop;
    }
    return 0;
}

// @ 0x0082d7b0
Prop* SerializeHelper_s0082_cd30::ParseProps(Token* tok)
{
    PropStackVector props;
    Token* child = tok->mpNext;
    int depth = tok->mDepth;
    while (child) {
        if (child->mDepth <= depth) {
            if (props.mpBegin == props.mpEnd)
                return &g_EmptyProps;
            int n = (int)(props.mpEnd - props.mpBegin);
            for (int i = 1; i < n; ++i)
                props.mpBegin[i - 1]->mpNext = props.mpBegin[i];
            return props.mpBegin[0];
        }
        if (child->mDepth == depth + 1 && child->mType == 1) {
            Prop* prop = ParseProp(child);
            if (prop == 0)
                return 0;
            if (prop->mType != 0)
                props.push_back(prop);
        }
        child = child->mpNext;
    }
    return 0;
}

// @ 0x0082d910
SerObject* SerializeHelper_s0082_cd30::ParseObject(Token* tok)
{    if (tok->mType == 1 && wcscmp(tok->mpName, L"object") == 0) {
        SerObject* obj = NewObject();
        SerObject* p = obj;
        obj->mpClassId = GetAttribute(tok, L"clsid");
        obj->mpAttr2 = GetAttribute(tok, L"id");
        _ReadWriteBarrier();
        if (obj->mpClassId == 0)
            return 0;
        obj->mpProps = ParseProps(tok);
        PtrVector<SerObject*>& vec = mAllObjects;
        if (vec.mpEnd < vec.mpCapacity)
            ::new((void*)vec.mpEnd++) SerObject*(obj);
        else {
            vec.DoInsertValue(vec.mpEnd, p);
            obj = p;
        }
        return obj;
    }
    return 0;
}
