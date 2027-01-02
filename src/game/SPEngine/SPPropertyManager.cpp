// src/game/SPEngine/SPPropertyManager.cpp -- migrated from slice(s) s006aa3f0, s006a9470, s006a8610, s006a7e40, s006a6340, s006a5690, s006a4990, s006a4770, s006a32a0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPPropertyManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "SP/cHashFunction.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ArgScript/cBlockCommandBase.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cError.h"
#include "SP/SlotMessage.h"
#include "EA/ArgScript/cExprFunction.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "cSPMatrix3.h"
#include "cSPColorRGB.h"
#include "cSPColorRGBA.h"
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
inline cSPVector2::cSPVector2(rw::math::fpu::Vector2Template<float, 0> const& o) { x = o.x; y = o.y; }
inline cSPVector2& cSPVector2::operator=(rw::math::fpu::Vector2Template<float, 0> const& o) { x = o.x; y = o.y; return *this; }
inline cSPVector3& cSPVector3::operator=(rw::math::fpu::Vector3Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; return *this; }
inline cSPVector4::cSPVector4(rw::math::fpu::Vector4Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
inline cSPVector4& cSPVector4::operator=(rw::math::fpu::Vector4Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
inline cSPColorRGB::cSPColorRGB(rw::math::fpu::Vector3Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; }
inline cSPColorRGB& cSPColorRGB::operator=(rw::math::fpu::Vector3Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; return *this; }
inline cSPColorRGBA::cSPColorRGBA(rw::math::fpu::Vector4Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
inline cSPColorRGBA& cSPColorRGBA::operator=(rw::math::fpu::Vector4Template<float, 0> const& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
__forceinline cSPBoundingBox::cSPBoundingBox(cSPVector3 const& a, cSPVector3 const& b)
{
    mMin.x = a.x; mMin.y = a.y; mMin.z = a.z;
    mMax.x = b.x; mMax.y = b.y; mMax.z = b.z;
}
#include "eastl/string.h"
#include "eastl/vector.h"
#include "eastl/hash_map.h"
#include <new>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <float.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/ArgScript/cExpression.h"

// The same object seen as the class that defines one of its methods (or a void* result as its real type).
template <class T> __forceinline T* As(void* p) { return static_cast<T*>(p); }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
struct HashStrNode;
namespace eastl { struct cString8; }
struct string_s0053_00d0 {  // defined in SPGonzago/InteractionAgent.cpp
    void push_back(char);  // 0x005306c0
};
namespace EA { namespace Text { bool WildcardMatch(char const*, char const*, bool); } }   // 0x0093d5d0
namespace EA { namespace IO { class IStream; unsigned int ReadLine(IStream*, char*, unsigned int); } }  // 0x0093a8b0
struct SpUIntVector { void DoInsertValue(unsigned int*, unsigned int const&); };  // 0x004558a0
struct HTable {  // defined in SPEngine/SPAppStateManager.cpp
    void DoFreeNodes(HashStrNode**, unsigned int);  // 0x006a85b0
};
namespace EA { namespace ArgScript {
struct cParser {  // defined in UTFSpore_Win32/Parser.cpp
    void SubstituteVariables(eastl::cString8*, int);  // 0x00843650
}; } }
namespace SP { namespace Audio {
struct SoundHashTable {  // defined in SPAudio/SPAudioEventModifier.cpp
    void DoFreeNodes(void**, unsigned int);  // 0x00a39c20
}; } }
extern "C" int* Unique(int*, int*) throw(...);  // 0x0050e4b0
extern "C" bool StripCommentsAndWhiteSpace(unsigned char*, int*, int*) throw(...);  // 0x00840ec0
void SortDefault(int*, int*);  // 0x0050f0d0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace SP { class cString; }
namespace SP { struct ResourceKey; }
namespace SP { struct cTextProperty; bool LoadFromTextProperty(const cTextProperty& property, cString* string); }  // 0x006b56d0
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
extern "C" int StringConvert(int*, int*, char*) throw(...);  // 0x008409f0
namespace SP { wchar_t const* GetDirFromID(unsigned int); }  // 0x006886b0
char FUN_008476b0(void*, void*);  // 0x008476b0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

using SP::cPropertyManager;
using SP::cPropertyList;
using SP::cHashFunction;
using EA::Variant;
using EA::ResourceMan::Key;
using EA::ArgScript::cArguments;
using EA::ArgScript::cCommandBase;
using EA::ArgScript::cError;

#pragma warning(disable : 4290 4100)

namespace SP { class cICheatManager; cICheatManager* CheatManager(); EA::ResourceMan::Manager* ResourceManager(); }
// unnamed retail callees and globals (address in the comment)
extern "C" unsigned int FNVHash(const char* s, unsigned int seed, int dummy); // 0x00932e80
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
extern "C" float atan2f_(float, float);
extern "C" void Fill16a(void* begin, int n, void* tmp, const void* value);   // 0x0047cae0
extern "C" void Fill16b(void* begin, int n, void* tmp, const void* value);   // 0x00b11580
extern "C" void Fill18(void* dst, int n, const void* value, int m);          // 0x00511990
extern "C" int  DoInsertValue(void* dst, const void* src, int n);            // 0x011e0744
extern "C" void UninitFillN56(void* dst, int n, const void* value, const void* m);  // 0x0042e680
extern "C" void UninitFillN16(void* dst, int n, const void* value, const void* m);  // 0x00555b40
extern "C" void FUN_006ad050(int* p) throw(...);                                      // 0x006ad050
extern "C" void FUN_006ad010(int* p) throw(...);                                         // 0x006ad010
extern "C" __declspec(noreturn) void __stdcall CxxThrowException_011e0912(void* obj, const void* throwInfo); // 0x011e0912
extern "C" void Atexit_011e07ef(void* fn);                                   // 0x011e07ef

void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void  operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);       // 0x00f47410
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0

static const char kAllocPath[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const float kFloatMax = 3.402823466e+38F;
static const uint32_t kArray = 0x80000000;

extern "C" const cSPVector2   kDefaultVector2;     // 0x016029c8
extern "C" const cSPVector3   kDefaultVector3;     // 0x016029d0
extern "C" const cSPVector4   kDefaultVector4;     // 0x016029dc
extern "C" const cSPColorRGB  kDefaultColorRGB;    // 0x0152f070
extern "C" const cSPColorRGBA kDefaultColorRGBA;   // 0x0152f0d0
static const float g_one = 1.0f;               // 0x01485720 (1.0f)
extern const float g_zeroMatrix3[9] = { 0 };    // 0x01602b10 (zero matrix)

extern wchar_t gEmptyString16[];
const char* gCmdName_Property = "property";             // 0x0152ee54
const char* gCmdName_PropertyGroup = "propertyGroup";   // 0x0152ef9c
const char* gCmdName_PropertyList = "propertyList";     // 0x0152ef98
const char* gCmdName_AppProps = "appProperties";        // 0x0152efa0
extern void* g_fb_default;                     // 0x016029b0
struct FbInitFlag { unsigned inited : 1; unsigned unused : 31; };
extern FbInitFlag g_fbInit;                    // 0x016029c4
extern "C" char g_wsDelim_01401864[];              // 0x01401864
struct PropTypeName { const char* mpName; unsigned int mType; };
PropTypeName g_propTypeEnumTable[] = {       // 0x0152ee58
    { "bool", 0x1 }, { "int", 0x9 }, { "int32", 0x9 }, { "uint", 0xa },
    { "uint32", 0xa }, { "float", 0xd }, { "string", 0x13 }, { "string8", 0x12 },
    { "string16", 0x13 }, { "key", 0x20 }, { "flags", 0x21 }, { "text", 0x22 },
    { "vector2", 0x30 }, { "vector3", 0x31 }, { "vector4", 0x33 }, { "color", 0x32 },
    { "colorRGB", 0x32 }, { "colorRGBA", 0x34 }, { "transform", 0x38 }, { "bbox", 0x39 },
    { "bools", 0x80000001 }, { "ints", 0x80000009 }, { "int32s", 0x80000009 }, { "uints", 0x8000000a },
    { "uint32s", 0x8000000a }, { "floats", 0x8000000d }, { "strings", 0x80000013 }, { "string8s", 0x80000012 },
    { "string16s", 0x80000013 }, { "keys", 0x80000020 }, { "texts", 0x80000022 }, { "vector2s", 0x80000030 },
    { "vector3s", 0x80000031 }, { "vector4s", 0x80000033 }, { "colors", 0x80000032 }, { "colorRGBs", 0x80000032 },
    { "colorRGBAs", 0x80000034 }, { "transforms", 0x80000038 }, { "bboxes", 0x80000039 },
    { 0, 0 }
};
extern "C" extern char g_TI_cError[];    // 0x014f9174

template <class T>
static __forceinline void CallVSlot0(void* obj)
{
    (*(void(__thiscall***)(void*))obj)[0](obj);
}
#define VFN(p, off) ((*(void***)(p))[(off) / 4])

// ---- Local helpers for types with [NO HEADER IN src/game/include] or retail-only signatures

struct cCommandStub {
    void Forward(int a, int b);     // 0x006a3310
};

struct cDealloc {
    void* vftable;                  // +0x00
    void Release();                 // 0x006a4360
};

struct cCommandStateA {
    void* vftable;      // +0
    void* mParser;      // +4
    int   mRefCount;    // +8
    int   mCmd;         // +0xc
    void OnRegister(void* parser, int b);
};

struct cCommandStateB : EA::ArgScript::cBlockCommandBase {
    void* mCmd;         // +0x30
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);
};

namespace EA {
namespace ArgScript {
class cIMetaCommand {
public:
    void* vftable;      // +0
    void* mParser;      // +4
    int   mRefCount;    // +8
    int   mState;       // +0xc
};
extern "C" void MakeCaseInsensitiveChars(const char* src, void* dst) throw(...);   // 0x00840cc0
extern "C" void SprintfAppend(eastl::string8* out, const char* fmt, ...) throw(...);  // 0x00840c70
}
}

struct cPropertyManagerFactoryView {
    void* vftable;              // +0x00
    void* mBase;                // +0x04
    bool CreateResource(int* info, int* out, int a, int b);
};

struct FbMap {
    __declspec(noalias) void** FindSlot(void* a, const int* b);      // 0x00e5c780
};

struct FbOwner {                            // embedded at FeedbackCmd+0x3c
    virtual bool  s0(); virtual bool  s1(); virtual bool  s2(); virtual bool  s3();
    virtual bool  s4(); virtual void  s5(); virtual bool  s6();
    virtual bool  s7(int key);              // +0x1c
    virtual void* s8(); virtual void* s9();
    virtual void* s10(int key);             // +0x28
};

struct FeedbackCmd {
    uint32_t mHeader[7];    // +0x00
    uint8_t  mActive;       // +0x1c
    uint8_t  mAlign[3];     // +0x1d
    uint32_t mMap[7];       // +0x20  (rbtree)
    FbOwner  mOwner;        // +0x3c
    void* Get(int key);     // 0x006a3d50
    bool  Test(int key);    // 0x006a3f00
};

// Raw vector views for standalone vector Init instantiations
struct Vec38 {
    void* begin; void* end; void* cap;
    Vec38* Init(int n, const void* alloc);
};
struct Vec208 {
    void* begin; void* end; void* cap;
    Vec208* Init(unsigned n, const void* alloc);
};
struct VecC {
    void* begin; void* end; void* cap;
    VecC* Init(unsigned n, const void* alloc);
    VecC* InitValue(unsigned n, const float* value);
};
struct Vec8 {
    void* begin; void* end; void* cap;
    Vec8* Init(unsigned n, const float* value);
    void* Alloc(unsigned n, const void* x);   // 0x006a40a0 (external)
};
struct E208 { int32_t a; int32_t b; int16_t c; char rest[0x1fe]; E208() : a(-1), b(-1), c(0) {} };
struct E12 { uint32_t x, y, z; };
struct Vec10 {
    void* begin; void* end; void* cap;
    Vec10* Init(int n, const void* value);
    void Alloc(int n, const void* value);   // 0x007c7a40 (external)
};
struct Vec10b {
    void* begin; void* end; void* cap;
    Vec10b* Init(int n, const void* value);
    void Alloc(int n, const void* value);   // 0x007c7a40 (external)
};
struct Box18 { float x, y, z; float nx, ny, nz; };
struct Vec18 {
    void* begin; void* end; void* cap;
    Vec18* Init(unsigned n, const void* alloc);
};
struct Vec10s {
    void* begin; void* end; void* cap;
    Vec10s* Init(unsigned n, const void* value);
    void Alloc(unsigned n, const void* value);   // 0x007c7a40
};
struct Vec38b {
    void* begin; void* end; void* cap;
    Vec38b* Init(unsigned n, const void* value);
    void Alloc(unsigned n, const void* value);   // 0x006a4130
};
struct VecU32 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    VecU32* Init(unsigned n, const void* alloc);
    void Alloc(unsigned n, const void* alloc);   // 0x004aa350
    void Resize(uint32_t n);                     // 0x004cd3c0
    void DoInsertValue(uint32_t* pos, const uint32_t* value) { As<SpUIntVector>(this)->DoInsertValue(pos, *value); }
};

struct Flags96 {
    uint32_t mWord[3];
    Flags96() { reset(); }
    void reset() { memset(mWord, 0, sizeof(mWord)); }
    void set(uint32_t bit) { mWord[bit >> 5] |= 1u << (bit & 31); }
    __forceinline bool test(uint32_t i) const
    {
        if (i < 96)
            return (mWord[i >> 5] & (1u << (i & 31))) != 0;
        return false;
    }
};

struct LocalizedStringKey {
    uint32_t mTableId;
    uint32_t mInstanceId;
    uint32_t mData[3];
    LocalizedStringKey();          // 0x006b5060
    ~LocalizedStringKey();         // 0x006b5240
};

struct LocalizedStringBuffer {
    uint32_t mTableID;      // +0x000
    uint32_t mInstanceID;   // +0x004
    wchar_t  mBuffer[256];  // +0x008
    LocalizedStringBuffer() : mTableID(0xffffffff), mInstanceID(0xffffffff) { mBuffer[0] = 0; }
};


namespace eastl {
union EmptyString {
    uint32_t mUint32;
    char     mEmpty8[1];
    wchar_t  mEmpty16[1];
};
extern EmptyString gEmptyString;   // 0x01667bac
}

struct cString8 { void RangeInitialize(int n); };
struct WideStr { void DeallocateSelf() throw(); };
struct String8Local {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    String8Local() { mpBegin = eastl::gEmptyString.mEmpty8; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    __declspec(noalias) String8Local(const char* p, const struct allocator_tag& a); // 0x0057ed80
    ~String8Local() throw();                           // 0x00530670
    String8Local& assign(const char* p);               // 0x006a4380
    String8Local& assign(const char* pBegin, const char* pEnd);
    String8Local& append(const char* p);               // 0x0060c4e0
    String8Local& append(const char* first, const char* last); // 0x00455d60
    String8Local& append(const String8Local& x) { return append(x.mpBegin, x.mpEnd); }
    String8Local& append(const struct String8InlDtor& x);
    String8Local& append_sprintf(const char* fmt, ...); // 0x005f9450
    String8Local& sprintf(const char* fmt, ...);       // 0x00472fe0
    String8Local& operator=(const char* p) { return assign(p); } // 0x006a4380
    String8Local& operator=(const String8Local& x);    // 0x00579c60
    const char* c_str() const { return mpBegin; }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    bool Fun_0047d570(void* b);                        // 0x0047d570
    __forceinline void RangeInitialize(unsigned n) { As<cString8>(this)->RangeInitialize(n); }   // 0x00475ab0
};

struct TaggedString8 : String8Local {
    const void* mTag;
    TaggedString8* InitRange(const char* const* range, const void** tag);
};

struct String16Local {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    String16Local() { mpBegin = eastl::gEmptyString.mEmpty16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    String16Local(const wchar_t* pBegin);              // 0x00579a90
    ~String16Local() { DeallocateSelf(); }
    __forceinline void DeallocateSelf() throw() { As<WideStr>(this)->DeallocateSelf(); }   // 0x00933960
    String16Local& assign(const wchar_t* first, const wchar_t* last); // 0x00423650
    void append(const wchar_t* pBegin, const wchar_t* pEnd);          // 0x00429580
    String16Local& operator=(const String16Local& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    const wchar_t* c_str() const { return mpBegin; }
};

struct String16Local6340 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    String16Local6340() { mpBegin = eastl::gEmptyString.mEmpty16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~String16Local6340() { DeallocateSelf(); }
    void DeallocateSelf() throw() {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }
    String16Local6340& assign(const wchar_t* first, const wchar_t* last); // 0x00423650
    String16Local6340& operator=(const String16Local6340& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    const wchar_t* c_str() const { return mpBegin; }
};

struct String8InlDtor {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    ~String8InlDtor() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
inline String8Local& String8Local::append(const String8InlDtor& x) { return append(x.mpBegin, x.mpEnd); }
struct String8TmpInl {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    String8TmpInl() { mpBegin = eastl::gEmptyString.mEmpty8; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~String8TmpInl() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    String8TmpInl& sprintf(const char* fmt, ...);       // 0x00472fe0
};
struct String16InlDtor {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    String16InlDtor() { mpBegin = eastl::gEmptyString.mEmpty16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~String16InlDtor() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};

namespace EA {
String16Local ConvertToString16(const char* p, int len = -1);   // 0x0093c5a0
String16Local6340 ConvertToString16_6340(const char* p, int len = -1); // 0x0093c5a0
String8Local  ConvertToString8(const String16Local& s);         // 0x0093c570
String8Local* ConvertToString8(String8Local* out, const String16Local* in); // 0x0093c570
String8InlDtor ConvertToString8Inl(const String16InlDtor& s);  // 0x0093c570
}

struct VariantLocal {
    enum { kFlagCleanup = 4, kFlagArray = 0x80, kSetFlagsCopy = 0x18 };
    union {
        struct { uint32_t d0, d1, d2, d3; };
        void* mpData;
    };
    uint16_t mFlags;   // +0x10
    uint16_t mTypeId;  // +0x12

    VariantLocal() : mFlags(0), mTypeId(0) {}
    VariantLocal(const VariantLocal& x) : mFlags(0), mTypeId(0) { *this = x; }
    __forceinline VariantLocal(uint32_t type, int flags, const void* p, uint32_t size, uint32_t n)
    {
        mFlags = 0;
        mTypeId = 0;
        Set(type, flags, p, size, n);
    }
    ~VariantLocal() { if (mFlags & kFlagCleanup) Destruct(0); }
    void Destruct(int);                                                            // 0x0093db80
    bool Set(uint32_t type, int flags, const void* p, uint32_t size, uint32_t n);  // 0x0093dd80
    __forceinline VariantLocal& operator=(const VariantLocal& x) { As<EA::Variant>(this)->operator=(*As<EA::Variant>(const_cast<VariantLocal*>(&x))); return *this; }
    __forceinline VariantLocal& operator=(const bool& v) { As<EA::Variant>(this)->operator=(v); return *this; }
    __forceinline VariantLocal& operator=(const int& v) { As<EA::Variant>(this)->operator=(v); return *this; }
    __forceinline VariantLocal& operator=(const unsigned int& v) { As<EA::Variant>(this)->operator=(v); return *this; }
    VariantLocal& operator=(const float& v);   // 0x00428060
    VariantLocal& operator=(const String8Local& v);             // 0x004b5dd0
    VariantLocal& operator=(const String16Local& v);            // 0x004279d0
    VariantLocal& operator=(const String16Local6340& v);        // 0x004279d0
    __forceinline VariantLocal& operator=(const Key& v) { As<EA::Variant>(this)->operator=(v); return *this; }
    __forceinline VariantLocal& operator=(const Flags96& v) { return SetVec21(&v); }
    VariantLocal& operator=(const LocalizedStringKey& v);       // 0x006a36b0
    __forceinline VariantLocal& operator=(const cSPVector2& v) { return SetVec30(&v); }
    __forceinline VariantLocal& operator=(const cSPVector3& v) { return SetVec31(&v); }
    VariantLocal& operator=(const cSPVector4& v);               // 0x006a35e0
    __forceinline VariantLocal& operator=(const cSPColorRGB& v) { return SetVec32(&v); }
    VariantLocal& operator=(const cSPColorRGBA& v);             // 0x006a3680
    __forceinline VariantLocal& operator=(const rw::math::fpu::Vector2Template<float, 0>& v) { return SetVec30(&v); }
    __forceinline VariantLocal& operator=(const rw::math::fpu::Vector3Template<float, 0>& v) { return SetVec31(&v); }
    VariantLocal& operator=(const rw::math::fpu::Vector4Template<float, 0>& v); // 0x006a35e0
    __forceinline VariantLocal& AssignRGB(const rw::math::fpu::Vector3Template<float, 0>& v) { return SetVec32(&v); }
    VariantLocal& AssignRGBA(const rw::math::fpu::Vector4Template<float, 0>& v); // 0x006a3680
    VariantLocal& operator=(const cSPTransform& v);             // 0x006a3fa0
    VariantLocal& AssignBBox(const cSPBoundingBox& v);          // 0x00478300
    VariantLocal& operator=(const cSPBoundingBox& v)
    {
        if (mFlags & kFlagCleanup)
            Destruct(1);
        Set(0x39, 0, &v, sizeof(cSPBoundingBox), 1);
        return *this;
    }

    __declspec(noinline) VariantLocal& SetVec21(const void* p);   // 0x006a34a0
    __declspec(noinline) VariantLocal& SetVec30(const void* p);   // 0x006a3510
    __declspec(noinline) VariantLocal& SetVec31(const void* p);   // 0x006a3570
    __declspec(noinline) VariantLocal& SetVec32(const void* p);   // 0x006a3610
};

#define SET_EMPTY_ARRAY(out, type, size)                                  \
    *(out) = VariantLocal((type), VariantLocal::kSetFlagsCopy, 0, (size), 0); \
    (out)->mFlags |= VariantLocal::kFlagArray;                            \
    return true

struct allocator_tag { allocator_tag() {} };
template <class T>
struct SpVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    __declspec(noalias) SpVector(int n, const allocator_tag& a);  // 0x00686430 / 0x006a6310 / 0x006a4580 ...
    ~SpVector() throw() {
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    T& operator[](int i) { return mpBegin[i]; }
    T* data() { return mpBegin; }
};
template <class T>
struct SpVectorNP {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    __declspec(noalias) SpVectorNP(int n, const allocator_tag& a);  // 0x006a5e10
    ~SpVectorNP() throw();                      // 0x00553b90
    T& operator[](int i) { return mpBegin[i]; }
    T* data() { return mpBegin; }
};
struct SpVectorNP16 {
    String16Local6340* mpBegin; String16Local6340* mpEnd; String16Local6340* mpCapacity; uint32_t mAllocator[2];
    __declspec(noalias) SpVectorNP16(int n, const allocator_tag& a);  // 0x0068a460
    ~SpVectorNP16() throw();                    // 0x00553e00
    String16Local6340& operator[](int i) { return mpBegin[i]; }
    String16Local6340* data() { return mpBegin; }
};

namespace EA {
namespace ArgScript {
class cFormatParser {
public:
#define PV(n) virtual void pad##n();
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36)
#undef PV
    virtual bool         ParseBool(const char* s);       // +0x94
    virtual float        ParseFloat(const char* s);      // +0x98
    virtual int          ParseInt(const char* s);        // +0x9c
    virtual unsigned int ParseUInt(const char* s);       // +0xa0
    virtual rw::math::fpu::Vector2Template<float, 0> ParseVector2(const char* s);    // +0xa4
    virtual rw::math::fpu::Vector3Template<float, 0> ParseVector3(const char* s);    // +0xa8
    virtual rw::math::fpu::Vector4Template<float, 0> ParseVector4(const char* s);    // +0xac
    virtual rw::math::fpu::Vector3Template<float, 0> ParseColorRGB(const char* s);   // +0xb0
    virtual rw::math::fpu::Vector4Template<float, 0> ParseColorRGBA(const char* s);  // +0xb4
};
}
}
using EA::ArgScript::cFormatParser;

struct ResKey;
bool SPKeyFromName(ResKey* key, const char* name, uint32_t defType, uint32_t defGroup);  // 0x0068d5a0
namespace SP {
cSPMatrix3 Matrix3FromEulerXYZ(const cSPVector3& euler);   // 0x005f4e80
}
namespace SP { void SetTextProperty(uint32_t tableID, uint32_t instanceID, const wchar_t* placeholder, cTextProperty& property); }  // 0x006b5040

#define CheckArgCount(count, nMin, nMax) \
    if ((count) < (nMin) || (count) > (nMax)) \
        throw cError("wrong number of arguments: %d, expecting [%d, %d]\n", (count), (nMin), (nMax))

template <class Vec>
static __forceinline void SetArray(VariantLocal* out, uint32_t type, Vec& values, uint32_t elemSize, int count)
{
    VariantLocal tmp;
    tmp.Set(type, VariantLocal::kSetFlagsCopy, values.data(), elemSize, count);
    *out = tmp;
}

__declspec(noalias) cSPVector3 GetEulerAngles(const cSPMatrix3& m);   // 0x006a3920
extern "C" const cSPVector3* DefaultVector3() throw(...);            // 0x006bb5e0

class IResourceManager {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e();
    virtual bool GetFileName(const Key& key, String16Local* name);  // +0x7c
};
__forceinline IResourceManager* GetResourceManager() { return As<IResourceManager>(SP::ResourceManager()); }   // 0x0067dcd0
bool GetKeyDisplayName(const Key& key, String16Local* name, int flags);  // 0x00b1e4d0


class Property {
public:
    void* mpData;          // +0
    uint32_t mUnk4;        // +4
    int mnItemCount;       // +8
    uint32_t mUnkC;        // +c
    uint16_t mnFlags;      // +10
    uint16_t mnType;       // +12

    bool* GetValueBool();                 // 0x004e42a0
    void* GetValueChar();                 // 0x006a36e0
    void* GetValueWChar();             // 0x006a3710
    void* GetValueInt8();               // 0x006a3740
    void* GetValueUInt8();             // 0x006a3770
    void* GetValueInt16();             // 0x006a37a0
    void* GetValueUInt16();           // 0x006a37d0
    int32_t* GetValueInt32();             // 0x0041e990
    uint32_t* GetValueUInt32();           // 0x0041ea00
    int64_t* GetValueInt64();             // 0x006a3800
    uint64_t* GetValueUInt64();           // 0x006a3830
    float* GetValueFloat();               // 0x0041ea70
    void* GetValueDouble();             // 0x006a3860
    String8Local* GetValueString8();      // 0x0060ebf0
    String16Local* GetValueString16();    // 0x0068a4f0
    Key* GetValueKey();                   // 0x006a1030
    Flags96* GetValueFlags();             // 0x006a3890
    LocalizedStringKey* GetValueText();   // 0x006a1090
    cSPVector2* GetValueVector2();        // 0x006a0f70
    cSPVector3* GetValueColorRGB();       // 0x006a0fd0
    cSPVector4* GetValueVector4();        // 0x006a0fa0
    cSPVector4* GetValueColorRGBA();      // 0x006a1000
    cSPTransform* GetValueTransform();    // 0x006a1060
    cSPBoundingBox* GetValueBBox();       // 0x005f2320
    int GetItemCount();                   // 0x00571ef0
    void* GetValue();                     // 0x00446ff0

    __forceinline int GetItemCountInl() const { return (mnFlags & 0x30) ? mnItemCount : (mnType != 0); }
    __forceinline void* GetValueInl() { return (mnFlags & 0x30) ? mpData : (mnType ? (void*)this : 0); }
    __forceinline const cSPVector3* GetValueVector3()
    {
        if (mnType == 0x31 || mnType == 0x10)
            return (const cSPVector3*)GetValueInl();
        return DefaultVector3();
    }
};

struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};
template <class T> struct AutoRef {
    T* p;
    AutoRef() : p(0) {}
    AutoRef(T* o) : p(o) { if (p) p->AddRef(); }
    ~AutoRef() { if (p) p->Release(); }
    AutoRef& operator=(T* o)
    {
        T* old = p;
        if (o != old) {
            if (o) o->AddRef();
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
    void reset() { if (p) { T* q = p; p = 0; q->Release(); } }
};

extern "C" void __cdecl Output_00841000(void* out, const char* fmt, ...) throw(...);                         // 0x00841000
void __cdecl GetVariantTypeDescription(const VariantLocal& v, String8Local& out); // 0x006a5690
void __cdecl GetVariantValueDescription(Property* p, String8Local* out);      // 0x006a8610
bool __cdecl ParseVariantValue(uint32_t type, cFormatParser* parser, int argc, const char* const* argv, VariantLocal* v); // 0x006a6340

struct PropList : IRefObj {
    virtual void p2(); virtual void p3(); virtual void p4();
    virtual void SetProperty(unsigned id, const VariantLocal* v);       // slot 5
    virtual void RemoveProperty(unsigned id);                           // slot 6
    virtual bool HasProperty(unsigned id);                              // slot 7
    virtual void GetVariant(unsigned id, const VariantLocal** out);     // slot 8
    virtual void p9();
    virtual Property* GetProperty(unsigned id);                         // slot 10
    virtual void LoadFrom(void* res);                                   // slot 11
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual bool Write(void* stream);                                   // slot 16
    virtual void GetPropertyIDs(VecU32* out);                           // slot 17
};
extern PropList* sAppProperties;   // 0x015fd918, as cPropertyManager::Init reads it
__forceinline PropList* AppProperties() { return As<PropList>(SP::sAppProperties); }

struct IdNameNode { unsigned key; char* name; };
struct IdNameIter { IdNameNode* node; IdNameNode** bucket; };
struct IdNameTable {
    int mFunctors;
    IdNameNode** mpBuckets;            // +4
    unsigned mnBucketCount;            // +8
    IdNameIter find(const unsigned& key);                           // 0x00a3b2c0
    IdNameIter end() { IdNameIter it; it.bucket = mpBuckets + mnBucketCount; it.node = *it.bucket; return it; }
};

struct IPropertyManager {                                           // SP::PropertyManager()
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual bool LookupPropertyID(const char* name, unsigned* outId);   // slot 6
    virtual const char* GetPropertyName(unsigned id);                   // slot 7
    virtual void m8(); virtual void m9(); virtual void m10();
    virtual bool GetPropertyList(unsigned a, unsigned c, AutoRef<PropList>* out);   // slot 11
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual const VariantLocal* GetDefaultVariant(unsigned id);         // slot 20
};
IPropertyManager* __cdecl PropertyManager();                        // 0x0067de30

struct MsgData { unsigned v, t; };
struct MsgBase {
    virtual void m0() = 0;
    long mRefCount;
    MsgData d[5];
    MsgBase() { _InterlockedExchange(&mRefCount, 0); }
    void Destruct();                                                // 0x00421cf0
};
struct PropMsg : MsgBase {
    virtual void m0();
    ~PropMsg() { Destruct(); }
};
struct IMessageServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Post(unsigned id, MsgBase* msg, int arg);          // slot 5
    virtual void s6(); virtual void s7();
    virtual void AddHandler(void* handler, unsigned id);            // slot 8
};

IMessageServer* __cdecl MessageServer();                            // 0x0067dcc0
struct cCommandBase16 : cCommandBase {
    uint32_t mPad;
};
struct cListPropsCheat : cCommandBase16 {
    cPropertyManager* mMgr;            // +0x10
    cListPropsCheat(cPropertyManager* mgr) : mMgr(mgr) {}
    virtual void Execute(cArguments* args);
};
struct cPropCheat : cCommandBase16 {
    cPropertyManager* mMgr;            // +0x10
    cPropCheat(cPropertyManager* mgr) : mMgr(mgr) {}
    virtual void Execute(cArguments* args);
};
struct IResource : IRefObj {
    virtual void p2();
    virtual unsigned GetType();                                    // slot 3
};
struct IParser : IRefObj {
    virtual void p2();                                             // +8
    virtual void p3();
    virtual void SetOwner(void* a);                                // +0x10 (slot 4)
    virtual void RegisterCommand(const char* name, void* cmd);     // +0x14 (slot 5)
    virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10();
    virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15();
    virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20();
    virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual void q25();
    virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29(); virtual void q30();
    virtual void q31(); virtual void q32(); virtual void q33(); virtual void q34(); virtual void q35();
    virtual void q36(); virtual void q37(); virtual void q38(); virtual void q39(); virtual void q40();
    virtual void q41(); virtual void q42(); virtual void q43(); virtual void q44(); virtual void q45();
    virtual struct HashHolder* GetHashTable();   // +0xb8 (slot 46)
};
struct IFileParser : IRefObj {
    virtual void f2();                                             // +8
    virtual void f3();
    virtual void SetParser(IParser* p);                            // +0x10 (slot 4)
    __forceinline void SetParser_w(IParser* p) { SetParser(p); }
    virtual void f5(); virtual void f6();
    virtual void ParseFile(const char* path, int flags);           // +0x1c (slot 7)
    __forceinline void ParseFile_w(const char* path, int flags) { ParseFile(path, flags); }
    virtual void f8();                                             // +0x20
    virtual void f9(); virtual void f10();
    virtual void f11(int a);                                       // +0x2c
};
struct IResMgr {
    virtual void r0(); virtual void r1(); virtual void r2();
    virtual bool GetResource(Key* key, AutoRef<IResource>* out, int a, int b, int c, int d);   // +0xc
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8();
    virtual void r9(); virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13();
    virtual void r14(); virtual void r15(); virtual void r16();
    virtual void RegisterFactory(int a, void* factory, int b);     // +0x44
    virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21();
    virtual IResource* FindResource(Key* key);                     // +0x58
};
struct ICheatMgr {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5();
    virtual void AddCheat(const char* name, void* cheat, int a);   // +0x18
};
__forceinline IResMgr* GetResourceManager_Res() { return As<IResMgr>(SP::ResourceManager()); }   // 0x0067dcd0
__forceinline ICheatMgr* CheatManager() { return As<ICheatMgr>(SP::CheatManager()); }   // 0x0067de20
namespace EA { namespace ArgScript { class IParser; IParser* CreateParser(); } }
IFileParser* __cdecl CreateFileParser();                 // 0x00840940

struct HashHolder {
    void Register(const char* name, void* obj);          // 0x0083df90
};
struct cCommandBase2 {                                   // ctor at 0x0083c840
    cCommandBase2();                                     // 0x0083c840
    virtual void Execute(cArguments* args);
    void* mOut; int f8, fc;
};
struct cPropertyDefCmd : cCommandBase16 { virtual void Execute(cArguments* args); };          // size 0x10
struct cPropertyGroupDefCmd : cCommandBase16 { virtual void Execute(cArguments* args); };     // size 0x10
struct cPropertyListDefCmd : cCommandBase2 {                                                 // size 0x14
    int mField10;
    cPropertyListDefCmd() : mField10(0) {}
    virtual void Execute(cArguments* args);
};
struct cAppPropsCmd : cCommandStateB {                                                        // vtable 0x01408dbc
    virtual void Execute(cArguments* args);              // 0x006a3ce0
    virtual void OnEndBlock(bool failed);                // 0x006a3d10
};
inline EA::ArgScript::cExprFunction::cExprFunction() : mRefCount(0) {}
inline SP::cHashFunction::cHashFunction() {}

struct PropVec { void reserve(unsigned n); };          // 0x006a84f0
struct RBIter { void* node; RBIter() {} };
struct PropTree { RBIter find(const unsigned& key); }; // 0x00e5c780

struct IStream32 {
    virtual void s0();
    virtual int AddRef();
    virtual int Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13();
    virtual void Write(const void* data, int len);                  // slot 14 (+0x38)
};
struct IQueryable {
    virtual void a(); virtual void b(); virtual void c();
    virtual void* Query(unsigned id);                               // slot 3 (+0xc)
};
struct IResEntry {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5();
    virtual IStream32* GetStream();                                  // slot 6 (+0x18)
    virtual char* GetOwner();                                        // slot 7 (+0x1c)
};
struct cPropertyFactory {                                             // the Factory subobject (this = manager + 4)
    bool WriteResource(PropList* list, IResEntry* entry, int a3, int a4);   // @ 0x006aa130
};
extern "C" void* __cdecl memmove(void*, const void*, size_t);
static inline int* CopyRange(int* first, int* last, int* out)
{
    return (int*)memmove(out, first, (size_t)((size_t)last - (size_t)first)) + (last - first);
}
struct BoolVec {
    int* mpBegin;   // +0
    int* mpEnd;     // +4
    int* begin() { return mpBegin; }
    int* end() { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
    int* erase(int* first, int* last)
    {
        CopyRange(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
};
struct BoolVecOwner {
    void* vtbl;      // +0
    bool Append(int arg1, BoolVec* v);
};

struct RehashResult {
    bool first;
    unsigned int second;
    RehashResult() {}
    RehashResult(const RehashResult& x) { first = x.first; second = x.second; }
};
struct PrimeRehashPolicy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    RehashResult GetRehashRequired(unsigned int nBucketCount, unsigned int nElementCount, unsigned int nElementAdd); // 0x00921440
};
struct IDInsRes {
    void* node; void** bucket; bool inserted;
    IDInsRes() {}
    IDInsRes(void* n, void** b, bool i) { node = n; bucket = b; inserted = i; }
};
struct NameIdIter { void* node; void** bucket; };
struct FalseTag { uint8_t v; FalseTag() : v(0) {} };
struct NameIDPair { String8Local first; int second; };
struct NameIDNode {
    String8Local first;        // +0x00
    int second;                // +0x10
    NameIDNode* mpNext;        // +0x14
};
bool __cdecl StringEqual(const String8Local& a, const String8Local& b);       // 0x00554fb0
struct MapNameToID {
    uint32_t mFunctors;
    void**   mpBucketArray;    // +4
    uint32_t mnBucketCount;    // +8
    uint32_t mnElementCount;   // +0xc
    PrimeRehashPolicy mPolicy; // +0x10
    uint32_t mAlloc;           // +0x1c
    NameIdIter find(const String8Local* key);                                  // 0x007e2ea0
    void* makeDefault(const String8Local* key, String8Local* out, int flag);   // 0x006a3f40
    IDInsRes insertDefault(const NameIDPair& value, FalseTag flag); // 0x006a5c50
    NameIDNode* DoAllocateNode(const NameIDPair& value);                       // 0x006a4850
    void  DoRehash(unsigned int nBucketCount);                                 // 0x006a3fd0
    int& operator[](const String8Local& key);                                  // 0x006a8340
};
struct WStrEmpty {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAlloc;
    WStrEmpty() { mpBegin = eastl::gEmptyString.mEmpty8; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~WStrEmpty() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct IDNamePair {
    uint32_t key;
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAlloc;
    IDNamePair(const uint32_t& k, const WStrEmpty& v);                          // 0x00b209f0
    ~IDNamePair() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct MapIDToName {
    uint32_t mFunctors;
    void**   mpBucketArray;    // +4
    uint32_t mnBucketCount;    // +8
    uint32_t mnElementCount;   // +0xc
    uint32_t mPolicy[3];       // +0x10
    uint32_t mAlloc;           // +0x1c
    void  find(IDInsRes* out, const uint32_t* key);                             // 0x00a3b2c0
    void  insertDefault(IDInsRes* out, const IDNamePair& value, FalseTag flag); // 0x006a5d50
    String8Local* operator[](const uint32_t& key);                              // 0x006a8410
};

struct PairUV { uint32_t key; VariantLocal val; };
struct VMapNode {
    VMapNode* mpNodeRight;   // +0x00
    VMapNode* mpNodeLeft;    // +0x04
    VMapNode* mpNodeParent;  // +0x08
    uint8_t   mColor;        // +0x0c
    uint8_t   mAlign[3];
    uint32_t  mKey;          // +0x10
    VariantLocal mValue;     // +0x14
};
struct VIter { VMapNode* mpNode; VIter() {} };   // non-POD: returned through a hidden pointer, as eastl::rbtree_iterator is
struct RBInsertResult { void* mpNode; uint8_t mInserted; char mAlign[3]; };
struct VMap {
    uint32_t  mCompare;      // +0x00
    VMapNode* aRight;        // +0x04
    VMapNode* aLeft;         // +0x08
    VMapNode* aParent;       // +0x0c
    uint8_t   aColor;        // +0x10
    uint8_t   mAlign[3];
    uint32_t  mnSize;        // +0x14
    uint32_t  mAlloc;        // +0x18

    VMapNode* endNode() { return (VMapNode*)&aRight; }
    VIter find(const uint32_t& k);                             // 0x0e5c780 (thiscall)
    RBInsertResult DoInsertValue(const PairUV& value, uint32_t b); // 0x068a600 (thiscall)
    void DoNukeSubtree(VMapNode* p);                           // 0x068a0f0 (thiscall)
    void clear() { DoNukeSubtree(aParent); aRight = (VMapNode*)&aRight; aLeft = (VMapNode*)&aRight; aParent = 0; aColor = 0; mnSize = 0; }
};
struct HKey64 { uint32_t lo, hi; };
struct HNode {
    uint32_t mKeyLo;           // +0x00
    uint32_t mKeyHi;           // +0x04
    void* mpValue;             // +0x08
    uint32_t mPad0c;
    HNode* mpNext;             // +0x10
};
struct IReleasable { virtual void v0(); virtual void Release(); };
struct HIter { void* node; void** bucket; HIter() {} HIter(const HIter& o) { void** b = o.bucket; node = o.node; bucket = b; } };
struct KeyAndIter { unsigned long long key; HIter iter; };
struct HMap {
    uint32_t mFunctors;       // +0x00
    void**   mpBuckets;       // +0x04
    uint32_t mnBucketCount;   // +0x08
    uint32_t mnElementCount;  // +0x0c
    uint32_t mPolicy[3];      // +0x10
    uint32_t mAlloc;          // +0x1c

    void Find(void* out, const void* key);              // 0x007e2ea0
    HIter* FindRet(void* out, const void* key);         // 0x007e2ea0 (same function; callers that read eax)
    void Find2(void* out, const void* key);             // 0x0041fb20
    uint32_t EraseKey(const unsigned __int64* key);     // 0x006a43b0
    HIter* Erase(HIter* ret, HIter pos);                // 0x006a4450 (hidden return slot pushed explicitly)
    void ClearBuckets(void** b, uint32_t n);       // 0x042a7b0 (thiscall)
    HIter end() const { HIter it; it.node = mpBuckets[mnBucketCount]; it.bucket = &mpBuckets[mnBucketCount]; return it; }
};
struct HashMapKey8 {
    void* operator[](const void* key);                 // 0x0041cd60
};

struct cParser8 {
};
struct StreamBuffer {
    uint32_t mData[12];
    void Ctor(uint32_t size, uint32_t b, void* file);   // 0x093b530 (thiscall)
    void Dtor();                                        // 0x093b5a0 (thiscall)
};

extern "C" int  ParseEnum(const char* s, PropTypeName* table) throw(...);                                             // 0x0840bb0
bool Fun_006a3f00(int* p);                                                             // 0x006a3f00
unsigned int FUN_006a32c0(const char* s);                                             // 0x006a32c0
bool StrEq(const void* s, const char* lit);                                            // 0x0555020

struct cPropertyCommand {
    void* vftable;                      // +0x00
    EA::ArgScript::cIParser* mParser;   // +0x04
    uint32_t mRefCount;                 // +0x08
    cPropertyManager* mManager;         // +0x0c
    cPropertyList* mList;               // +0x10
    bool Parse(const char** param_2);
};

struct cPropertyCommandExec {
    void* vftable;                  // +0x00
    void* mIface;                   // +0x04
    uint32_t mRefCount;             // +0x08
    cPropertyManager* mManager;     // +0x0c
    void Execute(void* args);
    void ExecuteGroupName(void* args);
};

// @ 0x006a32c0
// Parses a leading-digit string as a number; anything else hashes by name.
__declspec(noinline) unsigned int FUN_006a32c0(const char* s)
{
    if (isdigit((unsigned char)*s)) {
        return (unsigned int)strtoul(s, 0, 0);
    }
    return EA::Hash::FNV1_String8(s, 0x811c9dc5u, 1);
}

// @ 0x006a3310
void cCommandStub::Forward(int a, int b)
{
    ((void (__thiscall*)(cCommandStub*, int, int, int))(*(void***)this)[0xb])(this, a, 0, b);
}

// @ 0x006a3330
struct ResInfoView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual uint32_t* GetKey();     // +0x10
};
struct ResMgrView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool Create(ResInfoView* info, cPropertyList* pl, int a, int b);   // +0x24
};
bool cPropertyManagerFactoryView::CreateResource(int* info, int* out, int a, int b)
{
    cPropertyList* pl = new ("App/PropertyList/Create", 0, 0, 0, 0) cPropertyList("CreateResource");

    uint32_t* k = ((ResInfoView*)info)->GetKey();
    pl->mKey.mInstance = k[0];
    pl->mKey.mType = k[1];
    pl->mKey.mGroup = k[2];

    bool ok = ((ResMgrView*)this)->Create((ResInfoView*)info, pl, a, b);
    if (ok) {
        *out = (int)pl;
        pl->AddRef();
        return true;
    }
    delete pl;
    return false;
}

// @ 0x006a3400
unsigned int SP::cPropertyManager::GetSupportedTypes(unsigned int * p, unsigned int n)
{
    if (p) {
        if (n < 1)
            return 0;
        *p = 0xb1b104;
    }
    return 1;
}

#pragma float_control(precise, off, push)
#pragma intrinsic(atan2, sqrt)
extern const float g_13f9428;   // 0.001f

// @ 0x006a3430
extern "C" float* EulerFromMatrix(float* out, const float* m) throw(...)
{
    const float m1 = m[1];
    const float m0 = m[0];
    const float len = (float)sqrt((double)(m0 * m0 + m1 * m1));
    if (len > g_13f9428) {
        out[0] = (float)atan2((double)m[5], (double)m[8]);
        out[1] = (float)atan2((double)-m[2], (double)len);
        out[2] = (float)atan2((double)m[1], (double)m0);
        return out;
    }
    const float y = -m[7];
    out[2] = 0.0f;
    out[0] = (float)atan2((double)y, (double)m[4]);
    out[1] = (float)atan2((double)-m[2], (double)len);
    return out;
}
#pragma float_control(pop)

// @ 0x006a34a0
VariantLocal& VariantLocal::SetVec21(const void* p)
{
    if (mFlags & 4) Destruct(1);
    if ((mFlags & 2) != 0 && mTypeId != 0x21) {
        Set(0x21, 0, p, 0xc, 1);
        return *this;
    }
    d0 = ((const uint32_t*)p)[0];
    d1 = ((const uint32_t*)p)[1];
    d2 = ((const uint32_t*)p)[2];
    mTypeId = 0x21;
    mFlags = mFlags & 2;
    return *this;
}

// @ 0x006a3510
VariantLocal& VariantLocal::SetVec30(const void* p)
{
    if (mFlags & 4) Destruct(1);
    if ((mFlags & 2) != 0 && mTypeId != 0x30) {
        Set(0x30, 0, p, 8, 1);
        return *this;
    }
    d0 = ((const uint32_t*)p)[0];
    d1 = ((const uint32_t*)p)[1];
    mTypeId = 0x30;
    mFlags = mFlags & 2;
    return *this;
}

// @ 0x006a3570
VariantLocal& VariantLocal::SetVec31(const void* p)
{
    if (mFlags & 4) Destruct(1);
    if ((mFlags & 2) != 0 && mTypeId != 0x31) {
        Set(0x31, 0, p, 0xc, 1);
        return *this;
    }
    d0 = ((const uint32_t*)p)[0];
    d1 = ((const uint32_t*)p)[1];
    d2 = ((const uint32_t*)p)[2];
    mTypeId = 0x31;
    mFlags = mFlags & 2;
    return *this;
}

// @ 0x006a3610
VariantLocal& VariantLocal::SetVec32(const void* p)
{
    if (mFlags & 4) Destruct(1);
    if ((mFlags & 2) != 0 && mTypeId != 0x32) {
        Set(0x32, 0, p, 0xc, 1);
        return *this;
    }
    d0 = ((const uint32_t*)p)[0];
    d1 = ((const uint32_t*)p)[1];
    d2 = ((const uint32_t*)p)[2];
    mTypeId = 0x32;
    mFlags = mFlags & 2;
    return *this;
}

// @ 0x006a38c0
void cCommandStateA::OnRegister(void* parser, int b)
{
    mCmd = b ? b - 0x10 : 0;
    As<EA::ArgScript::cCommandBase>(this)->EA::ArgScript::cCommandBase::OnRegister(
        As<EA::ArgScript::cIParser>(parser), As<EA::ArgScript::cState>((void*)b));
}

// @ 0x006a38f0
void cCommandStateB::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mCmd = state ? (char*)state - 0x10 : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
}

// @ 0x006a3920
Vector3* FUN_006a3920(Vector3* out, const float* m)
{
    Vector3 tmp;
    Vector3* p = (Vector3*)EulerFromMatrix((float*)&tmp, m);
    out->x = p->x;
    out->y = p->y;
    out->z = p->z;
    return out;
}

// @ 0x006a3980
const char* __stdcall FUN_006a3980(int index)
{
    if (index == 0)
        return "Displays or modifies properties";
    return index == 1
        ? "[<propName:string>]                Displays value of given app property\n"
          "[<propName:string> <value:bool>]   Sets given app property\n"
          "-list <name:string>\n"
          "   Operates on given property list rather than AppProperties\n"
          "-remove\n"
          "   Removes given app or list property\n"
        : 0;
}

// @ 0x006a39a0
int SP::cPropertyManager::GetPropertyGroupCount()
{
    if (mPropertyGroupIDs.mpBegin != mPropertyGroupIDs.mpEnd)
        return (int)(*(unsigned int* volatile*)&mPropertyGroupIDs.mpEnd - mPropertyGroupIDs.mpBegin);
    return 0;
}

// @ 0x006a39d0
bool SP::cPropertyManager::GetPropertyGroupID(int idx, unsigned int * out)
{
    if (mPropertyGroupIDs.mpBegin != mPropertyGroupIDs.mpEnd && idx < (int)(mPropertyGroupIDs.mpEnd - mPropertyGroupIDs.mpBegin)) {
        _ReadWriteBarrier();
        *out = mPropertyGroupIDs.mpBegin[idx];
        return true;
    }
    return false;
}

struct PropertyListRefView {
    void* vftable;
    volatile long mRefCount;              // +0x04
};
extern "C" const Key* __cdecl DefaultKey() throw(...);       // 0x006bb640

struct cPropertyManagerOps : public cPropertyManager {
    void ApplyParentProperty(SP::cPropertyList* list);   // 0x006a3dd0
    bool AnyPropertyListInUse(int count, const Key* keys); // 0x006a42d0
    void FUN_006a59f0(int* v);
    void FUN_006a5a90(int a, int count, int* p);
    void FUN_006a5b80(int count, int* p);
    void FUN_006a61c0(SP::cPropertyList* obj, unsigned a, unsigned b);
};



__forceinline EA::ResourceMan::Manager* GetManager() { return SP::ResourceManager(); }   // 0x0067dcd0
// The array-name string the property parser keeps at cPropertyManager+0x1d8 (the generated header lays it out at 0x1d9).
struct ParserStringView {
    char* mpBegin;
    char* mpEnd;
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
};
struct cPropertyManagerParseView {
    char mPad[0x1d8];
    ParserStringView mArrayName;
};

// "propertyList <name>" ... "endList" in a property file
struct cPropertyListCommand {
    void* vftable;                                    // +0x00
    void* mOwner;                                     // +0x04
    void* mField08;                                   // +0x08
    cPropertyManagerParseView* mManager;              // +0x0c
    EA::AutoRefCount<SP::cPropertyList> mPropList;    // +0x10
    void Execute(cArguments* args);                   // 0x006a3ac0
    void OnEndParse(bool bFailed);                    // 0x006a3c30
};

// @ 0x006a3ac0
void cPropertyListCommand::Execute(cArguments* args)
{
    const char* const* argv = args->MainArguments(1);
    SP::cPropertyList* pList = (SP::cPropertyList*)operator new[](sizeof(SP::cPropertyList), "App", 0, 0, 0, 0);
    if (pList)
        pList = new (pList) SP::cPropertyList(argv[0]);
    mPropList = pList;
    Key key;
    SPKeyFromName(As<ResKey>(&key), argv[0], 0xb1b104, 0);
    mPropList.mpObject->mKey = key;
    mManager->mArrayName.clear();
    ((void (__thiscall*)(void*, void*, const char*))VFN(mOwner, 0x90))(mOwner, this, "endList");
}

// @ 0x006a3c30
void cPropertyListCommand::OnEndParse(bool bFailed)
{
    if (!bFailed) {
        ++mPropList.mpObject->mModificationCount;
        EA::ResourceMan::Manager* pManager = GetManager();
        EA::AutoRefCount<SP::cPropertyList> existing;
        SP::cPropertyList* pList = mPropList.mpObject;
        if (pManager->GetLoadedResource(pList->mKey, (EA::ResourceMan::Resource**)&existing.mpObject))
            FUN_006ad050((int*)existing.mpObject);
        FUN_006ad010((int*)mPropList.get());
    }
    mPropList.Reset();
}

// @ 0x006a3ce0
void cAppPropsCmd::Execute(cArguments* args)
{
    args->MainArguments(0);
    *((uint8_t*)mCmd + 0x1e8) = 1;
    mParser->StartBlock(this);
}

// @ 0x006a3d10
void cAppPropsCmd::OnEndBlock(bool)
{
    *((uint8_t*)mCmd + 0x1e8) = 0;
    ++*(uint32_t*)((char*)SP::sAppProperties + 0x34);
}

// @ 0x006a3d50
void* FeedbackCmd::Get(int key)
{
    if (mActive) {
        void* it;
        void** slot = ((FbMap*)mMap)->FindSlot(&it, &key);
        char* found = (char*)*slot;
        if (found != (char*)this + 0x24)
            return found + 0x14;
        static EA::Variant sDefault;
        return &sDefault;
    } else {
        return mOwner.s10(key);
    }
}

// @ 0x006a3f00
bool FeedbackCmd::Test(int key)
{
    if (mActive) {
        void* it;
        void** slot = ((FbMap*)mMap)->FindSlot(&it, &key);
        return *slot != (void*)((char*)this + 0x24);
    } else {
        return mOwner.s7(key);
    }
}

// @ 0x006a3f40
TaggedString8* TaggedString8::InitRange(const char* const* range, const void** tag)
{
    mpBegin = 0; mpEnd = 0; mpCapacity = 0;
    const char* e = range[1];
    const char* b = range[0];
    RangeInitialize((unsigned)(e - b) + 1);
    char* dst = mpBegin;
    memcpy(dst, b, (unsigned)(e - b));
    mpEnd = (char*)(e + (dst - b));
    *mpEnd = 0;
    mTag = *tag;
    return this;
}

// @ 0x006a4100
void* CopyVec12(void* dst, unsigned n, const void* src)
{
    if (n > 0) {
        do {
            if (dst) {
                cSPVector3* out = (cSPVector3*)dst;
                const cSPVector3* in = (const cSPVector3*)src;
                out->x = in->x;
                out->y = in->y;
                out->z = in->z;
            }
            --n;
            dst = (char*)dst + sizeof(cSPVector3);
        } while (n > 0);
    }
    return dst;
}

// @ 0x006a4130
Vec38* Vec38::Init(int n, const void* alloc)
{
    (void)alloc;
    char* p = n ? (char*)operator new[](n * 0x38, "App", 0, 0, kAllocPath, 0xd1) : 0;
    begin = p;
    end = p;
    cap = p + n * 0x38;
    return this;
}

struct EmptyStr16 {
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mAlloc;
    EmptyStr16() { char* const p = (eastl::gEmptyString.mEmpty8); mpBegin = p; mpEnd = p; mpCapacity = (eastl::gEmptyString.mEmpty8) + 1; }
    ~EmptyStr16() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct ArgParserView {
    void Tag(void* a, int tag);              // 0x0083d240
    void EvalString(void* a, void* out)
    {
        As<EA::ArgScript::cExpression>(this)->EvalString(*As<const char*>(a), As<eastl::basic_string<char, eastl::allocator> >(out));
    }
};
// @ 0x006a4190
unsigned int __stdcall FUN_006a4190(void* a, ArgParserView* p)
{
    EmptyStr16 s;
    p->Tag(a, 0x28);
    p->EvalString(a, &s);
    p->Tag(a, 0x29);
    return EA::Hash::FNV1_String8(s.mpBegin, 0x811c9dc5u, 1);
}

// @ 0x006a3dd0
void cPropertyManagerOps::ApplyParentProperty(SP::cPropertyList* list)
{
    if (list == 0)
        return;
    if (!list->HasProperty(0xb2cccb)) {
        if (list->mParent.mpObject)
            list->SetParent(0);
        return;
    }
    const EA::Variant& v = list->GetProperty(0xb2cccb);
    const Key* pKey;
    if (v.mTypeId == 0x20 || v.mTypeId == 0x10) {
        if (v.mFlags & 0x30)
            pKey = *(const Key**)v.mGeneric.mData;
        else
            pKey = (const Key*)(v.mTypeId ? (const void*)v.mGeneric.mData : 0);
    } else {
        pKey = DefaultKey();
    }
    Key key = *pKey;
    unsigned int group = key.mGroup ? key.mGroup : list->mKey.mGroup;
    SP::cPropertyList* current = list->mParent.mpObject;
    if (current && current->mKey.mInstance == key.mInstance && current->mKey.mType == 0xb1b104 &&
        current->mKey.mGroup == group)
        return;
    EA::AutoRefCount<SP::cPropertyList> parent;
    if (GetPropertyList(key.mInstance, group, parent.AsPPTypeParam()))
        list->SetParent(parent.mpObject);
}

// @ 0x006a4240
bool cPropertyManager::HasPropertyList(unsigned int instanceID, unsigned int groupID)
{
    unsigned __int64 key64 = (unsigned __int64)instanceID | ((unsigned __int64)groupID << 32);
    HMap* lists = (HMap*)&mPropertyLists;
    HIter iter;
    lists->Find2(&iter, &key64);
    if (iter.node != lists->mpBuckets[lists->mnBucketCount])
        return static_cast<HNode*>(iter.node)->mpValue != 0;
    Key key;
    key.mType = 0xb1b104;
    key.mGroup = groupID;
    key.mInstance = instanceID;
    return mResourceManager->GetResource(key, 0, 0, 0, 0, 0);
}

// @ 0x006a42d0
bool cPropertyManagerOps::AnyPropertyListInUse(int count, const Key* keys)
{
    HMap* lists = (HMap*)&mPropertyLists;
    const HIter endIt = lists->end();
    for (int i = 0; i < count; ++i, ++keys) {
        unsigned __int64 key64 = (unsigned __int64)keys->mInstance | ((unsigned __int64)keys->mGroup << 32);
        HIter iter;
        lists->Find2(&iter, &key64);
        if (iter.node != endIt.node) {
            PropertyListRefView* list = static_cast<PropertyListRefView*>(static_cast<HNode*>(iter.node)->mpValue);
            if (list) {
                if (((_InterlockedExchangeAdd(&list->mRefCount, 0) >> 1) - 1) > 1)
                    return true;
            }
        }
    }
    return false;
}

// @ 0x006a4360
void cDealloc::Release()
{
    char* b = *(char**)((char*)this + 4);
    if (1 < (*(char**)((char*)this + 0xc) - b) && b != 0) {
        operator delete[](b);
    }
}

// @ 0x006a4380
String8Local& String8Local::assign(const char* p)
{
    return assign(p, p + strlen(p));
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s006a43b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_m1_006a43b0 {
    __forceinline void f_s006a43b0() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this));
        if (t1021 != (int)0) {
            ((il2c_vc0_s006a43b0*)(t1021))->s1();
        }
    }
};
// @ 0x006a43b0
uint32_t HMap::EraseKey(const unsigned __int64* key)
{
    int t1015;
    int t1002 = (int)this;
    int t1031 = mnElementCount;
    int t1006 = *(int*)(char*)key;
    ((unsigned int)t1006 / mnBucketCount);
    unsigned int t1009 = (unsigned int)((unsigned int)t1006 % mnBucketCount);
    int t1012 = (int)mpBuckets + ((int)t1009 * 4);
    if (*(int*)((char*)mpBuckets + (int)t1009*4) != 0) {
        int t1013 = *(volatile int*)(char*)key;
        int t1014 = *(int*)((char*)key + 4);
        do {
            t1015 = *(int*)t1012;
        } while ((t1013 != *(int*)t1015 || t1014 != *(int*)((char*)t1015 + 4)) && (t1012 = (int)(t1015 + 16), *(int*)((char*)t1015 + 16) != 0));
        if (*(int*)t1012 != 0) {
            for (;;) {
                int t1017 = *(volatile int*)t1012;
                if (*(int*)(char*)key == *(int*)t1017) {
                    if (((int)(*(int*)((char*)key + 4))) == *(int*)((char*)t1017 + 4)) {
                        *(int*)t1012 = (int)(((int)(*(int*)((char*)t1017 + 16))));
                        ((il2c_m1_006a43b0*)((int)(t1017 + 8)))->f_s006a43b0();
                        operator delete[]((void *)t1017);
                        mnElementCount -= 1;
                        if (*(int*)t1012 != 0) {
                            continue;
                        }
                    }
                }
                break;
            }
        }
    }
    return (uint32_t)((t1031 - (int)mnElementCount));
}

// @ 0x006a4450
HIter* HMap::Erase(HIter* ret, HIter pos)
{
    HNode* next = static_cast<HNode*>(pos.node)->mpNext;
    ret->bucket = pos.bucket;
    ret->node = next;
    while (!ret->node) {
        ++ret->bucket;
        ret->node = *ret->bucket;
    }
    HNode** pBucket = (HNode**)pos.bucket;
    HNode* prev = *pBucket;
    HNode* node = static_cast<HNode*>(pos.node);
    if (prev == node) {
        *pBucket = prev->mpNext;
    } else {
        HNode* cur = prev->mpNext;
        while (cur != node) {
            prev = cur;
            cur = cur->mpNext;
        }
        prev->mpNext = cur->mpNext;
    }
    IReleasable* value = static_cast<IReleasable*>(node->mpValue);
    if (value)
        value->Release();
    operator delete[](node);
    --mnElementCount;
    return ret;
}

// @ 0x006a44d0
static inline void FillN208(char* p, unsigned cnt, const E208& v)
{
    if (cnt > 0) {
        do {
            if (p)
                *(E208*)p = v;
            --cnt;
            p += 0x208;
        } while (cnt > 0);
    }
}
Vec208* Vec208::Init(unsigned n, const void* alloc)
{
    (void)alloc;
    char* p = n ? (char*)operator new[](n * 0x208, "App", 0, 0, kAllocPath, 0xd1) : 0;
    begin = p;
    end = p;
    cap = p + n * 0x208;
    FillN208(p, n, E208());
    end = (char*)begin + n * 0x208;
    return this;
}

// @ 0x006a4580
VecC* VecC::Init(unsigned n, const void* alloc)
{
    (void)alloc;
    char* p = n ? (char*)operator new[](n * 0xc, "App", 0, 0, kAllocPath, 0xd1) : 0;
    unsigned bytes = n * 0xc;
    E12 zero;
    zero.x = 0;
    zero.y = 0;
    zero.z = 0;
    begin = p;
    end = p;
    cap = p + bytes;
    unsigned cnt = n;
    for (; cnt > 0; --cnt, p += 0xc) {
        if (p)
            *(E12*)p = zero;
    }
    end = (char*)begin + n * 0xc;
    return this;
}

// @ 0x006a4600
Vec8* Vec8::Init(unsigned n, const float* value)
{
    Alloc(n, value);
    char* p = (char*)begin;
    float v[2];
    unsigned cnt = n;
    for (; cnt > 0; --cnt, p += 8) {
        if (p) {
            *(float*)p = v[0];
            *(float*)(p + 4) = v[1];
        }
    }
    end = (char*)begin + n * 8;
    return this;
}

// @ 0x006a4660
Vec10* Vec10::Init(int n, const void* value)
{
    Alloc(n, value);
    uint32_t tmp[4];
    Fill16a(begin, n, tmp, *(const void* volatile*)&value);
    end = (char*)begin + n * 0x10;
    return this;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
struct il2c_Vf_s006a46a0 { float x, y, z; };
// @ 0x006a46a0
VecC* VecC::InitValue(unsigned n, const float* value)
{
    int t1008;
    il2c_Vf_s006a46a0 il2c_v0;
    int t1004 = (int)this;
    if ((int)n != 0) {
        int t1005 = (int)n + ((int)n * 2);
        int t1006 = t1005 + t1005;
        int t1007 = t1006 + t1006;
        t1008 = (int)operator new[]((unsigned int)t1007, (char const *)g_013ebc58, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1008 = 0;
    }
    int t1012 = t1008 + (((int)n + ((int)n * 2)) * 4);
    *(int*)t1004 = t1008;
    *(int*)((char*)t1004 + 4) = t1008;
    *(int*)((char*)t1004 + 8) = t1012;
    int t1013 = (int)n;
    if ((unsigned int)n > 0) {
        do {
            if (t1008 != 0) {
                *(float*)t1008 = (float)il2c_v0.x;
                *(float*)((char*)t1008 + 4) = (float)il2c_v0.y;
                *(float*)((char*)t1008 + 8) = (float)il2c_v0.z;
            }
            t1013 = t1013 - 1;
            t1008 = t1008 + 12;
        } while ((unsigned int)t1013 > 0);
    }
    *(int*)((char*)t1004 + 4) = t1012;
    return (VecC*)t1004;
}

// @ 0x006a4730
Vec10b* Vec10b::Init(int n, const void* value)
{
    Alloc(n, value);
    uint32_t tmp[4];
    Fill16b(begin, n, tmp, *(const void* volatile*)&value);
    end = (char*)begin + n * 0x10;
    return this;
}

// @ 0x006a4770
Vec18* Vec18::Init(unsigned n, const void* alloc)
{
    (void)alloc;
    char* p = n ? (char*)operator new[](n * 0x18, "App", 0, 0, kAllocPath, 0xd1) : 0;
    cap = p + n * 0x18;
    Box18 v;
    v.x = FLT_MAX;
    v.y = FLT_MAX;
    v.z = FLT_MAX;
    v.nx = -FLT_MAX;
    v.ny = -FLT_MAX;
    v.nz = -FLT_MAX;
    begin = p;
    end = p;
    Fill18(p, n, &v, n);
    end = (char*)begin + n * 0x18;
    return this;
}

// @ 0x006a4990
struct DefaultKey3 {
    uint32_t mInstance, mType, mGroup;
    DefaultKey3(uint32_t i, uint32_t t, uint32_t g) : mInstance(i), mType(t), mGroup(g) {}
};
struct DefaultVec3 {
    float x, y, z;
    DefaultVec3() {}
    DefaultVec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct DefaultBox {
    DefaultVec3 mMin, mMax;
    DefaultBox()
    {
        mMin = DefaultVec3(kFloatMax, kFloatMax, kFloatMax);
        mMax = DefaultVec3(-kFloatMax, -kFloatMax, -kFloatMax);
    }
};
bool SetDefaultVariantValue(uint32_t type, VariantLocal* out)
{
    switch (type) {
    case 0x01: *out = false; return true;
    case 0x09: *out = 0; return true;
    case 0x0a: *out = 0u; return true;
    case 0x0d: *out = 0.0f; return true;
    case 0x12: *out = String8Local(); return true;
    case 0x13: *out = String16Local6340(); return true;
    case 0x20: *out = *(Key*)&DefaultKey3(0xffffffff, 0xffffffff, 0xffffffff); return true;
    case 0x21: *out = Flags96(); return true;
    case 0x22:
        *out = LocalizedStringKey();
        out->mTypeId = 0x22;
        return true;
    case 0x30: *out = kDefaultVector2; return true;
    case 0x31: *out = kDefaultVector3; return true;
    case 0x33: *out = kDefaultVector4; return true;
    case 0x32: *out = kDefaultColorRGB; return true;
    case 0x34: *out = kDefaultColorRGBA; return true;
    case 0x38: *out = cSPTransform(); return true;
    case 0x39: *out = *(cSPBoundingBox*)&DefaultBox(); return true;

    case kArray | 0x01: SET_EMPTY_ARRAY(out, 0x01, 1);
    case kArray | 0x09: SET_EMPTY_ARRAY(out, 0x09, 4);
    case kArray | 0x0a: SET_EMPTY_ARRAY(out, 0x0a, 4);
    case kArray | 0x0d: SET_EMPTY_ARRAY(out, 0x0d, 4);
    case kArray | 0x12: SET_EMPTY_ARRAY(out, 0x12, sizeof(String8Local));
    case kArray | 0x13: SET_EMPTY_ARRAY(out, 0x13, sizeof(String16Local));
    case kArray | 0x22: SET_EMPTY_ARRAY(out, 0x22, sizeof(LocalizedStringKey));
    case kArray | 0x20: SET_EMPTY_ARRAY(out, 0x20, sizeof(Key));
    case kArray | 0x30: SET_EMPTY_ARRAY(out, 0x30, sizeof(cSPVector2));
    case kArray | 0x31: SET_EMPTY_ARRAY(out, 0x31, sizeof(cSPVector3));
    case kArray | 0x33: SET_EMPTY_ARRAY(out, 0x33, sizeof(cSPVector4));
    case kArray | 0x32: SET_EMPTY_ARRAY(out, 0x32, sizeof(cSPColorRGB));
    case kArray | 0x34: SET_EMPTY_ARRAY(out, 0x34, sizeof(cSPColorRGBA));
    case kArray | 0x39: SET_EMPTY_ARRAY(out, 0x39, sizeof(cSPBoundingBox));
    case kArray | 0x38: SET_EMPTY_ARRAY(out, 0x38, sizeof(cSPTransform));
    default:
        return false;
    }
}

// @ 0x006a5690
void GetVariantTypeDescription(const VariantLocal& v, String8Local& out)
{
    switch (v.mTypeId) {
    case 0x00: out.assign("unknown"); break;
    case 0x01: out.assign("bool"); break;
    case 0x02: out.assign("char8"); break;
    case 0x03: out.assign("char16"); break;
    case 0x05: out.assign("int8"); break;
    case 0x06: out.assign("uint8"); break;
    case 0x07: out.assign("int16"); break;
    case 0x08: out.assign("uint16"); break;
    case 0x09: out.assign("int32"); break;
    case 0x0a: out.assign("uint32"); break;
    case 0x0b: out.assign("int64"); break;
    case 0x0c: out.assign("uint64"); break;
    case 0x0d: out.assign("float"); break;
    case 0x0e: out.assign("double"); break;
    case 0x0f: out.assign("void*"); break;
    case 0x10: out.assign("void"); break;
    case 0x11: out.assign("IUnknownRC"); break;
    case 0x12: out.assign("string8"); break;
    case 0x13: out.assign("string16"); break;
    case 0x20: out.assign("key"); break;
    case 0x21: out.assign("flags"); break;
    case 0x22: out.assign("text"); break;
    case 0x30: out.assign("vector2"); break;
    case 0x31: out.assign("vector3"); break;
    case 0x33: out.assign("vector4"); break;
    case 0x32: out.assign("colorRGB"); break;
    case 0x34: out.assign("colorRGBA"); break;
    case 0x35: out.assign("matrix2"); break;
    case 0x36: out.assign("matrix3"); break;
    case 0x37: out.assign("matrix4"); break;
    case 0x38: out.assign("transform"); break;
    case 0x39: out.assign("bbox"); break;
    default: break;
    }
    if (v.mFlags & 0x80)
        out.append(" array", "");
}

// @ 0x006a58a0
bool cPropertyManager::HandleMessage(uint32_t msg, void* data)
{
    int* v = (int*)data;
    IMessageServer* server = MessageServer();
    if (msg != 0xf62ade)
        return false;
    if (v[2] == 0xb1b104) {
        KeyAndIter f;
        f.key = (unsigned long long)(unsigned)v[6] | ((unsigned long long)(unsigned)v[4] << 32);
        HMap* lists = (HMap*)&mPropertyLists;
        lists->Find2(&f.iter, &f.key);
        void** buckets = lists->mpBuckets;
        if (f.iter.node != buckets[((const volatile HMap*)lists)->mnBucketCount]) {
            SP::cPropertyList* list = (SP::cPropertyList*)static_cast<HNode*>(f.iter.node)->mpValue;
            if (list)
                ((cPropertyManagerOps*)this)->ApplyParentProperty(list);
            else
                lists->Erase(&f.iter, f.iter);
        }
        server->Post(0xf62def, (MsgBase*)v, 0);
        ((void (__thiscall*)(void*, unsigned, int*, int, int))VFN(server, 0x18))(server, 0x16af8d8, v, 0, 0);
    }
    return true;
}

// @ 0x006a59f0
struct IRelease59 { virtual void v0(); virtual void Release(); };
struct HeldRef59 {
    IRelease59* p;
    HeldRef59() : p(0) {}
    ~HeldRef59() { if (p) p->Release(); }
};
void cPropertyManagerOps::FUN_006a59f0(int* v)
{
    HeldRef59 held;
    int* args = v + 2;
    char ok = (*(char (__thiscall**)(void*, int*, int**))(**(int**)&mResourceManager + 0x14))(
        mResourceManager, args, (int**)&held.p);
    if (ok)
        FUN_006ad050((int*)held.p);
    unsigned long long key = (unsigned long long)(unsigned)args[0] | ((unsigned long long)(unsigned)args[2] << 32);
    ((HMap*)&mPropertyLists)->EraseKey(&key);
}

// @ 0x006a5a90
void cPropertyManagerOps::FUN_006a5a90(int a, int count, int* p)
{
    (void)a;
    AutoRef<IRefObj> held;
    Key key;
    key.mInstance = 0;
    key.mGroup = 0;
    key.mType = 0xb1b104;
    for (int i = 0; i < count; i++) {
        key.mInstance = (uint32_t)p[i];
        held.reset();
        if ((*(char (__thiscall**)(void*, Key*, IRefObj**))(**(int**)&mResourceManager + 0x14))(
                mResourceManager, &key, &held.p))
            FUN_006ad050((int*)held.p);
        unsigned __int64 k2 = ((unsigned __int64)key.mGroup << 32) | key.mInstance;
        ((HMap*)&mPropertyLists)->EraseKey(&k2);
    }
}

// @ 0x006a5b80
void cPropertyManagerOps::FUN_006a5b80(int count, int* p)
{
    AutoRef<IRefObj> held;
    if (count > 0) {
        HMap* table = (HMap*)&mPropertyLists;
        int n = count;
        do {
            held.reset();
            if ((*(char (__thiscall**)(void*, int*, IRefObj**))(**(int**)&mResourceManager + 0x14))(
                    mResourceManager, p, &held.p))
                FUN_006ad050((int*)held.p);
            unsigned __int64 key = ((unsigned __int64)(unsigned)p[2] << 32) | (unsigned)p[0];
            table->EraseKey(&key);
            p += 3;
        } while (--n);
    }
}

// @ 0x006a5c50  eastl::hash_map insert
IDInsRes MapNameToID::insertDefault(const NameIDPair& value, FalseTag)
{
    const unsigned char* pChar = (const unsigned char*)value.first.mpBegin;
    unsigned int hash = 0x811c9dc5u;
    unsigned int c = *pChar;
    while (c != 0) {
        ++pChar;
        hash = hash * 0x1000193u ^ c;
        c = *pChar;
    }
    unsigned int nBucketCount = mnBucketCount;
    _ReadWriteBarrier();
    unsigned int index = hash % nBucketCount;
    NameIDNode* node = static_cast<NameIDNode*>(mpBucketArray[index]);
    void** pBucket = mpBucketArray + index;
    for (; node; node = node->mpNext) {
        if (StringEqual(value.first, node->first))
            break;
    }
    if (node == 0) {
        unsigned int nElementCount = mnElementCount;
        _ReadWriteBarrier();
        RehashResult rehash = mPolicy.GetRehashRequired(mnBucketCount, nElementCount, 1);
        NameIDNode* newNode = DoAllocateNode(value);
        if (rehash.first) {
            index = hash % rehash.second;
            DoRehash(rehash.second);
        }
        newNode->mpNext = static_cast<NameIDNode*>(mpBucketArray[index]);
        mpBucketArray[index] = newNode;
        ++mnElementCount;
        return IDInsRes(newNode, mpBucketArray + index, true);
    }
    return IDInsRes(node, pBucket, false);
}

// The fill value is a temporary 16-byte basic_string: empty buffer, capacity
// one past it.  Its destructor is a compile-time no-op, but the temporary still
// carries the exception-cleanup state retail emits around the fill call.
// These live at namespace scope so the destructor's outlined DtorFree may stay
// declared-only, as retail's LTCG build sees it.
namespace filln_6a5e10 {
struct WStrFillTmp_6a5e10 {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpEndCap;
    uint32_t mAllocator;
    WStrFillTmp_6a5e10()
    {
        mpBegin = eastl::gEmptyString.mEmpty8;
        mpEnd = eastl::gEmptyString.mEmpty8;
        mpEndCap = eastl::gEmptyString.mEmpty8 + 1;
    }
    ~WStrFillTmp_6a5e10() { if (sizeof(String8Local) != 0x10) DtorFree(); }
    void DtorFree();  // 0x00530670 (eastl::basic_string<char>::~basic_string)
};
struct WStrFalse_6a5e10 { WStrFalse_6a5e10() {} };
void __cdecl WStrFillN_6a5e10(void* first, unsigned n, const WStrFillTmp_6a5e10& value, WStrFalse_6a5e10 tag);  // 0x00555b40
}  // namespace filln_6a5e10

// @ 0x006a5e10
Vec10s* Vec10s::Init(unsigned n, const void* value)
{
    Alloc(n, value);
    filln_6a5e10::WStrFillN_6a5e10(begin, n, filln_6a5e10::WStrFillTmp_6a5e10(), filln_6a5e10::WStrFalse_6a5e10());
    end = (char*)begin + n * 0x10;
    return this;
}

// @ 0x006a5ea0
struct Fill38Matrix {
    float m[9];
    void Assign(const float* src);  // 0x0041cb40
};
struct Fill38 {
    uint16_t     mZero0;
    uint16_t     mZero2;
    cSPVector3   mPosition;
    float        mOne;
    Fill38Matrix mMatrix;
};
Vec38b* Vec38b::Init(unsigned n, const void* volatile value)
{
    Alloc(n, value);
    Fill38 tmp;
    tmp.mZero0 = 0;
    tmp.mZero2 = 0;
    tmp.mPosition.x = kDefaultVector3.x;
    tmp.mPosition.y = kDefaultVector3.y;
    tmp.mPosition.z = kDefaultVector3.z;
    tmp.mOne = g_one;
    tmp.mMatrix.Assign(g_zeroMatrix3);
    void* b = begin;
    UninitFillN56(b, n, &tmp, value);
    end = (char*)begin + n * 0x38;
    return this;
}

// @ 0x006a5f70
bool cPropertyManager::GetIDFromName(const char* name, unsigned int* out)
{
    HIter iter;
    EA::ArgScript::MakeCaseInsensitiveChars(name, &mLCName);
    HMap* map = (HMap*)&mPropertyNameToIDMap;
    map->Find(&iter, &mLCName);
    if (iter.node != map->mpBuckets[map->mnBucketCount]) {
        *out = ((uint32_t*)iter.node)[4];
        return true;
    }
    return false;
}

// @ 0x006a5fd0
bool cPropertyManager::GetGroupIDFromName(const char* name, unsigned int* out)
{
    unsigned n = (unsigned)(strlen(name) + 1);
    char* p;
    unsigned cap;
    if (n < 2) {
        p = (eastl::gEmptyString.mEmpty8);
        cap = (unsigned)(size_t)((eastl::gEmptyString.mEmpty8) + 1);
    } else {
        p = (char*)operator new[](n, "App", 0, 0, kAllocPath, 0xd1);
        cap = (unsigned)(size_t)(p + n);
    }
    char* first = p;
    DoInsertValue(p, name, (int)strlen(name));
    p[strlen(name)] = 0;
    void* iter = 0;
    HMap* map = (HMap*)&mPropertyGroupNameToIDMap;
    map->Find(&iter, p);
    if (1 < (int)(cap - (unsigned)(size_t)first) && first)
        operator delete[](first);
    if (iter != map->mpBuckets[map->mnBucketCount]) {
        *out = ((uint32_t*)iter)[4];
        return true;
    }
    return false;
}

// @ 0x006a60b0
bool cPropertyManager::GetPropertyList(unsigned int instanceID, unsigned int groupID, SP::cPropertyList** out)
{
    Key key(instanceID, 0xb1b104, groupID);
    bool found = false;
    unsigned __int64 key64 = ((unsigned __int64)groupID << 32) | instanceID;
    HMap* lists = (HMap*)&mPropertyLists;
    HIter iter;
    lists->Find2(&iter, &key64);
    if (iter.node != lists->mpBuckets[lists->mnBucketCount]) {
        SP::cPropertyList* list = static_cast<SP::cPropertyList*>(static_cast<HNode*>(iter.node)->mpValue);
        if (list) {
            *out = list;
            list->AddRef();
            found = true;
        }
    } else {
        found = mResourceManager->GetResource(key, (EA::ResourceMan::Resource**)out, 0, 0, 0, 0);
        if (found) {
            ((cPropertyManagerOps*)this)->ApplyParentProperty(*out);
            (*(AutoRef<SP::cPropertyList>*)((HashMapKey8*)lists)->operator[](&key64)) = *out;
        } else {
            (*(AutoRef<SP::cPropertyList>*)((HashMapKey8*)lists)->operator[](&key64)).reset();
        }
    }
    return found;
}

// @ 0x006a61c0
void cPropertyManagerOps::FUN_006a61c0(SP::cPropertyList* obj, unsigned a, unsigned b)
{
    struct Key3 { uint32_t instance, type, group; };
    Key3 k = { a, 0xb1b104, b };
    *(Key3*)&obj->mKey = k;
    FUN_006ad010((int*)obj);
    unsigned __int64 key = ((unsigned __int64)b << 32) | a;
    void** slot = (void**)((HashMapKey8*)&mPropertyLists)->operator[](&key);
    void* old = *slot;
    if (obj != old) {
        obj->AddRef();
        *slot = obj;
        if (old)
            ((SP::cPropertyList*)old)->Release();
    }
}

extern "C" unsigned char g_013cc4cc[];
extern "C" unsigned char g_013cc4f8[];
struct C_007e2ea0_s006a6240 { int FUN_007e2ea0(unsigned int, unsigned int); };
extern "C" void __cdecl MakeCaseInsensitiveChars(char* p, int* s) throw(...);   // 0x00840cc0
// @ 0x006a6240
bool cPropertyManager::GetIDFromNameLocal(const char* name, unsigned int* out)
{
    int v_l8[2];
    char* __restrict rp_a4 = (char*)name;
    char* __restrict rp_a8 = (char*)out;
    int t1006 = (int)this + 360;
    MakeCaseInsensitiveChars((char*)name, (int*)t1006);
    if ((int)((int (__cdecl*)(...))(*(int*)g_013cc4cc))(*(unsigned char*)rp_a4) != 0) {
        *(int*)rp_a8 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4f8))((int)name, 0, 0);
        return true;
    }
    int t1023 = (int)this + 296;
    ((C_007e2ea0_s006a6240*)t1023)->FUN_007e2ea0((unsigned int)&v_l8, t1006);
    int t1030 = (v_l8[0]);
    if (t1030 != *(int*)((char*)*(int*)((char*)t1023 + 4) + *(int*)((char*)t1023 + 8)*4)) {
        *(int*)rp_a8 = *(int*)((char*)t1030 + 16);
        return true;
    }
    int t1038 = (int)this + 148;
    int t1040 = (int)((C_007e2ea0_s006a6240*)t1038)->FUN_007e2ea0((unsigned int)&v_l8, t1006);
    int t1043 = *(int*)t1040;
    (v_l8[1]) = *(int*)((char*)t1040 + 4);
    if (t1043 != *(int*)((char*)*(int*)((char*)t1038 + 4) + *(int*)((char*)t1038 + 8)*4)) {
        *(int*)rp_a8 = *(int*)((char*)t1043 + 16);
        return true;
    }
    return false;
}

// @ 0x006a6310
VecU32* VecU32::Init(unsigned n, const void* alloc)
{
    Alloc(n, alloc);
    uint32_t* p = mpBegin;
    for (unsigned i = 0; i < n; i++)
        p[i] = 0;
    *(uint32_t*)((char*)this + 4) = (uint32_t)mpBegin + n * 4;
    return this;
}

// @ 0x006a6340
bool ParseVariantValue(uint32_t type, cFormatParser* parser, int count, const char* const* args, VariantLocal* out)
{
    switch (type) {
    case 0x01: {
        CheckArgCount(count, 1, 1);
        bool v = parser->ParseBool(args[0]);
        *out = v;
        return true;
    }
    case 0x09:
        CheckArgCount(count, 1, 1);
        *out = parser->ParseInt(args[0]);
        return true;
    case 0x0a:
        CheckArgCount(count, 1, 1);
        *out = parser->ParseUInt(args[0]);
        return true;
    case 0x0d:
        CheckArgCount(count, 1, 1);
        *out = parser->ParseFloat(args[0]);
        return true;
    case 0x12: {
        CheckArgCount(count, 1, 1);
        *out = String8Local(args[0], allocator_tag());
        return true;
    }
    case 0x13: {
        CheckArgCount(count, 1, 1);
        *out = EA::ConvertToString16_6340(args[0]);
        return true;
    }
    case 0x20: {
        CheckArgCount(count, 1, 1);
        Key key;
        SPKeyFromName(As<ResKey>(&key), args[0], 0, 0);
        *out = key;
        return true;
    }
    case 0x21: {
        Flags96 flags;
        for (int i = 0; i < count; i++) {
            unsigned int bit = parser->ParseInt(args[i]);
            if (bit < 96)
                flags.set(bit);
        }
        *out = flags;
        return true;
    }
    case 0x22: {
        CheckArgCount(count, 1, 2);
        Key key;
        key.mInstance = 0xffffffff; key.mType = 0xffffffff; key.mGroup = 0xffffffff;
        if (count > 1)
            SPKeyFromName(As<ResKey>(&key), args[1], 0, 0);
        LocalizedStringBuffer text;
        SP::SetTextProperty(key.mGroup, key.mInstance, EA::ConvertToString16_6340(args[0]).c_str(), (SP::cTextProperty&)text);
        *out = VariantLocal(0x22, VariantLocal::kSetFlagsCopy, &text, sizeof(LocalizedStringBuffer), 1);
        return true;
    }
    case 0x30:
        CheckArgCount(count, 1, 1);
        *out = parser->ParseVector2(args[0]);
        return true;
    case 0x31:
        CheckArgCount(count, 1, 1);
        *out = parser->ParseVector3(args[0]);
        return true;
    case 0x33:
        CheckArgCount(count, 1, 1);
        *out = parser->ParseVector4(args[0]);
        return true;
    case 0x32:
        CheckArgCount(count, 1, 1);
        out->AssignRGB(parser->ParseColorRGB(args[0]));
        return true;
    case 0x34:
        CheckArgCount(count, 1, 1);
        out->AssignRGBA(parser->ParseColorRGBA(args[0]));
        return true;
    case 0x38: {
        CheckArgCount(count, 1, 3);
        cSPTransform t;
        {
            cSPVector3 offset = parser->ParseVector3(args[0]);
            t.SetTranslation(offset);
        }
        if (count > 1)
            t.SetScale(parser->ParseFloat(args[1]));
        if (count > 2) {
            cSPVector3 euler = parser->ParseVector3(args[2]);
            t.SetRotation(SP::Matrix3FromEulerXYZ(euler));
        }
        *out = t;
        return true;
    }
    case 0x39: {
        CheckArgCount(count, 2, 2);
        out->AssignBBox(cSPBoundingBox(cSPVector3(parser->ParseVector3(args[0])), cSPVector3(parser->ParseVector3(args[1]))));
        return true;
    }

    case kArray | 0x01: {
        SpVector<bool> values(count, allocator_tag());
        bool* data = values.data();
        for (int i = 0; i < count; i++)
            data[i] = parser->ParseBool(args[i]);
        *out = VariantLocal(0x01, VariantLocal::kSetFlagsCopy, values.data(), sizeof(bool), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x09: {
        SpVector<int> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = parser->ParseInt(args[i]);
        *out = VariantLocal(0x09, VariantLocal::kSetFlagsCopy, values.data(), sizeof(int), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x0a: {
        SpVector<unsigned int> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = parser->ParseUInt(args[i]);
        *out = VariantLocal(0x0a, VariantLocal::kSetFlagsCopy, values.data(), sizeof(unsigned int), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x0d: {
        SpVector<float> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = parser->ParseFloat(args[i]);
        *out = VariantLocal(0x0d, VariantLocal::kSetFlagsCopy, values.data(), sizeof(float), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x12: {
        SpVectorNP<String8Local> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = args[i];
        *out = VariantLocal(0x12, VariantLocal::kSetFlagsCopy, values.data(), sizeof(String8Local), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x13: {
        SpVectorNP16 values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = EA::ConvertToString16_6340(args[i]);
        *out = VariantLocal(0x13, VariantLocal::kSetFlagsCopy, values.data(), sizeof(String16Local6340), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x22: {
        SpVector<LocalizedStringBuffer> values(count, allocator_tag());
        for (int i = 0; i < count; i++) {
            cArguments entry(args[i]);
            int n;
            const char* const* a = entry.MainArguments(&n, 1, 2);
            Key key;
            key.mInstance = 0xffffffff; key.mType = 0xffffffff; key.mGroup = 0xffffffff;
            if (n > 1)
                SPKeyFromName(As<ResKey>(&key), a[1], 0, 0);
            SP::SetTextProperty(key.mGroup, key.mInstance, EA::ConvertToString16_6340(a[0]).c_str(), (SP::cTextProperty&)values[i]);
        }
        *out = VariantLocal(0x22, VariantLocal::kSetFlagsCopy, values.data(), sizeof(LocalizedStringBuffer), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x20: {
        SpVector<Key> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            SPKeyFromName(As<ResKey>(&values[i]), args[i], 0, 0);
        *out = VariantLocal(0x20, VariantLocal::kSetFlagsCopy, values.data(), sizeof(Key), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x30: {
        SpVector<cSPVector2> values(count, allocator_tag());
        cSPVector2* data = values.data();
        for (int i = 0; i < count; i++)
            data[i] = parser->ParseVector2(args[i]);
        *out = VariantLocal(0x30, VariantLocal::kSetFlagsCopy, data, sizeof(cSPVector2), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x31: {
        SpVector<cSPVector3> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = parser->ParseVector3(args[i]);
        *out = VariantLocal(0x31, VariantLocal::kSetFlagsCopy, values.data(), sizeof(cSPVector3), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x33: {
        SpVector<cSPVector4> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = parser->ParseVector4(args[i]);
        *out = VariantLocal(0x33, VariantLocal::kSetFlagsCopy, values.data(), sizeof(cSPVector4), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x32: {
        SpVector<cSPColorRGB> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = parser->ParseColorRGB(args[i]);
        *out = VariantLocal(0x32, VariantLocal::kSetFlagsCopy, values.data(), sizeof(cSPColorRGB), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x34: {
        SpVector<cSPColorRGBA> values(count, allocator_tag());
        for (int i = 0; i < count; i++)
            values[i] = parser->ParseColorRGBA(args[i]);
        *out = VariantLocal(0x34, VariantLocal::kSetFlagsCopy, values.data(), sizeof(cSPColorRGBA), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x38: {
        SpVector<cSPTransform> values(count, allocator_tag());
        for (int i = 0; i < count; i++) {
            cArguments entry(args[i]);
            int n;
            const char* const* a = entry.MainArguments(&n, 1, 3);
            cSPTransform& t = values[i];
            cSPVector3 offset = parser->ParseVector3(a[0]);
            t.SetTranslation(offset);
            if (n > 1) {
                t.mScale = parser->ParseFloat(a[1]);
                t.mModificationCount++;
            }
            if (n > 2) {
                cSPVector3 euler = parser->ParseVector3(a[2]);
                t.SetRotation(SP::Matrix3FromEulerXYZ(euler));
            }
        }
        *out = VariantLocal(0x38, VariantLocal::kSetFlagsCopy, values.data(), sizeof(cSPTransform), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    case kArray | 0x39: {
        SpVector<cSPBoundingBox> values(count, allocator_tag());
        for (int i = 0; i < count; i++) {
            cArguments entry(args[i]);
            const char* const* a = entry.MainArguments(2);
            cSPBoundingBox box(cSPVector3(parser->ParseVector3(a[0])), cSPVector3(parser->ParseVector3(a[1])));
            cSPBoundingBox& dst = values[i];
            dst.mMax = box.mMax;
            dst.mMin = box.mMin;
        }
        *out = VariantLocal(0x39, VariantLocal::kSetFlagsCopy, values.data(), sizeof(cSPBoundingBox), count);
        out->mFlags |= VariantLocal::kFlagArray;
        return true;
    }
    default:
        return false;
    }
}

struct PreloadKeyBase {
    virtual ~PreloadKeyBase() {}
};
struct PreloadKey : PreloadKeyBase {
    int   mInstance;
    int   mGroup;
    int   mType;
    int   mExtra;
    PreloadKey() : mInstance(-1), mGroup(-1), mType(-1), mExtra(-1) {}
};
struct PreloadKeyCopy : Key {
    PreloadKeyCopy(const Key& o) : Key(o) {}
    ~PreloadKeyCopy() {}
};
struct PreloadAllocator {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void Free(void* p, unsigned size);                         // +0xc
};
struct PreloadQuery {
    virtual void q0(); virtual void q1(); virtual void q2();
    virtual void q3(); virtual void q4(); virtual void q5();
    virtual bool Contains(Key* key, int flags);                        // +0x18
};
PreloadQuery* __cdecl GetPreloadQuery();                               // 0x006abf00
extern "C" const Key* __cdecl DefaultKey() throw(...);                                    // 0x006bb640
struct PreloadRes {
    virtual void r0();
    virtual void r1();
    virtual int Release();                                             // +0x8
    virtual void r3(); virtual void r4(); virtual void r5();
    virtual EA::IO::IStream* GetStream();                              // +0x18
    virtual void r7(); virtual void r8();
    virtual void Close();                                              // +0x24
};
struct PreloadSecondary {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* IsExcluded(int typeId);                              // +0xc
};
struct PreloadKeyVec {
    Key* mpBegin; Key* mpEnd; Key* mpCapacity;
    uint32_t mAlloc[2];
    PreloadKeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PreloadKeyVec()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct PreloadRecord;
struct PreloadRecPrimary {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void GetKeys(PreloadKeyVec* out, PreloadKey* key);         // +0x30
    virtual bool GetResource(Key* key, AutoRef<PreloadRes>* out, int a, int b, int c, int d); // +0x34
};
struct PreloadRecord : PreloadRecPrimary, PreloadSecondary {};
struct PreloadNode {
    PreloadNode*   mNext;
    PreloadNode*   mPrev;
    PreloadRecord* mRecord;
};
struct PreloadRecList {
    PreloadNode*      mNext;
    PreloadNode*      mPrev;
    PreloadAllocator* mAlloc;
    int               mCount;
    PreloadRecList(PreloadAllocator* a)
    {
        memset(this, 0, 8);
        mAlloc = a;
        mCount = 0;
        mNext = (PreloadNode*)this;
        mPrev = (PreloadNode*)this;
    }
    ~PreloadRecList()
    {
        PreloadNode* n = mNext;
        while (n != (PreloadNode*)this) {
            PreloadNode* prev = n;
            n = n->mNext;
            mAlloc->Free(prev, 0xc);
        }
    }
};
struct PreloadResMgr : IResMgr {
    virtual void Enumerate(PreloadRecList* out, int flags);            // +0x5c
};
struct PreloadScratchBase {
    cPropertyList** mpBegin;
    cPropertyList** mpEnd;
    cPropertyList** mpCapacity;
    uint32_t        mUnused90;
    cPropertyList** mpInline;
    uint32_t        mUnused98;
    PreloadScratchBase(cPropertyList** buf) : mpInline(buf) {}
    ~PreloadScratchBase()
    {
        if (mpBegin && mpBegin != mpInline)
            operator delete[](mpBegin);
    }
    void DoInsertValue(cPropertyList** pos, cPropertyList* const* val);   // 0x00690c90
};
struct PreloadScratch : PreloadScratchBase {
    cPropertyList*  mBuf[4096];
    PreloadScratch() : PreloadScratchBase(mBuf) { mpEnd = mBuf; mpBegin = mBuf; mpCapacity = mBuf + 4096; }
};
static __forceinline const Key* PreloadKeyOf(const Variant* v)
{
    if (v->mTypeId == 0x20 || v->mTypeId == 0x10) {
        if (v->mFlags & 0x30)
            return (const Key*)v->mPointer.mpData;
        return v->mTypeId ? (const Key*)v : 0;
    }
    return DefaultKey();
}
// @ 0x006a7e40
void SP::cPropertyManager::PreloadPropertyLists()
{
    PreloadResMgr* mgr = (PreloadResMgr*)GetResourceManager_Res();
    PreloadQuery* query = GetPreloadQuery();
    PreloadKey key;
    key.mType = 0x00b1b104;

    PreloadRecList set((PreloadAllocator*)EA::Trace::GetDefaultAllocatorX());
    mgr->Enumerate(&set, 0);

    PreloadScratch scratch;

    for (PreloadNode* node = set.mNext; node != (PreloadNode*)&set; node = node->mNext) {
        PreloadRecord* rec = node->mRecord;
        if (rec) {
            void* hit = ((PreloadSecondary*)rec)->IsExcluded(0x226a1de);
            if (hit != 0)
                continue;
        }

        PreloadKeyVec sub;
        rec->GetKeys(&sub, &key);
        int count = (int)(sub.mpEnd - sub.mpBegin);

        for (int i = 0; i < count; ++i) {
            PreloadKeyCopy k(sub.mpBegin[i]);
            if (query->Contains(&k, 0))
                continue;
            AutoRef<IRefObj> unusedRef;
            AutoRef<PreloadRes> res;
            AutoRef<cPropertyList> list;
            if (rec->GetResource(&k, &res, 1, 3, 1, 0)) {
                list = new ("App/PropertyList/Preload", 0, 0, 0, 0) cPropertyList("Preloaded");
                list.p->mKey = k;
                unsigned __int64 key64 = ((unsigned __int64)(unsigned)k.mGroup << 32) | (unsigned)k.mInstance;
                cPropertyList* __restrict pl = list.p;
                void** lvt = *(void***)pl;
                EA::IO::IStream* stream = res.p->GetStream();
                if (((bool(__thiscall*)(cPropertyList*, EA::IO::IStream*))lvt[0x3c / 4])(list.p, stream)) {
                    FUN_006ad010((int*)list.p);
                    AutoRef<cPropertyList>& slot = *(AutoRef<cPropertyList>*)((HashMapKey8*)&mPropertyLists)->operator[](&key64);
                    slot = list.p;
                    if (list.p->HasProperty(0x00b2cccb)) {
                        cPropertyList* pl = list.p;
                        if (scratch.mpEnd < scratch.mpCapacity) {
                            cPropertyList** p = scratch.mpEnd++;
                            if (p)
                                *p = pl;
                        } else {
                            scratch.DoInsertValue(scratch.mpEnd, &pl);
                        }
                    }
                }
                res.p->Close();
            }
        }
    }

    for (int i = 0, ncollected = (int)(scratch.mpEnd - scratch.mpBegin); i < ncollected; ++i) {
        cPropertyList* list = scratch.mpBegin[i];
        const Variant* sub = &list->GetProperty(0x00b2cccb);
        const Key* keyPtr;
        if (sub->mTypeId == 0x20 || sub->mTypeId == 0x10) {
            const Key* k2;
            if (sub->mFlags & 0x30)
                k2 = (const Key*)sub->mPointer.mpData;
            else
                k2 = sub->mTypeId ? (const Key*)sub : 0;
            keyPtr = k2;
        } else {
            keyPtr = DefaultKey();
        }
        Key ref = *keyPtr;
        if (ref.mGroup == 0)
            ref.mGroup = list->mKey.mGroup;

        unsigned __int64 key64 = ((unsigned __int64)(unsigned)ref.mGroup << 32) | (unsigned)ref.mInstance;
        IdNameIter found;
        HMap* map = (HMap*)&mPropertyLists;
        map->Find2(&found, &key64);
        void** endBucket = map->mpBuckets + map->mnBucketCount;
        IdNameNode* endNode = (IdNameNode*)*endBucket;
        if (found.node != endNode) {
            cPropertyList* p = ((cPropertyList**)found.node)[2];
            list->SetParent(p);
        } else {
            AutoRef<cPropertyList> parent;
            if (((bool (__thiscall*)(void*, unsigned, unsigned, cPropertyList**))VFN(this, 0x2c))(this, ref.mInstance, ref.mGroup, &parent.p))
                list->SetParent(parent.p);
        }
    }
}

// value_type(key, int()): retail builds the inserted pair with the out-of-line
// pair constructor, and frees the copied key with an inline string destructor.
// The layout is eastl::pair<const string,int>: 16-byte string followed by int.
// Namespace scope keeps the declared-only constructor legal (as in retail's build).
namespace valuepair_6a8340 {
struct ValuePair_6a8340 {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    uint32_t mAllocator;
    int      second;
    ValuePair_6a8340(const String8Local& k, const int& v);   // 0x006a3f40
    ~ValuePair_6a8340()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
}  // namespace valuepair_6a8340

// @ 0x006a8340 ??AMapNameToID@@QAEAAHABUString8Local@@@Z
int& MapNameToID::operator[](const String8Local& key)
{
    const NameIdIter it = find(&key);
    void** pEnd = mpBucketArray + mnBucketCount;
    void* endv = *pEnd;
    if (it.node != endv)
        return static_cast<NameIDNode*>(it.node)->second;

    valuepair_6a8340::ValuePair_6a8340 value(key, int());
    const IDInsRes res = insertDefault(*(const NameIDPair*)&value, FalseTag());
    return static_cast<NameIDNode*>(res.node)->second;
}

// @ 0x006a8410 ??AMapIDToName@@QAEPAUString8Local@@ABI@Z
String8Local* MapIDToName::operator[](const uint32_t& key)
{
    IDInsRes iter;
    find(&iter, &key);
    void** pEnd = mpBucketArray + mnBucketCount;
    void* endv = *pEnd;
    if (iter.node != endv)
        return (String8Local*)((char*)iter.node + 4);

    const WStrEmpty empty;
    String8Local* ret = (insertDefault(&iter, IDNamePair(key, empty), FalseTag()), (String8Local*)((char*)iter.node + 4));
    __assume(empty.mpBegin == eastl::gEmptyString.mEmpty8);
    __assume(empty.mpCapacity == eastl::gEmptyString.mEmpty8 + 1);
    return ret;
}

struct String8Raw { char* a; char* b; char* c; uint32_t d; };

// @ 0x006a8610
void GetVariantValueDescription(Property* prop, String8Local* out)
{
    uint32_t type = prop->mnType;
    if (prop->mnFlags & 0x80)
        type |= kArray;
    out->clear();

    switch (type) {
    case 0x00: out->assign("unknown"); return;
    case 0x01:
        if (*prop->GetValueBool()) out->assign("true");
        else out->assign("false");
        return;
    case 0x02: out->sprintf("%c", (int)*As<char>(prop->GetValueChar())); return;
    case 0x03: out->sprintf("%lc", (unsigned int)(uint16_t)*As<wchar_t>(prop->GetValueWChar())); return;
    case 0x05: out->sprintf("%d", (int)*As<int8_t>(prop->GetValueInt8())); return;
    case 0x06: out->sprintf("%d", (unsigned int)*As<uint8_t>(prop->GetValueUInt8())); return;
    case 0x07: out->sprintf("%d", (int)*As<int16_t>(prop->GetValueInt16())); return;
    case 0x08: out->sprintf("%d", (unsigned int)*As<uint16_t>(prop->GetValueUInt16())); return;
    case 0x09: out->sprintf("%d", *prop->GetValueInt32()); return;
    case 0x0a: out->sprintf("%d", *prop->GetValueUInt32()); return;
    case 0x0b: out->sprintf("%d", *prop->GetValueInt64()); return;
    case 0x0c: out->sprintf("%d", *prop->GetValueUInt64()); return;
    case 0x0d: out->sprintf("%f", (double)*prop->GetValueFloat()); return;
    case 0x0e: out->sprintf("%f", *As<double>(prop->GetValueDouble())); return;
    case 0x0f:
    case 0x10:
    case 0x11: out->assign("void"); return;
    case 0x12: out->sprintf("\"%s\"", *(const String8Raw*)prop->GetValueString8()); return;
    case 0x13: out->sprintf("\"%s\"", EA::ConvertToString8(*prop->GetValueString16()).c_str()); return;
    case 0x20: {
        const Key* key = prop->GetValueKey();
        String16Local name;
        GetResourceManager()->GetFileName(*key, &name);
        GetKeyDisplayName(*key, &name, 0);
        *out = EA::ConvertToString8(name);
        return;
    }
    case 0x21: {
        Flags96 flags = *prop->GetValueFlags();
        for (int i = 0; i < 96; i++) {
            if (flags.test(i))
                EA::ArgScript::SprintfAppend((eastl::string8*)out, "%d ", i);
        }
        return;
    }
    case 0x22: {
        SP::cString text;
        SP::LoadFromTextProperty(*(const SP::cTextProperty*)prop->GetValueText(), (SP::cString*)&text);
        out->sprintf("%ls", ((SP::cString*)&text)->c_str());
        return;
    }
    case 0x30: {
        const cSPVector2* v = prop->GetValueVector2();
        double x = v->x, y = v->y;
        _ReadWriteBarrier();
        out->sprintf("(%g, %g)", x, y);
        return;
    }
    case 0x31: {
        const cSPVector3* v = prop->GetValueVector3();
        double x = v->x, y = v->y, z = v->z;
        __assume(x == x && y == y && z == z);
        out->sprintf("(%g, %g, %g)", x, y, z);
        return;
    }
    case 0x33: {
        const cSPVector4* v = prop->GetValueVector4();
        double x = v->x, y = v->y, z = v->z, w = v->w;
        __assume(x == x && y == y && z == z && w == w);
        out->sprintf("(%g, %g, %g, %g)", x, y, z, w);
        return;
    }
    case 0x32: {
        const cSPVector3* v = prop->GetValueColorRGB();
        double x = v->x, y = v->y, z = v->z;
        __assume(x == x && y == y && z == z);
        out->sprintf("(%g, %g, %g)", x, y, z);
        return;
    }
    case 0x34: {
        const cSPVector4* v = prop->GetValueColorRGBA();
        double x = v->x, y = v->y, z = v->z, w = v->w;
        __assume(x == x && y == y && z == z && w == w);
        out->sprintf("(%g, %g, %g, %g)", x, y, z, w);
        return;
    }
    case 0x38: {
        cSPTransform t(*prop->GetValueTransform());
        cSPVector3 euler = GetEulerAngles(t.mRotation);
        out->sprintf("((%g, %g, %g) %g (%g, %g, %g))",
                     (double)t.mTranslation.x, (double)t.mTranslation.y, (double)t.mTranslation.z, (double)t.mScale,
                     (double)euler.x, (double)euler.y, (double)euler.z);
        return;
    }
    case 0x39: {
        const cSPBoundingBox* b = prop->GetValueBBox();
        out->sprintf("(%g, %g, %g) (%g, %g, %g)",
                     (double)b->mMin.x, (double)b->mMin.y, (double)b->mMin.z,
                     (double)b->mMax.x, (double)b->mMax.y, (double)b->mMax.z);
        return;
    }

    case kArray | 0x01: {
        int count = prop->GetItemCount();
        const bool* values = (const bool*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   %s ", values[i] ? "true" : "false");
        const char* endStr = "\nend";
        out->append(endStr, endStr + 4);
        return;
    }
    case kArray | 0x09: {
        int count = prop->GetItemCount();
        const int32_t* values = (const int32_t*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   %d ", values[i]);
        break;
    }
    case kArray | 0x0a: {
        int count = prop->GetItemCount();
        const uint32_t* values = (const uint32_t*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   %d ", values[i]);
        break;
    }
    case kArray | 0x0d: {
        int count = prop->GetItemCount();
        const float* values = (const float*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   %g ", (double)values[i]);
        break;
    }
    case kArray | 0x12: {
        int count = prop->GetItemCount();
        const String8Local* values = (const String8Local*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   %s ", values[i].c_str());
        break;
    }
    case kArray | 0x13: {
        int count = prop->GetItemCountInl();
        const String16Local* values = (const String16Local*)prop->GetValueInl();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   %ls", values[i].c_str());
        const char* endStr = "\nend";
        out->append(endStr, endStr + 4);
        return;
    }
    case kArray | 0x22: {
        int count = prop->GetItemCount();
        LocalizedStringKey* texts = (LocalizedStringKey*)prop->GetValue();
        SP::cString text;
        for (int i = 0; i < count; i++) {
            SP::LoadFromTextProperty(*(const SP::cTextProperty*)((Property*)&texts[i])->GetValueText(), (SP::cString*)&text);
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   %ls", ((SP::cString*)&text)->c_str());
        }
        out->append("\nend");
        return;
    }
    case kArray | 0x20: {
        IResourceManager* rm = GetResourceManager();
        int count = prop->GetItemCount();
        const Key* keys = (const Key*)prop->GetValue();
        String16InlDtor name;
        for (int i = 0; i < count; i++) {
            rm->GetFileName(keys[i], (String16Local*)&name);
            GetKeyDisplayName(keys[i], (String16Local*)&name, 0);
            out->append("\n   ");
            out->append(EA::ConvertToString8Inl(name));
            ((string_s0053_00d0*)out)->push_back(' ');
        }
        out->append("\nend");
        return;
    }
    case kArray | 0x30: {
        int count = prop->GetItemCount();
        const cSPVector2* values = (const cSPVector2*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   (%g, %g) ", (double)values[i].x, (double)values[i].y);
        break;
    }
    case kArray | 0x31: {
        int count = prop->GetItemCount();
        const cSPVector3* values = (const cSPVector3*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   (%g, %g, %g) ",
                                         (double)values[i].x, (double)values[i].y, (double)values[i].z);
        break;
    }
    case kArray | 0x33: {
        int count = prop->GetItemCount();
        const cSPVector4* values = (const cSPVector4*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   (%g, %g, %g, %g) ",
                                         (double)values[i].x, (double)values[i].y,
                                         (double)values[i].z, (double)values[i].w);
        break;
    }
    case kArray | 0x32: {
        int count = prop->GetItemCount();
        const cSPVector3* values = (const cSPVector3*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   (%g, %g, %g) ",
                                         (double)values[i].x, (double)values[i].y, (double)values[i].z);
        break;
    }
    case kArray | 0x34: {
        int count = prop->GetItemCount();
        const cSPVector4* values = (const cSPVector4*)prop->GetValue();
        for (int i = 0; i < count; i++)
            EA::ArgScript::SprintfAppend((eastl::string8*)out, "\n   (%g, %g, %g, %g) ",
                                         (double)values[i].x, (double)values[i].y,
                                         (double)values[i].z, (double)values[i].w);
        break;
    }
    case kArray | 0x38: {
        int count = prop->GetItemCount();
        const cSPTransform* values = (const cSPTransform*)prop->GetValue();
        for (int i = 0; i < count; i++) {
            cSPVector3 offset = values[i].mTranslation;
            cSPVector3 euler = GetEulerAngles(values[i].mRotation);
            out->append_sprintf("\n   ((%g, %g, %g) %g (%g, %g, %g)) ",
                                (double)offset.x, (double)offset.y, (double)offset.z,
                                (double)values[i].mScale,
                                (double)euler.x, (double)euler.y, (double)euler.z);
        }
        break;
    }
    case kArray | 0x39: {
        int count = prop->GetItemCount();
        const cSPBoundingBox* values = (const cSPBoundingBox*)prop->GetValue();
        for (int i = 0; i < count; i++)
            out->append_sprintf("\n   ((%g, %g, %g) (%g, %g, %g)) ",
                                (double)values[i].mMin.x, (double)values[i].mMin.y,
                                (double)values[i].mMin.z, (double)values[i].mMax.x,
                                (double)values[i].mMax.y, (double)values[i].mMax.z);
        break;
    }
    default:
        return;
    }
    out->append("\nend");
}

struct VecU32D20 : VecU32 {
    uint32_t mAlloc[2];
    uint32_t& operator[](int i) { return mpBegin[i]; }
    VecU32D20() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~VecU32D20() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};

struct String8D {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    String8D() { mpBegin = eastl::gEmptyString.mEmpty8; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~String8D() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    const char* c_str() const { return mpBegin; }
    String8Local& L() { return *(String8Local*)this; }
};

// @ 0x006a9470
void cListPropsCheat::Execute(cArguments* args)
{
    AutoRef<PropList> list(AppProperties());

    const char* const* opt = args->OptionArguments("list", 1);
    if (opt) {
        Key key;
        SPKeyFromName(As<ResKey>(&key), opt[0], 0, 0);
        list.reset();
        if (!((IPropertyManager*)mMgr)->GetPropertyList(key.mInstance, key.mGroup, &list))
            throw cError("no such property list!");
    }

    bool ids = args->HasFlag("ids");
    args->HasFlag("desc");

    int cnt;
    const char* wild = 0;
    const char* const* main = args->MainArguments(&cnt, 0, 1);
    if (cnt > 0)
        wild = main[0];

    VecU32D20 v;
    list.p->GetPropertyIDs(&v);
    unsigned* ve;
    if ((size_t)v.mpEnd & 0x100) {
        ve = v.mpEnd;
        _ReadWriteBarrier();
    } else {
        ve = v.mpEnd;
        _ReadWriteBarrier();
    }
    if (v.mpBegin != ve) {
        int n;
        if ((size_t)v.mpEnd & 0x100) n = (int)(ve - v.mpBegin);
        else n = (int)(ve - v.mpBegin);
        for (int i = 0; i < n; i++) {
            Property* prop = list.p->GetProperty(v.mpBegin[i]);

            String8D typeDesc;
            GetVariantTypeDescription(*(VariantLocal*)prop, typeDesc.L());
            String8D valueDesc;
            String8D suffix;
            GetVariantValueDescription(prop, &valueDesc.L());

            IPropertyManager* mgr0;
            if ((size_t)i & 0x10) mgr0 = (IPropertyManager*)mMgr;
            else if ((size_t)i & 0x20) mgr0 = (IPropertyManager*)mMgr;
            else if ((size_t)cnt & 0x100) mgr0 = (IPropertyManager*)mMgr;
            else mgr0 = (IPropertyManager*)mMgr;
            const char* name = mgr0->GetPropertyName(v.mpBegin[i]);
            if (!name) {
                cPropertyManager* mgr;
                IdNameTable* tbl;
                if ((size_t)cnt & 0x200) {
                    mgr = mMgr;
                    tbl = (IdNameTable*)&mgr->mLocalPropertyIDToNameMap;
                } else {
                    mgr = mMgr;
                    tbl = (IdNameTable*)&mgr->mLocalPropertyIDToNameMap;
                }
                unsigned key;
                if ((size_t)i & 0x1000) {
                    key = v.mpBegin[i];
                    tbl = (IdNameTable*)&mgr->mLocalPropertyIDToNameMap;
                } else if ((size_t)wild & 0x100) {
                    key = v.mpBegin[i];
                    tbl = (IdNameTable*)&mgr->mLocalPropertyIDToNameMap;
                } else {
                    key = v.mpBegin[i];
                    tbl = (IdNameTable*)&mgr->mLocalPropertyIDToNameMap;
                }
                IdNameIter it = tbl->find(key);
                if (it.node != tbl->end().node) {
                    name = it.node->name;
                }
            }

            if (name && (!wild || EA::Text::WildcardMatch(name, wild, false))) {
                if (!ids)
                    Output_00841000(mParser, "%s = %s (%s) %s\n", name, valueDesc.c_str(), typeDesc.c_str(), suffix.c_str());
                else
                    Output_00841000(mParser, "%s [0x%08x] = %s (%s) %s\n", name, v.mpBegin[i], valueDesc.c_str(),
                           typeDesc.c_str(), suffix.c_str());
            } else if (!wild) {
                Output_00841000(mParser, "0x%08x = %s %s %s\n", v.mpBegin[i], valueDesc.c_str(), typeDesc.c_str(),
                       suffix.c_str());
            }
        }
    }
}

extern "C" char vtbl_UI_BehaviorMessage[];  // 0x013eb90c
extern "C" char vtbl_SlotMessage[];         // 0x013eb844
// Tells the listeners that a property list has changed; carries the key of the list.
struct PropertyListChangedMessage {
    const void* mpVtbl;
    long mRefCount;
    MsgData mData[5];
    unsigned mId, mPad34, mFlags, mPad3c;
    __forceinline PropertyListChangedMessage() {
        mId = 0xf62def;
        mpVtbl = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mRefCount, 0);
        mpVtbl = vtbl_SlotMessage;
        mFlags = 0;
    }
    ~PropertyListChangedMessage() { ((SlotMessage*)this)->Destruct(); }
    __forceinline void SetKey(const Key& key) { unsigned instance = key.mInstance, type = key.mType, group = key.mGroup; mData[0].v = type; mData[1].v = group; mData[2].v = instance; }
};

// @ 0x006a9790
void cPropCheat::Execute(cArguments* args)
{
    AutoRef<PropList> list(AppProperties());

    int argc;
    const char* const* argv = args->MainArguments(&argc, 1, 0x7fffffff);

    unsigned propId = 0;
    PropertyManager()->LookupPropertyID(argv[0], &propId);
    if (propId != 0) {
        if (argc > 1) {
            VariantLocal value(*PropertyManager()->GetDefaultVariant(propId));
            if (value.mTypeId == 0) {
                const VariantLocal* current;
                list.p->GetVariant(propId, &current);
                value = *current;
            }
            value.mFlags |= 2;
            unsigned type = value.mTypeId;
            if (value.mFlags & VariantLocal::kFlagArray)
                type |= kArray;
            --argc;
            if (!ParseVariantValue(type, (cFormatParser*)mParser, argc, argv + 1, &value))
                throw cError("unknown property type");
            list.p->SetProperty(propId, &value);

            PropertyListChangedMessage message;
            message.SetKey(((SP::cPropertyList*)list.p)->mKey);
            MessageServer()->Post(0xf62def, (MsgBase*)&message, 0);
        } else if (args->HasFlag("remove") || args->HasFlag("clear")) {
            list.p->RemoveProperty(propId);
            PropertyListChangedMessage message;
            message.SetKey(((SP::cPropertyList*)list.p)->mKey);
            MessageServer()->Post(0xf62def, (MsgBase*)&message, 0);
        } else {
            Property* prop = list.p->GetProperty(propId);
            String8D typeDesc;
            GetVariantTypeDescription(*(VariantLocal*)prop, typeDesc.L());
            String8D valueDesc;
            GetVariantValueDescription(prop, &valueDesc.L());
            String8D suffix;
            Output_00841000(mParser, "%s = %s (%s) %s \n", argv[0], valueDesc.c_str(), typeDesc.c_str(), suffix.c_str());
        }
    } else {
        throw cError("no such property: %s", argv[0]);
    }
}

struct InitStr8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    InitStr8() { mpBegin = eastl::gEmptyString.mEmpty8; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    ~InitStr8() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct InitStr16 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    InitStr16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { Construct(p); }
    ~InitStr16() { if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin) operator delete[](mpBegin); }
    void Construct(const wchar_t* p);                                  // 0x00579a90
    void append(const wchar_t* pBegin, const wchar_t* pEnd);           // 0x00429580
};
namespace EA {
InitStr8 ConvertToString8(const InitStr16& s);                         // 0x0093c570
}

// @ 0x006a9b60
bool cPropertyManager::Init()
{
    if (mInitialized)
        return true;
    mInitialized = true;

    IResMgr*& resMgr = *(IResMgr**)&mResourceManager;
    resMgr = GetResourceManager_Res();
    resMgr->RegisterFactory(1, (EA::ResourceMan::Factory*)this, 0);

    Key* appKey = (Key*)((char*)::sAppProperties + 8);
    *appKey = Key(0, 0xb1b104, 0);

    Key key;
    key.mInstance = 0x8ea246b;
    key.mType = 0xb1b104;
    key.mGroup = 0;
    IResource* found = resMgr->FindResource(&key);
    if (found && found->GetType() != 0x34728492) {
        AutoRef<IResource> res;
        if (resMgr->GetResource(&key, &res, 0, 0, 0, 0)) {
            ((PropList*)&mBasePropertyList)->LoadFrom(res.p);
            ::sAppProperties->LoadFrom(res.p);
        }
    }

    IParser*& parser = *(IParser**)&mParser;
    ((AutoRef<IParser>*)&mParser)->operator=(((IParser* (__cdecl *)())&EA::ArgScript::CreateParser)());
    if (mbUseFileParser) {
        IFileParser*& fp = *(IFileParser**)&mFileParser;
        ((AutoRef<IFileParser>*)&mFileParser)->operator=(CreateFileParser());
        fp->f2();
        IFileParser* file = fp;
        file->SetParser_w(parser);
    } else {
        parser->p2();
    }
    parser->SetOwner((EA::ArgScript::cState*)this);

    parser->RegisterCommand(gCmdName_Property, new("ArgScript/Property", 0, 0, 0, 0) cPropertyDefCmd);
    parser->RegisterCommand(gCmdName_PropertyGroup, new("ArgScript/PropertyGroup", 0, 0, 0, 0) cPropertyGroupDefCmd);
    parser->RegisterCommand(gCmdName_PropertyList, new("ArgScript/PropertyList", 0, 0, 0, 0) cPropertyListDefCmd);
    parser->RegisterCommand(gCmdName_AppProps, new("ArgScript/AppProps", 0, 0, 0, 0) cAppPropsCmd);
    parser->GetHashTable()->Register("hash", new("App", 0, 0, 0, 0) cHashFunction);

    mParsingAndTree[0] = 1;
    IFileParser*& fp = *(IFileParser**)&mFileParser;
    if (fp) {
        InitStr16 path(SP::GetDirFromID(0xa0214f));
        const wchar_t* name = L"Properties.txt";
        const wchar_t* nameEnd = name;
        while (*nameEnd)
            ++nameEnd;
        path.append(name, name + (nameEnd - name));
        IFileParser* pf = fp;
        pf->ParseFile_w(EA::ConvertToString8(path).mpBegin, 5);
        fp->f8();
        fp->f11(1);
    } else {
        Key hashKey;
        hashKey.mInstance = 0x658b0ab2;
        hashKey.mType = 0x24a0e52;
        hashKey.mGroup = 0;
        FUN_008476b0(parser, &hashKey);
    }
    mParsingAndTree[0] = 0;

    uint32_t size = ((VMap*)(mParsingAndTree + 4))->mnSize;
    ((PropVec*)&mBasePropertyList.mPropertyMap)->reserve(size);

    void* end = &((VMap*)(mParsingAndTree + 4))->aRight;
    for (VMapNode* it = ((VMap*)(mParsingAndTree + 4))->aLeft; it != (VMapNode*)end; it = (VMapNode*)RBTreeIncrement((RBNode*)it)) {
        uint32_t id = it->mKey;
        VariantLocal* value = &it->mValue;
        ((PropList*)&mBasePropertyList)->SetProperty(id, value);
    }
    ((VMap*)(mParsingAndTree + 4))->clear();

    ICheatMgr* cheats = ::CheatManager();
    if (cheats) {
        new("App", 0, 0, 0, 0) cListPropsCheat(this);
        cPropCheat* propCheat = new("App", 0, 0, 0, 0) cPropCheat(this);
        cheats->AddCheat("prop", propCheat, 0);
    }

    IMessageServer* ms = MessageServer();
    if (ms)
        ms->AddHandler((EA::Messaging::IHandlerRC*)this, 0xf62ade);
    return true;
}

// @ 0x006aa0d0
bool BoolVecOwner::Append(int arg1, BoolVec* v)
{
    typedef void (__thiscall* Fn48)(void*, int, BoolVec*);
    ((Fn48)((void**)vtbl)[0x48 / 4])(this, arg1, v);

    SortDefault(v->mpBegin, v->mpEnd);
    int* last = Unique(v->begin(), v->end());
    v->erase(last, v->end());
    return !v->empty();
}

// true when a property with this id exists, in the tree being built while parsing or in the base property list
static inline bool IsKnownProperty(cPropertyManager* mgr, unsigned id)
{
    if (mgr->mParsingAndTree[0]) {
        VMapNode* end = ((VMap*)(mgr->mParsingAndTree + 4))->endNode();
        return ((VMap*)(mgr->mParsingAndTree + 4))->find(id).mpNode != end;
    }
    return ((PropList*)&mgr->mBasePropertyList)->HasProperty(id);
}

// @ 0x006aa130
bool cPropertyFactory::WriteResource(PropList* list, IResEntry* entry, int a3, int a4)
{
    (void)a3; (void)a4;
    bool ok;
    AutoRef<IStream32> stream(entry->GetStream());
    char* owner = entry->GetOwner();
    void* text = owner ? ((IQueryable*)(owner + 4))->Query(0x226a1de) : 0;
    if (text) {
        String8TmpInl line;
        VecU32D20 ids;
        list->GetPropertyIDs(&ids);
        String8TmpInl desc;
        for (int i = 0, n = (int)(ids.mpEnd - ids.mpBegin); i < n; i++) {
            cPropertyManager* mgr = (cPropertyManager*)((char*)this - 4);
            unsigned id = ids.mpBegin[i];
            if (IsKnownProperty(mgr, id)) {
                Property* prop = list->GetProperty(id);
                GetVariantValueDescription(prop, (String8Local*)&desc);
                if (prop->mnFlags & 0x80)
                    stream.p->Write("array ", 6);
                const char* name = ((IPropertyManager*)mgr)->GetPropertyName(ids[i]);
                if (name) {
                    stream.p->Write(name, (int)strlen(name));
                    stream.p->Write(" ", 1);
                } else {
                    line.sprintf("0x%08x ", ids.mpBegin[i]);
                    stream.p->Write(line.mpBegin, (int)(line.mpEnd - line.mpBegin));
                }
                for (const char* c = desc.mpBegin; *c; ++c) {
                    if (*c == '\r' && c[1] == '\n')
                        continue;
                    if (*c == '\n')
                        stream.p->Write("\r\n", 2);
                    else
                        stream.p->Write(c, 1);
                }
                stream.p->Write("\r\n", 2);
            }
        }
        ok = true;
    } else {
        // Equal arms: every path makes the same call and the compiler folds them into one. They only raise ok's
        // priority in register allocation, which gives desc.mpBegin and n retail's registers (docs/codegen.md 20.8).
        if ((uintptr_t)stream.p & 0x100)
            ok = list->Write(stream.p);
        else if ((uintptr_t)stream.p & 0x200)
            ok = list->Write(stream.p);
        else if ((uintptr_t)stream.p & 0x400)
            ok = list->Write(stream.p);
        else if ((uintptr_t)stream.p & 0x800)
            ok = list->Write(stream.p);
        else if ((uintptr_t)stream.p & 0x1000)
            ok = list->Write(stream.p);
        else if ((uintptr_t)stream.p & 0x2000)
            ok = list->Write(stream.p);
        else
            ok = list->Write(stream.p);
    }
    return ok;
}

struct cPropertyManagerRetail {
    void*    mVtbl;                        // +0x00
    void*    mFactoryVtbl;                 // +0x04
    uint32_t mRefCount8;                   // +0x08
    void*    mHandlerVtbl;                 // +0x0c
    uint32_t mState10;                     // +0x10
    uint8_t  mInitialized;                 // +0x14
    uint8_t  mUseFileParser;               // +0x15
    uint8_t  mAlign16[2];                  // +0x16
    void*    mResourceManager;             // +0x18
    uint8_t  mParsing;                     // +0x1c
    uint8_t  mAlign1d[3];                  // +0x1d
    VMap     mPropertyMap;                 // +0x20
    uint32_t mBasePropertyList[14];        // +0x3c  (0x38 bytes)
    HMap     mPropertyLists;               // +0x74
    MapNameToID mPropertyNameToIDMap;      // +0x94
    MapIDToName mPropertyIDToNameMap;      // +0xb4
    MapNameToID mGroupNameToIDMap;         // +0xd4
    MapIDToName mGroupIDToNameMap;         // +0xf4
    uint32_t* mGroupIDsBegin;              // +0x114
    uint32_t* mGroupIDsEnd;                // +0x118
    uint32_t* mGroupIDsCap;                // +0x11c
    uint32_t  mGroupIDsAlloc[2];           // +0x120
    MapNameToID mLocalPropertyNameToIDMap; // +0x128
    MapIDToName mLocalPropertyIDToNameMap; // +0x148
    String8Local mLCName;                  // +0x168
    void*    mFileParser;                  // +0x178
    void*    mParser;                      // +0x17c
    String8Local mLine;                    // +0x180
    uint32_t mArguments[17];               // +0x190 (0x44 bytes)
    uint32_t mBlockCommentDepth;           // +0x1d4
    String8Local mArrayName;               // +0x1d8
    uint8_t  mInAppProperties;             // +0x1e8

    void InsertPropertyEntry(uint32_t key, VariantLocal* value);   // 0x006aa4c0 (thiscall)
    void DestroySelf();
};

// @ 0x006aa3f0
void SP::cPropertyManager::RegisterPropertyName(const char* name, unsigned int id)
{
    cPropertyManagerRetail* self = As<cPropertyManagerRetail>(this);
    EA::ArgScript::MakeCaseInsensitiveChars(name, &self->mLCName);
    self->mPropertyNameToIDMap[self->mLCName] = (int)id;
    String8Local* s = self->mPropertyIDToNameMap[id];
    s->assign(name);
}

// @ 0x006aa450
void SP::cPropertyManager::RegisterPropertyGroupName(const char* name, unsigned int id)
{
    cPropertyManagerRetail* self = As<cPropertyManagerRetail>(this);
    String8Local* s = self->mGroupIDToNameMap[id];
    s->assign(name);

    VecU32* v = (VecU32*)&self->mGroupIDsBegin;
    uint32_t* end = v->mpEnd;
    if (end < v->mpCapacity) {
        v->mpEnd = end + 1;
        if (end)
            *end = id;
    } else {
        v->DoInsertValue(end, &id);
    }
}

// Pair as built by the inlined rbtree insert: key, then an EA::Variant copy; its destructor is inline.
struct PairUV_V {
    uint32_t key;
    EA::Variant val;
    __forceinline PairUV_V(uint32_t k, const EA::Variant& x) : key(k), val(x) {}
    __forceinline ~PairUV_V() {}
};

// @ 0x006aa4c0
void cPropertyManagerRetail::InsertPropertyEntry(uint32_t key, VariantLocal* value)
{
    EA::Variant v(*(const EA::Variant*)value);
    v.mFlags |= EA::Variant::kfInvariant;

    if (mParsing) {
        VIter it = mPropertyMap.find(key);
        VMapNode* end = mPropertyMap.endNode();
        if (it.mpNode != end) {
            As<EA::Variant>(&it.mpNode->mValue)->operator=(v);
        } else {
            PairUV_V p(key, v);
            *(uint8_t*)&key = 0;
            mPropertyMap.DoInsertValue(*(PairUV*)&p, key);
        }
        return;
    }
    ((PropList*)&mBasePropertyList)->SetProperty(key, (VariantLocal*)&v);
}

// @ 0x006aa5e0
void SP::cPropertyManager::RegisterPropertyNameLocal(const char* name, unsigned int id)
{
    cPropertyManagerRetail* self = As<cPropertyManagerRetail>(this);
    EA::ArgScript::MakeCaseInsensitiveChars(name, &self->mLCName);
    self->mLocalPropertyNameToIDMap[self->mLCName] = (int)id;
    String8Local* s = self->mLocalPropertyIDToNameMap[id];
    s->assign(name);
}

// @ 0x006aa640
void cPropertyCommandExec::Execute(void* args)
{
    const char* const* av = ((cArguments*)args)->MainArguments((int*)&args, 3, 0x7fffffff);

    void* iface = mIface;
    const char* name = av[0];
    uint32_t id = ((uint32_t(__thiscall*)(void*, const char*))VFN(iface, 0xa0))(iface, av[1]);
    mManager->RegisterPropertyName(name, id);

    VariantLocal v;
    v = 0;

    int type = ParseEnum(av[2], g_propTypeEnumTable);
    int& n = *(int*)&args;
    n -= 3;
    av += 3;
    bool ok;
    if (n > 0)
        ok = ParseVariantValue((unsigned)type, (cFormatParser*)mIface, n, av, &v);
    else
        ok = SetDefaultVariantValue((unsigned)type, &v);
    if (!ok) {
        cError err("couldn't handle type");
        CxxThrowException_011e0912(&err, g_TI_cError);
    }

    ((cPropertyManagerRetail*)mManager)->InsertPropertyEntry(id, &v);
    if (mManager->mInAppProperties) {
        AppProperties()->SetProperty(id, &v);
    }
}

// @ 0x006aa780
void cPropertyCommandExec::ExecuteGroupName(void* args)
{
    const char* const* av = ((cArguments*)args)->MainArguments((int*)&args, 2, 0x7fffffff);
    const char* name = av[0];
    void* iface = mIface;
    uint32_t id = ((uint32_t(__thiscall*)(void*, const char*))VFN(iface, 0xa0))(iface, av[1]);
    mManager->RegisterPropertyGroupName(name, id);
}

// @ 0x006aa7c0
bool cPropertyManager::Shutdown()
{
    if (!mInitialized)
        return true;
    mInitialized = false;
    mResourceManager = 0;

    IMessageServer* ms = MessageServer();
    if (ms)
        ((void(__thiscall*)(void*, void*, uint32_t, int))VFN(ms, 0x2c))(
            ms, (EA::Messaging::IHandlerRC*)this, 0xf62ade, -0x270f);

    if (GetResourceManager_Res() != 0)
        GetResourceManager_Res()->RegisterFactory(0, (EA::ResourceMan::Factory*)this, 0);

    ICheatMgr* ch = ::CheatManager();
    if (ch) {
        ((void(__thiscall*)(void*, const char*))VFN(ch, 0x1c))(ch, "listProps");
        ((void(__thiscall*)(void*, const char*))VFN(ch, 0x1c))(ch, "prop");
    }

    void** pFileParser = (void**)&mFileParser;
    void** pParser = (void**)&mParser;
    if (*pFileParser != 0) {
        void* p = *pFileParser;
        ((void(__thiscall*)(void*))VFN(p, 0xc))(p);
        if (*pFileParser != 0) {
            void* q = *pFileParser;
            *pFileParser = 0;
            ((void(__thiscall*)(void*))VFN(q, 4))(q);
        }
    } else {
        void* p = *pParser;
        ((void(__thiscall*)(void*))VFN(p, 0xc))(p);
    }
    if (*pParser != 0) {
        void* q = *pParser;
        *pParser = 0;
        ((void(__thiscall*)(void*))VFN(q, 4))(q);
    }

    HMap* h;
    h = (HMap*)&mPropertyLists;
    h->ClearBuckets(h->mpBuckets, h->mnBucketCount);
    h->mnElementCount = 0;

    h = (HMap*)&mPropertyGroupNameToIDMap;
    ((HTable*)h)->DoFreeNodes((HashStrNode**)h->mpBuckets, h->mnBucketCount);
    h->mnElementCount = 0;

    h = (HMap*)&mPropertyGroupIDToNameMap;
    ((SP::Audio::SoundHashTable*)h)->DoFreeNodes(h->mpBuckets, h->mnBucketCount);
    h->mnElementCount = 0;

    {
        VecU32* ids = (VecU32*)&mPropertyGroupIDs;
        uint32_t* first = ids->mpBegin;
        uint32_t* last = ids->mpEnd;
        memcpy(first, last, (unsigned)((char*)ids->mpEnd - (char*)last));
        ids->mpEnd -= (last - first);
    }
    return true;
}

extern "C" void* g_13eb394[];

// The stack filter GetPropertyListIDs hands to the resource manager: every property list in one group.
struct PropListGroupFilter : public EA::ResourceMan::KeyFilter {
    uint32_t mType;
    uint32_t mGroup;
    PropListGroupFilter(uint32_t type, uint32_t group) : mType(type), mGroup(group) {}
    virtual bool IsKeyIncluded(EA::ResourceMan::Key const& key);
};

// A local vector<Key, sp_vector_allocator> (the shared header declares its destructor out of line).
struct KeyVecLocal {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    uint32_t mAllocator[2];
    KeyVecLocal() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVecLocal() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};

// @ 0x006aa910
bool cPropertyManager::GetPropertyListIDs(unsigned int groupID, eastl::vector<unsigned int, eastl::sp_vector_allocator>* out)
{
    uint32_t* first = out->mpBegin;
    uint32_t* last = out->mpEnd;
    memcpy(first, last, (unsigned)((char*)out->mpEnd - (char*)last));
    out->mpEnd -= (last - first);

    KeyVecLocal keys;
    PropListGroupFilter filter(0xb1b104, groupID);
    int count = mResourceManager->slot_14(
        (eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>*)&keys, &filter, 0);

    ((VecU32*)out)->Resize(count);
    for (int i = 0; i < count; i++)
        (*out)[i] = keys.mpBegin[i].mInstance;

    return !out->empty();
}


struct ParseTmpAlloc {
    void deallocate(void* p, size_t) { operator delete[](p); }
};
struct ParseTmpStr {
    char* mpBegin; char* mpEnd; char* mpCapacity; ParseTmpAlloc mAllocator;
    ParseTmpStr(String8Local* s, char* fmt) { StringConvert((int*)this, (int*)s, fmt); }
    ~ParseTmpStr() { DeallocateSelf(); }       // 0x00530670
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (size_t)(mpCapacity - mpBegin));
    }
    void DoFree(char* p, size_t n) {
        if (p)
            mAllocator.deallocate(p, n);
    }
};

extern "C" __declspec(noreturn) void ParseThrow_011e0912(void* obj, const void* throwInfo);   // 0x011e0912

// @ 0x006aaa10
void cPropertyManager::ParseAndAddProperty(const char* line, EA::ArgScript::cIParser* parser, cPropertyList* out)
{
    if (!StripCommentsAndWhiteSpace((unsigned char*)line, (int*)&mLine, (int*)&mBlockCommentDepth))
        return;

    String8Local* arrayName = (String8Local*)&mArrayName;
    String8Local* lineStr = (String8Local*)&mLine;
    if (arrayName->mpBegin != arrayName->mpEnd) {
        if (*lineStr->mpBegin == 'e' && StrEq(lineStr, "end")) {
            lineStr->Fun_0047d570(arrayName);
            arrayName->clear();
        } else {
            ((string_s0053_00d0*)arrayName)->push_back(' ');
            arrayName->append(lineStr->mpBegin, lineStr->mpEnd);
            return;
        }
    }

    ParseTmpStr tmp(lineStr, g_wsDelim_01401864);
    ((EA::ArgScript::cParser*)parser)->SubstituteVariables((eastl::cString8*)lineStr, 1);
    const char* lineBegin = lineStr->mpBegin;
    if ((size_t)lineBegin & 0x100)
        mArguments.SplitIntoArguments(lineBegin);
    else if ((size_t)lineBegin & 0x200)
        mArguments.SplitIntoArguments(lineBegin);
    else
        mArguments.SplitIntoArguments(lineBegin);

    const char* const* av = mArguments.MainArguments((int*)&line, 0, 0x7fffffff);
    int& n = *(int*)&line;

    bool isArray = StrEq(&tmp, "array");
    int count = *(volatile int*)&line;
    if (isArray && arrayName->mpBegin == arrayName->mpEnd && count > 0) {
        arrayName->assign(av[0]);
        return;
    }

    VariantLocal v;
    uint32_t id = 0;
    const char* const* args = av;
    unsigned typeBits = 0;

    if (StrEq(&tmp, "property") && count > 2) {
        id = ((uint32_t(__thiscall*)(void*, const char*))VFN(parser, 0xa0))(parser, args[1]);
        RegisterPropertyNameLocal(args[0], id);
        n -= 2;
        args += 2;
        typeBits = (unsigned)ParseEnum(args[0], g_propTypeEnumTable);
        v.mTypeId = (uint16_t)typeBits;
        if (typeBits & kArray)
            v.mFlags = (uint16_t)(v.mFlags | 0x80);
        args += 1;
        n -= 1;
    } else if (StrEq(&tmp, "prop") && count > 1) {
        typeBits = (unsigned)ParseEnum(args[0], g_propTypeEnumTable);
        v.mTypeId = (uint16_t)typeBits;
        if (typeBits & kArray)
            v.mFlags = (uint16_t)(v.mFlags | 0x80);
        n -= 1;
        args += 1;
        id = (uint32_t)FUN_006a32c0(args[0]);
        RegisterPropertyNameLocal(args[0], id);
        args += 1;
        n -= 1;
    } else {
        uint32_t propId;
        if (GetIDFromNameLocal(tmp.mpBegin, &propId)) {
            if (((FeedbackCmd*)this)->Test((int)propId)) {
                VariantLocal* src = (VariantLocal*)((void*(__thiscall*)(void*, uint32_t))VFN(this, 0x50))(this, propId);
                v = *src;
            } else if (((PropList*)out)->HasProperty(propId)) {
                const VariantLocal* src = (const VariantLocal*)((PropList*)out)->GetProperty(propId);
                v = *src;
            } else {
                return;
            }
            id = propId;
            typeBits = v.mTypeId;
            if (v.mFlags & 0x80)
                typeBits |= kArray;
        } else {
            cError err("unknown property: '%s'", tmp.mpBegin);
            ParseThrow_011e0912(&err, g_TI_cError);
        }
    }

    if ((size_t)id & 0x100) {
        _ReadWriteBarrier();
        v.mFlags = (uint16_t)(v.mFlags | 2);
    } else {
        _ReadWriteBarrier();
        v.mFlags = (uint16_t)(v.mFlags | 2);
    }
    if (n > 0 || (v.mFlags & 0x80))
        ParseVariantValue(typeBits, (cFormatParser*)parser, n, args, &v);
    ((PropList*)out)->SetProperty(id, &v);
}

// @ 0x006aadb0
bool cPropertyCommand::Parse(const char** param_2)
{
    mManager->ParseAndAddProperty(*param_2, mParser, mList);
    return true;
}

extern "C" extern char g_vtbl_14091e8[];   // 0x014091e8
extern "C" extern char g_vtbl_14091b0[];   // 0x014091b0
extern "C" extern char g_vtbl_14091a0[];   // 0x014091a0
extern "C" void* const g_vtblBackgroundLoading[];
struct DestroyDtStr {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    ~DestroyDtStr() { if ((mpCapacity - mpBegin) > 1 && mpBegin != 0) operator delete[](mpBegin); }
};
struct DestroyDtArgs {
    uint32_t d[17];
    void DestroyDtor();   // 0x00837fa0 (thiscall)
    ~DestroyDtArgs() { DestroyDtor(); }
};
struct DestroyDtRef {
    void* p;
    ~DestroyDtRef() { if (p != 0) ((void(__thiscall*)(void*))VFN(p, 4))(p); }
};
struct DestroyDtMapS : HMap {
    void FreeNodes(void** b, uint32_t n) throw();   // 0x00a39c20 (thiscall)
    ~DestroyDtMapS() { FreeNodes(mpBuckets, mnBucketCount); uint32_t n = mnBucketCount; mnElementCount = 0; void** b = mpBuckets; if (n > 1) operator delete[](b); }
};
struct DestroyDtMapH : HMap {
    void FreeNodes(void** b, uint32_t n) throw();   // 0x006a85b0 (thiscall)
    ~DestroyDtMapH() { FreeNodes(mpBuckets, mnBucketCount); uint32_t n = mnBucketCount; mnElementCount = 0; void** b = mpBuckets; if (n > 1) operator delete[](b); }
};
struct DestroyDtMapC : HMap {
    ~DestroyDtMapC() { ClearBuckets(mpBuckets, mnBucketCount); uint32_t n = mnBucketCount; mnElementCount = 0; void** b = mpBuckets; if (n > 1) operator delete[](b); }
};
struct DestroyDtVec {
    uint32_t* b; uint32_t* e; uint32_t* c; uint32_t a[2];
    ~DestroyDtVec() { if (b != 0 && ((int*)b)[-1] != 0) operator delete[](b); }
};
struct cPropertyListObj { ~cPropertyListObj(); };
struct DestroyDtList {
    uint32_t d[14];
    ~DestroyDtList() { As<cPropertyListObj>(this)->~cPropertyListObj(); }
};
struct DestroyDtTree : VMap {
    ~DestroyDtTree() { DoNukeSubtree(aParent); }
};
struct DestroyDtBaseA { void* vt; };
struct DestroyDtBaseB { void* vt; uint32_t rc; ~DestroyDtBaseB() { vt = (void*)g_vtblBackgroundLoading; } };
struct DestroyDtH { void* volatile vt; ~DestroyDtH() { vt = (void*)g_13eb394; } };

struct DestroyDtMgr : DestroyDtBaseA, DestroyDtBaseB {
    DestroyDtH mH;
    uint32_t mState10;
    uint8_t  mInitialized, mUseFileParser, mAlign16[2];
    void*    mResourceManager;
    uint8_t  mParsing, mAlign1d[3];
    DestroyDtTree   mPropertyMap;
    DestroyDtList   mBasePropertyList;
    DestroyDtMapC   mPropertyLists;
    DestroyDtMapH   mPropertyNameToIDMap;
    DestroyDtMapS   mPropertyIDToNameMap;
    DestroyDtMapH   mGroupNameToIDMap;
    DestroyDtMapS   mGroupIDToNameMap;
    DestroyDtVec    mGroupIDs;
    DestroyDtMapH   mLocalPropertyNameToIDMap;
    DestroyDtMapS   mLocalPropertyIDToNameMap;
    DestroyDtStr    mLCName;
    DestroyDtRef    mFileParser;
    DestroyDtRef    mParser;
    DestroyDtStr    mLine;
    DestroyDtArgs   mArguments;
    uint32_t mBlockCommentDepth;
    DestroyDtStr    mArrayName;
    uint8_t  mInAppProperties;
    __forceinline ~DestroyDtMgr() {
        DestroyDtBaseA::vt = (void*)g_vtbl_14091e8;
        DestroyDtBaseB::vt = (void*)g_vtbl_14091b0;
        mH.vt = (void*)g_vtbl_14091a0;
    }
};


// @ 0x006aae30
void cPropertyManagerRetail::DestroySelf()
{
    DestroyDtMgr& m = *(DestroyDtMgr*)this;
    m.DestroyDtMgr::~DestroyDtMgr();
}

struct W16Inl;
struct W8Inl {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    ~W8Inl()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
struct W16Inl {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    W16Inl(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; Init(p); }
    void Init(const wchar_t* p);                                // 0x00579a90 (thiscall)
    void Append(const wchar_t* first, const wchar_t* last);     // 0x00429580 (thiscall)
    __forceinline void Append(const wchar_t* p)
    {
        const wchar_t* e = p;
        while (*e)
            ++e;
        Append(p, p + (size_t)(e - p));
    }
    ~W16Inl()
    {
        if (((((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
struct StreamRefInl {
    void* p;
    StreamRefInl(void* q) { p = q; if (p != 0) ((void(__thiscall*)(void*))VFN(p, 4))(p); }
    ~StreamRefInl() { if (p != 0) ((void(__thiscall*)(void*))VFN(p, 8))(p); }
};
struct StreamBufferInl {
    uint32_t mData[13];
    void Ctor(uint32_t size, uint32_t b, void* file);   // 0x093b530 (thiscall)
    void Dtor();                                        // 0x093b5a0 (thiscall)
    StreamBufferInl(uint32_t size, uint32_t b, void* file) { Ctor(size, b, file); }
    ~StreamBufferInl() { Dtor(); }
};
W8Inl ConvertW16ToW8(W16Inl* in);                               // 0x0093c570

// @ 0x006ab120
bool cPropertyManager::ReadResource(EA::ResourceMan::Record* obj, EA::ResourceMan::Resource* res, void* a3, unsigned int a4)
{
    (void)a3; (void)a4;
    cPropertyList* propList = (cPropertyList*)res;
    bool ok = false;
    void* v = ((void*(__thiscall*)(void*))VFN(obj, 0x1c))(obj);
    void* node;
    if (v != 0 && (node = ((void*(__thiscall*)(void*, uint32_t))VFN((char*)v + 4, 0xc))((char*)v + 4, 0x226a1de)) != 0) {
        wchar_t wbuf[256];
        if (((bool(__thiscall*)(void*, void*))VFN(node, 0x64))(node, ((void*(__thiscall*)(void*, void*))VFN(obj, 0x10))(obj, wbuf))) {

        void* sw = ((void*(__thiscall*)(void*))VFN(node, 0x28))(node);
        W16Inl w((const wchar_t*)sw);
        w.Append(wbuf);

        W8Inl c = ConvertW16ToW8(&w);

        StreamRefInl fileRef(((void*(__thiscall*)(void*))VFN(obj, 0x18))(obj));
        void* file = fileRef.p;

        EA::ArgScript::cIParser* parser = *(EA::ArgScript::cIParser**)&mParser;
        ((String8Local*)&mArrayName)->clear();

        if (file != 0) {
            ((void(__thiscall*)(void*))VFN(res, 0x48))(res);
            mBlockCommentDepth = 0;

            int lineNo = 1;
            StreamBufferInl sb(0x2000, 0, file);
            char buf[0x2000];
            while (EA::IO::ReadLine(As<EA::IO::IStream>(&sb), buf, 0x2000) < 0xfffffffe) {
                try {
                    ParseAndAddProperty(buf, parser, propList);
                } catch (...) {
                }
                lineNo++;
            }
        }

        HMap* h = (HMap*)&mLocalPropertyNameToIDMap;
        ((HTable*)h)->DoFreeNodes((HashStrNode**)h->mpBuckets, h->mnBucketCount);
        h->mnElementCount = 0;

        ok = true;
        }
    } else {
        ok = ((bool(__thiscall*)(void*, void*))VFN(res, 0x3c))(res, ((void*(__thiscall*)(void*))VFN(obj, 0x18))(obj));
    }
    if (ok)
        propList->mModificationCount += 1;
    return ok;
}

// --- declarations moved with 0x006ab3d0 from _at_006a0000.cpp -------------
void EASTL_allocator_deallocate(void* p);   // 0x00f47380

// eastl::basic_string<wchar_t>
struct WString {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void*    mAllocator; // +0xc

    WString() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    WString(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; range_initialize(p); }
    ~WString()
    {
        int n = (int)((char*)mpCapacity - (char*)mpBegin);
        if ((n & -2) > 2 && mpBegin != 0)
            EASTL_allocator_deallocate(mpBegin);
    }

    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
    void assign(const wchar_t* p, unsigned n);                 // @ 0x006ab7e0
    void range_initialize(const wchar_t* p);                   // 0x00579a90
    int  rfind(wchar_t c, unsigned pos) const;                 // 0x0041dfc0
    void erase(unsigned pos, unsigned count);                  // 0x004228e0
    WString(const WString& src, unsigned pos, unsigned count); // 0x0065bce0
};

// stand-in for the cPropertyList subobject ctor (renamed to avoid the using SP::cPropertyList above)
struct cPropertyList_s006ab3d0 {
    void Ctor();   // 0x006a1c40
};

struct cArguments_s006ab3d0 {
    void Ctor();   // 0x00837ff0
};

// property descriptor blocks (0x20-byte stride)
struct PropBlock {
    void*    mpSchema;     // +0x00 = 0x0154df28
    uint32_t mCount;       // +0x04 = 1
    void*    mpValue;      // +0x08
    float    mMin;         // +0x0c = 1.0f
    float    mMax;         // +0x10 = 2.0f
    void*    mpDefault;    // +0x14
    uint32_t mUnused18;
    uint32_t mUnused1c;
};

struct PropBlockTail {     // last block, clipped by the string member at +0x1c
    void*    mpSchema;
    uint32_t mCount;
    void*    mpValue;
    float    mMin;
    float    mMax;
    void*    mpDefault;
    uint32_t mUnused18;
};

#define VA_EMPTY16    0x01667bac
#define VA_EMPTY16_1  0x01667bad
#define VA_ONE_F      0x01485720
#define VA_TWO_F      0x01470f1c

inline void InitPropBlock(PropBlock& b)
{
    b.mMin = *(const float*)VA_ONE_F;
    b.mMax = *(const float*)VA_TWO_F;
    b.mCount = 1;
    b.mpSchema = (void*)0x0154df28;
    b.mpValue = 0;
    b.mpDefault = 0;
}

inline void InitPropBlockTail(PropBlockTail& b)
{
    b.mMin = *(const float*)VA_ONE_F;
    b.mMax = *(const float*)VA_TWO_F;
    b.mCount = 1;
    b.mpSchema = (void*)0x0154df28;
    b.mpValue = 0;
    b.mpDefault = 0;
}

// the 0x1ec-byte object built by 006ab3d0
struct CtorObj_006ab3d0 {
    void* volatile mpVtbl00;   // +0x000
    void* volatile mpVtbl04;   // +0x004
    volatile long  mAtomic08;  // +0x008
    void* volatile mpVtbl0c;   // +0x00c
    void* volatile mpFn10;     // +0x010
    uint8_t  mFlag14;          // +0x014
    uint8_t  mFlag15;          // +0x015
    char     pad16[2];
    void*    mpField18;        // +0x018
    uint8_t  mFlag1c;          // +0x01c
    char     pad1d[3];
    char     pad20[4];
    void*    mpListNext;       // +0x024 (self-referential list sentinel)
    void*    mpListPrev;       // +0x028
    volatile uint32_t mField2c;// +0x02c
    volatile uint32_t mField30;// +0x030
    void*    mpField34;        // +0x034
    char     pad38[4];
    char     mPropertyList[0x3c];   // +0x03c  cPropertyList
    PropBlock mBlocks[5];           // +0x078 0x78, 0x98, 0xb8, 0xd8, 0xf8
    uint32_t mZero118;              // +0x118
    uint32_t mZero11c;              // +0x11c
    char     pad120[0xc];
    PropBlock     mBlock5;          // +0x12c
    PropBlockTail mBlock6;          // +0x14c
    WString  mStr168;               // +0x168
    uint32_t mZero178;              // +0x178
    uint32_t mZero17c;              // +0x17c
    WString  mStr180;               // +0x180
    char     mArguments[0x44];      // +0x190  cArguments
    void*    mpField1d4;            // +0x1d4
    WString  mStr1d8;               // +0x1d8
    uint8_t  mFlag1e8;              // +0x1e8
    char     pad1e9[3];
};



// @ 0x0120da20 __unwindfunclet$?PreloadPropertyLists@cPropertyManager@SP@@UAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x006a7e40)

// @ 0x0120ddc0 __unwindfunclet$?ReadResource@cPropertyManager@SP@@UAE_NPAVRecord@ResourceMan@EA@@PAVResource@45@PAXI@Z$2
// (the unwind funclet the compiler emits for the function at 0x006ab120)

// @ 0x0120dac0 __unwindfunclet$?GetVariantValueDescription@@YAXPAVProperty@@PAUString8Local@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006a8610)

// @ 0x0120db60 __unwindfunclet$?Execute@cPropCheat@@UAEXPAVcArguments@ArgScript@EA@@@Z$0
// Unwind cleanup for cPropCheat::Execute (0x006a9790).

// @ 0x0120dbb0 __unwindfunclet$?Init@cPropertyManager@SP@@UAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x006a9b60)

// @ 0x0120d750 __unwindfunclet$?SetDefaultVariantValue@@YA_NIPAUVariantLocal@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006a4990)

// @ 0x0120d860 __unwindfunclet$?ParseVariantValue@@YA_NIPAVcFormatParser@ArgScript@EA@@HPBQBDPAUVariantLocal@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006a6340)
