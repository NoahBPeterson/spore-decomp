// src/game/UTFSpore_Win32/XmlDeserializer.cpp -- migrated from slice(s) s0099afe0, s0099a050, s0082cd30 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/XmlDeserializer.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1446c44[];
extern "C" char g_14613b8[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#include <new>
#include <wchar.h>
#pragma intrinsic(wcslen, wcscpy)
#include "EA/UTFWinTools/IDataBinder.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWin/SerTypeInfo.h"
using EA::UTFWin::SerTypeInfo;
#include "EA/COM/IUnknown32.h"
using EA::COM::IUnknown32;
#include "EA/UTFWin/ISerializable.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPEditorPaintTheme.h"
typedef SP::Audio::cCityMusicNoteEditor::ResKey ResKey;
namespace EA { namespace COM { class IUnknown32; } }
struct XmlReader_s0090_0680 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int FUN_00900680();  // 0x00900680
};
struct SerCollection_s0099_8fb0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    bool Check(unsigned int);  // 0x00998fb0
};
struct cEapdMessage {  // defined in SPGonzago/SPLinkMissingB.cpp
    unsigned int GetType();  // 0x00fcc210
};
struct UserDataMap {  // defined in UTFSpore_Win32/Window.cpp
    EA::COM::IUnknown32** GetOrInsert(unsigned int const*);  // 0x00962100
};
struct PropInfo;
struct SerItem;
namespace EA {
namespace Allocator {
struct Block_s0092_8b00;
class LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
public:
    char mData[0x24];
    LinearAllocator(void* buffer, unsigned int size, void* (*allocate)(unsigned int, unsigned int*, void*),
                    void (*release)(void*, void*), void* context);   // 0x00928cd0
    void Init(Block_s0092_8b00* block, unsigned int size, void* (*allocate)(unsigned int, unsigned int*, void*),
              void (*release)(void*, void*), void* context);   // 0x00928b00
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
    int  MallocAligned(int size, int align, int offset, char flag);  // 0x00928d40
    void Reset(void*);  // 0x00928c40
};
void __fastcall Reset(LinearAllocator*);  // 0x00928dc0
} }
namespace eastl {
extern void* gpEmptyBucketArray[];  // 0x0154df28
class StoredList_00a66170 { public: ~StoredList_00a66170(); };  // 0x00620230, intrusive_list_base dtor
}
struct WideHashtable { void DoFreeNodes(void** buckets, unsigned int count); };  // 0x00693230
struct Misc34 {  // defined in UTFSpore_Win32/SerCollection.cpp
    void Append(void*);  // 0x00998fc0
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal { unsigned int FUN_0099a380(wchar_t const*); } } }  // 0x0099a380
typedef EA::Allocator::StackAllocator::Bookmark Bookmark;
using EA::UTFWin::ISerializable;
using EA::Allocator::StackAllocator;
using EA::UTFWinTools::SerCollection;
#pragma intrinsic(wcscmp)

// ---- items of slice s0082cd30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IStream {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1C();
    virtual void s20();
    virtual int GetPosition(int whence);                 // +0x24
    virtual int SetPosition(int pos, int whence);        // +0x28
    virtual int s2C();
    virtual int Read(void* dst, int size);               // +0x30
};
struct SerDesc {                                         // filled by ISerializable::GetDescriptor
    const SerTypeInfo* mpType;
    void* mpInstance;
    int mReserved[4];
};
struct ISerializable;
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
    void push_back_null();                                  // @ 0x82CCB0
};
struct AllocVBase { virtual void a0(); };
struct TempAllocator : AllocVBase, StackAllocator {};
struct ImageBinder {                                        // cSPUIImageToTextureBinder (embedded at +0x264)
    virtual void b00(); virtual void b04(); virtual void b08(); virtual void b0C();
    virtual void Bind(void* desc, int kind, void* key);    // +0x10
    virtual void End();                                    // +0x14
};
struct cSPUIDeserializeHelper {
    IStream* mpStream;                      // +0x000
    SerCollection* mpOutput;                // +0x004
    ObjectList mObjects;                    // +0x008 (fixed_vector<AutoRefCount<IUnknown32>,128>)
    char mObjectsStorage[0x224 - 0x10];     // +0x010 fixed storage, error message, ...
    int mFormatVersion;                     // +0x224
    char mLocalizer[0x23c - 0x228];         // +0x228
    TempAllocator mTempAlloc;               // +0x23C (StackAllocator subobject at +0x240)
    ImageBinder mImageBinder;               // +0x264
    char mTail[0x270 - 0x268];                // retail size is 0x270

    cSPUIDeserializeHelper(IStream* stream, void* output);       // @ 0x82C770 (second argument is not the output collection pointer)
    ~cSPUIDeserializeHelper();                                   // @ 0x82C550
    bool ProcessStream();                                   // @ 0x82CD30
    bool ProcessProperty(SerDesc* desc);                    // @ 0x82B310
};
struct XmlDeserializer {
    virtual uint32_t Read(IStream* stream, int a1, void* output, int a3, int a4, int a5);   // @ 0x99BE60
};
class cSPUIDeserializer : public XmlDeserializer { public:
    virtual uint32_t Read(IStream* stream, int a1, void* output, int a3, int a4, int a5);
};
// ---- items of slice s0082cd30 end

// ---- items of slice s0099a050 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
struct XmlObj094 {
virtual void pv00();
virtual void pv01();
virtual void pv02();
virtual void pv03();
    virtual void* v10();                 // +0x10
    virtual void* v14();                 // +0x14
};
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
struct Key {
    uint32_t mInstance;    // +0x00
    uint32_t mType;        // +0x04
    uint32_t mGroup;       // +0x08
};
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
struct SerItem_s0099_a050 {
    uint32_t w[3];
};
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
struct SerItem_s0099_a050;
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
struct IDataBinder_s0099_a050 {
    virtual void bv0();  // +0x00
    virtual void bv4();  // +0x04
    virtual void bv8();  // +0x08
    virtual void bvc();  // +0x0c
    virtual bool BindKey(SerItem_s0099_a050* out, int typeCode, Key* key);   // +0x10
};
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
// XmlReader is the shared global class (see the declaration below); use ::XmlReader.
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
struct BinderVec_s0099_a050 {
    IDataBinder_s0099_a050** mpBegin;   // +0x00
    IDataBinder_s0099_a050** mpEnd;     // +0x04
    IDataBinder_s0099_a050** mpCap;     // +0x08
};
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {

}
}
}
namespace EA {
namespace ResourceMan {
bool ReadKey(const wchar_t* name, Key& key);  // 0x008de0c0
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
unsigned FUN_0099a380(const wchar_t* key);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
extern "C" __declspec(dllimport) long          __cdecl wcstol(const wchar_t*, wchar_t**, int);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
extern "C" __declspec(dllimport) double        __cdecl wcstod(const wchar_t*, wchar_t**);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
extern "C" __declspec(dllimport) int           __cdecl swscanf(const wchar_t*, const wchar_t*, ...);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
extern "C" __int64       __cdecl StrtoI6416(const wchar_t*, wchar_t**, int);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
extern "C" unsigned __int64 __cdecl FUN_0092d710(const wchar_t*, wchar_t**, int) throw(...);
}
}
}
namespace EA {
namespace UTFWinTools {
namespace UTFWinToolsInternal {
struct NameEntry {
    const wchar_t* name;
    int value;
};
// XML property type keywords and their type ids, sorted by name for the binary search in FUN_0099a380
NameEntry gXmlTypeNameTable[22] = {
    { L"bool", 2 },
    { L"double", 12 },
    { L"float", 11 },
    { L"hitmask", 1023 },
    { L"image", 1021 },
    { L"int16", 4 },
    { L"int32", 5 },
    { L"int64", 6 },
    { L"int8", 3 },
    { L"object", 19 },
    { L"point", 15 },
    { L"pointf", 17 },
    { L"rect", 14 },
    { L"rectf", 16 },
    { L"string", 18 },
    { L"struct", 20 },
    { L"texture", 1022 },
    { L"transform", 13 },
    { L"uint16", 8 },
    { L"uint32", 9 },
    { L"uint64", 10 },
    { L"uint8", 7 },
};
}  // namespace EA
}
}
// ---- items of slice s0099a050 end

// ---- items of slice s0099afe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" void* __cdecl MemSetThunk(void* p, int v, unsigned n);   // 0x011e073e
// 0x0113ae10 is SP::cSPEditorPaintTheme::GetPropThemeID()
struct RefObj {
  virtual void r0();
  virtual void Release();
};
struct S962100b { };        // eastl hash_map<unsigned,AutoRefCount<...>>::operator[]
struct SerItem;
struct PropInfo {                                        // SerPropertyInfo
  char pad[0xc];
  uint16_t flags;                                        // +0xc: low 12 bits = type bits, bit 15 = variable count
  uint16_t pad2;
  uint32_t offset;                                       // +0x10
  uint32_t count;                                        // +0x14 fixed element count
  bool Commit(SerItem*, unsigned int*, int*);                                  // 0x0095dda0
  bool Build(SerItem*, SerItem*, unsigned int, int*, int);           // 0x0095dbd0
};
struct SerItem {
  uint32_t w[3];
  PropInfo* FindProp(SerItem*, unsigned int, int*);                               // 0x0095dd00
};
struct HandlerItem : SerItem { uint32_t extra; };
struct INode { INode* next; INode* prev; bool IsLinked() const { return prev != this; } };            // eastl::intrusive_list_node
struct IList {
  INode anchor;
  IList() { anchor.next = &anchor; anchor.prev = &anchor; }
  void Clear() {
    INode* n = anchor.next;
    while (n != &anchor) {
      INode* next = n->next;
      n->prev = 0;
      n->next = 0;
      n = next;
    }
    anchor.prev = &anchor;
    anchor.next = &anchor;
  }
  ~IList() { Clear(); }
};
struct ReferenceNode : INode { ReferenceNode() { prev = 0; next = 0; } };
struct ReferenceList { INode anchor; ReferenceList() { anchor.prev = &anchor; anchor.next = &anchor; } };
struct LazyReference {
  ReferenceNode node;        // +0
  ReferenceList children;    // +8
  SerItem base;              // +0x10
  SerItem value;             // +0x1c
  PropInfo* prop;            // +0x28
  uint32_t* ids;             // +0x2c
  uint32_t count;            // +0x30
  char pad[4];
  LazyReference() {}
  void* operator new(unsigned, void* memory) { return memory; }
};
struct IUnknown32_s0099_afe0 {
  virtual void AddRef();
  virtual void Release();
  virtual void v2();
  virtual IUnknown32_s0099_afe0* QueryInterface(uint32_t iid);      // +0xc
  virtual void GetInfo(void* out);                       // +0x10
};
struct ClassInfo { char pad[0x1c]; void (__cdecl* onLoaded)(void*); };
struct InfoOut { ClassInfo* info; void* ctx; uint32_t x2; uint32_t x3; };
struct IDataBinder {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
  virtual bool BindKey(SerItem* out, int typeCode, ResKey* key);   // +0x10
  virtual void Done();                                             // +0x14
  virtual bool GetHandler(uint32_t handler, SerItem* out);         // +0x18
};
struct BinderVec { IDataBinder** begin; IDataBinder** end; };
struct XmlReader {
virtual void v0();
virtual void v1();
  virtual bool Open(void* stream, void* arg);            // +8
  virtual bool Next();                                   // +0xc
  virtual int GetLineNumber();                           // +0x10 (name inferred from the error callback's arguments)
  virtual int GetColumnNumber();                         // +0x14 (likewise)
  const wchar_t* GetAttribute(const wchar_t* name);      // 0x00900720
  int            GetTokenType();                         // 0x00900660  (1 = element, 2 = end element)
  const wchar_t* Name();                                 // 0x00900690
  void           EndElement();                           // 0x009007b0
  const wchar_t* ReadText();                             // 0x009008f0
  const wchar_t* ReadString(void* alloc, void* pOut);    // 0x00900800
};
// 0x008de0c0 is EA::ResourceMan::ReadKey(const wchar_t*, EA::ResourceMan::Key&)
struct HNode { uint32_t key; void* value; HNode* next; };
struct HIter { HNode* node; HNode** bucket; };
struct HMap {
  char pad[4];
  HNode** buckets;                               // +4
  uint32_t nbuckets;                             // +8 bucket count
  uint32_t count;                                // +0xc
  __declspec(noalias) HIter find(const uint32_t& key);               // 0x00645ed0 (hashtable<uint,pair<uint,int>>::find)
  __forceinline void* Get(uint32_t key) {
    const HIter it = find(key);
    if (it.node != buckets[nbuckets])
      return it.node->value;
    return 0;
  }
};
static inline void* FindObject(HMap& map, uint32_t key) { return map.Get(key); }
void __fastcall SerCollection_RemoveAll(char* self);                        // 0x00999000
struct CollMapAssign {
  void Assign(uint32_t key, IUnknown32_s0099_afe0* obj);   // 0x0099b5a0
};
struct SerCollection_s0099_afe0 {
  char pad[0x1c];
  HMap idMap;                                            // +0x1c
  char pad2[0x3c - 0x1c - sizeof(HMap)];
  CollMapAssign mObjects;                                // +0x3c
};
struct FactoryMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
  virtual IUnknown32_s0099_afe0* Create(uint32_t clsid, uint32_t iid, int a, int b); };            // +0x20
struct HMapOps {
  IUnknown32_s0099_afe0** op(const uint32_t* key);   // 0x00975d40 operator[]
};
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
class XmlReaderState {
 public:
    // 0x99a920
    void Allocate(int size, int align);
    // 0x99a940
    void* StrDup(const wchar_t* s);
    // 0x99a470
    void  ReportResult(void* param_2);
    // 0x99a9d0
    void  Splice(void* param_2);

    bool ReadObjectArray(int param_2);                                  // 0x99a4c0
    bool ReadStructArray(int *param_2, unsigned int param_3);               // 0x99a7c0
    bool ParsePropertyValue(double* param_2, unsigned param_3, wchar_t* param_4);  // 0x99aa20
    bool ReadPropertyValueArray(void* param_2);                         // 0x99ac80


  const void* vptr;                                      // +0
  StackAllocator mAllocator;                              // +0x04
  StackAllocator mTempAllocator;                          // +0x28
  void (__cdecl* mErrorCallback)(uint32_t result, uint32_t sourcePath, int line, int column, void* context);   // +0x4c
  void* mpCallbackContext;                               // +0x50
  uint32_t mNextTempID;                                  // +0x54
  uint32_t mResult;                                      // +0x58
  IList mLazyReferences;                                 // +0x5c
  HMap mObjectMap;                                       // +0x64 (+0x68 buckets, +0x6c bucket count, +0x70 count)
  char pad2[0x84 - 0x64 - sizeof(HMap)];
  SerCollection_s0099_afe0* mCollection;                            // +0x84
  BinderVec* mBinders;                                   // +0x88
  void* mImports;                                        // +0x8c
  void* mExports;                                        // +0x90
  XmlReader* mReader;                                      // +0x94


  void Report(uint32_t code) { ReportResult((void*)code); }                                       // 0x0099a470
  bool ReadObjectArray(LazyReference* ref) { return ReadObjectArray((int)ref); }   // 0x0099a4c0
  bool ReadStructArray(SerItem* val, IList* out) { return ReadStructArray((int*)val, (unsigned)out); }   // 0x0099a7c0
  bool ParsePropertyValue(uint32_t v, int typeCode, const wchar_t* s) { return ParsePropertyValue((double*)v, typeCode, (wchar_t*)s); } // 0x0099aa20

  bool Fixup(IList* list);                                          // 0x0099afe0
  LazyReference* CreateLazyReference(SerItem* base, PropInfo* prop, SerItem* value, int count); // 0x0099b110
  bool ReadProperty(SerItem* base, LazyReference** outRef);         // 0x0099b1f0
  bool ReadPropertyList(SerItem* base, IList* list);                // 0x0099b730
  IUnknown32_s0099_afe0* ReadObject(uint32_t* outId);                          // 0x0099b8a0
  bool ReadBindings();                                              // 0x0099b9e0
  bool ReadGraph();                                                 // 0x0099bac0
  uint32_t Read();                                                  // 0x0099bc00

  XmlReader* Reader() { return mReader; }
  void*& Result() { return (void*&)mResult; }
  BinderVec_s0099_a050* Binders() { return (BinderVec_s0099_a050*)mBinders; }
};
}}}
static inline void ReleaseTemp(StackAllocator* a, char* p)
{
  if (p > (char*)a->mpCurrentBlock && p < a->mpCurrentBlockEnd) { a->mpCurrentObjectBegin = p; a->mpCurrentObjectEnd = p; }
  else ((EA::Allocator::LinearAllocator*)a)->Reset(p);
}
struct XmlTextReader  : XmlReader { char body[0x88 - 4]; XmlTextReader(void*);  ~XmlTextReader(); };   // 0x00900b30 / 0x00900b70
namespace EA { namespace Allocator { class ICoreAllocator; } namespace XML {
struct XmlTokenReader : ::XmlReader { char body[0xa4 - 4]; XmlTokenReader(EA::Allocator::ICoreAllocator*); ~XmlTokenReader(); };  // 0x009031a0 / 0x009031d0
} }
struct ListNode_0099b660 {
    ListNode_0099b660* mpNext;
    ListNode_0099b660* mpPrev;
    ListNode_0099b660() 
    {
        mpPrev = this;
        mpNext = this;
    }
};
struct RehashPolicy_0099b660 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    RehashPolicy_0099b660(float maxLoadFactor) : mfMaxLoadFactor(maxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct HashTable_0099b660 {
    int mFunctors;
    void** mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    RehashPolicy_0099b660 mRehashPolicy;
    int mAllocator;
    HashTable_0099b660() : mRehashPolicy(1.0f)
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct XmlReaderStateObj {
    virtual void Slot0();
    EA::Allocator::LinearAllocator mNodes;   // +0x04
    EA::Allocator::LinearAllocator mText;    // +0x28
    void* mField4C;   // +0x4c
    void* mField50;   // +0x50
    unsigned int mField54;   // +0x54
    int mField58;   // +0x58
    ListNode_0099b660 mList;   // +0x5c
    HashTable_0099b660 mTable;   // +0x64
    SerCollection_s0099_afe0* mField84;   // +0x84
    BinderVec* mField88;   // +0x88
    int mField8C;   // +0x8c
    int mField90;   // +0x90
    XmlReader* mField94;   // +0x94
    XmlReaderStateObj(XmlReader* r, SerCollection_s0099_afe0* c, BinderVec* b, void* cb, void* ctx);   // 0x0099b660
    __declspec(noinline) ~XmlReaderStateObj();                                                          // 0x0099b5e0
    uint32_t Read() { return ((EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState*)this)->Read(); }
};
// ---- items of slice s0099afe0 end

// @ 0x0082d9f0
uint32_t cSPUIDeserializer::Read(IStream* stream, int a1, void* output, int a3, int a4, int a5)
{
    int pos = stream->GetPosition(0);
    uint32_t magic = 0;
    if (stream->Read(&magic, 4) == 4 && magic == 0xE3FE3FB8) {
        stream->SetPosition(pos, 0);
        cSPUIDeserializeHelper helper(stream, output);       // 0x274 bytes on the stack
        if (!helper.ProcessStream())
            return 0x2FC50006;
        return 0;
    }
    stream->SetPosition(pos, 0);
    return XmlDeserializer::Read(stream, a1, output, a3, a4, a5);
}

// @ 0x0099a380
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
unsigned FUN_0099a380(const wchar_t* key)
{
    int lo;
    lo = 0;
    int hi = 0x16;
    do {
        int mid = (hi + lo) / 2;
        int c = wcscmp(key, gXmlTypeNameTable[mid].name);
        if (c == 0)
            return (unsigned)gXmlTypeNameTable[mid].value;
        if (c < 0)
            hi = mid;
        else
            lo = mid + 1;
    } while (hi > lo);
    return 0;
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099a3f0
// Whether a value of type `given` can be read into a property of type `wanted`: signed and unsigned integers of one size go together.
static __declspec(noinline) bool FUN_0099a3f0(unsigned given, int wanted)
{
    switch (given) {
    case 3:
    case 7:
        if (wanted == 3)
            return true;
        if (wanted == 7)
            return true;
        break;
    case 4:
    case 8:
        if (wanted == 4)
            return true;
        if (wanted == 8)
            return true;
        break;
    case 5:
    case 9:
        if (wanted == 5)
            return true;
        if (wanted == 9)
            return true;
        break;
    case 0x3fd:
    case 0x3fe:
    case 0x3ff:
        if (wanted == 0x13)
            return true;
        break;
    default:
        return given == wanted;
    }
    return false;
}

// @ 0x0099a470
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
void XmlReaderState::ReportResult(void* param_2)
{
    Result() = param_2;
    if (*(void**)((char*)this + 0x4c) != 0) {
        ((void(__cdecl*)(void*, void*, void*, void*, void*))(*(void**)((char*)this + 0x4c)))(
            Result(),
            (void*)(uintptr_t)(*(SP::cSPEditorPaintTheme**)((char*)this + 0x94))->GetPropThemeID(),
            (*(XmlObj094**)((char*)this + 0x94))->v10(),
            (*(XmlObj094**)((char*)this + 0x94))->v14(),
            *(void**)((char*)this + 0x50));
    }
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099a4c0
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
struct ObjectArray_0099a4c0 { char mPad00[0x2c]; unsigned int* mpIDs; unsigned int mCount; };   // the property to fill
// Reads a property's objects: an attribute for a single one, else one element each, a reference by id or an object of its own.
bool XmlReaderState::ReadObjectArray(int param_2)
{
    ObjectArray_0099a4c0* const property = (ObjectArray_0099a4c0*)param_2;
    unsigned int index = 0;
    const unsigned int count = property->mCount;
    const wchar_t* const single = Reader()->GetAttribute(L"value");
    if (count == 1 && single) {
        if (wcscmp(single, L"null") != 0) {
            const unsigned int id = wcstoul(single, 0, 0);
            if (id)
                property->mpIDs[0] = id;
        }
        return true;
    }
    if (Reader()->Next()) for (;;) {
        if (Reader()->GetTokenType() == 1) {
            if (wcscmp(Reader()->Name(), L"value") == 0) {
                const wchar_t* const type = Reader()->GetAttribute(L"type");
                const wchar_t* value = Reader()->GetAttribute(L"value");
                const wchar_t* const key = Reader()->GetAttribute(L"key");
                if (index >= count) {
                    ReportResult((void*)0x2fc50007);
                    return false;
                }
                if (wcscmp(type, L"object") != 0) {
                    ReportResult((void*)0x2fc50005);
                    return false;
                }
                if (key) {
                    property->mpIDs[index] = 0;
                } else {
                    if (!value) {
                        value = Reader()->ReadText();
                        if (!value) {
                            ReportResult((void*)0x2fc50006);
                            return false;
                        }
                    }
                    const unsigned int id = wcstoul(value, 0, 0);
                    if (id)
                        property->mpIDs[index] = id;
                }
                Reader()->EndElement();
                ++index;
                continue;
            }
            if (wcscmp(Reader()->Name(), L"object") != 0) {
                ReportResult((void*)0x2fc50001);
                return false;
            }
            unsigned int id = 0;
            if (!ReadObject(&id))
                return false;
            if (id)
                property->mpIDs[index] = id;
            ++index;
        } else if (Reader()->GetTokenType() == 2) {
            if (index != count) {
                ReportResult((void*)0x2fc50007);
                return false;
            }
            return true;
        }
        if (!Reader()->Next())
            break;
    }
    ReportResult((void*)((cEapdMessage*)Reader())->GetType());
    return false;
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099a7c0
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
bool XmlReaderState::ReadStructArray(int* param_2, unsigned param_3)
{
    unsigned n        = 0;
    int      stride   = param_2[1];
    int      elemSize = *(int*)(param_2[0] + 8);
    if (Reader()->Next()) {
    while (true) {
        if (Reader()->GetTokenType() == 1) {
            if (wcscmp(Reader()->Name(), L"struct") == 0) {
                if (n >= (unsigned)param_2[2]) {
                    ReportResult((void*)0x2fc50007);
                    return 0;
                }
            } else {
                ReportResult((void*)0x2fc50001);
                return 0;
            }
            SerItem_s0099_a050 item;
            item.w[1] = (uint32_t)stride;
            item.w[0] = (uint32_t)param_2[0];
            item.w[2] = 1;
            if (!ReadPropertyList((SerItem*)&item, (IList*)param_3))
                return 0;
            stride += elemSize;
            ++n;
        } else if (Reader()->GetTokenType() == 2) {
            if (n == (unsigned)param_2[2])
                return 1;
            ReportResult((void*)0x2fc50007);
            return 0;
        }
        if (!Reader()->Next())
            break;
    }
    }
    ReportResult((void*)((cEapdMessage*)Reader())->GetType());
    return 0;
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099a920
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
void XmlReaderState::Allocate(int size, int align)
{
    ((EA::Allocator::LinearAllocator*)((char*)this + 0x28))->MallocAligned(size, align, 0, 1);
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099a940
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
void* XmlReaderState::StrDup(const wchar_t* s)
{
    int n = (int)wcslen(s);
    unsigned size = ((unsigned)(n * 2 + 9)) & 0xfffffff8u;
    EA::Allocator::StackAllocator* a = (EA::Allocator::StackAllocator*)((char*)this + 4);
    char* dst;
    if ((int)((int)a->mpCurrentBlockEnd - (int)size - (int)a->mpCurrentObjectBegin) < 0 &&
        !((EA::Allocator::LinearAllocator*)a)->AllocateNewBlock((int)size)) {
        dst = 0;
    } else {
        dst = a->mpCurrentObjectBegin;
        a->mpCurrentObjectBegin = dst + size;
        a->mpCurrentObjectEnd = dst + size;
    }
    wcscpy((wchar_t*)dst, s);
    return dst;
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099a9d0
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
void XmlReaderState::Splice(void* param_2)
{
    void** a = (void**)this;
    void** b = (void**)param_2;
    void* iVar1 = a[0];
    void* iVar2 = a[1];
    a[0] = b[0];
    a[1] = b[1];
    b[1] = iVar2;
    b[0] = iVar1;
    if (a[0] == (void*)b) {
        a[1] = (void*)a;
        a[0] = (void*)a;
    } else {
        *(void**)a[1] = (void*)a;
        *(void**)((char*)a[0] + 4) = (void*)a;
    }
    if (b[0] == (void*)a) {
        b[1] = (void*)b;
        b[0] = (void*)b;
        return;
    }
    *(void**)b[1] = (void*)b;
    *(void**)((char*)b[0] + 4) = (void*)b;
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099aa20
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
bool XmlReaderState::ParsePropertyValue(double* value, unsigned type, wchar_t* text)
{
    switch (type) {
    case 2:
        *(bool*)value = (_wcsicmp(text, L"true") == 0);
        break;
    case 3:
        *(char*)value = (char)wcstol(text, 0, 0);
        break;
    case 4:
        *(short*)value = (short)wcstol(text, 0, 0);
        break;
    case 5:
        *(uint32_t*)value = (uint32_t)wcstol(text, 0, 0);
        break;
    case 6:
        *(long long*)value = (long long)StrtoI6416(text, 0, 0);
        break;
    case 7:
        *(char*)value = (char)wcstoul(text, 0, 0);
        break;
    case 8:
        *(short*)value = (short)wcstoul(text, 0, 0);
        break;
    case 9:
        *(uint32_t*)value = (uint32_t)wcstoul(text, 0, 0);
        break;
    case 10:
        *(unsigned long long*)value = (unsigned long long)FUN_0092d710(text, 0, 0);
        break;
    case 11:
        *(float*)value = (float)wcstod(text, 0);
        break;
    case 12:
        *value = wcstod(text, 0);
        break;
    case 13:
        break; // This type succeeds without writing to the destination.
    case 18:
        *(void**)value = StrDup(text);
        break;
    case 14: {
        int* components = reinterpret_cast<int*>(value);
        int n = swscanf(text, L"%d,%d,%d,%d", &components[0], &components[1], &components[2], &components[3]);
        if (n != 4) {
            Result() = (void*)0x2fc50006;
            return false;
        }
        break;
    }
    case 15: {
        int* components = reinterpret_cast<int*>(value);
        int n = swscanf(text, L"%d,%d", &components[0], &components[1]);
        if (n != 2) {
            Result() = (void*)0x2fc50006;
            return false;
        }
        break;
    }
    case 16: {
        float* components = reinterpret_cast<float*>(value);
        int n = swscanf(text, L"%g,%g,%g,%g", &components[0], &components[1], &components[2], &components[3]);
        if (n != 4) {
            Result() = (void*)0x2fc50006;
            return false;
        }
        break;
    }
    case 17: {
        float* components = reinterpret_cast<float*>(value);
        int n = swscanf(text, L"%g,%g", &components[0], &components[1]);
        if (n != 2) {
            Result() = (void*)0x2fc50006;
            return false;
        }
        break;
    }
    case 19:
    case 20:
        Result() = (void*)0x2fc50006;
        return false;
    default:
        return false;
    }
    return true;
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099ac80
namespace EA { namespace UTFWinTools { namespace UTFWinToolsInternal {
struct ValueType_0099ac80 { unsigned short mType; char mPad02[6]; int mSize; };
struct ValueArray_0099ac80 { ValueType_0099ac80* mpType; char* mpData; unsigned int mCount; };   // the property to fill
// Reads an array property's elements, each from an attribute, its text, or a key that a binder resolves.
bool XmlReaderState::ReadPropertyValueArray(void* param_2)
{
    ValueArray_0099ac80* const property = (ValueArray_0099ac80*)param_2;
    ValueType_0099ac80* const valueType = property->mpType;
    ValueArray_0099ac80 item;
    unsigned int index = 0;
    const int wanted = valueType->mType;
    const int size = valueType->mSize;
    item.mpData = property->mpData;
    item.mpType = valueType;
    item.mCount = 1;
    const int depth = ((XmlReader_s0090_0680*)Reader())->FUN_00900680();
    while (Reader()->Next()) {
        if (Reader()->GetTokenType() == 1) {
            if (wcscmp(Reader()->Name(), L"value") == 0) {
                const wchar_t* const value = Reader()->GetAttribute(L"value");
                const wchar_t* const type = Reader()->GetAttribute(L"type");
                const wchar_t* const keyName = Reader()->GetAttribute(L"key");
                int given = 0;
                if (index >= property->mCount) {
                    ReportResult((void*)0x2fc50007);
                    return false;
                }
                if (type) {
                    given = FUN_0099a380(type);
                    if (!given) {
                        ReportResult((void*)0x2fc50004);
                        return false;
                    }
                    if (!::FUN_0099a3f0(given, wanted)) {
                        ReportResult((void*)0x2fc50005);
                        Reader()->EndElement();
                        return true;
                    }
                }
                if (keyName) {
                    EA::ResourceMan::Key key(0, 0, 0);
                    if (EA::ResourceMan::ReadKey(keyName, key)) {
                        for (IDataBinder_s0099_a050** binder = Binders()->mpBegin; binder != Binders()->mpEnd; ++binder) {
                            if ((*binder)->BindKey((SerItem_s0099_a050*)&item, given, (Key*)&key))
                                break;
                            ReportResult((void*)0x2fc50009);
                        }
                    }
                } else if (value) {
                    if (!ParsePropertyValue((double*)item.mpData, wanted, (wchar_t*)value)) {
                        ReportResult(Result());
                        Reader()->EndElement();
                        return true;
                    }
                } else {
                    const wchar_t* text = Reader()->ReadText();
                    if (!text)
                        text = L"";
                    if (!ParsePropertyValue((double*)item.mpData, wanted, (wchar_t*)text)) {
                        ReportResult(Result());
                        Reader()->EndElement();
                        return true;
                    }
                }
                item.mpData += size;
                ++index;
            } else {
                ReportResult((void*)0x2fc50001);
                return false;
            }
        } else if (Reader()->GetTokenType() == 2 && ((XmlReader_s0090_0680*)Reader())->FUN_00900680() == depth) {
            if (index == property->mCount)
                return true;
            ReportResult((void*)0x2fc50007);
            return false;
        }
    }
    ReportResult((void*)((cEapdMessage*)Reader())->GetType());
    return false;
}
}}}  // namespace EA::UTFWinTools::UTFWinToolsInternal

// @ 0x0099afe0
bool EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::Fixup(IList* list)
{
  for (LazyReference* ref = (LazyReference*)list->anchor.next;
       ref != (LazyReference*)&list->anchor;
       ref = (LazyReference*)ref->node.next) {
    if (ref->children.anchor.IsLinked())
      Fixup((IList*)&ref->children);
    if (ref->prop != 0) {
      const uint32_t count = ref->count;
      if (count > 0) {
        uint32_t* out = (uint32_t*)ref->value.w[1];
        for (uint32_t i = 0; i < count; ++i) {
          // an id names an object of this file or, failing that, one of the collection
          const uint32_t id = ref->ids[i];
          uint32_t key = id;
          void* object = 0;
          if (id != 0) {
            HMap& objects = mObjectMap;
            const HIter it = objects.find(key);
            if (it.node != objects.buckets[objects.nbuckets])
              object = it.node->value;
            else
              object = FindObject(mCollection->idMap, id);
          }
          *out++ = (uint32_t)object;
        }
      }
      ref->prop->Commit(&ref->base, (unsigned int*)&ref->value, (int*)this);
    }
  }
  return true;
}

static inline void* AllocateReferenceData(StackAllocator& pool, unsigned bytes)
{
    if ((int)(pool.mpCurrentBlockEnd - pool.mpCurrentObjectBegin - bytes) < 0) {
        if (!((EA::Allocator::LinearAllocator*)&pool)->AllocateNewBlock(bytes))
            return 0;
    }
    char* memory = pool.mpCurrentObjectBegin;
    pool.mpCurrentObjectBegin = memory + bytes;
    pool.mpCurrentObjectEnd = memory + bytes;
    return memory;
}

// @ 0x0099b110
LazyReference* EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::CreateLazyReference(SerItem* base, PropInfo* prop, SerItem* value, int count)
{
  StackAllocator& pool = mAllocator;
  void* mem = AllocateReferenceData(pool, sizeof(LazyReference));
  LazyReference* obj = mem ? new (mem) LazyReference : 0;
  obj->base = *base;
  obj->prop = prop;
  obj->value = *value;
  obj->count = count;
  if ((unsigned)count > 0) {
    unsigned bytes = count * 4;
    char* m = (char*)AllocateReferenceData(pool, (bytes + 7) & ~7u);
    if (m)
      MemSetThunk(m, 0, bytes);
    obj->ids = (uint32_t*)m;
  }
  return obj;
}

// @ 0x0099b1f0
struct Binder_s0099b1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int, int);
};

struct S8_0099b1f0 {
    S8_0099b1f0* f_0;
    int f_4;
};
struct S9_0099b1f0 {
    S9_0099b1f0* f_0;
    int f_4;
};
struct S10_0099b1f0 {
    S10_0099b1f0* f_0;
    int f_4;
};
struct S11_0099b1f0 {
    int f_0;
    int f_4;
};
struct S12_0099b1f0 {
    char pad_0[4];
    int f_4;
};
struct B1_0099b1f0 { int m[3]; };
bool EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::ReadProperty(SerItem* base, LazyReference** outRef)
{
    B1_0099b1f0 n1;
    SerItem property;
    int r1;
    SerItem value;
    S8_0099b1f0* obj1;
    S8_0099b1f0* obj2;
    S9_0099b1f0* obj3;
    S9_0099b1f0* obj4;
    S10_0099b1f0* obj5;
    S10_0099b1f0* obj6;
    S12_0099b1f0* obj7;
    __declspec(align(8)) int il2c_al = 0;
    int r2 = (int)mReader->GetAttribute(L"propid");
    XmlReader* obj8 = mReader;
    int n2 = r2;
    int r3 = (int)obj8->GetAttribute(L"type");
    XmlReader* obj9 = mReader;
    int n3 = r3;
    int r4 = (int)obj9->GetAttribute(L"value");
    XmlReader* obj10 = mReader;
    *&n1.m[0] = r4;
    int r5 = (int)obj10->GetAttribute(L"count");
    int r6 = (int)mReader->GetAttribute(L"key");
    if (n2 == 0) {
        Report(801439747);
        return false;
    }
    if (n3 == 0) {
        Report(801439748);
        return false;
    }
    int r7 = EA::UTFWinTools::UTFWinToolsInternal::FUN_0099a380((const wchar_t*)n3);
    if (r7 == 0) {
        Report(801439748);
        return false;
    }
    int r8 = wcstoul((const wchar_t*)n2, 0, 0);
    PropInfo* obj11 = base->FindProp(&property, r8, (int*)this);
    if (obj11 != 0) {
        if ((unsigned char)(int)::FUN_0099a3f0((unsigned int)r7, obj11->flags & 4095) == 0) {
            Report(801439749);
        } else {
            if (r5 != 0) {
                r1 = wcstoul((const wchar_t*)r5, 0, 0);
            } else {
                r1 = 1;
            }
            if ((unsigned char)((unsigned char)(obj11->flags >> 15) & 1) == 0 && r1 != obj11->count) {
                Report(801439751);
            } else {
                if (!obj11->Build(&value, &property, r1, (int*)this, 0)) {
                    Report(3);
                    return false;
                }
                if (r7 == 19) {
                    int r9 = (int)CreateLazyReference(&property, obj11, &value, r1);
                    *outRef = (LazyReference*)r9;
                    bool ok1 = ReadObjectArray((LazyReference*)r9);
                    if ((unsigned char)ok1 == 0) {
                        return (bool)(unsigned char)ok1;
                    }
                } else {
                    if (r7 == 20) {
                        int n4 = (int)&n1.m;
                        int n5 = n4;
                        int n6 = n4;
                        *&n1.m[1] = n4;
                        int n7 = (int)&value;
                        *&n1.m[0] = n6;
                        if (!ReadStructArray((SerItem*)n7, (IList*)n5)) {
                            S8_0099b1f0* obj12 = (S8_0099b1f0*)*&n1.m[0];
                            if ((int)obj12 != (int)&n1.m) {
                                do {
                                    obj1 = obj12->f_0;
                                    obj2 = (S8_0099b1f0*)&n1.m;
                                    obj12->f_4 = 0;
                                    obj12->f_0 = 0;
                                    obj12 = obj1;
                                } while (obj1 != obj2);
                            }
                            return false;
                        }
                        if (*&n1.m[1] != (int)&n1.m) {
                            int r10 = (int)CreateLazyReference(base, obj11, &value, 0);
                            *outRef = (LazyReference*)r10;
                            ((EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState*)&n1)->Splice((void*)(r10 + 8));
                        } else {
                            if (!obj11->Commit(&property, value.w, (int*)this)) {
                                Report(801439754);
                                mReader->EndElement();
                                S10_0099b1f0* obj13 = (S10_0099b1f0*)*&n1.m[0];
                                if ((int)obj13 == (int)&n1.m) {
                                    return true;
                                }
                                do {
                                    obj5 = obj13->f_0;
                                    obj6 = (S10_0099b1f0*)&n1.m;
                                    obj13->f_4 = 0;
                                    obj13->f_0 = 0;
                                    obj13 = obj5;
                                } while (obj5 != obj6);
                                return true;
                            }
                        }
                        mReader->EndElement();
                        S9_0099b1f0* obj14 = (S9_0099b1f0*)*&n1.m[0];
                        if ((int)obj14 == (int)&n1.m) {
                            return true;
                        }
                        int n8 = 0;
                        do {
                            obj3 = obj14->f_0;
                            obj4 = (S9_0099b1f0*)&n1.m;
                            obj14->f_4 = n8;
                            obj14->f_0 = (S9_0099b1f0*)n8;
                            obj14 = obj3;
                        } while (obj3 != obj4);
                        return true;
                    }
                    int n9 = 0;
                    int il2c_f1l = 0;
                    if (r5 != n9) {
                        bool ok2 = ReadPropertyValueArray(&value);
                        if ((unsigned char)ok2 == 0) {
                            return (bool)(unsigned char)ok2;
                        }
                    } else if (r6 != n9) {
                        *&n1.m[0] = n9;
                        *&n1.m[1] = n9;
                        *&n1.m[2] = n9;
                        if ((unsigned char)EA::ResourceMan::ReadKey((const wchar_t*)r6, *(EA::ResourceMan::Key*)&n1.m) != 0) {
                            S11_0099b1f0* obj15 = (S11_0099b1f0*)*(int*)&mBinders;
                            int n10 = obj15->f_0;
                            if (n10 != obj15->f_4) {
                                do {
                                    if ((unsigned char)((Binder_s0099b1f0*)*(int*)n10)->s4((int)&value, r7, (int)&n1.m) != 0) {
                                        il2c_f1l = 1;
                                        break;
                                    }
                                    obj7 = (S12_0099b1f0*)*(int*)&mBinders;
                                    n10 += 4;
                                } while (n10 != obj7->f_4);
                            }
                            if (il2c_f1l == 0) {
                                Report(801439753);
                            }
                        }
                    } else {
                        int n11 = *&n1.m[0];
                        if (n11 != n9) {
                            if (!ParsePropertyValue(value.w[1], r7, (const wchar_t*)n11)) {
                                return false;
                            }
                        }
                    }
                    if (!obj11->Commit(&property, value.w, (int*)this)) {
                        Report(801439754);
                    }
                }
            }
        }
    }
    mReader->EndElement();
    return true;
}

// @ 0x0099b5a0
__declspec(noinline) void CollMapAssign::Assign(uint32_t key, IUnknown32_s0099_afe0* obj)
{
  IUnknown32_s0099_afe0** slot = (IUnknown32_s0099_afe0**)((UserDataMap*)this)->GetOrInsert(&key);
  IUnknown32_s0099_afe0* old = *slot;
  if (obj != old) {
    if (obj) obj->AddRef();
    *slot = obj;
    if (old) old->Release();
  }
}

// @ 0x0099b5e0
XmlReaderStateObj::~XmlReaderStateObj()
{
  *(int*)this = (int)g_1446c44;
  HashTable_0099b660* table = &mTable;
  ((WideHashtable*)table)->DoFreeNodes(table->mpBucketArray, table->mnBucketCount);
  table->mnElementCount = 0;
  if (table->mnBucketCount > 1) operator delete[](table->mpBucketArray);
  ((eastl::StoredList_00a66170*)&mList)->~StoredList_00a66170();
  EA::Allocator::Reset(&mText);
  EA::Allocator::Reset(&mNodes);
  *(int*)this = (int)g_14613b8;
}

// @ 0x0099b660
XmlReaderStateObj::XmlReaderStateObj(XmlReader* r, SerCollection_s0099_afe0* c, BinderVec* b, void* cb, void* ctx)
    : mNodes(0, -1, 0, 0, 0),
      mText(0, -1, 0, 0, 0),
      mField4C(cb),
      mField50(ctx),
      mField54(0xef54054c),
      mField58(0)
{
    mField84 = c;
    mField88 = b;
    mField8C = 0;
    mField90 = 0;
    mField94 = r;
    mText.Init(0, 0, 0, 0, 0);
    mNodes.Init(0, 0, 0, 0, 0);
}

// @ 0x0099b730
bool EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::ReadPropertyList(SerItem* base, IList* list)
{
  INode* head = &list->anchor;
  if (!mReader->Next()) {
    Report(((cEapdMessage*)mReader)->GetType());
    return false;
  }
  for (;;) {
    int t = mReader->GetTokenType();
    if (t == 1) {
      if (wcscmp(mReader->Name(), L"prop") == 0) {
        char* mark = mTempAllocator.mpCurrentObjectBegin;
        LazyReference* ref = 0;
        if (!ReadProperty(base, &ref)) {
          ReleaseTemp(&mTempAllocator, mark);
          return false;
        }
        if (ref) {
          ref->node.prev = head->prev;
          ref->node.next = head;
          head->prev = &ref->node;
          ref->node.prev->next = &ref->node;
        } else {
          ReleaseTemp(&mTempAllocator, mark);
        }
      } else {
        Report(0x2fc50001);
        return false;
      }
    } else {
      if (mReader->GetTokenType() == 2)
        return true;
      if (!mReader->Next()) {
        Report(((cEapdMessage*)mReader)->GetType());
        return false;
      }
    }
  }
}

extern "C" unsigned char g_013cc4a8[];
extern "C" unsigned char g_013f3858[];
extern "C" unsigned char g_0141a3cc[];
extern "C" FactoryMgr* __cdecl FUN_00920090();
struct C_00975d40_s0099b8a0 { int FUN_00975d40(unsigned int); };
// @ 0x0099b8a0
IUnknown32_s0099_afe0* EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::ReadObject(uint32_t* outId)
{
    HandlerItem item;
    const wchar_t* idText = mReader->GetAttribute((const wchar_t*)g_013f3858);
    XmlReader* const reader = mReader;
    const wchar_t* classText = reader->GetAttribute((const wchar_t*)g_0141a3cc);
    if (!classText) {
        Report(0x2fc50002);
        return 0;
    }
    typedef unsigned long (__cdecl* ParseId)(const wchar_t*, wchar_t**, int);
    ParseId parseId = *(ParseId*)g_013cc4a8;
    const uint32_t classId = parseId(classText, 0, 0);
    IUnknown32_s0099_afe0* object = FUN_00920090()->Create(classId, 0xee3f516e, 0, 0);
    if (!object) {
        Report(0x2fc50002);
        return 0;
    }
    do {
        if (idText) {
            const uint32_t id = parseId(idText, 0, 0);
            *outId = id;
            if (id == 0)
                break;
            if (id + 65536u > 32767u && ((SerCollection_s0099_8fb0*)mCollection)->Check(2))
                mCollection->mObjects.Assign(*outId, object);
        } else {
            *outId = mNextTempID++;
        }
        if (*outId)
            *(IUnknown32_s0099_afe0**)((C_00975d40_s0099b8a0*)&mObjectMap)->FUN_00975d40((unsigned)outId) = object;
    } while (0);
    object->AddRef();
    IUnknown32_s0099_afe0* serializable = object->QueryInterface(0xeec58382);
    if (serializable) {
        serializable->GetInfo(&item);
        if (!ReadPropertyList(&item, &mLazyReferences))
            return 0;
    }
    return object;
}

// @ 0x0099b9e0
bool EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::ReadBindings()
{
  const wchar_t* handlerStr = mReader->GetAttribute(L"handler");
  if (handlerStr == 0) {
    Report(0x2fc50008);
    return false;
  }
  uint32_t handler = wcstoul(handlerStr, 0, 0);
  HandlerItem item;
  for (::IDataBinder** it = mBinders->begin; ; ++it) {
    if (it == mBinders->end)
      break;
    if ((*it)->GetHandler(handler, &item))
      return ReadPropertyList(&item, &mLazyReferences) ? true : false;
  }
  // Report(0x2fc50008), inlined by retail here. The reader's +0x44 getter (its source path) is GetPropThemeID to the linker.
  mResult = 0x2fc50008;
  if (mErrorCallback)
    mErrorCallback(mResult, ((SP::cSPEditorPaintTheme*)mReader)->GetPropThemeID(), mReader->GetLineNumber(),
                   mReader->GetColumnNumber(), mpCallbackContext);
  return false;
}

// @ 0x0099bac0
bool EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::ReadGraph()
{
  while (mReader->Next()) {
    if (mReader->GetTokenType() == 1) {
      if (wcscmp(mReader->Name(), L"object") == 0) {
        uint32_t id = 0;
        IUnknown32_s0099_afe0* obj = ReadObject(&id);
        if (!obj)
          return false;
        ((Misc34*)mCollection)->Append(obj);
      } else {
        if (wcscmp(mReader->Name(), L"prologue") != 0) {
          Report(0x2fc50001);
          return false;
        }
        if (!ReadBindings())
          return false;
      }
    } else {
      if (mReader->GetTokenType() == 2)
        return true;
    }
  }
  Report(((cEapdMessage*)mReader)->GetType());
  return false;
}

// @ 0x0099bc00
#pragma intrinsic(wcscmp)
struct il2c_vc3_s0099bc00 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s0099bc00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc5_s0099bc00 {
    virtual void s0(); virtual void s1();
};

struct il2c_m2_0099bc00 {
    __forceinline int f(int t1002, int (&v_l16)[4], int& v_l24) {
        int t1079;
        int t1080;
        int t1081;
        int t1082;
        int t1083;
        int t1087;
        int t1088;
        int t1091;
        int t1096;
        int t1097;
        int t1101;
        int t1102;
        int t1103;
        int t1107;
        int t1113;
        int t1114;
        int t1119;
        t1079 = (int)(*(int*)((char*)this + 4));
        t1080 = (int)(*(int*)((char*)this + 8));
        t1081 = (int)(*(int*)((char*)(t1079) + (t1080)*4));
        t1082 = (int)(*(volatile int*)((char*)this + 4));
        t1083 = (int)(*(int*)((char*)(t1082)));
        v_l24 = (int)(t1081);
        if (t1083 == (int)0) {
            t1082 = (int)(t1082 + (int)4);
            if ((int)*(int*)((char*)(t1082)) == t1083) {
                do {
                    t1082 = (int)(t1082 + (int)4);
                } while ((int)*(int*)((char*)(t1082)) == (int)0);
            }
            t1083 = (int)(*(volatile int*)((char*)(t1082)));
        }
        t1087 = (int)(t1082);
        if (t1083 != t1081) {
            do {
                t1088 = (int)(*(int*)((char*)(t1083) + 4));
                if (t1088 != (int)0) {
                    t1091 = (int)((il2c_vc3_s0099bc00*)(t1088))->s3((int)((int)(-289045630)));
                    if (t1091 != (int)0) {
                        t1096 = (int)((int)&v_l16);
                        t1097 = (int)(t1091);
                        ((il2c_vc4_s0099bc00*)(t1097))->s4((int)(t1096));
                        t1101 = (int)((*(int*)&v_l16[0]));
                        t1102 = (int)(*(int*)((char*)(t1101) + 28));
                        if (t1102 != (int)0) {
                            t1103 = (int)((*(int*)&v_l16[1]));
                            ((void (__cdecl*)(int))(t1102))((int)(t1103));
                        }
                    }
                }
                t1107 = (int)(*(int*)((char*)(t1083) + 4));
                ((il2c_vc5_s0099bc00*)(t1107))->s1();
                t1083 = (int)(*(int*)((char*)(t1083) + 8));
                if (t1083 == (int)0) {
                    do {
                        t1083 = (int)(*(int*)((char*)(t1087) + 4));
                        t1087 = (int)(t1087 + (int)4);
                    } while (t1083 == (int)0);
                }
            } while (t1083 != v_l24);
        }
        t1113 = (int)(*(int*)((char*)((int)this) + 8));
        t1114 = (int)(*(int*)((char*)((int)this) + 4));
        ((WideHashtable*)((int)this))->DoFreeNodes((void**)(t1114), (unsigned int)(t1113));
        t1119 = (int)(t1002 + (int)4);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1119;
    }
};

uint32_t EA::UTFWinTools::UTFWinToolsInternal::XmlReaderState::Read()
{
    XmlReader* current;
    int more;
    const wchar_t* graphTag;
    int graph;
    XmlReader* reader;
    const wchar_t* objectTag;
    int single;
    int objectId[2];
    int objectInfo[4];
    char* collection = (char*)mCollection;
    unsigned char success = 1;
    SerCollection_RemoveAll(collection);
    int first = mReader->Next();
    int found = 0;
    if ((unsigned char)first != 0) {
        do {
            int token = mReader->GetTokenType();
            current = mReader;
            if (token == 1) {
                found = 1;
                break;
            }
            more = current->Next();
        } while ((unsigned char)more != 0);
    }
    int unknownTag = 0;
    if (found == 0) {
        cEapdMessage* status = (cEapdMessage*)mReader;
        Report(status->GetType());
        success = 0;
    } else {
        graphTag = L"graph";
        graph = (int)wcscmp(current->Name(), graphTag);
        do {
            if (graph == 0) {
                bool ok = ReadGraph();
                if (!ok) {
                    success = ok;
                    break;
                }
            } else {
                reader = mReader;
                objectTag = L"object";
                single = (int)wcscmp(reader->Name(), objectTag);
                if (single != 0) {
                    unknownTag = 1;
                    break;
                }
                objectId[0] = single;
                IUnknown32_s0099_afe0* object = ReadObject((uint32_t*)&objectId);
                if (object == 0) {
                    success = 0;
                    break;
                }
                ((Misc34*)mCollection)->Append(object);
            }
            Fixup(&mLazyReferences);
        } while (0);
    }
    if (unknownTag == 0) {
        mLazyReferences.Clear();
        for (::IDataBinder** binder = mBinders->begin; binder != mBinders->end; ++binder)
            (*binder)->Done();
        EA::Allocator::Reset((EA::Allocator::LinearAllocator*)((il2c_m2_0099bc00*)&mObjectMap)->f((int)this, objectInfo, objectId[0]));
        EA::Allocator::Reset((EA::Allocator::LinearAllocator*)&mTempAllocator);
        if (success == 0) {
            return mResult;
        }
    } else {
        Report(801439745);
    }
    return 0;
}

// @ 0x0099be60
uint32_t XmlDeserializer::Read(IStream* stream, int a1, void* output, int a3, int a4, int a5)
{
  XmlTextReader text(0);
  EA::XML::XmlTokenReader token(0);
  XmlReader* reader = &text;
  int pos = stream->GetPosition(0);
  uint32_t magic = 0xffff;
  if (stream->Read(&magic, 2) == -1)
    return 0;
  if ((uint16_t)magic == 0)
    reader = &token;
  stream->SetPosition(pos, 0);
  uint32_t result = 0;
  if (reader->Open(stream, (void*)a1)) {
    XmlReaderStateObj st(reader, (SerCollection_s0099_afe0*)output, (BinderVec*)a3, (void*)a4, (void*)a5);
    result = st.Read();
  }
  return result;
}
