// src/game/SPEngine/SPAppConfigManager.cpp -- retail SPAppConfigManager.obj
// Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "game/typedefs.h"
#include <ctype.h>
#include <intrin.h>
#include <new>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <iterator>

#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/AppCommandLine.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIFileParser.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cOption.h"
#include "SP/cConfigScriptState.h"
#include "SP/cConfigManager.h"
#include "rw/graphics/D3D9AdapterInfo.h"
#include "rw/graphics/Device.h"
#include "eastl/allocator.h"
#include "eastl/vector.h"
#include "eastl/fixed_vector.h"
#include "eastl/vector_map.h"
#include "eastl/string.h"
#include "eastl/memory.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/DateTime/DateTime.h"
unsigned char FUN_00685520(int id);
extern "C" const char kAppZoneName[];
namespace SP { bool GetPropertyAsKey(cPropertyList const*, unsigned int, EA::ResourceMan::Key*); }
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
extern "C" char const kEastlAllocFile[];
namespace SP { class cPropertyList; } SP::cPropertyList* gpAppPreferences;          // @ 0x015fd91c
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
struct PropPair;
PropPair * CopyBackward_7ceec0(PropPair *, PropPair *, PropPair *);
struct InsBE;
InsBE * InsBCopyBackward(InsBE *, InsBE *, InsBE *);
struct PropPair;
PropPair * CopyRange_7cee40(PropPair *, PropPair *, PropPair *);
void * SP_GetSaveArea(unsigned int);

inline EA::Messaging::IMessageRC::IMessageRC() {}
inline EA::Messaging::MessageRC::MessageRC() {}
inline rw::Resource::Resource(void* const& p) {
    for (int i = 0; i < 4; ++i) m_baseResources[i] = 0;
    m_baseResources[0] = p;
}
struct UintArray {  // defined in SPEngine/SPGraphicsThumbnailManager.cpp
    UintArray* Self();  // 0x00572590
};
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    __declspec(noalias) BasicString* assign(char const*, char const*);  // 0x00454cb0
    __declspec(noalias) BasicString* append(char const*, char const*);  // 0x00455d60
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    // noalias: the call does not keep the vector's address, so its members stay in registers over later calls
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct DateTime {  // defined in UTFSpore_Win32/EADateTime.cpp
    unsigned int SetDate(unsigned int, unsigned int, int, int, int, unsigned int);  // 0x0092e200
};

using EA::AutoRefCount;
using EA::Variant;
using EA::ResourceMan::Key;
using EA::ArgScript::cArguments;
using EA::ArgScript::cError;
using SP::cPropertyList;
using SP::cOption;
using SP::cConfigScriptState;
using eastl::sp_vector_allocator;

// -----------------------------------------------------------------------------
// External retail callees and globals (with retail VAs)
// -----------------------------------------------------------------------------

unsigned short gCfgDateTable[] = { 'T', 't', 0 };  // @ 0x013f3a00
unsigned short gCfgTime12[] = { 'Z', 'z', 0 };  // @ 0x013f39e4
unsigned short gCfgTime24[] = { '+', '-', 0 };  // @ 0x013f39dc
extern wchar_t gEmptyString16[];                                                // @ 0x01667bac
const char* g_Cheat_isCardFound = "isCardFound";        // @ 0x0153d1e4
const char* g_Cheat_cardName = "cardName";        // @ 0x0153d1e0
const char* g_Cheat_cardVendor = "cardVendor";        // @ 0x0153d1dc
const char* g_CmdKey_setting = "setting";        // @ 0x0153d204
const char* g_CmdKey_boolProp = "boolProp";        // @ 0x0153d208
const char* g_CmdKey_intProp = "intProp";        // @ 0x0153d20c
const char* g_CmdKey_floatProp = "floatProp";        // @ 0x0153d210
const char* g_CmdKey_keyProp = "keyProp";        // @ 0x0153d214
const char* g_CmdKey_props = "props";        // @ 0x0153d218
const char* g_CmdKey_option = "option";        // @ 0x0153d200
const char* g_CmdKey_vendor = "vendor";        // @ 0x0153d22c
const char* g_CmdKey_setVariables = "setVariables";        // @ 0x0153d1ec
const char* g_CmdKey_setOption = "setOption";        // @ 0x0153d21c
const char* g_CmdKey_alert = "alert";        // @ 0x0153d220
const char* g_CmdKey_setResolution = "setResolution";        // @ 0x0153d224
const char* g_CmdKey_boolProp2 = "boolProp";        // @ 0x0153d1f0
const char* g_CmdKey_intProp2 = "intProp";        // @ 0x0153d1f4
const char* g_CmdKey_floatProp2 = "floatProp";        // @ 0x0153d1f8
const char* g_CmdKey_keyProp2 = "keyProp";        // @ 0x0153d1fc
const char* g_CmdKey_card = "card";        // @ 0x0153d228

int __cdecl FindWideCharInTable(const void* table, int start, int end);         // @ 0x00454d50
// the date object (a 64-bit seconds count); thiscall members, as in UTFSpore_Win32/EADateTime.cpp
struct DateTime_s0092_e3d0 {
    long long mnSeconds;
    void Set(int utc);                                                             // 0x0092e3d0 (DateTime::Set)
    void Add(int unit, int amount);                                                // 0x0092e470 (AddTime)
};
void __cdecl operator delete[](void* p) throw();                                          // @ 0x00f47380
struct IParser;
struct IFileParser;
struct IResAreaMgr;
struct ICheat;

IParser* __cdecl CreateParser();                                                // 0x008408d0
IFileParser* __cdecl CreateFileParser();                                        // @ 0x00840940
extern "C" bool __cdecl SP_SaveResource(void* res, void* area, int flags) throw(...);                    // @ 0x006b1d50
extern "C" void* __cdecl LookupInt8(int idx, const char* fmt, const char* arg) throw(...);          // @ 0x00840810
char* __cdecl FUN_0092d730(double value, char* buffer, int size, int precision, char sci);   // 0x0092d730
__forceinline void FormatDouble(double v, char* out, int len, int prec, int flags) { FUN_0092d730(v, out, len, prec, (char)flags); }
void* __cdecl DesktopDisplayMode(void* out);                                    // @ 0x011f8270
extern "C" int __cdecl TryGetUIntProperty(void* prop, unsigned key, uint32_t* out) throw(...);        // @ 0x00410370
extern "C" int __cdecl Output_00841000(void* stream, const char* fmt, ...) throw(...);                         // @ 0x00841000
extern "C" void __cdecl FUN_006bb1c0(void* a, void* b, void* c, void* d) throw(...);                       // @ 0x006bb1c0
void __cdecl RegisterConfigScriptCommands(void* parser);                        // @ 0x007c8530
void __cdecl cBlockCommandBase_OnRegister();                                    // 0x0083c780 EA::ArgScript::cBlockCommandBase::OnRegister
unsigned int __cdecl IsConfigFlagDisabled();                                    // @ 0x006b8250
unsigned int __cdecl GetConfigSystemMetric();                                   // @ 0x006b8410
bool __cdecl IsVistaKB940105Required();                                         // @ 0x007c5f50
void* __cdecl InsertAutoRef(void* out, void* src);                              // @ 0x007c8af0
void __cdecl ThrowBadPropListName();
struct ResKey;
bool SPKeyFromName(ResKey* key, const char* name, unsigned int type, unsigned int defGroup);  // 0x0068d5a0
void* __cdecl VecDoInsertValue();                                               // @ 0x011e0744
void* __stdcall VecAllocGrow(int n, void*, void*);                                // @ 0x007c98b0
void __stdcall VecDestroyRange16(void*, void*);                                   // @ 0x00b007f0
void* __cdecl VecCopyImpl(void*, void*, void*);                                 // @ 0x006782c0
void __cdecl UIntVecPushSlow(void*, unsigned*);                                 // @ 0x004558a0
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)
#pragma intrinsic(strlen)

__declspec(dllimport) int __cdecl isdigit(int c);                               // IAT 0x13cc4cc
__declspec(dllimport) unsigned long __cdecl strtoul(const char*, char**, int);  // IAT 0x13cc4f8
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();

inline void* operator new(size_t size, const char* pName, int flags, unsigned dbg, const char* file, int line)
{
    return operator new[]((unsigned)size, pName, flags, (int)dbg, file, line);
}
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

#define VSLOT(obj, byteoff) (*(void***)(obj))[(byteoff) / 4]
typedef void (__thiscall* VFn0)(void*);
typedef void (__thiscall* VFn1)(void*, void*);
typedef void (__thiscall* VFn2P)(void*, const void*, void*);
typedef void (__thiscall* VFn2)(void*, int, int);
typedef void* (__thiscall* VFnR)(void*);
typedef int (__thiscall* VFnI1)(void*, void*);
typedef int (__thiscall* VFnI2)(void*, void*, void*);
typedef bool (__thiscall* VFnB1)(void*, void*);
typedef bool (__thiscall* VFnIP)(void*, const char*, void*);
typedef float (__thiscall* VFnF1)(void*, void*);
typedef void (__thiscall* BlockOnRegisterFn)(void* self, void* a, void* b);
typedef void (__thiscall* ParseConfigEntryFn)(void*, unsigned int, unsigned int, void*, int);

// -----------------------------------------------------------------------------
// Clean unified types (matching retail layouts)
// -----------------------------------------------------------------------------

typedef eastl::basic_string<char, eastl::allocator> EaString8;

struct RC {
    virtual void AddRef();
    virtual void Release();
};

struct IAutoRef {
    virtual void Slot0();
    virtual void Release();
};

struct AutoRefVecBase {
    IAutoRef** mpBegin;     // +0x00
    IAutoRef** mpEnd;       // +0x04
    IAutoRef** mpCap;       // +0x08
    char mOverflowAlloc[4]; // +0x0c
    void* mInline[4];       // +0x10
    ~AutoRefVecBase() { if (mpBegin != 0 && mpBegin != mInline[0]) operator delete[](mpBegin); }
};

struct AutoRefVec : AutoRefVecBase {
    ~AutoRefVec();
};

struct AutoRef {
    uint32_t m0;
    uint32_t m4;
    RC* mRC;
    uint32_t mPad;
};

struct AutoRefVecView {
    AutoRef* mpBegin;
    AutoRef* mpEnd;
    AutoRef* mpCap;
    AutoRef mInline[4];
    void InsertOne(AutoRef* pos, AutoRef* value);               // @ 0x007c9dc0
};

struct Pair16 {
    uint64_t key;
    uint32_t mRC;
    uint32_t mPad;
};

struct PairVec {
    Pair16* mpBegin;
    Pair16* mpEnd;
    Pair16* mpCap;
    PairVec& operator=(const PairVec&);                         // @ 0x007ca060
    void DestroyRange(Pair16* first, Pair16* last);             // @ 0x007c8130
    void* Reserve(int n, Pair16* first, Pair16* last);          // @ 0x007c8210
};

struct Vec4 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void InsertOne(uint32_t* pos, uint32_t* value);             // @ 0x007c99e0
    void InsertN(uint32_t* pos, int n, uint32_t* value);        // @ 0x007c9bc0
};

struct MapStorage {
    struct Entry {
        char mVectorMap[0x18];
        void Destroy(); // 0x007cef60
    };
    Entry* mpBegin;
    Entry* mpEnd;
    Entry* mpCap;
    unsigned int mAllocator;
    Entry* mpBuffer;
    ~MapStorage() {
        if (mpBegin && mpBegin != mpBuffer)
            operator delete[](mpBegin);
    }
};
struct MapVec : MapStorage {
    ~MapVec();
    void Destroy() { this->~MapVec(); }
};

struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void reserve(unsigned n);
    void push_back(uint32_t v) {
        if (mpEnd < mpCap) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            UIntVecPushSlow(this, &v);
        }
    }
    void push_back_ref(const uint32_t& v) {
        if (mpEnd < mpCap) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
        }
    }
};

struct SpUIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    SpUIntVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~SpUIntVec() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    void push_back(const uint32_t& v) {
        if (mpEnd < mpCap) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
        }
    }
};

struct Str16 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    int mAlloc;
    void clear() {
        if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; }
    }
};

inline char* EmptyChars() { return (char*)gEmptyString16; }

struct EaString {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    EaString() : mpBegin(EmptyChars()), mpEnd(EmptyChars()), mpCap(EmptyChars() + 1) {}
    ~EaString() { if (mpCap - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    __forceinline void append(const char* b, const char* e) { ((BasicString*)this)->append(b, e); }
};


struct CfgVariant {
    uint32_t data[4];                                           // +0x00
    uint16_t flags;                                             // +0x10
    uint16_t type;                                              // +0x12
    CfgVariant() : flags(0), type(0) {}
    CfgVariant(const unsigned* v) : flags(0), type(0) { Store(v); }
    CfgVariant(unsigned* v) : flags(0), type(0) { Store(v); }
    CfgVariant(unsigned v) { data[0] = v; type = 0xa; flags = 0; }
    // a value that fits is stored in place; a larger one goes through Set
    template <typename T> CfgVariant(uint16_t typeId, const T& x) {
        unsigned int itemSize = sizeof(T);
        if (itemSize > sizeof(data)) {
            Set(typeId, 0, &x, itemSize, 1);
        } else {
            *(T*)data = x;
            type = typeId;
            flags = 0;
        }
    }
    CfgVariant(int t, int f, const void* d, int itemSize, int count) : flags(0), type(0) { Set(t, f, d, itemSize, count); }
    template <typename T> explicit CfgVariant(const T& x) : flags(0), type(0) { *this = x; }
    template <typename T> CfgVariant& operator=(const T& x) { AsVariant() = x; return *this; }
    EA::Variant& AsVariant() { return *(EA::Variant*)this; }
    void Store(const unsigned* v) { AsVariant() = *v; }
    ~CfgVariant() { if (flags & 4) AsVariant().Destruct(0); }
    uint32_t GetUInt32() const { return *((flags & 0x30) ? (const uint32_t*)data[0] : &data[0]); }
    void Set(int t, int f, const void* d, int itemSize, int count); // @ 0x0093dd80
    void SetKey(const Key& k) { data[0] = k.mInstance; data[1] = k.mType; data[2] = k.mGroup; type = 0x20; }
};

struct IPrefs {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void SetProperty(uint32_t id, const CfgVariant& v); // +0x14
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, CfgVariant*& out);    // +0x24
};

inline IPrefs* AppPrefs() { return (IPrefs*)gpAppPreferences; }

namespace EA { namespace Allocator {
}} class LightMemPool {
public:
    void* MallocAlignedDebug(unsigned int size, unsigned int alignment, unsigned int alignmentOffset, int flags,
                             unsigned int debugFlags, const char* name, const char* file, int line);  // 0x00928a30
    void Free(void* p);                                         // 0x009276c0
}; namespace EA { namespace Allocator { using ::LightMemPool;
extern LightMemPool* gpEAGeneralAllocator;                  // 0x016c8b44
} }

namespace SP {
bool GetPropertyAsUint32Array(const cPropertyList* propList, unsigned int id, int* count, unsigned int** values);  // 0x006a0840
bool GetPropertyAsKey(const cPropertyList* propList, unsigned int id, Key* key);                                // 0x006a1250
}

// Retail cPropertyList view (SP/cPropertyList.h has 19 virtuals vs retail SetProperty at +0x14 / +0x30)
struct PropList : RC {
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void SetProperty(uint32_t id, const CfgVariant* p); // +0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    virtual void SetParent(PropList* parent);                   // +0x30
    uint32_t mRefCount;                                         // +0x04
    Key mKey;                                                   // +0x08
    char mBody[0x38 - 0x14];                                    // +0x14
    PropList();                                                 // @ 0x006a1c40
};

template <typename T> struct RefPtr;

// Retail slot order (SP/cIPropertyManager.h's slots 8 and 9 are retail's +0x28 and +0x2c)
struct IPropertyManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual bool HasPropertyList(uint32_t instanceID, uint32_t groupID); // +0x28
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropList** out); // +0x2c
};

struct MapElem {
    struct Entry { uint32_t instanceID, groupID; PropList* pl; uint32_t pad; };
    Entry* mpBegin;
    Entry* mpEnd;
    char mRest[0x10];
};

// Retail cOption view matching 0xac size
struct cOptionView {
    uint32_t mID;                                               // +0x00
    uint32_t mDefaultSetting;                                   // +0x04
    uint32_t mCurrentSetting;                                   // +0x08
    PropList** mResBegin;                                       // +0x0c
    PropList** mResEnd;                                         // +0x10
    char mResTail[0x34 - 0x14];                                 // +0x14
    MapElem* mMapBegin;                                         // +0x34
    MapElem* mMapEnd;                                           // +0x38
    char mMapTail[0xac - 0x3c];                                 // +0x3c
};

template <typename T>
struct RefPtr {
    T* mpObject;
    RefPtr(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    RefPtr& operator=(const RefPtr& x) { return operator=(x.mpObject); }
    RefPtr& operator=(T* p) {
        if (p != mpObject) {
            T* pOld = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    // EA::AutoRefCount::AsPointer: drops the object and hands out the slot for an out parameter
    T** AsPointer() {
        *this = 0;
        return &mpObject;
    }
};

template <typename T1, typename T2>
struct EastlPair {
    T1 first;
    T2 second;
    EastlPair() {}
    EastlPair(const T1& a, const T2& b) : first(a), second(b) {}
};

typedef EastlPair<uint64_t, RefPtr<PropList> > PropPair_sCfgMgr;

// Single unified EASTL template definitions for out-of-line manifest instantiations
extern "C" void  __cdecl EASTL_allocator_deallocate(void* p); // @ 0x00f47380
extern const char g_sAppConfigFile[];

struct EastlAllocator {
    int mPad0;
    void* mpPoolBegin;
    void deallocate(void* p, unsigned int) { if (p && p != mpPoolBegin) EASTL_allocator_deallocate(p); }
};

template <int NodeSize, int NodeCount, int Alignment, int AlignmentOffset, bool bEnableOverflow>
class EastlFixedVectorAllocator {
public:
    int mOverflowAllocator;
    void* mpPoolBegin;
    void* mpPadEnd;
    unsigned int capacity() const { return NodeCount; }
    void deallocate(void* p, unsigned int) { if (p && p != mpPoolBegin) EASTL_allocator_deallocate(p); }
};

template <int B, typename Tag> struct EastlCopyImpl {
    template <typename In, typename Out>
    static Out do_copy(In first, In last, Out result) {
        for (; first != last; ++first, ++result)
            *result = *first;
        return result;
    }
};

template <int B, typename Tag> struct EastlCopyBackwardImpl {
    template <typename In, typename Out>
    static Out do_copy(In first, In last, Out result) {
        while (last != first)
            *--result = *--last;
        return result;
    }
};

template <typename T> T* EastlUninitCopyPtr(const T* first, const T* last, T* result) {
    T* d = result;
    for (; first != last; ++first, ++d)
        ::new ((void*)d) T(*first);
    return d;
}

template <typename T> void EastlUninitFillNPtr(T* first, unsigned int n, const T& value) {
    for (; n > 0; --n, ++first)
        ::new ((void*)first) T(value);
}

template <typename It, typename T>
void EastlFill(It first, It last, const T& value) {
    for (; first != last; ++first)
        *first = value;
}

template <typename T, typename A>
struct EastlVectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
};

template <typename T, typename A>
struct EastlVector : EastlVectorBase<T, A> {
    typedef unsigned int size_type;
    typedef T value_type;
    typedef T* iterator;

    EastlVector() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
    EastlVector(void* p) { this->mAllocator.mpPoolBegin = p; }
    ~EastlVector();

    size_type size() const { return (size_type)(this->mpEnd - this->mpBegin); }
    size_type capacity() const { return (size_type)(this->mpCapacity - this->mpBegin); }

    void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first) first->~T();
    }
    T* DoAllocate(size_type n) {
        if (n == 0) return 0;
        return (T*)operator new[]((unsigned int)(n * sizeof(T)), "App", 0, 0, 0, 0xd1);
    }
    void DoFree(T* p, size_type) { if (p) operator delete[](p); }
    T* DoRealloc(size_type n, const T* first, const T* last) {
        T* p = DoAllocate(n);
        EastlUninitCopyPtr(first, last, p);
        return p;
    }

    T& back() { return *(this->mpEnd - 1); }
    void DoInsertValue(T* position, const T& value);
    void push_back();
    void push_back(const T& value) {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);
    }
    T* insert(T* position, const T& value) {
        const int n = (int)(position - this->mpBegin);
        if ((position == this->mpEnd) && (this->mpEnd != this->mpCapacity)) {
            ::new (this->mpEnd++) T(value);
        } else {
            DoInsertValue(position, value);
        }
        return this->mpBegin + n;
    }
    void insert(T* position, size_type n, const T& value) {
        if (n <= (size_type)(this->mpCapacity - this->mpEnd)) {
            if (n > 0) {
                const T temp = value;
                const size_type nExtra = (size_type)(this->mpEnd - position);
                if (n < nExtra) {
                    EastlUninitCopyPtr(this->mpEnd - n, this->mpEnd, this->mpEnd);
                    EastlCopyBackwardImpl<0, std::random_access_iterator_tag>::do_copy(position, this->mpEnd - n, this->mpEnd);
                    EastlFill(position, position + n, temp);
                } else {
                    EastlUninitFillNPtr(this->mpEnd, n - nExtra, temp);
                    EastlUninitCopyPtr(position, this->mpEnd, this->mpEnd + n - nExtra);
                    EastlFill(position, this->mpEnd, temp);
                }
                this->mpEnd += n;
            }
        } else {
            const size_type nPrevSize = size();
            const size_type nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            const size_type nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
            T* const pNewData = DoAllocate(nNewSize);
            T* pNewEnd = EastlUninitCopyPtr(this->mpBegin, position, pNewData);
            EastlUninitFillNPtr(pNewEnd, n, value);
            pNewEnd += n;
            pNewEnd = EastlUninitCopyPtr(position, this->mpEnd, pNewEnd);
            DoDestroyValues(this->mpBegin, this->mpEnd);
            DoFree(this->mpBegin, capacity());
            this->mpBegin = pNewData;
            this->mpEnd = pNewEnd;
            this->mpCapacity = pNewData + nNewSize;
        }
    }
    T* erase(T* first, T* last) {
        T* const pEnd = this->mpEnd;
        T* const position = EastlCopyImpl<0, std::random_access_iterator_tag>::do_copy(last, pEnd, first);
        DoDestroyValues(position, this->mpEnd);
        this->mpEnd -= (last - first);
        return first;
    }
    void resize(size_type n) {
        if (n > size()) {
            T value;
            insert(this->mpEnd, n - size(), value);
        } else {
            erase(this->mpBegin + n, this->mpEnd);
        }
    }
    template <typename It>
    void DoAssignFromIterator(It first, It last, std::random_access_iterator_tag) {
        const size_type n = (size_type)(last - first);
        if (n > capacity()) {
            T* const pNewData = DoRealloc(n, first, last);
            DoDestroyValues(this->mpBegin, this->mpEnd);
            DoFree(this->mpBegin, capacity());
            this->mpBegin = pNewData;
            this->mpEnd = this->mpBegin + n;
            this->mpCapacity = this->mpEnd;
        } else if (n <= size()) {
            T* const pNewEnd = EastlCopyImpl<0, std::random_access_iterator_tag>::do_copy(first, last, this->mpBegin);
            DoDestroyValues(pNewEnd, this->mpEnd);
            this->mpEnd = pNewEnd;
        } else {
            It position = first + size();
            EastlCopyImpl<0, std::random_access_iterator_tag>::do_copy(first, position, this->mpBegin);
            this->mpEnd = EastlUninitCopyPtr(position, last, this->mpEnd);
        }
    }
    EastlVector& operator=(const EastlVector& x) {
        if (&x != this) {
            const size_type n = x.size();
            if (n > capacity()) {
                T* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
                DoDestroyValues(this->mpBegin, this->mpEnd);
                DoFree(this->mpBegin, capacity());
                this->mpBegin = pNewData;
                this->mpEnd = pNewData + n;
                this->mpCapacity = pNewData + n;
            } else if (n <= size()) {
                T* const pNewEnd = EastlCopyImpl<0, std::random_access_iterator_tag>::do_copy(x.mpBegin, x.mpEnd, this->mpBegin);
                DoDestroyValues(pNewEnd, this->mpEnd);
                this->mpEnd = pNewEnd;
            } else {
                T* const position = x.mpBegin + size();
                EastlCopyImpl<0, std::random_access_iterator_tag>::do_copy(x.mpBegin, position, this->mpBegin);
                this->mpEnd = EastlUninitCopyPtr(position, x.mpEnd, this->mpEnd);
            }
        }
        return *this;
    }
};

template <typename K, typename Value, typename Compare>
struct EastlMapValueCompare {
    Compare c;
    bool operator()(const Value& a, const Value& b) const { return c(a.first, b.first); }
    bool operator()(const Value& a, const K& b) const { return c(a.first, b); }
    bool operator()(const K& a, const Value& b) const { return c(a, b.first); }
};

template <typename It, typename K, typename Cmp>
It EastlLowerBound(It first, It last, const K& key, Cmp compare) {
    int n = (int)(last - first);
    while (n > 0) {
        int half = n >> 1;
        It mid = first + half;
        if (compare(*mid, key)) {
            first = mid + 1;
            n = n - 1 - half;
        } else {
            n = half;
        }
    }
    return first;
}

template <typename K, typename T, typename Compare, typename Allocator, typename RA>
struct EastlVectorMap : RA {
    typedef RA base_type;
    typedef typename RA::value_type value_type;
    typedef typename RA::iterator iterator;
    typedef K key_type;
    typedef EastlMapValueCompare<K, value_type, Compare> value_compare;

    value_compare mValueCompare;

    bool empty() const { return this->mpBegin == this->mpEnd; }
    EastlPair<iterator, bool> insert(const value_type& value) {
        iterator itEnd = this->mpEnd;
        iterator itLB = EastlLowerBound(this->mpBegin, itEnd, value.first, mValueCompare);
        if ((itLB != itEnd) && !mValueCompare(value, *itLB))
            return EastlPair<iterator, bool>(itLB, false);
        return EastlPair<iterator, bool>(base_type::insert(itLB, value), true);
    }
    iterator insert(iterator position, const value_type& value) {
        iterator itEnd = this->mpEnd;
        iterator itLB;
        if ((position != itEnd) && mValueCompare(value, *position))
            itLB = EastlLowerBound(this->mpBegin, position, value.first, mValueCompare);
        else
            itLB = EastlLowerBound(position, itEnd, value.first, mValueCompare);
        if ((itLB == itEnd) || mValueCompare(value, *itLB))
            itLB = base_type::insert(itLB, value);
        return itLB;
    }
    T& operator[](const key_type& key) {
        iterator itBegin = this->mpBegin;
        iterator itEnd = this->mpEnd;
        iterator it = EastlLowerBound(itBegin, itEnd, key, mValueCompare);
        if ((it == itEnd) || mValueCompare(key, *it))
            it = this->insert(it, value_type(key, T()));
        return it->second;
    }
};

template <int N> struct EastlAlignedBuffer { char mBuffer[N]; };

template <typename T, int N, bool B>
struct EastlFixedVector : EastlVector<T, EastlFixedVectorAllocator<sizeof(T), N, 4, 0, B> > {
    typedef EastlVector<T, EastlFixedVectorAllocator<sizeof(T), N, 4, 0, B> > base_type;
    EastlAlignedBuffer<sizeof(T) * N> mBuffer;
    T* buffer() { return (T*)mBuffer.mBuffer; }
    EastlFixedVector() {
        T* p = buffer();
        this->mAllocator.mpPoolBegin = p;
        this->mpBegin = this->mpEnd = p;
        this->mpCapacity = p + N;
    }
    EastlFixedVector(const EastlFixedVector& x);
    EastlFixedVector& operator=(const EastlFixedVector& x) {
        if (this != &x) {
            this->erase(this->mpBegin, this->mpEnd);
            this->DoAssignFromIterator(x.mpBegin, x.mpEnd, std::random_access_iterator_tag());
        }
        return *this;
    }
};

template <typename T, int N, bool B>
EastlFixedVector<T, N, B>::EastlFixedVector(const EastlFixedVector& x) : base_type(mBuffer.mBuffer) {
    this->mpBegin = this->mpEnd = buffer();
    this->mpCapacity = this->mpBegin + N;
    std::random_access_iterator_tag tag;
    this->DoAssignFromIterator(x.mpBegin, x.mpEnd, tag);
}

typedef EastlVector<PropPair_sCfgMgr, EastlAllocator> PropVec;
typedef EastlVectorMap<uint64_t, RefPtr<PropList>, eastl::less<uint64_t>, EastlAllocator, PropVec> PropMap;
template <> inline void PropVec::DoInsertValue(PropVec::value_type* position, const PropVec::value_type& value)
{
    ((AutoRefVecView*)this)->InsertOne((AutoRef*)position, (AutoRef*)&value);
}
template <> inline PropVec::~EastlVector();
typedef EastlFixedVector<RefPtr<PropList>, 4, true> PropFixVec;
typedef EastlFixedVector<PropMap, 4, true> MapFixVec;
template <> inline PropFixVec::base_type::~EastlVector() { ((AutoRefVec*)this)->~AutoRefVec(); }
template <> inline MapFixVec::base_type::~EastlVector() { ((MapVec*)this)->~MapVec(); }
// eastl::uninitialized_copy_ptr for PropMap: the out-of-line uninitialized_copy_impl over generic_iterators.
struct PropMapIter {
    PropMap* mIterator;
    PropMapIter() {}
    explicit PropMapIter(PropMap* p) : mIterator(p) {}
    PropMap* base() const { return mIterator; }
};
struct PropMapNotTrivialTag { PropMapNotTrivialTag() {} };
PropMapIter PropMapUninitCopyImpl(PropMapIter first, PropMapIter last, PropMapIter dest,
                                  PropMapNotTrivialTag);   // 0x007c97a0 eastl::uninitialized_copy_impl (shared by 0x18-byte elements)
template <>
inline PropMap* EastlUninitCopyPtr<PropMap>(const PropMap* first, const PropMap* last, PropMap* result)
{
    const PropMapIter i(PropMapUninitCopyImpl(PropMapIter((PropMap*)first), PropMapIter((PropMap*)last),
                                              PropMapIter(result), PropMapNotTrivialTag()));
    return i.base();
}

template <>
__declspec(noalias) void PropFixVec::base_type::push_back(const RefPtr<PropList>& value);  // 0x007ca860

// MapFixVec frees through its fixed allocator (skip the inline pool), as retail does at 0x007cc000.
template <>
inline void MapFixVec::base_type::DoFree(PropMap* p, size_type n) { this->mAllocator.deallocate(p, n); }

struct cOptionRetail;
typedef EastlVector<cOptionRetail, EastlAllocator> cOptionVec;

// Retail cConfigScriptState view (SP/cConfigScriptState.h has exact +0x04..+0x88 offsets, but EA::ArgScript::cState lacks vptr)
struct ConfigStateView {
    void* mpVtable;                                             // +0x00
    uint32_t mVendorID;                                         // +0x04
    uint32_t mCardID;                                           // +0x08
    bool mOverrideCardIDs;                                      // +0x0c
    bool mFoundCard;                                            // +0x0d
    char mPad0e[2];
    Str16 mCurrentCardVendor;                                   // +0x10
    Str16 mCardVendor;                                          // +0x20
    Str16 mCardName;                                            // +0x30
    bool mFirstRun;                                             // +0x40
    bool mAbortApp;                                             // +0x41
    bool mUnknown42;                                            // +0x42
    bool mUnknown43;                                            // +0x43
    cOptionView* mOptionsBegin;                                 // +0x44
    cOptionView* mOptionsEnd;                                   // +0x48
    cOptionView* mOptionsCap;                                   // +0x4c
    int mOptionsAlloc[2];                                       // +0x50
    int mCurrentOptionID;                                       // +0x58
    unsigned int mCurrentOptionSetting;                         // +0x5c
    Str16* mConfigStrings;                                      // +0x60
    Str16* mConfigStringsEnd;                                   // +0x64
    char mStringsTail[0x74 - 0x68];
    float* mConfigNumbers;                                      // +0x74
    char mNumbersTail[0x88 - 0x78];

    cOptionVec& Options() { return reinterpret_cast<cOptionVec&>(mOptionsBegin); }
    bool SetOptionDefault(uint32_t id, uint32_t value);         // @ 0x007c7ac0
    void DumpAll(void* args);                                   // @ 0x007c7b30
};

// Retail cConfigManager (SP/cConfigManager.h has mState at +0x10 instead of +0x20)
struct cConfigManager {
    char mBase[0x0c];                                           // +0x00 (2 vtables + refcount)
    IFileParser* mFileParser;                                   // +0x0c
    IParser* mScriptParser;                                     // +0x10
    uint32_t mPad14;                                            // +0x14
    uint32_t mPad18;                                            // +0x18
    int mPad1c;                                                 // +0x1c
    ConfigStateView mState;                                     // +0x20
    int mShaderPathLimit;                                       // +0xa8
    bool mSafeMode;                                             // +0xac
    bool mShowConfigAlerts;                                     // +0xad
    SP::cDirectPropertyList* mAppProperties;                    // +0xb0

    int GetOption(uint32_t id);                                 // @ 0x007c7c40
    int GetOptionDefault(uint32_t id);                          // @ 0x007c7c70
    int GetNumScreenResolutions();                              // @ 0x007c7ca0
    bool GetScreenResolutionInfo(int i, uint32_t*, uint32_t*, uint32_t*); // @ 0x007c7cd0
    bool SavePreferences();                                     // @ 0x007c7a10
    bool Shutdown();                                            // @ 0x007c7be0
    void SetScriptPath(const void* a, const void* b);           // @ 0x007c8880
    void SetScriptPath(const char* path);                       // @ 0x007c9320 (virtual slot 6; thiscall, ret 4)
    void ApplyOption(cOptionView* option) { ApplyOption(reinterpret_cast<const cOptionRetail&>(*option)); }
    void ApplyOption(const cOptionRetail& option);                       // @ 0x007c8940
    void SetOption(int id, unsigned setting);                   // @ 0x007c94f0
    void ResetToDefaults();                                     // @ 0x007c95d0
    void ApplyAllOptions();                                     // @ 0x007c9680
    bool GetConfigString(unsigned i, Str16* out);               // @ 0x007c9760
    void GetOptionIDs(UIntVec* out);                            // @ 0x007ca150
    void Initialize(const char* path);                          // @ 0x007ca1c0
    void PopulateFullScreenOptions();                           // @ 0x007cccc0
    void PopulateScreenResolutionOptions();                     // @ 0x007cce50
    void LoadOptionSetup();                                     // @ 0x007cd340
    void FUN_007cd6d0();                                        // @ 0x007cd6d0
    void Update();                                              // @ 0x007cd8b0
    bool Configure();                                           // @ 0x007cd8d0
};

struct IParser : RC {
    virtual void v2(); virtual void v3();
    virtual void AddState(void* p);                             // +0x10
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Reset(int a, int b);                           // +0x24
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void BeginBlock(void* pBlockCommand); // +0x8c
    virtual void v36();
    virtual bool GetBool(const void* p);                              // +0x94
    virtual float GetFloat(const void* p);                            // +0x98
    virtual int GetInt(const void* p);                                // +0x9c
    virtual unsigned int GetUInt(const void* p);                      // +0xa0
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46();
    virtual void SetFlags(int v);                               // +0xbc
};

struct IFileParser : RC {
    virtual void v2(); virtual void v3();
    virtual void SetParser(IParser* p);                         // +0x10
    virtual void v5();
    virtual void Begin();                                       // +0x18
    virtual void SetPath(const char* path, int mode);           // +0x1c
    virtual bool Run();                                         // +0x20
};

struct IResAreaMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Register(PropList* pl, int a, void* area, int b, int c); // +0x20
};

struct ICheatSub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual int GetValue();                                     // +0xc4
};

struct ICheat {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual ICheatSub* GetSub();                                // +0x38
};

// -----------------------------------------------------------------------------
// ArgScript commands (not in src/game/include — PDB/symbol table only)
// -----------------------------------------------------------------------------

struct CmdBase {
    CmdBase();
    virtual void Execute();
    char mPad[0x0c];
};

struct BlockBase {
    BlockBase();
    virtual void Execute();
    char mPad[0x30];
};

struct CmdOptionSetting       : CmdBase   { virtual void Execute(); };
struct CmdOptionBoolProperty  : CmdBase   { virtual void Execute(); };
struct CmdOptionIntProperty   : CmdBase   { virtual void Execute(); };
struct CmdOptionFloatProperty : CmdBase   { virtual void Execute(); };
struct CmdOptionKeyProperty   : CmdBase   { virtual void Execute(); };
struct CmdOptionProperties    : CmdBase   { virtual void Execute(); };
struct CmdCard                : CmdBase   { virtual void Execute(); };
struct CmdSetVariables        : CmdBase   { virtual void Execute(); };
struct CmdSetOption           : CmdBase   { virtual void Execute(); };
struct CmdAlert               : CmdBase   { virtual void Execute(); };
struct CmdSetResolution       : CmdBase   { virtual void Execute(); };
struct CmdBoolProperty        : CmdBase   { virtual void Execute(); };
struct CmdIntProperty         : CmdBase   { virtual void Execute(); };
struct CmdFloatProperty       : CmdBase   { virtual void Execute(); };
struct CmdKeyProperty         : CmdBase   { virtual void Execute(); };
struct CmdOptionBlock         : BlockBase { virtual void Execute(); };
struct CmdVendor              : BlockBase { virtual void Execute(); };

struct cOptionBlockCommand {
    char mPad0[4];
    IParser* mpParser;                                          // +0x04
    char mPad8[0x30 - 8];
    ConfigStateView* mState;                                    // +0x30
    void Execute(cArguments*);                                  // @ 0x007ccb10 (thiscall, ret 4)
    void OnEndBlock(int);                                       // @ 0x007c7e70
    void OnRegister(void*, void*);                              // @ 0x007c8270
};

struct cVendorCommand {
    char mPad0[0x30];
    ConfigStateView* mState;                                    // +0x30
    void OnRegister(void*, void*);                              // @ 0x007c84a0
};

struct cCmdArgs {
    char mPad0[4];
    void* mArg;                                                 // +0x04
    char mPad8[4];
    ConfigStateView* mState;                                    // +0x0c
    void Do(int);                                               // @ 0x007c7eb0
};

struct cOptionCheat {
    const char* Description(int which);                         // @ 0x007c7aa0
};

struct CommandBase {
    void* mpVtable;                                             // +0x00
    IParser* mpParser;                                          // +0x04
    void* mpParent;                                             // +0x08
    ConfigStateView* mpState;                                   // +0x0c
};

struct cBoolPropertyCommand : CommandBase { void Execute(cArguments*); };
struct cIntPropertyCommand  : CommandBase { void Execute(cArguments*); };
struct cFloatPropertyCommand: CommandBase { void Execute(cArguments*); };
struct cSetOptionCommand    : CommandBase { void Execute(cArguments*); };
struct cKeyPropertyCommand  : CommandBase { void Execute(cArguments*); };   // 0x007c8d20 (thiscall, ret 4)
struct cSetResolutionCommand : CommandBase { void Execute(cArguments*); };   // 0x007c7ec0 (thiscall, ret 4)
struct cAlertCommand        : CommandBase { void Execute(cArguments*); };
struct cCardCommand         : CommandBase { void Execute(cArguments*); };
struct cUnknownCmd          : CommandBase {
    char mPad10[0x20];
    ConfigStateView* mState;                                    // +0x30
    void Execute(cArguments*);
};
struct cOptionCheatCmd      : CommandBase {
    SP::cIConfigManager* mManager;                                // +0x10
    void Execute(cArguments*);                                  // @ 0x007c9120
};
struct cInitCommand         : CommandBase {
    void* mPad10;
    cConfigManager* mManager;
    void Execute(cArguments*);
    void Init();
};

class cOptionBoolPropertyCommand : public CommandBase {
public:
    void Execute(cArguments* pArgs);
};
class cOptionIntPropertyCommand : public CommandBase {
public:
    void Execute(cArguments* pArgs);
};
class cOptionFloatPropertyCommand : public CommandBase {
public:
    void Execute(cArguments* pArgs);
};
class cOptionPropertiesCommand : public CommandBase {
public:
    void Execute(cArguments* pArgs);
};
class SomeOptionPropertiesCommand : public CommandBase {
public:
    void Execute(cArguments* pArgs);
};

namespace SP {
namespace {
struct SettingCommand {
    void* mpVtable;                                             // +0x00
    IParser* mpParser;                                          // +0x04
    void* mpParent;                                             // +0x08
    ConfigStateView* mpState;                                   // +0x0c
    void Execute(cArguments* pArgs);
};
}  // namespace
}  // namespace SP

int __cdecl GetPropID(const char* name);                        // @ 0x007c8bb0
void* __cdecl CopyStrings(void* first, void* last, void* dest); // @ 0x007c8b70
cPropertyList* GetPropListSettings(const void* pName, PropMap* pMap); // @ 0x007cace0

static inline cPropertyList* GetTargetList(CommandBase* pThis, const char* const* pOption) {
    if (pOption) {
        ConfigStateView* st = pThis->mpState;
        cOption* pOpt = (cOption*)st->mOptionsBegin + st->mCurrentOptionID;
        PropMap* pMap = (PropMap*)&pOpt->mExternalSettings.mpBegin[st->mCurrentOptionSetting];
        return GetPropListSettings(pOption[0], pMap);
    }
    ConfigStateView* st = pThis->mpState;
    return ((cOption*)st->mOptionsBegin)[st->mCurrentOptionID].mPropertySettings.mpBegin[st->mCurrentOptionSetting].mpObject;
}

// -----------------------------------------------------------------------------
// Helpers for GatherInformation (0x007cb590) and destructors
// -----------------------------------------------------------------------------

struct StrRaw { char* b; char* e; char* cap; unsigned int al; };

struct SystemInfoData {
    StrRaw s[9];                                                // +0x00
    float cpuSpeed;                                             // +0x90
    int numCores;                                               // +0x94
    unsigned char b98, b99, b9a, b9b, b9c, pad9d[3];            // +0x98
    float fa0, fa4, fa8, fac;                                   // +0xa0
    SystemInfoData();                                           // @ 0x006b8460
    ~SystemInfoData() throw();                                       // @ 0x005f8910
};
void GetSystemInfo(SystemInfoData* out);                        // @ 0x006b8680

struct PathObj {
    wchar_t mPath[520]; // size 0x410
    PathObj(const wchar_t* s);                                  // @ 0x00930f60
    const wchar_t* GetFirst();                                  // @ 0x00930bf0
};

struct DevCaps {
    unsigned int d00[0x98 / 4];
    unsigned int maxSimultaneousTextures;                       // +0x98
    unsigned int d9c[(0xc4 - 0x9c) / 4];
    unsigned char vsMinor, vsMajor; unsigned short padc6;       // +0xc4
    unsigned int maxVertexShaderConst;                          // +0xc8
    unsigned char psMinor, psMajor; unsigned short padce;       // +0xcc
    unsigned int dd0[(0xf0 - 0xd0) / 4];
    unsigned int numSimultaneousRTs;                            // +0xf0
    unsigned int df4[(0x110 - 0xf4) / 4];
    unsigned int ps20NumTemps;                                  // +0x110
    unsigned int d114;
    unsigned int ps20NumInstructionSlots;                       // +0x118
    unsigned int d11c[(0x128 - 0x11c) / 4];
    unsigned int maxVS30Slots;                                  // +0x128
    unsigned int maxPS30Slots;                                  // +0x12c
    unsigned int d130;
    unsigned int deviceId;                                      // +0x134
    unsigned int vendorId;                                      // +0x138
    unsigned int d13c;
    unsigned int driverLow, driverHigh;                         // +0x140
    unsigned int d148[(0x1fc - 0x148) / 4];
    char description[0x200];                                    // +0x1fc
    unsigned int dispW, dispH;                                  // +0x3fc
};
DevCaps* GetD3DCAPS9();                                         // @ 0x011f8af0


struct IDev9 {
    struct VT {
        void* f0; void* f1; void* f2; void* f3;
        unsigned int (__stdcall* GetAvailableTextureMem)(IDev9*); // slot 4 (+0x10)
    } *vt;
};
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;  // @ 0x016f89d0
inline IDev9* Device9() { return (IDev9*)g_d3dDevice; }

struct DispMode { unsigned int width, height, refresh, format; };
DispMode D3D9GetDesktopDisplayMode();                           // @ 0x011f8270

// The strings EA::ConvertToString16/8 return. eastl/string.h (hand-maintained) gives basic_string no destructor;
// retail frees each returned temporary after use (eastl DeallocateSelf: when the capacity holds more than the 0).
struct ConvertedString16 : eastl::basic_string<wchar_t, eastl::allocator> {
    ~ConvertedString16() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct ConvertedString8 : EaString8 {
    ~ConvertedString8() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
namespace EA {
ConvertedString16 ConvertToString16(const EaString8& s);        // @ 0x0093c6d0
ConvertedString8 ConvertToString8(const wchar_t* p, int n = -1); // @ 0x0093c440
}
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* s, const char* fmt, ...);  // 0x00472fe0

struct D_00553be0 {  // defined in SPBake/SPPollinatorAssetDirectory.cpp
    void FUN_00553be0(int n);
};
struct SpStringVecView {
    EaString8* mpBegin; EaString8* mpEnd; EaString8* mpCapacity; unsigned int pad[2];
    __forceinline void resize(int n) { ((D_00553be0*)this)->FUN_00553be0(n); }  // 0x00553be0
};
struct AutoRefVector {  // defined in SPBake/_at_004a0000.cpp
    void Resize4F(unsigned int n);
};
struct SpFloatVecView {
    float* mpBegin; float* mpEnd; float* mpCapacity; unsigned int pad[2];
    __forceinline void resize(int n) { ((AutoRefVector*)this)->Resize4F(n); }  // 0x004afc80
};

// eastl basic_string::operator=
inline void AssignString(EaString8& dst, const EaString8& src)
{
    if (&src != &dst)
        dst.assign(src.mpBegin, src.mpEnd);
}

inline void AssignRaw(EaString8& dst, const StrRaw& src)
{
    if ((const void*)&src != (const void*)&dst)
        dst.assign(src.b, src.e);
}

struct VirtualObj {
    virtual void v0();
    virtual int Release();
    virtual void v2();
};
struct VPair {
    uint64_t first;
    RefPtr<VirtualObj> pObj;
};
struct VVecStorage {
    VPair* mpBegin;
    VPair* mpEnd;
    VPair* mpEndCap;
    ~VVecStorage() { if (mpBegin) operator delete[](mpBegin); }
};
struct VVec : VVecStorage {
    ~VVec();
};
template <> inline PropVec::~EastlVector() { ((VVec*)this)->~VVec(); }

struct VecCommon {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void destructRange(void* first, void* last) throw();       // @ 0x007cefd0
    void destroy();                                             // @ 0x007cef60
};
struct Big2Block { void* p; ~Big2Block() { if (p) operator delete[](p); } };
struct Big2Vec {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    ~Big2Vec() {
        ((VecCommon*)this)->destructRange(mpBegin, mpEnd);
        if (mpBegin)
            operator delete[](mpBegin);
    }
};
struct RefVecObj {                                              // defined in SPBake/SPEditorPaintTheme.cpp
    void FUN_004b5440();
    __forceinline void dtor() { FUN_004b5440(); }
};
struct Big2Vec64 : RefVecObj { ~Big2Vec64() { dtor(); } };
struct Big2 {
    char mPad00[4];
    Big2Block m04;                                              // +0x04
    char mPad08[0x1c - 0x08];
    VVec m1c;                                                   // +0x1c
    char mPad28[0x34 - 0x28];
    Big2Vec m34;                                                // +0x34
    char mPad40[0x4c - 0x40];
    Big2Block m4c;                                              // +0x4c
    char mPad50[0x64 - 0x50];
    Big2Vec64 m64;                                              // +0x64
    ~Big2();
};

struct Pair8 { uint32_t key, sub; };
struct MapV {
    void* mpTree;                                               // +0x00
    void* mpBegin;                                              // +0x04
    char mPad8[0x14 - 8];
    bool mb14;                                                  // +0x14
    char mPad15[0x18 - 0x15];
    void* mpRoot;                                               // +0x18
    void* tryInsert(void* pos, Pair8* kv);
    Pair8* findOrInsert2(char* out, Pair8* kv);
};


struct CommandLineB {  // defined in UTFSpore_Win32/EACommandLine.cpp
    CommandLineB();
};
struct CmdLineB {
    char mPad[0x38];
    __forceinline void ctor() { ((CommandLineB*)this)->CommandLineB::CommandLineB(); }  // 0x0092b690
    void fini();                                                // @ 0x005d7450
};

// -----------------------------------------------------------------------------
// Function definitions
// -----------------------------------------------------------------------------

void cInitCommand::Execute(cArguments*)
{
    Init();
}

// Declarations the functions below use (from s005409d0.cpp).
struct WVec {  // defined in SPBake/_at_00450000.cpp
    int find(const wchar_t* needle, unsigned pos, int count);   // 0x00454d50
};

void  FUN_0092e200(int a, int b, int c, unsigned d, unsigned e, int f);

void  FUN_0092e470(int a, int b);

void  EADateTime_Set(int a);

#pragma optimize("y", off)
extern "C" unsigned char g_013cc4e0[];
extern "C" unsigned char g_013f01bc[];
extern "C" unsigned char g_013f39d0[];
extern "C" unsigned char g_013f39dc[];
extern "C" unsigned char g_013f39e4[];
extern "C" unsigned char g_013f39ec[];
extern "C" unsigned char g_013f3a00[];
extern "C" unsigned char g_013f3a08[];
struct C_0092e200_s00541680 { void FUN_0092e200(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0092e470_s00541680 { void FUN_0092e470(unsigned int, unsigned int); };
struct S2_s00541680 { int m0; int m1; };
struct S1_00541680 {
    int FUN_00454d50(unsigned int, unsigned int, unsigned int);
    int f_0;
};
struct S2_00541680 {
};
namespace SP { class cICheatManager; }
namespace SP { SP::cICheatManager * CheatManager(); }
void RegisterConfigScriptCommands(void *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct PropPair;
PropPair * CopyBackward_7ceec0(PropPair *, PropPair *, PropPair *);
PropPair * CopyRange_7cee40(PropPair *, PropPair *, PropPair *);
// @ 0x00541680
extern "C" char SP_ConfigManager_Init(void* param_1, int* param_2) throw(...)
{
    int v_l28_g;
    int v_l24;
    unsigned char v_l17;
    int v_l16_i;
    int v_l12_40;
    int dead_0;
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    v_l17 = 0;
    ((EA::DateTime::DateTime*)&v_l36)->Set((EA::DateTime::TimeFrame)1);
    int v_l8 = ((S1_00541680*)param_1)->f_0;
    if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((v_l8), (int)g_013f3a08, ((int)&v_l28_g), ((int)&v_l24), ((int)&v_l12_40))) == 3) {
        int n1 = (int)g_013f3a00;
        while (*(unsigned short*)n1 != 0) {
            n1 += 2;
        }
        v_l48_i = ((WVec*)param_1)->find((wchar_t const *)g_013f3a00, 0, (int)((n1 - (int)g_013f3a00) >> 1));
        if (v_l48_i != -1) {
            if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((((v_l8) + ((v_l48_i) << 1)) + 2), (int)g_013f39ec, ((int)&v_l44), ((int)&v_l16_i), ((int)&v_l40_w))) == 3) {
                ((C_0092e200_s00541680*)&v_l36)->FUN_0092e200(v_l28_g, v_l24, v_l12_40, v_l44, v_l16_i, v_l40_w);
                int n2 = (int)g_013f39e4;
                while (*(unsigned short*)n2 != 0) {
                    n2 += 2;
                }
                if (((WVec*)param_1)->find((wchar_t const *)g_013f39e4, (unsigned int)v_l48_i, (int)((n2 - (int)g_013f39e4) >> 1)) == -1) {
                    int n3 = (int)g_013f39dc;
                    while (*(unsigned short*)n3 != 0) {
                        n3 += 2;
                    }
                    v_l48_i = ((WVec*)param_1)->find((wchar_t const *)g_013f39dc, (unsigned int)v_l48_i, (int)((n3 - (int)g_013f39dc) >> 1));
                    if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((((v_l8) + ((v_l48_i) << 1)) + 2), (int)g_013f39d0, ((int)&v_l44), ((int)&v_l16_i))) == 2) {
                        v_l17 = 1;
                    } else {
                        if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((((v_l8) + ((v_l48_i) << 1)) + 2), (int)g_013f01bc, ((int)&v_l44))) == 1) {
                            v_l16_i = (unsigned int)v_l44 % 100;
                            v_l44 = (unsigned int)v_l44 / 100;
                            v_l17 = 1;
                        }
                    }
                    if (v_l17 != 0) {
                        if (*(unsigned short*)((char*)v_l8 + v_l48_i * 2) == 45) {
                            ((C_0092e470_s00541680*)&v_l36)->FUN_0092e470(8, v_l44);
                            ((C_0092e470_s00541680*)&v_l36)->FUN_0092e470(9, v_l16_i);
                        } else {
                            ((C_0092e470_s00541680*)&v_l36)->FUN_0092e470(8, -v_l44);
                            ((C_0092e470_s00541680*)&v_l36)->FUN_0092e470(9, -v_l16_i);
                        }
                    }
                } else {
                    v_l17 = 1;
                }
            }
        }
    }
    *(S2_s00541680*)(*(S2_00541680**)&param_2) = *(S2_s00541680*)&v_l36;
    return (char)(*(bool*)&v_l17);
}
#pragma optimize("", on)

// @ 0x007c7a10
bool cConfigManager::SavePreferences()
{
    void* prefs = gpAppPreferences;
    if (prefs != 0)
        return SP_SaveResource(prefs, SP_GetSaveArea(0x011ac192), 0);
    return false;
}

// @ 0x007c7aa0
const char* cOptionCheat::Description(int which)
{
    const char* s = "no arguments       lists all options\n[option]           list value of given option\n[option value]     sets option\n-reset             reset all options to default\n-save              save current options\n";
    if (which == 0)
        s = "lists options or sets an option";
    return s;
}

struct il2c_vr_s007c7ac0 { __forceinline int d4_s007c7ac0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s007c7ac0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x007c7ac0
bool ConfigStateView::SetOptionDefault(uint32_t id, uint32_t value)
{
    int t1012 = 0;
    if (((((il2c_vr_s007c7ac0*)((char*)this + 68))->d4_s007c7ac0()) / 172) != 0) {
        int t1015 = *(int*)&mOptionsBegin;
        int t1017 = t1015;
        do {
            if (*(int*)t1017 != (int)id) {
                t1012 = t1012 + 1;
                t1017 = t1017 + 172;
            } else {
                *(int*)((char*)(t1012 * 172) + t1015 + 4) = (int)value;
                return true;
            }
        } while ((unsigned int)t1012 < (unsigned int)(((int)mOptionsEnd - t1015) / 172));
    }
    return false;
}

struct il2c_gm0_s007c7b30 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0_s007c7b30::*il2c_gp0_s007c7b30)(unsigned int, unsigned int);
struct il2c_gm1_s007c7b30 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm1_s007c7b30::*il2c_gp1_s007c7b30)(unsigned int, unsigned int);
extern "C" unsigned char g_01411308[];
extern "C" unsigned char g_01411380[];
// @ 0x007c7b30
void ConfigStateView::DumpAll(void* args)
{
    int t1015, t1017, t1032;
    __declspec(align(64)) int il2c_al = 0;
    int t1026 = (int)this;
    int t1007 = 0;
    do {
        int v_l36[8];
        int t1010 = (int)&v_l36;
        int t1009 = *(int*)&mConfigNumbers;
        ((void(__cdecl*)(double, unsigned int, unsigned int, unsigned int, unsigned int))&FUN_0092d730)((double)((*(float*)((char*)t1009 + t1007*4))), t1010, 31, 6, 0);
        int t1016 = *(int*)(char*)args + 108;
        int t1021 = (int)args;
        (((il2c_gm0_s007c7b30*)t1021)->*(*(il2c_gp0_s007c7b30*)&(*(int*)t1016)))((unsigned int)(((int)((int(__cdecl*)(int, int*))&LookupInt8)(t1007, (int*)g_01411380))), (unsigned int)(((int)((int)&v_l36))));
        t1007 = t1007 + 1;
    } while (t1007 < 33);
    int t1025 = 0;
    int t1029 = t1025;
    do {
        int t1028 = *(int*)((char*)t1025 + (int)mConfigStrings);
        int t1031 = *(int*)(char*)args + 108;
        int t1036 = (int)args;
        (((il2c_gm1_s007c7b30*)t1036)->*(*(il2c_gp1_s007c7b30*)&(*(int*)t1031)))((unsigned int)(((int)((int(__cdecl*)(int, int*))&LookupInt8)(t1029, (int*)g_01411308))), t1028);
        t1029 = t1029 + 1;
        t1025 = t1025 + 16;
    } while (t1025 < 224);
}

// @ 0x007c7be0
bool cConfigManager::Shutdown()
{
    void* cm = ((ICheat*)::SP::CheatManager());
    ((VFn1)VSLOT(cm, 0x1c))(cm, (void*)"option");
    if (mFileParser != 0) {
        ((VFn0)VSLOT(mFileParser, 0xc))(mFileParser);
        RC* old = mFileParser;
        if (old != 0) {
            mFileParser = 0;
            ((VFn0)VSLOT(old, 4))(old);
        }
    } else {
        ((VFn0)VSLOT(mScriptParser, 0xc))(mScriptParser);
    }
    RC* p = (RC*)mScriptParser;
    if (p != 0) {
        mScriptParser = 0;
        ((VFn0)VSLOT(p, 4))(p);
    }
    return true;
}

// @ 0x007c7c40
int cConfigManager::GetOption(uint32_t id)
{
    cOptionView* p = mState.mOptionsBegin;
    cOptionView* e = mState.mOptionsEnd;
    while (p != e) {
        if (p->mID == id)
            return (int)p->mCurrentSetting;
        p++;
    }
    return 0;
}

// @ 0x007c7c70
int cConfigManager::GetOptionDefault(uint32_t id)
{
    cOptionView* p = mState.mOptionsBegin;
    cOptionView* e = mState.mOptionsEnd;
    while (p != e) {
        if (p->mID == id)
            return (int)p->mDefaultSetting;
        p++;
    }
    return 0;
}

// @ 0x007c7ca0
int cConfigManager::GetNumScreenResolutions()
{
    cOptionView* p = mState.mOptionsBegin;
    cOptionView* e = mState.mOptionsEnd;
    while (p != e) {
        if (p->mID == 0x46170a1u)
            return (int)(p->mResEnd - p->mResBegin);
        p++;
    }
    return 0;
}

// @ 0x007c7cd0
bool cConfigManager::GetScreenResolutionInfo(int i, uint32_t* p1, uint32_t* p2, uint32_t* p3)
{
    cOptionView* p = mState.mOptionsBegin;
    cOptionView* e = mState.mOptionsEnd;
    while (p != e) {
        if (p->mID == 0x46170a1u) {
            if (i < 0)
                return false;
            if (i >= (int)(p->mResEnd - p->mResBegin))
                return false;
            uint32_t prop = (*(uint32_t* volatile*)&p->mResBegin)[i];
            *p1 = 0;
            *p2 = 0;
            *p3 = 0;
            TryGetUIntProperty((void*)prop, 0x38d0a06u, p1);
            TryGetUIntProperty((void*)prop, 0x38d0a07u, p2);
            TryGetUIntProperty((void*)prop, 0xd77e98u, p3);
            return true;
        }
        p++;
    }
    return false;
}

struct RefPairElem {
    uint64_t key;
    RC* ref;
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct RefPairCopyElem {
    uint64_t key;
    RefPtr<RC> ref;
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct RefPairIt {
    RefPairCopyElem* p;
    RefPairIt(RefPairCopyElem* q) : p(q) {}
    RefPairCopyElem& operator*() const { return *p; }
    RefPairIt& operator++() { ++p; return *this; }
    bool operator!=(const RefPairIt& o) const { return p != o.p; }
};

// @ 0x007c7d70
extern "C" RefPairIt UninitCopyRefPair(RefPairIt first, RefPairIt last, RefPairIt dest) throw(...)
{
    RefPairIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) RefPairCopyElem(*first);
    return result;
}

// @ 0x007c7e10
extern "C" AutoRef* CopyAutoRef(AutoRef* first, AutoRef* last, AutoRef* dest) throw(...)
{
    while (first != last) {
        dest->m0 = first->m0;
        dest->m4 = first->m4;
        _ReadWriteBarrier();
        RC* s = first->mRC;
        RC* d = dest->mRC;
        if (s != d) {
            if (s != 0)
                ((VFn0)VSLOT(s, 0))(s);
            dest->mRC = s;
            if (d != 0)
                ((VFn0)VSLOT(d, 4))(d);
        }
        first++;
        dest++;
    }
    return dest;
}
typedef void* (__cdecl* CopyRangeFn)(void*, void*, void*);
static __forceinline void* VecCopyRange(void* first, void* last, void* dest) { return ((CopyRangeFn)CopyAutoRef)(first, last, dest); }

// @ 0x007c7e70
void cOptionBlockCommand::OnEndBlock(int)
{
    mState->mCurrentOptionID = -1;
}

// @ 0x007c7eb0
void cCmdArgs::Do(int)
{
    mState->DumpAll(mArg);
}

// reads an integer property of one resolution entry (retail inlines the property list's slot +0x24 lookup)
static inline void ReadResolutionProperty(PropList* prop, unsigned id, int* out)
{
    CfgVariant* v;
    if (((bool (__thiscall*)(void*, unsigned, CfgVariant**))VSLOT(prop, 0x24))(prop, id, &v) && v->type == 9)
        *out = (int)v->GetUInt32();
}

struct OptViewRange { cOptionView* mpBegin; cOptionView* mpEnd; };

// @ 0x007c7ec0
void cSetResolutionCommand::Execute(cArguments* pArgs)
{
    void** const args = (void**)pArgs->MainArguments(1);
    const int requested = mpParser->GetInt(args[0]);
    OptViewRange& opts = *(OptViewRange*)&mpState->mOptionsBegin;
    cOptionView* opt = opts.mpBegin;
    cOptionView* const optEnd = opts.mpEnd;
    for (;; opt++) {
        if (opt == optEnd)
            return;
        if (opt->mID == 0x46170a1u)
            break;
    }

    float bestScore = 3.4028234663852886e38f;
    int bestIndex = 0;
    DispMode desktop;
    desktop = D3D9GetDesktopDisplayMode();
    const float desktopAspect = (float)desktop.width / (float)desktop.height;
    const int count = (int)(opt->mResEnd - opt->mResBegin);
    for (int i = 0; i < count; i++) {
        PropList* prop = opt->mResBegin[i];
        int width = 0;
        int height = 0;
        int refresh = 0;
        if (prop != 0) {
            ReadResolutionProperty(prop, 0x38d0a06u, &width);
            ReadResolutionProperty(prop, 0x38d0a07u, &height);
            ReadResolutionProperty(prop, 0xd77e98u, &refresh);
        }
        const float score = fabsf(desktopAspect - (float)width / (float)height) * 300000.0f + abs(width * height - requested) + abs(refresh - 60);
        if (score < bestScore) {
            bestScore = score;
            bestIndex = i;
        }
    }
    opt->mDefaultSetting = bestIndex;
}

// @ 0x007c80c0
AutoRefVec::~AutoRefVec()
{
    IAutoRef** e = mpEnd;
    IAutoRef** it = mpBegin;
    for (; it < e; it++) {
        if (*it != 0)
            (*it)->Release();
    }
}

// @ 0x007c8160
extern "C" uint32_t* LowerBoundPair_007c8160(uint32_t* first, uint32_t* last, uint32_t* key) throw(...)
{
    int n = (int)((char*)last - (char*)first) >> 4;
    while (n > 0) {
        int half = n >> 1;
        uint32_t* mid = (uint32_t*)((char*)first + (half << 4));
        if (*(unsigned __int64*)mid < *(unsigned __int64*)key) {
            first = (uint32_t*)((char*)mid + 0x10);
            n = n - 1 - half;
        } else {
            n = half;
        }
    }
    return first;
}

// @ 0x007c8270
void cOptionBlockCommand::OnRegister(void* a, void* b)
{
    mState = (ConfigStateView*)b;
    ((BlockOnRegisterFn)cBlockCommandBase_OnRegister)(this, a, b);
    void* c;
    c = new ("ArgScript/OptionSetting", 0, 0, 0, 0) CmdOptionSetting();
    ((VFn2P)VSLOT(this, 0x18))(this, g_CmdKey_setting, c);
    c = new ("ArgScript/OptionBoolProperty", 0, 0, 0, 0) CmdOptionBoolProperty();
    ((VFn2P)VSLOT(this, 0x18))(this, g_CmdKey_boolProp, c);
    c = new ("ArgScript/OptionIntProperty", 0, 0, 0, 0) CmdOptionIntProperty();
    ((VFn2P)VSLOT(this, 0x18))(this, g_CmdKey_intProp, c);
    c = new ("ArgScript/OptionFloatProperty", 0, 0, 0, 0) CmdOptionFloatProperty();
    ((VFn2P)VSLOT(this, 0x18))(this, g_CmdKey_floatProp, c);
    c = new ("ArgScript/OptionKeyProperty", 0, 0, 0, 0) CmdOptionKeyProperty();
    ((VFn2P)VSLOT(this, 0x18))(this, g_CmdKey_keyProp, c);
    c = new ("ArgScript/OptionProperties", 0, 0, 0, 0) CmdOptionProperties();
    ((VFn2P)VSLOT(this, 0x18))(this, g_CmdKey_props, c);
}

// ---- AutoRefVec destroy thunk (0x007c8490) ----
// @ 0x007c8490
void __fastcall FUN_007c8490(AutoRefVec* p, int)
{
    p->~AutoRefVec();
}

// @ 0x007c84a0
void cVendorCommand::OnRegister(void* a, void* b)
{
    mState = (ConfigStateView*)b;
    ((BlockOnRegisterFn)cBlockCommandBase_OnRegister)(this, a, b);
    void* c = new ("ArgScript/Card", 0, 0, 0, 0) CmdCard();
    ((VFn2P)VSLOT(this, 0x18))(this, g_CmdKey_card, c);
}

// @ 0x007c8530
void __cdecl RegisterConfigScriptCommands(void* parser)
{
    void* c;
    c = new ("ArgScript/OptionBlock", 0, 0, 0, 0) CmdOptionBlock();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_option, c);
    c = new ("ArgScript/Vendor", 0, 0, 0, 0) CmdVendor();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_vendor, c);
    c = new ("ArgScript/SetVariables", 0, 0, 0, 0) CmdSetVariables();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_setVariables, c);
    c = new ("ArgScript/SetOption", 0, 0, 0, 0) CmdSetOption();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_setOption, c);
    c = new ("ArgScript/Alert", 0, 0, 0, 0) CmdAlert();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_alert, c);
    c = new ("ArgScript/SetResolution", 0, 0, 0, 0) CmdSetResolution();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_setResolution, c);
    c = new ("ArgScript/BoolProperty", 0, 0, 0, 0) CmdBoolProperty();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_boolProp2, c);
    c = new ("ArgScript/IntProperty", 0, 0, 0, 0) CmdIntProperty();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_intProp2, c);
    c = new ("ArgScript/FloatProperty", 0, 0, 0, 0) CmdFloatProperty();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_floatProp2, c);
    c = new ("ArgScript/KeyProperty", 0, 0, 0, 0) CmdKeyProperty();
    ((VFn2P)VSLOT(parser, 0x14))(parser, g_CmdKey_keyProp2, c);
}

struct il2c_vc0_s007c8880 {
    virtual void s0();
};
struct il2c_vc1_s007c8880 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s007c8880 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s007c8880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc4_s007c8880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc5_s007c8880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc6_s007c8880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual int s49();
};
struct il2c_gm7_s007c8880 { void m(unsigned int); };
typedef void (il2c_gm7_s007c8880::*il2c_gp7_s007c8880)(unsigned int);
extern "C" int __cdecl FUN_008408d0(...);
// @ 0x007c8880
void cConfigManager::SetScriptPath(const void* a, const void* b)
{
    if ((int)mScriptParser == 0) {
        int t1005 = (int)FUN_008408d0();
        int t1008 = *(int*)&mScriptParser;
        if (t1005 != t1008) {
            if (t1005 != 0) {
                ((il2c_vc0_s007c8880*)t1005)->s0();
            }
            *(int*)&mScriptParser = t1005;
            if (t1008 != 0) {
                ((il2c_vc1_s007c8880*)t1008)->s1();
            }
        }
        ((il2c_vc2_s007c8880*)(*(int*)&mScriptParser))->s2();
        ((il2c_vc3_s007c8880*)(*(int*)&mScriptParser))->s9(0, 1);
        ((il2c_vc4_s007c8880*)(*(int*)&mScriptParser))->s4(((int)this + 32));
        int t1047 = (int)((il2c_vc5_s007c8880*)(int)SP::CheatManager())->s14();
        int t1050 = *(int*)&mScriptParser;
        int t1055 = *(int*)t1050 + 188;
        (((il2c_gm7_s007c8880*)t1050)->*(*(il2c_gp7_s007c8880*)&(*(int*)t1055)))((unsigned int)(((int)((il2c_vc6_s007c8880*)t1047)->s49())));
        RegisterConfigScriptCommands((void *)(*(int*)&mScriptParser));
        mPad14 = (int)a;
        mPad1c = (int)b;
        return;
    }
    mPad14 = (int)a;
    mPad1c = (int)b;
}

struct cOptionRetail {
    unsigned int mID;
    unsigned int mDefaultSetting;
    unsigned int mCurrentSetting;
    PropFixVec mPropertySettings;
    MapFixVec mExternalSettings;
    cOptionRetail() : mDefaultSetting(0), mCurrentSetting(0) {}  // retail leaves mID unset
    cOptionRetail(const cOptionRetail& x);
    cOptionRetail& operator=(const cOptionRetail& x);
    ~cOptionRetail();
};

// @ 0x007c8940
void cConfigManager::ApplyOption(const cOptionRetail& option)
{
    if (option.mCurrentSetting < option.mPropertySettings.size()) {
        PropList* const settings = option.mPropertySettings.mpBegin[option.mCurrentSetting].mpObject;
        if (settings)
            mAppProperties->Add(reinterpret_cast<cPropertyList*>(settings));
        const PropMap& extProps = option.mExternalSettings.mpBegin[option.mCurrentSetting];
        const int n = (int)extProps.size();
        for (int i = 0; i < n; i++) {
            const uint64_t propListID = extProps.mpBegin[i].first;
            PropList* const parent = extProps.mpBegin[i].second.mpObject;
            RefPtr<PropList> propList;
            if (((IPropertyManager*)::SP::PropertyManager())->GetPropertyList((uint32_t)propListID, (uint32_t)(propListID >> 32), propList.AsPointer())) {
                propList.mpObject->SetParent(parent);
                EA::AutoRefCount<SP::MessageBasicRC<5> > message(new ("App", 0, 0, 0, 0) SP::MessageBasicRC<5>(0xf62def));
                message->SetUint32(0, 0xb1b104);
                message->SetUint32(1, (uint32_t)(propListID >> 32));
                message->SetUint32(2, (uint32_t)propListID);
                SP::MessageServer()->MessagePost(0xf62ade, message.mpObject, 0, 0);
            }
        }
    }
}

// @ 0x007c8b70
void* __cdecl CopyStrings(void* first, void* last, void* dest)
{
    while (first != last) {
        if (first != dest)
            ((BasicString*)dest)->assign(((Str16*)first)->mpBegin, ((Str16*)first)->mpEnd);
        first = (char*)first + 0x10;
        dest = (char*)dest + 0x10;
    }
    return dest;
}

// @ 0x007c8bb0
int __cdecl GetPropID(const char* name)
{
    int id = -1;
    if (isdigit((unsigned char)*name))
        return (int)strtoul(name, 0, 0);
    void* pm = SP::PropertyManager();
    if (!((VFnIP)VSLOT(pm, 0x18))(pm, name, &id))
        throw cError("no such property: %s", name);
    return id;
}

// @ 0x007c8c30
void cBoolPropertyCommand::Execute(cArguments* args)
{
    const char* const* a = args->MainArguments(2);
    SP::cDirectPropertyList* pl = SP::sAppProperties;
    pl->SetBoolProperty(GetPropID(a[0]), mpParser->GetBool(a[1]));
}

// @ 0x007c8c80
void cIntPropertyCommand::Execute(cArguments* args)
{
    const char* const* a = args->MainArguments(2);
    SP::cDirectPropertyList* pl = SP::sAppProperties;
    pl->SetIntProperty(GetPropID(a[0]), mpParser->GetInt(a[1]));
}

// @ 0x007c8cd0
void cFloatPropertyCommand::Execute(cArguments* args)
{
    const char* const* a = args->MainArguments(2);
    SP::cDirectPropertyList* pl = SP::sAppProperties;
    pl->SetFloatProperty(GetPropID(a[0]), mpParser->GetFloat(a[1]));
}

extern "C" void FUN_00422f40();   // 0x00422f40 EA::Variant::operator=(const ResourceKey&)

// @ 0x007c8d20
void cKeyPropertyCommand::Execute(cArguments* args)
{
    const char* const* a = args->MainArguments(2);
    Key key;
    key.mInstance = 0;
    key.mType = 0;
    key.mGroup = 0;
    SPKeyFromName((ResKey*)&key, (const char*)a[1], 0, 0);
    CfgVariant v;
    v = key;   // Variant::operator=(const Key&)
    ((PropList*)SP::sAppProperties)->SetProperty(GetPropID(a[0]), &v);
}

// @ 0x007c8de0
void cSetOptionCommand::Execute(cArguments* args)
{
    const char* const* a = args->MainArguments(2);
    int id = GetPropID(a[0]);
    int v = mpParser->GetUInt(a[1]);
    if (!mpState->SetOptionDefault(id, (unsigned)v))
        throw cError("Unknown option: '%x'", id);
}

struct il2c_vc0_s007c8e50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual int s39(int);
};
extern "C" unsigned char g_013fc890[];
extern "C" unsigned char g_01411934[];
extern "C" unsigned char g_01411944[];
extern "C" unsigned char g_0141194c[];
extern "C" unsigned char g_01411954[];
extern "C" unsigned char g_014f9174[];
extern "C" void __cdecl ErrorStringCtor(...);
extern "C" void __stdcall FUN_011e0912(unsigned int, unsigned int);
// @ 0x007c8e50
void cAlertCommand::Execute(cArguments* args)
{
    int v_l24[2];
    int t1029;
    unsigned char t1032;
    int t1037, t1038;
    int v_l16[4];
    int t1006 = (int)this;
    int t1008 = (int)((EA::ArgScript::cArguments*)(int)args)->MainArguments((int *)((int)&v_l24), 1, 2);
    (v_l24[1]) = *(int*)t1008;
    int t1041 = 2000;
    if ((v_l24[0]) > 1) {
        t1041 = (int)((il2c_vc0_s007c8e50*)(*(int*)&mpParser))->s39((int)((int)(*(int*)((char*)t1008 + 4))));
    }
    int t1020 = 2;
    if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)args)->HasFlag((char const *)g_01411954)) != (unsigned char)0) {
        t1020 = 0;
    }
    if ((unsigned char)((int)((EA::ArgScript::cArguments*)(int)args)->HasFlag((char const *)g_0141194c)) != (unsigned char)0) {
        t1020 = 1;
    }
    t1029 = (int)((EA::ArgScript::cArguments*)args)->HasFlag((char const *)g_01411944);
    do {
        if ((unsigned char)t1029 == (unsigned char)0) {
            t1029 = *(int*)&mpState;
            if (*(unsigned char*)((char*)t1029 + 64) == 0) {
                if (t1020 != 2) {
                    t1032 = 0;
                    break;
                }
            }
        }
        t1032 = 1;
    } while (0);
    do {
        if (t1020 == 2) {
            if (*(unsigned char*)((char*)(*(int*)&mpState) + 67) != 0) {
                break;
            }
            t1020 = 1;
        }
        if (*(unsigned char*)((char*)(*(int*)&mpState) + 66) == 0) {
            return;
        }
    } while (0);
    if (t1032 != 0) {
        t1037 = 0;
        t1038 = (int)((EA::ArgScript::cArguments*)args)->OptionArguments((char const *)g_013fc890, 1);
        if (t1038 != 0) {
            t1037 = *(int*)t1038;
        }
        ((void(__cdecl*)(...))&FUN_006bb1c0)((unsigned int)((int)((v_l24[1]))), t1041, t1020, t1037);
    }
    if (t1020 == 2) {
        *(unsigned char*)((char*)(*(int*)&mpState) + 65) = 1;
        ErrorStringCtor((unsigned int)&v_l16, g_01411934);
        FUN_011e0912((unsigned int)((int)((int)&v_l16)), (unsigned int)g_014f9174);
    }
}

extern "C" char g_13fc77c[];
extern "C" char g_13fc778[];

struct il2c_vc0_s007c8f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual int s40(int);
};
struct il2c_vc1_s007c8f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int, int);
};
struct il2c_vc2_s007c8f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int, int);
};
struct il2c_vc3_s007c8f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27(int, int);
};
extern "C" unsigned char g_013fc778[];
extern "C" unsigned char g_013fc77c[];
extern "C" unsigned char g_0153d1e0[];
extern "C" unsigned char g_0153d1e4[];
// @ 0x007c8f70
void cCardCommand::Execute(cArguments* args)
{
    int t1003, t1005, t1009, t1015, t1019, t1023, t1031, t1047;
    t1003 = (int)this;
    t1005 = (int)((EA::ArgScript::cArguments*)(int)args)->MainArguments(2);
    t1009 = *(int*)&mpState;
    if (*(int*)((char*)t1009 + 16) != *(int*)((char*)t1009 + 20)) {
        if ((unsigned char)*(unsigned char*)((char*)t1009 + 13) == (unsigned char)0) {
            t1015 = (int)((il2c_vc0_s007c8f70*)(int)mpParser)->s40((int)(((int)(*(int*)t1005))));
            t1019 = *(int*)((char*)t1005 + 4);
            if (t1015 == *(int*)((char*)mpState + 8)) {
                *(unsigned char*)((char*)mpState + 13) = (unsigned char)1;
                t1023 = *(int*)&mpState;
                ((BasicString*)(t1023 + 48))->assign((char const *)t1019, (char const *)((int)strlen((const char*)(t1019)) + t1019));
                if (!((unsigned char)*(unsigned char*)((char*)mpState + 13) == (unsigned char)0)) {
                    t1031 = (int)g_013fc77c;
                } else {
                    t1031 = (int)g_013fc778;
                }
                ((il2c_vc1_s007c8f70*)(int)mpParser)->s27((int)(*(int*)g_0153d1e4), t1031);
                ((il2c_vc2_s007c8f70*)(int)mpParser)->s27((int)(*(int*)g_0153d1e0), t1019);
            }
            if (!((unsigned char)*(unsigned char*)((char*)mpState + 13) == (unsigned char)0)) {
                t1047 = (int)g_013fc77c;
            } else {
                t1047 = (int)g_013fc778;
            }
            t1009 = (int)((il2c_vc3_s007c8f70*)(int)mpParser)->s27((int)(*(int*)g_0153d1e4), t1047);
        }
    }
    return;
}

struct il2c_vc0_s007c9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(int);
};
struct il2c_vc1_s007c9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual int s40(int);
};
struct il2c_vc2_s007c9040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int, int);
};
extern "C" unsigned char g_0153d1dc[];
struct C_00454cb0_s007c9040 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00838020_s007c9040 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct il2c_m1_007c9040 {
    __forceinline void f_s007c9040() {
        int t1016;
        t1016 = (int)(*(int*)((char*)((int)this)));
        if (t1016 != (int)*(int*)((char*)((int)this) + 4)) {
            *(unsigned char*)((char*)(t1016)) = (unsigned char)((int)0);
            *(int*)((char*)((int)this) + 4) = (int)(((int)(*(int*)((char*)((int)this)))));
        }
    }
};
// @ 0x007c9040
void cUnknownCmd::Execute(cArguments* args)
{
    int v_l4;
    ((il2c_vc0_s007c9040*)mpParser)->s35((int)this);
    int t1011 = (int)((EA::ArgScript::cArguments*)((C_00838020_s007c9040*)args))->MainArguments((int *)(((int)((int)&v_l4))), 2, 2147483647);
    ((il2c_m1_007c9040*)((int)((*(int*)&mState) + 16)))->f_s007c9040();
    if (*(unsigned char*)((char*)mState + 13) == 0) {
        int t1021 = 1;
        int t1023 = *(int*)t1011;
        if (v_l4 > t1021) {
            do {
                int t1029 = *(int*)&mState;
                if (((int)((il2c_vc1_s007c9040*)mpParser)->s40((int)(((int)(*(int*)((char*)t1011 + t1021*4)))))) == *(int*)((char*)t1029 + 4)) {
                    ((BasicString*)((C_00454cb0_s007c9040*)(((int)(t1029 + 16)))))->assign((char const *)t1023, (char const *)((int)strlen((const char*)(t1023)) + t1023));
                    ((BasicString*)((C_00454cb0_s007c9040*)((*(int*)&mState) + 32)))->assign((char const *)t1023, (char const *)((int)strlen((const char*)(t1023)) + t1023));
                    ((il2c_vc2_s007c9040*)mpParser)->s27((int)(((int)((int)(*(int*)g_0153d1dc)))), t1023);
                }
                t1021 = t1021 + 1;
            } while (t1021 < v_l4);
        }
    }
}

// the option IDs the config manager returns: a vector on the SP heap, which keeps a header word before the block
template <>
inline eastl::vector<unsigned int, sp_vector_allocator>::~vector()
{
    if (mpBegin && ((int*)mpBegin)[-1])
        operator delete[](mpBegin);
}
struct OptionIDVector : eastl::vector<unsigned int, sp_vector_allocator> {
    OptionIDVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};

// @ 0x007c9120
void cOptionCheatCmd::Execute(cArguments* args)
{
    int numArgs;
    const char* const* va = args->MainArguments(&numArgs, 0, 2);
    if (args->HasFlag("reset"))
        mManager->ResetToDefaults();
    if (args->HasFlag("save"))
        mManager->SavePreferences();
    if (numArgs >= 1) {
        const unsigned int id = GetPropID(va[0]);
        if (numArgs == 1)
            Output_00841000(mpParser, "%s: default: %d, current: %d\n", va[0], mManager->GetOptionDefault(id), mManager->GetOption(id));
        else {
            SP::cIConfigManager* const manager = mManager;
            const unsigned int optionID = id;
            manager->SetOption(optionID, mpParser->GetInt(va[1]));
        }
    }
    if (args->NumArguments() <= 1) {
        OptionIDVector optionIDs;
        mManager->GetOptionIDs(&optionIDs);
        for (int i = 0, n = (int)optionIDs.size(); i < n; i++) {
            const char* name = SP::PropertyManager()->GetNameFromID(optionIDs[i]);
            if (name)
                Output_00841000(mpParser, "%-40.40s: default: %2d, current: %2d\n", name, mManager->GetOptionDefault(optionIDs[i]), mManager->GetOption(optionIDs[i]));
            else
                Output_00841000(mpParser, "0x%08x   default: %2d, current: %2d\n", optionIDs[i], mManager->GetOptionDefault(optionIDs[i]), mManager->GetOption(optionIDs[i]));
        }
    }
}

// (placeholder body; the retail function that was labelled Init here is cConfigManager::SetScriptPath(const char*) below)
void cInitCommand::Init()
{
    if (mManager == 0) {
        void* fp = CreateFileParser();
        ((void (__thiscall*)(void*, void*))VSLOT(mManager, 0x8c))(mManager, fp);
    }
}

typedef void (__thiscall* SetParserFlags)(IParser* parser, unsigned flags);
struct OptionPath : EaString {
    int mAllocator;
    __forceinline void assign(const char* text) { ((BasicString*)this)->assign(text, text + strlen(text)); }
};
template <class T> static __forceinline void Hold(T*& slot, T* object)      // AutoRefCount::operator=
{
    T* const old = slot;
    if (object != old) {
        if (object)
            object->AddRef();
        slot = object;
        if (old)
            old->Release();
    }
}
// @ 0x007c9320 ?SetScriptPath@cConfigManager@@QAEXPBD@Z
void cConfigManager::SetScriptPath(const char* path)
{
    IFileParser* const current = mFileParser;
    if (!current) {
        Hold(mFileParser, CreateFileParser());
        mFileParser->v2();
        Hold(mScriptParser, CreateParser());
        IFileParser* const files = mFileParser;
        IParser* const scripts = mScriptParser;
        files->SetParser(scripts);
        mScriptParser->Reset(0, 0);
        mScriptParser->AddState(&mState);
        ICheatSub* const cheats = ((ICheat*)::SP::CheatManager())->GetSub();
        IParser* const parser = mScriptParser;
        SetParserFlags const* const setFlags = (SetParserFlags const*)(*(char**)parser + 0xbc);   // IParser::SetFlags
        (*setFlags)(parser, cheats->GetValue());
        IParser* const commands = mScriptParser;
        RegisterConfigScriptCommands(commands);
    }
    mFileParser->Begin();

    OptionPath file;
    file.assign(path);
    file.append("Options.txt", "Options.txt" + 11);
    mFileParser->SetPath(file.mpBegin, 4);
    file.assign(path);
    file.append("ConfigManager.txt", "ConfigManager.txt" + 17);
    mFileParser->SetPath(file.mpBegin, 5);
}

// @ 0x007c94f0
void cConfigManager::SetOption(int id, unsigned setting)
{
    cOptionView* p = mState.mOptionsBegin;
    cOptionView* e = mState.mOptionsEnd;
    for (; p != e; p++) {
        if (p->mID == (uint32_t)id) {
            if (setting < (unsigned)(p->mResEnd - p->mResBegin)) {
                p->mCurrentSetting = setting;
                IPrefs* prefs = AppPrefs();
                if (prefs != 0) {
                    CfgVariant v(&setting);
                    prefs->SetProperty(id, v);
                }
                ApplyOption(p);
            }
            return;
        }
    }
}

struct il2c_vc0_s007c95d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
extern "C" unsigned char g_015fd91c[];
struct G0_007c95d0 {
    int v_l32[5];
    __forceinline G0_007c95d0(int t1008) {
        (*(int*)&v_l32[0]) = (int)(t1008);
        (*(unsigned short*)((char*)&v_l32[0] + 18)) = (unsigned short)((unsigned short)((int)(10)));
        (*(unsigned short*)&v_l32[4]) = (unsigned short)((unsigned short)((int)(0)));
    }
    __forceinline ~G0_007c95d0() {
        if (((unsigned char)((unsigned char)((*(unsigned short*)&v_l32[4])) & (unsigned char)4)) != (unsigned char)0) {
            ((EA::Variant*)((int)((int)&v_l32)))->Destruct(false);
        }
    }
};
// @ 0x007c95d0
void cConfigManager::ResetToDefaults()
{
    int t1005 = *(int*)((char*)this + 100);
    int t1007 = *(int*)g_015fd91c;
    if (t1005 != *(int*)((char*)this + 104)) {
        do {
            *(int*)((char*)t1005 + 8) = *(int*)((char*)t1005 + 4);
            if (t1007 != 0) {
                int* hs_p1 = (int*)((char*)t1005 + 4);
                G0_007c95d0 o0(((int)(*hs_p1)));
                ((il2c_vc0_s007c95d0*)t1007)->s5(*(int*)(char*)t1005, (int)&o0.v_l32);
            }
            ((cConfigManager*)this)->ApplyOption(*(cOptionRetail const*)t1005);
            t1005 = t1005 + 172;
        } while (t1005 != *(int*)((char*)this + 104));
    }
}

// @ 0x007c9680
void cConfigManager::ApplyAllOptions()
{
    IPrefs* prefs = AppPrefs();
    for (cOptionView* p = mState.mOptionsBegin; p != mState.mOptionsEnd; p++) {
        if (prefs != 0) {
            CfgVariant* prop;
            uint32_t id = p->mID;
            if (prefs->GetProperty(id, prop) && prop->type == 0xa) {
                p->mCurrentSetting = prop->GetUInt32();
            } else {
                p->mCurrentSetting = p->mDefaultSetting;
                CfgVariant v(0xa, p->mCurrentSetting);
                prefs->SetProperty(p->mID, v);
            }
        }
        ApplyOption(p);
    }
}

// @ 0x007c9760
bool cConfigManager::GetConfigString(unsigned i, Str16* out)
{
    if (i < (unsigned)(mState.mConfigStringsEnd - mState.mConfigStrings)) {
        _ReadWriteBarrier();
        Str16* p = mState.mConfigStrings + i;
        if (p != out)
            ((BasicString*)out)->assign(p->mpBegin, p->mpEnd);
        return true;
    }
    return false;
}

typedef void* (__thiscall* InsertThiscallFn)(void*, void*);
static InsertThiscallFn volatile g_insertAutoRef = (InsertThiscallFn)InsertAutoRef;

struct AutoRefSetBase {                                         // eastl::vector<AutoRef>'s storage
    AutoRef* mpBegin;                                           // +0x00
    AutoRef* mpEnd;                                             // +0x04
    AutoRef* mpCap;                                             // +0x08
    int mAlloc;                                                 // +0x0c
    AutoRefSetBase(unsigned n, const int& alloc);               // @ 0x007c7a40
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ~AutoRefSetBase() { if (mpBegin) operator delete[](mpBegin); }
};
struct AutoRefSet : AutoRefSetBase {                            // 0x14 bytes
    int mPad10;                                                 // +0x10
    __declspec(noinline) AutoRefSet(const AutoRefSet& o);       // @ 0x007c8af0
};

// eastl::uninitialized_copy as the vector's copy constructor calls it: iterator wrappers and an empty tag, all by value.
struct CopyTagAutoRef { CopyTagAutoRef() {} };
struct CopyIteratorAutoRef {
    AutoRef* mIterator;
    explicit CopyIteratorAutoRef(AutoRef* p) : mIterator(p) {}
    AutoRef* base() const { return mIterator; }
};
CopyIteratorAutoRef UninitializedCopyAutoRef(CopyIteratorAutoRef first, CopyIteratorAutoRef last, CopyIteratorAutoRef dest, CopyTagAutoRef);  // 0x007c7d70
inline AutoRef* UninitializedCopyPtrAutoRef(AutoRef* first, AutoRef* last, AutoRef* result)
{
    const CopyIteratorAutoRef i(UninitializedCopyAutoRef(CopyIteratorAutoRef(first), CopyIteratorAutoRef(last), CopyIteratorAutoRef(result), CopyTagAutoRef()));
    return i.base();
}

// @ 0x007c8af0  eastl::vector's copy constructor
AutoRefSet::AutoRefSet(const AutoRefSet& o)
    : AutoRefSetBase(o.size(), o.mAlloc)
{
    mpEnd = UninitializedCopyPtrAutoRef(o.mpBegin, o.mpEnd, mpBegin);
}
struct AutoRefElem {
    AutoRefSet set;                                             // +0x00
    char flag;                                                  // +0x14
    static void* operator new(size_t, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};

struct AutoRefIt {
    AutoRefElem* p;
    AutoRefIt(AutoRefElem* q) : p(q) {}
    AutoRefElem& operator*() const { return *p; }
    AutoRefIt& operator++() { ++p; return *this; }
    bool operator!=(const AutoRefIt& o) const { return p != o.p; }
};

// @ 0x007c97a0
AutoRefIt __cdecl UninitCopyAutoRef2(AutoRefIt first, AutoRefIt last, AutoRefIt dest)
{
    AutoRefIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) AutoRefElem(*first);
    return result;
}

// @ 0x007c9830
void __cdecl FillAutoRef(AutoRefIt first, unsigned n, const AutoRefElem& val)
{
    AutoRefIt cur(first);
    for (; 0 < n; --n, ++cur)
        new (&*cur) AutoRefElem(val);
}

// @ 0x007c9910
AutoRefElem* __cdecl CopyAutoRefRange(const AutoRefElem* first, const AutoRefElem* last, AutoRefElem* dest)
{
    for (; first != last; ++first, ++dest)
        new (dest) AutoRefElem(*first);
    return dest;
}

// @ 0x007c99e0
void Vec4::InsertOne(uint32_t* pos, uint32_t* value)
{
    uint32_t* end = mpEnd;
    if (end != mpCap) {
        if (pos <= value && value < end)
            value++;
        uint32_t last = 0;
        if (end)
            last = *(end - 1);
        if (end) {
            *end = last;
            if (last)
                ((RC*)last)->AddRef();
        }
        VecCopyRange(pos, end - 1, end);
        uint32_t old = *value;
        uint32_t cur = *pos;
        if (old != cur) {
            if (old)
                ((RC*)old)->AddRef();
            *pos = old;
            if (cur)
                ((RC*)cur)->Release();
        }
        mpEnd = end + 1;
        return;
    }
    int count = (int)(end - mpBegin) >> 2;
    unsigned cap = count ? (unsigned)count * 2 : 1;
    uint32_t* buf = cap ? (uint32_t*)operator new[](cap * 4, "App", 0, 0, 0, 0xd1) : 0;
    (void)VecDoInsertValue();
    (void)value;
    mpBegin = buf;
}

// @ 0x007c9bc0
void Vec4::InsertN(uint32_t* pos, int n, uint32_t* value)
{
    int size = (int)(mpCap - mpEnd) >> 2;
    if ((unsigned)size < (unsigned)n) {
        int count = (int)(mpEnd - mpBegin) >> 2;
        unsigned cap = count * 2;
        if (count == 0) cap = 1;
        unsigned need = (unsigned)count + n;
        if (need < cap) need = cap;
        uint32_t* buf = need ? (uint32_t*)operator new[](need * 4, "App", 0, 0, 0, 0xd1) : 0;
        (void)VecDoInsertValue();
        mpBegin = buf;
    }
    (void)pos; (void)value;
}

// AutoRef element with its EASTL copy/assign (AddRef/Release through the RC vtable), used to
// express vector<AutoRef>::DoInsertValue.
struct ARERef {
    RC* mp;
    ARERef(const ARERef& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ARERef& operator=(const ARERef& o)
    {
        RC* const pNew = o.mp;
        RC* const pOld = mp;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mp = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct AREElem {
    uint32_t m0;
    uint32_t m4;
    ARERef mRC;
    uint32_t mPad;
    AREElem(const AREElem& o) : m0(o.m0), m4(o.m4), mRC(o.mRC) {}
    AREElem& operator=(const AREElem& o)
    {
        m0 = o.m0;
        m4 = o.m4;
        mRC = o.mRC;
        return *this;
    }
};
struct AREVec { AREElem* mpBegin; AREElem* mpEnd; AREElem* mpCapacity; };
namespace SP_s007cd9d0 { struct PropertyList; }
namespace EA_s007cd9d0 { template <class T> class AutoRefCount; }
namespace eastl_s007cd9d0 { template <class K, class V> struct Pair; }
typedef eastl_s007cd9d0::Pair<unsigned __int64, EA_s007cd9d0::AutoRefCount<SP_s007cd9d0::PropertyList> > PropPair_s007cd9d0;
PropPair_s007cd9d0* uninitialized_copy_ptr_s007cd9d0(const PropPair_s007cd9d0* first, const PropPair_s007cd9d0* last, PropPair_s007cd9d0* result);  // 0x007cd9d0
__forceinline AREElem* AREUninitMove(AREElem* first, AREElem* last, AREElem* dest)
{
    return (AREElem*)uninitialized_copy_ptr_s007cd9d0((const PropPair_s007cd9d0*)first, (const PropPair_s007cd9d0*)last, (PropPair_s007cd9d0*)dest);
}
void AREDestroyMoved(AREElem* first, AREElem* last, AREElem* dest);          // 0x007cddf0
extern "C" PropPair* ARECopyBackwardPropPair(PropPair* first, PropPair* last, PropPair* result);  // 0x007cde80
__forceinline void ARECopyBackward(AREElem* first, AREElem* last, AREElem* dest) { ARECopyBackwardPropPair((PropPair*)first, (PropPair*)last, (PropPair*)dest); }
template <class V, class T>
static __forceinline void AREDoInsertValue(V* self, T* position, const T& value)
{
    if (self->mpEnd != self->mpCapacity) {
        const T* pValue = &value;
        if (pValue >= position && pValue < self->mpEnd)
            ++pValue;
        ::new ((void*)self->mpEnd) T(*(self->mpEnd - 1));
        ARECopyBackward(position, self->mpEnd - 1, self->mpEnd);
        *position = *pValue;
        ++self->mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "App", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* const pBegin = self->mpBegin;
        T* pNewEnd = AREUninitMove(pBegin, position, pNewData);
        AREDestroyMoved(pBegin, position, pNewData);
        T* const pMid = pNewEnd;
        ::new ((void*)pMid) T(value);
        pNewEnd = pMid + 1;
        T* const pEnd = self->mpEnd;
        T* const pEnd2 = AREUninitMove(position, pEnd, pNewEnd);
        AREDestroyMoved(position, pEnd, pNewEnd);
        if (self->mpBegin)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pEnd2;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007c9dc0
void AutoRefVecView::InsertOne(AutoRef* pos, AutoRef* value)
{
    AREDoInsertValue((AREVec*)this, (AREElem*)pos, *(const AREElem*)value);
}


// eastl::vector<T*, fixed_vector_allocator>::DoAssignFromIterator<T* const*>(first, last, random_access_iterator_tag):
// 4-byte elements, the fixed pool begins at +0x10.
struct RATag_7c9fa0 { RATag_7c9fa0() {} };
struct CopyImpl {  // defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);  // 0x006782c0
};
__forceinline void** PtrCopy_7c9fa0(void** first, void** last, void** dest)
{
    return (void**)CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)first,
        (const EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dest);
}
struct TrivialTag_7c9fa0 { TrivialTag_7c9fa0() {} };
struct GenIt_7c9fa0 {
    void** mIterator;
    explicit GenIt_7c9fa0(void** p) : mIterator(p) {}
};
GenIt_7c9fa0 __cdecl PtrUninitCopy_7c9fa0(GenIt_7c9fa0 first, GenIt_7c9fa0 last, GenIt_7c9fa0 dest, TrivialTag_7c9fa0);  // 0x007b0040
struct PtrFixVec_7c9fa0 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int    mAllocName;
    void** mpPoolBegin;
    void** DoRealloc(unsigned n, void** first, void** last);   // 0x007c98b0
    void DoDestroyValues(void** first, void** last);           // 0x00b007f0
    void DoFree(void** p, unsigned)
    {
        if (p && p != mpPoolBegin) operator delete[](p);
    }
    void DoAssignFromIterator(void** first, void** last, RATag_7c9fa0 tag);
};

// @ 0x007c9fa0
void PtrFixVec_7c9fa0::DoAssignFromIterator(void** first, void** last, RATag_7c9fa0 tag)
{
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        void** const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        void** const pNewEnd = PtrCopy_7c9fa0(first, last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        void** const position = first + (mpEnd - mpBegin);
        PtrCopy_7c9fa0(first, position, mpBegin);
        const GenIt_7c9fa0 i(PtrUninitCopy_7c9fa0(GenIt_7c9fa0(position), GenIt_7c9fa0(last), GenIt_7c9fa0(mpEnd), TrivialTag_7c9fa0()));
        mpEnd = i.mIterator;
    }
}

// 0x007c7d70 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct PairTag_7ca060 {};
template <typename It> struct PairGenIter_7ca060 {
    It mIterator;
    PairGenIter_7ca060() : mIterator(It()) {}
    explicit PairGenIter_7ca060(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
typedef PairGenIter_7ca060<Pair16*> (__cdecl* PairUninitCopyFn_7ca060)(PairGenIter_7ca060<const Pair16*>, PairGenIter_7ca060<const Pair16*>,
                                                                    PairGenIter_7ca060<Pair16*>, PairTag_7ca060);
static __forceinline Pair16* PairUninitCopyNoTag_7ca060(const Pair16* first, const Pair16* last, Pair16* result)
{
    PairTag_7ca060 tag;
    const PairGenIter_7ca060<Pair16*> i(((PairUninitCopyFn_7ca060)UninitCopyRefPair)(PairGenIter_7ca060<const Pair16*>(first), PairGenIter_7ca060<const Pair16*>(last),
                                                             PairGenIter_7ca060<Pair16*>(result), tag));
    return i.base();
}
// @ 0x007ca060
// eastl::vector<Pair16>::operator=.
PairVec& PairVec::operator=(const PairVec& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCap - mpBegin)) {
            Pair16* const pNewData = (Pair16*)Reserve(n, x.mpBegin, x.mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (mpBegin)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCap = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            VecCopyRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            PairUninitCopyNoTag_7ca060(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            Pair16* const position = (Pair16*)VecCopyRange(x.mpBegin, x.mpEnd, mpBegin);
            DestroyRange(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x007ca150
void cConfigManager::GetOptionIDs(UIntVec* out)
{
    out->reserve((unsigned)((int)((char*)mState.mOptionsEnd - (char*)mState.mOptionsBegin) / 0xac));
    cOptionView* p = mState.mOptionsBegin;
    while (p != mState.mOptionsEnd) {
        out->push_back_ref(p->mID);
        p++;
    }
}

struct OptionValues : SpUIntVec {                               // eastl::vector<uint32_t> with its allocator's name and flags
    int mAllocator[2];
};

// Group ID of an option setting's property list; mExternal counts the lists that depend on other property lists
union OptionSettingGroup {
    uint32_t mGroup;
    struct {
        uint32_t mSetting : 8;
        uint32_t mBase : 16;
        uint32_t mExternal : 5;
        uint32_t mArea : 3;
    };
    OptionSettingGroup() : mGroup(0x40470100) {}
};

// @ 0x007ca1c0
void cConfigManager::Initialize(const char* path)
{
    IFileParser* const current = mFileParser;
    if (!current) {
        Hold(mFileParser, CreateFileParser());
        mFileParser->v2();
        Hold(mScriptParser, CreateParser());
        IFileParser* const files = mFileParser;
        IParser* const scripts = mScriptParser;
        files->SetParser(scripts);
        mScriptParser->Reset(0, 0);
        mScriptParser->AddState(&mState);
        ICheatSub* const cheats = ((ICheat*)::SP::CheatManager())->GetSub();
        IParser* const parser = mScriptParser;
        SetParserFlags const* const setFlags = (SetParserFlags const*)(*(char**)parser + 0xbc);   // IParser::SetFlags
        (*setFlags)(parser, cheats->GetValue());
        IParser* const commands = mScriptParser;
        RegisterConfigScriptCommands(commands);
    }
    mFileParser->Begin();

    OptionPath file;
    file.assign(path);
    file.append("Options.txt", "Options.txt" + 11);
    mFileParser->SetPath(file.mpBegin, 5);
    if (!mFileParser->Run())
        return;

    IResAreaMgr* const resources = (IResAreaMgr*)SP::ResourceManager();
    void* const area = SP_GetSaveArea(0x11ac19e);
    OptionValues ids;
    OptionValues firsts;
    OptionValues counts;
    const int numOptions = (int)mState.Options().size();
    for (int i = 0; i != numOptions; ++i) {
        cOptionRetail& option = mState.Options().mpBegin[i];
        if (option.mID == 0x46170a2 || option.mID == 0x46170a1)
            continue;
        const int count = (int)option.mPropertySettings.size();
        int first = 0;
        while (first < count && !option.mPropertySettings.mpBegin[first].mpObject)
            ++first;
        ids.push_back(option.mID);
        firsts.push_back(first);
        counts.push_back(count);
        Key key(option.mID, 0xb1b104, 0);
        for (int setting = first; setting < count; ++setting) {
            if (PropList* const propList = option.mPropertySettings.mpBegin[setting].mpObject) {
                OptionSettingGroup settingGroup;
                settingGroup.mSetting = setting;
                key.mGroup = settingGroup.mGroup;
                propList->mKey = key;
                PropList* const added = option.mPropertySettings.mpBegin[setting].mpObject;   // read again, not propList
                resources->Register(added, 0, area, 0, 0);
            }
            if (!option.mExternalSettings.mpBegin[setting].empty()) {
                int external = 1;
                for (PropPair_sCfgMgr *it = option.mExternalSettings.mpBegin[setting].mpBegin, *end = option.mExternalSettings.mpBegin[setting].mpEnd; it != end; ++it) {
                    PropList* const propList = it->second.mpObject;
                    Key targetKey;
                    targetKey.mInstance = (uint32_t)it->first;
                    targetKey.mGroup = ((const uint32_t*)&it->first)[1];
                    targetKey.mType = 0xb1b104;
                    propList->SetProperty(0x5daaffe, &CfgVariant(0x20, targetKey));
                    OptionSettingGroup externalGroup;
                    externalGroup.mExternal = external;
                    key.mGroup = (externalGroup.mGroup & 0xffffff00) | (setting & 0xff);
                    propList->mKey = key;
                    ++external;
                    resources->Register(propList, 0, area, 0, 0);
                }
            }
        }
    }

    PropList* const list = new ("App/ConfigManager", 0, 0, 0, 0) PropList();
    list->SetProperty(0x5daafff, &CfgVariant(10, 0x98, ids.mpBegin, 4, (int)(ids.mpEnd - ids.mpBegin)));
    list->SetProperty(0x5dab000, &CfgVariant(10, 0x98, firsts.mpBegin, 4, (int)(firsts.mpEnd - firsts.mpBegin)));
    list->SetProperty(0x5dab001, &CfgVariant(10, 0x98, counts.mpBegin, 4, (int)(counts.mpEnd - counts.mpBegin)));
    list->mKey = Key(0, 0xb1b104, 0x40470000);
    resources->Register(list, 0, area, 0, 0);
}

// @ 0x007ca8e0 ??1MapVec@@QAE@XZ
MapVec::~MapVec()
{
    Entry* end = mpEnd;
    for (Entry* p = mpBegin; p < end; ++p)
        ((VVec*)p)->~VVec();
}

// @ 0x007ca950
template PropPair_sCfgMgr* PropVec::insert(PropPair_sCfgMgr*, const PropPair_sCfgMgr&);

// @ 0x007ca9f0
template PropMap::iterator PropMap::insert(PropMap::iterator, const PropMap::value_type&);

// @ 0x007caac0
template PropMap* EastlCopyBackwardImpl<0, std::random_access_iterator_tag>::do_copy<PropMap*, PropMap*>(PropMap*, PropMap*, PropMap*);

// @ 0x007cab00
// eastl::copy_impl<0, random_access_iterator_tag>::do_copy<const PropMap*, PropMap*>.
// Spelled as a free function: the generic EastlCopyImpl specialization for these arguments
// was already instantiated (and inlined) elsewhere in this translation unit.
PropMap* CopyPropMapForward(const PropMap* first, const PropMap* last, PropMap* result)
{
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}

// @ 0x007cab40 ?resize@?$EastlVector@U?$RefPtr@UPropList@@@@V?$EastlFixedVectorAllocator@$03$03$03$0A@$00@@@@QAEXI@Z
template void PropFixVec::base_type::resize(PropFixVec::size_type);

// @ 0x007cabc0
template EastlPair<PropMap::iterator, bool> PropMap::insert(const PropMap::value_type&);

// @ 0x007cac20
template RefPtr<PropList>& PropMap::operator[](const PropMap::key_type&);

// @ 0x007cace0
cPropertyList* GetPropListSettings(const void* pName, PropMap* pMap)
{
    Key key;
    if (!SPKeyFromName((ResKey*)&key, (const char*)pName, 0, 0))
        ThrowBadPropListName();
    uint64_t id = ((uint64_t)key.mInstance) | ((uint64_t)key.mGroup << 32);
    EastlPair<PropMap::iterator, bool> result =
        pMap->insert(PropMap::value_type(id, RefPtr<PropList>(0)));
    if (result.second) {
        IPropertyManager* pm = ((IPropertyManager*)::SP::PropertyManager());
        pm->HasPropertyList(key.mInstance, key.mGroup);
        PropList* pList = new ("App", 0, 0, 0, 0) PropList();
        result.first->second = pList;
    }
    return (cPropertyList*)result.first->second.mpObject;
}

// @ 0x007cae30
void cOptionBoolPropertyCommand::Execute(cArguments* pArgs)
{
    const char* const* mainArgs = pArgs->MainArguments(2);
    const char* const* optArgs = pArgs->OptionArguments("list", 1);
    cPropertyList* pList = GetTargetList(this, optArgs);
    if (pList) {
        CfgVariant v(mpParser->GetBool(mainArgs[1]));
        ((PropList*)pList)->SetProperty(GetPropID(mainArgs[0]), &v);
    }
}

// @ 0x007caf40
void cOptionIntPropertyCommand::Execute(cArguments* pArgs)
{
    const char* const* mainArgs = pArgs->MainArguments(2);
    const char* const* optArgs = pArgs->OptionArguments("list", 1);
    cPropertyList* pList = GetTargetList(this, optArgs);
    if (pList) {
        CfgVariant v(mpParser->GetInt(mainArgs[1]));
        ((PropList*)pList)->SetProperty(GetPropID(mainArgs[0]), &v);
    }
}

// @ 0x007cb050
void cOptionFloatPropertyCommand::Execute(cArguments* pArgs)
{
    const char* const* mainArgs = pArgs->MainArguments(2);
    const char* const* optArgs = pArgs->OptionArguments("list", 1);
    cPropertyList* pList = GetTargetList(this, optArgs);
    if (pList) {
        CfgVariant v(mpParser->GetFloat(mainArgs[1]));
        ((PropList*)pList)->SetProperty(GetPropID(mainArgs[0]), &v);
    }
}

// @ 0x007cb160
void cOptionPropertiesCommand::Execute(cArguments* pArgs)
{
    const char* const* mainArgs = pArgs->MainArguments(2);
    const char* const* optArgs = pArgs->OptionArguments("list", 1);
    cPropertyList* pList = GetTargetList(this, optArgs);
    if (pList) {
        Key key;
        SPKeyFromName((ResKey*)&key, (const char*)mainArgs[1], 0, 0);
        CfgVariant v(key);
        ((PropList*)pList)->SetProperty(GetPropID(mainArgs[0]), &v);
    }
}

// @ 0x007cb270
void SomeOptionPropertiesCommand::Execute(cArguments* pArgs)
{
    const char* const* mainArgs = pArgs->MainArguments(1);
    const char* const* optArgs = pArgs->OptionArguments("list", 1);
    cPropertyList* pList = GetTargetList(this, optArgs);
    Key key;
    SPKeyFromName((ResKey*)&key, (const char*)mainArgs[0], 0, 0);
    RefPtr<PropList> result;
    IPropertyManager* pm = ((IPropertyManager*)::SP::PropertyManager());
    if (pm->GetPropertyList(key.mInstance, key.mGroup, result.AsPointer()) && pList)
        ((PropList*)pList)->SetParent(result.mpObject);
}


// @ 0x007cb390
cOptionRetail::~cOptionRetail()
{}

// @ 0x007cb3e0
template PropFixVec::EastlFixedVector(const PropFixVec&);

// @ 0x007cb450
template void EastlFill<PropMap*, PropMap>(PropMap*, PropMap*, const PropMap&);

// eastl::uninitialized_move_impl<0, random_access_iterator_tag>::do_move_commit,
// used here for the cOption element type (SP::cOptionRetail).
template <int B, typename Tag> struct EastlUninitMoveImpl {
    template <typename F, typename D>
    static D do_move_commit(F first, F last, D dest) {
        typedef typename std::iterator_traits<F>::value_type value_type;
        for (; first != last; ++first, ++dest)
            first->~value_type();
        return dest;
    }
};

// @ 0x007cb480
template cOptionRetail* EastlUninitMoveImpl<0, std::random_access_iterator_tag>::do_move_commit<cOptionRetail*, cOptionRetail*>(cOptionRetail*, cOptionRetail*, cOptionRetail*);

// @ 0x007cb510
template void EastlVector<cOptionRetail, EastlAllocator>::DoDestroyValues(cOptionRetail*, cOptionRetail*);

// @ 0x007cb590
inline SpStringVecView* ConfigStrVec(void* mConfigStrings) { return reinterpret_cast<SpStringVecView*>(mConfigStrings); }
inline SpFloatVecView* ConfigNumVec(void* mConfigNumbers) { return reinterpret_cast<SpFloatVecView*>(mConfigNumbers); }
inline void AssignLit(EaString8& d, const char* b, const char* e) { d.assign(b, e); }

void SP::cConfigScriptState::GatherInformation()
{
    ConfigStrVec(&mConfigStrings)->resize(0xe);
    ConfigNumVec(&mConfigNumbers)->resize(0x21);
    DevCaps* caps = GetD3DCAPS9();
    SystemInfoData sysInfo;
    GetSystemInfo(&sysInfo);

    AssignLit(ConfigStrVec(&mConfigStrings)->mpBegin[2], "Spore", "Spore" + 5);
    AssignLit(ConfigStrVec(&mConfigStrings)->mpBegin[4], "1.0.0", "1.0.0" + 5);
    AssignLit(ConfigStrVec(&mConfigStrings)->mpBegin[13], "Unknown", "Unknown" + 7);
    AssignLit(ConfigStrVec(&mConfigStrings)->mpBegin[13], "Release", "Release" + 7);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[1], sysInfo.s[0]);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[0], sysInfo.s[1]);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[7], sysInfo.s[2]);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[5], sysInfo.s[3]);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[6], sysInfo.s[4]);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[8], sysInfo.s[5]);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[9], sysInfo.s[6]);
    AssignRaw(ConfigStrVec(&mConfigStrings)->mpBegin[4], sysInfo.s[7]);

    PathObj path(EA::ConvertToString16(*(EaString8*)&sysInfo.s[8]).mpBegin);
    AssignString(ConfigStrVec(&mConfigStrings)->mpBegin[2], EA::ConvertToString8(path.GetFirst(), -1));
    AssignString(ConfigStrVec(&mConfigStrings)->mpBegin[3], EA::ConvertToString8(((const wchar_t*)((UintArray*)&path)->Self()), -1));

    ConfigNumVec(&mConfigNumbers)->mpBegin[0] = sysInfo.cpuSpeed;
    ConfigNumVec(&mConfigNumbers)->mpBegin[1] = (float)sysInfo.numCores;
    ConfigNumVec(&mConfigNumbers)->mpBegin[2] = (sysInfo.b9b && sysInfo.b9a) ? 1.0f : 0.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[3] = sysInfo.b9b ? 1.0f : 0.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[6] = sysInfo.fa8;
    ConfigNumVec(&mConfigNumbers)->mpBegin[7] = sysInfo.fac;
    ConfigNumVec(&mConfigNumbers)->mpBegin[8] = sysInfo.fa0;
    ConfigNumVec(&mConfigNumbers)->mpBegin[9] = sysInfo.fa4;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x1f] = !(unsigned char)IsConfigFlagDisabled() ? 1.0f : 0.0f;
    float& r20 = ConfigNumVec(&mConfigNumbers)->mpBegin[0x20];
    r20 = (float)GetConfigSystemMetric();
    ((unsigned short*)&caps->deviceId)[1] = 0;
    if (!mOverrideCardIDs) {
        mVendorID = caps->vendorId;
        mCardID = caps->deviceId;
    }
    DispMode dm = D3D9GetDesktopDisplayMode();
    ConfigNumVec(&mConfigNumbers)->mpBegin[10] = (float)dm.width;
    ConfigNumVec(&mConfigNumbers)->mpBegin[11] = (float)dm.height;
    ConfigNumVec(&mConfigNumbers)->mpBegin[13] = (float)dm.refresh;
    float& r14 = ConfigNumVec(&mConfigNumbers)->mpBegin[14];
    r14 = (float)SP::sAppProperties->BoolProp(0x38d0a09);
    ConfigNumVec(&mConfigNumbers)->mpBegin[15] = 0.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[16] = (float)caps->dispW / (float)caps->dispH;
    float& r17 = ConfigNumVec(&mConfigNumbers)->mpBegin[17];
    r17 = (float)(Device9()->vt->GetAvailableTextureMem(Device9()) >> 20);
    ConfigNumVec(&mConfigNumbers)->mpBegin[18] = (float)caps->maxSimultaneousTextures;
    StrSprintf((BasicString8*)&ConfigStrVec(&mConfigStrings)->mpBegin[10], "0x%08x%08x", caps->driverHigh, caps->driverLow);
    {
        const char* d = caps->description;
        ConfigStrVec(&mConfigStrings)->mpBegin[11].assign(d, d + strlen(d));
    }
    StrSprintf((BasicString8*)&ConfigStrVec(&mConfigStrings)->mpBegin[12], "vendor:0x%04x, card:0x%04x", caps->vendorId, caps->deviceId);
    unsigned int psVer = (caps->psMajor << 8) | caps->psMinor;
    unsigned int vsVer = (caps->vsMajor << 8) | caps->vsMinor;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x13] = (float)vsVer;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x14] = (float)psVer;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x15] = (float)caps->numSimultaneousRTs;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x16] = (float)caps->maxVertexShaderConst;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x17] = 8.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x18] = 256.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x19] = 96.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x1b] = 12.0f;
    if (psVer >= 0x300) {
        ConfigNumVec(&mConfigNumbers)->mpBegin[0x17] = 224.0f;
        ConfigNumVec(&mConfigNumbers)->mpBegin[0x18] = (float)caps->maxVS30Slots;
        ConfigNumVec(&mConfigNumbers)->mpBegin[0x19] = (float)caps->maxPS30Slots;
        ConfigNumVec(&mConfigNumbers)->mpBegin[0x1b] = 32.0f;
    } else if (psVer >= 0x200) {
        ConfigNumVec(&mConfigNumbers)->mpBegin[0x17] = 32.0f;
        ConfigNumVec(&mConfigNumbers)->mpBegin[0x19] = (float)(int)caps->ps20NumInstructionSlots;
        ConfigNumVec(&mConfigNumbers)->mpBegin[0x1b] = (float)(int)caps->ps20NumTemps;
    }
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x1c] = SP::sAppProperties->BoolProp(0x668d4fa1) ? 1.0f : 0.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x1d] = sysInfo.b9c ? 1.0f : 0.0f;
    ConfigNumVec(&mConfigNumbers)->mpBegin[0x1e] = IsVistaKB940105Required() ? 1.0f : 0.0f;
    unsigned int drv = caps->driverLow;
    ConfigNumVec(&mConfigNumbers)->mpBegin[4] = (float)((drv >> 16) * 10000 + (drv & 0xffff));
    ConfigNumVec(&mConfigNumbers)->mpBegin[5] = IsDebuggerPresent() ? 1.0f : 0.0f;
}

// @ 0x007cbd60
template PropMap* MapFixVec::base_type::erase(PropMap*, PropMap*);

// @ 0x007cbdc0 ?insert@?$EastlVector@U?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@V?$EastlFixedVectorAllocator@$0BI@$03$03$0A@$00@@@@QAEXPAU?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@IABU2@@Z
// Retail's DoInsertValues for PropMap builds/fills/moves the elements through out-of-line
// eastl helpers; define them here (with the same bodies as eastl) so the compiled call trace
// matches the original after identical-code folding.
// The retail eastl::fixed_vector_allocator keeps an 8-byte overflow allocator before its pool pointer,
// so the pool pointer sits at +0x14 of the vector (the local stand-in has it at +0x10).
struct MapFixAllocView { char mOverflowAllocator[8]; void* mpPoolBegin; };
struct PropMapFillTag { PropMapFillTag() {} };

extern "C" PropMap __cdecl PropMapCopyOf(const PropMap& value);
extern "C" PropMap* __cdecl PropMapUninitMoveStart(PropMap* first, PropMap* last, PropMap* dest);
extern "C" void __cdecl PropMapUninitMoveCommit(PropMap* first, PropMap* last, PropMap* dest);
extern "C" void __cdecl PropMapUninitFillN(PropMap* dest, unsigned int n, const PropMap* value, PropMapFillTag tag);
static __forceinline PropMap* PropMapUninitMove(PropMap* first, PropMap* last, PropMap* dest)
{
    PropMap* const result = PropMapUninitMoveStart(first, last, dest);
    PropMapUninitMoveCommit(first, last, dest);
    return result;
}

template <>
void EastlVector<PropMap, EastlFixedVectorAllocator<sizeof(PropMap), 4, 4, 0, true> >::insert(
    PropMap* position, size_type n, const PropMap& value)
{
    if (n <= (size_type)(this->mpCapacity - this->mpEnd)) {
        if (n > 0) {
            const PropMap temp = PropMapCopyOf(value);
            const size_type nExtra = (size_type)(this->mpEnd - position);
            PropMap* const pEnd = this->mpEnd;
            if (n < nExtra) {
                EastlUninitCopyPtr(pEnd - n, pEnd, pEnd);
                this->mpEnd += n;
                EastlCopyBackwardImpl<0, std::random_access_iterator_tag>::do_copy(position, pEnd - n, pEnd);
                EastlFill(position, position + n, temp);
            } else {
                PropMapUninitFillN(pEnd, n - nExtra, &temp, PropMapFillTag());
                this->mpEnd += n - nExtra;
                EastlUninitCopyPtr(position, pEnd, this->mpEnd);
                this->mpEnd += nExtra;
                EastlFill(position, pEnd, temp);
            }
        }
    } else {
        const size_type nPrevSize = (size_type)(this->mpEnd - this->mpBegin);
        const size_type nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const size_type nNewSize = (nGrowSize > nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        PropMap* const pNewData = nNewSize ? (PropMap*)operator new[](nNewSize * sizeof(PropMap), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        PropMap* pNewEnd = PropMapUninitMove(this->mpBegin, position, pNewData);
        PropMapUninitFillN(pNewEnd, n, &value, PropMapFillTag());
        pNewEnd = PropMapUninitMove(position, this->mpEnd, pNewEnd + n);
        if (this->mpBegin && this->mpBegin != this->mAllocator.mpPoolBegin
            && this->mpBegin != ((MapFixAllocView*)&this->mAllocator)->mpPoolBegin)
            EASTL_allocator_deallocate(this->mpBegin);
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd;
        this->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007cc000 ??$DoAssignFromIterator@PBU?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@@?$EastlVector@U?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@V?$EastlFixedVectorAllocator@$0BI@$03$03$0A@$00@@@@QAEXPBU?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@0Urandom_access_iterator_tag@std@@@Z
template void MapFixVec::base_type::DoAssignFromIterator<const PropMap*>(const PropMap*, const PropMap*, std::random_access_iterator_tag);

extern char gEmptyString[];   // 0x01667bac

// The two flag bytes at +0x42/+0x43, which SP/cConfigScriptState.h has no members for.
struct ConfigScriptFlags_s007cc110 { char mPad0[0x42]; bool mUnknown42; bool mUnknown43; };

inline void InitEmptyString(eastl::basic_string<char, eastl::allocator>& s)
{
    s.mpBegin = gEmptyString;
    s.mpEnd = gEmptyString;
    s.mpCapacity = gEmptyString + 1;
}

// @ 0x007cc110
SP::cConfigScriptState::cConfigScriptState() : EA::ArgScript::cState(kStateID)
{
    mVendorID = 0;
    mCardID = 0;
    mOverrideCardIDs = false;
    mFoundCard = false;
    InitEmptyString(mCurrentCardVendor);
    InitEmptyString(mCardVendor);
    InitEmptyString(mCardName);
    mFirstRun = false;
    mAbortApp = false;
    reinterpret_cast<ConfigScriptFlags_s007cc110*>(this)->mUnknown42 = false;
    reinterpret_cast<ConfigScriptFlags_s007cc110*>(this)->mUnknown43 = true;
    mOptions.mpBegin = 0;
    mOptions.mpEnd = 0;
    mOptions.mpCapacity = 0;
    mCurrentOptionID = 0;
    mCurrentOptionSetting = 0;
    mConfigStrings.mpBegin = 0;
    mConfigStrings.mpEnd = 0;
    mConfigStrings.mpCapacity = 0;
    mConfigNumbers.mpBegin = 0;
    mConfigNumbers.mpEnd = 0;
    mConfigNumbers.mpCapacity = 0;
}

// Destruction view of cConfigScriptState (0x007cc190)
struct CssOptionsDtor {
    void* mpBegin; void* mpEnd; void* mpCapacity; int mAlloc[4];
    ~CssOptionsDtor() throw();                                  // @ 0x007cbd00
};
struct CssStrVecDtor {
    void* mpBegin; void* mpEnd; void* mpCapacity; int mAlloc[2];
    void DestroyRange(void* first, void* last);                 // @ 0x006a4950
    ~CssStrVecDtor() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
struct CssNumbersDtor {
    float* mpBegin; float* mpEnd; float* mpCapacity;
    ~CssNumbersDtor() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct CssStrDtor {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    ~CssStrDtor() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct CssBaseDtor {
    char mPad00[0x10];
    CssStrDtor mStr10;                                          // +0x10
    CssStrDtor mStr20;                                          // +0x20
};
struct cConfigScriptStateDtor : CssBaseDtor {
    CssStrDtor mStr30;                                          // +0x30
    char mPad40[4];
    CssOptionsDtor mOptions;                                    // +0x44
    CssStrVecDtor mConfigStrings;                               // +0x60
    CssNumbersDtor mConfigNumbers;                              // +0x74
    ~cConfigScriptStateDtor();
};

// @ 0x007cc190
cConfigScriptStateDtor::~cConfigScriptStateDtor()
{}

// Destruction view of cConfigManager (0x007cc260)
namespace SP {
struct ConfigMgrI0 { virtual void i0() = 0; };
struct ConfigMgrI1 { virtual void i1() = 0; };
struct ConfigMgrBase : ConfigMgrI0, ConfigMgrI1 { ~ConfigMgrBase() {} };
struct ConfigMgrRefCount { unsigned int v; ~ConfigMgrRefCount() { _ReadWriteBarrier(); } };
struct ConfigMgrStateDtor { char d[0x80]; ~ConfigMgrStateDtor() { ((cConfigScriptStateDtor*)this)->~cConfigScriptStateDtor(); } }; // @ 0x007cc190
struct ConfigMgrUnk { virtual void AddRef(); virtual void Release(); };
struct cConfigManagerDtor : ConfigMgrBase {
    ConfigMgrRefCount mRefCount;                                // +0x08
    RefPtr<ConfigMgrUnk> mpFileParser;                          // +0x0c
    RefPtr<ConfigMgrUnk> mpScriptParser;                        // +0x10
    unsigned int mPad14, mPad18;
    int mPad1c;
    ConfigMgrStateDtor mState;                                  // +0x20
    char mPadA0[0xb0 - 0xa0];
    RefPtr<ConfigMgrUnk> mpAppProperties;                       // +0xb0
    ~cConfigManagerDtor();
};

// @ 0x007cc260
cConfigManagerDtor::~cConfigManagerDtor()
{}
}  // namespace SP

extern void* g_01411a60; // cConfigManager's cIConfigManager vtable
extern void* g_01411a5c; // cConfigManager's RefCountTemplate vtable

// Construction view of the RefCountTemplate<int> secondary subobject.
struct ConfigReferenceCount {
    virtual ~ConfigReferenceCount() {}
    unsigned mRefCount;
    ConfigReferenceCount() : mRefCount(0) {}
};
struct ConfigManagerBases {
    void* mpInterfaceVtable;
    ConfigReferenceCount mReferences;
    ConfigManagerBases() {
        mpInterfaceVtable = &g_01411a60;
        *reinterpret_cast<void**>(&mReferences) = &g_01411a5c;
    }
};
struct ConfigScriptStateStorage {
    unsigned mStorage[0x88 / 4];
    ConfigScriptStateStorage(); // 0x007cc110
    ~ConfigScriptStateStorage() { ((cConfigScriptStateDtor*)this)->~cConfigScriptStateDtor(); } // 0x007cc190
};
struct cConfigManagerInit : ConfigManagerBases {
    RefPtr<RC> mpFileParser;
    RefPtr<RC> mpScriptParser;
    unsigned int mKey0, mKey1, mKey2;
    ConfigScriptStateStorage mState;
    int mShaderPathLimit;
    bool mSafeMode;
    bool mUnknownAD;
    RefPtr<RC> mpAppProperties;
    cConfigManagerInit();
    bool Init(EA::AppCommandLine& commandLine, bool firstRun);   // @ 0x007cd7a0 (thiscall, ret 8)
};

// @ 0x007cc310
cConfigManagerInit::cConfigManagerInit()
    : mpFileParser(0), mpScriptParser(0),
      mKey0(0x9a06678c), mKey1(0x24a0e52), mKey2(0),
      mShaderPathLimit(-1), mSafeMode(false), mUnknownAD(false), mpAppProperties(0)
{}

// @ 0x007cc3c0 ?resize@?$EastlVector@U?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@V?$EastlFixedVectorAllocator@$0BI@$03$03$0A@$00@@@@QAEXI@Z
template void MapFixVec::base_type::resize(MapFixVec::size_type);

// @ 0x007cc480
namespace SP {
void SettingCommand::Execute(cArguments* pArgs)
{
    const char* const* mainArgs = pArgs->MainArguments(1);
    mpState->mCurrentOptionSetting = mpParser->GetUInt(mainArgs[0]);
    cOption* pOption = (cOption*)mpState->mOptionsBegin + mpState->mCurrentOptionID;
    PropFixVec& propSettings = *(PropFixVec*)&pOption->mPropertySettings;
    if (propSettings.size() <= mpState->mCurrentOptionSetting) {
        propSettings.resize((size_t)mpState->mCurrentOptionSetting + 1);
        ((MapFixVec*)&pOption->mExternalSettings)->resize((size_t)mpState->mCurrentOptionSetting + 1);
    }
    PropList* pList = propSettings.mpBegin[mpState->mCurrentOptionSetting].mpObject;
    if (pList == 0)
        propSettings.mpBegin[mpState->mCurrentOptionSetting] = new ("App", 0, 0, 0, 0) PropList();
}
}  // namespace SP

// @ 0x007cc580 ??0?$EastlFixedVector@U?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@$03$00@@QAE@ABU0@@Z
// MapFixVec's copy constructor (the template above), instantiated by cOptionRetail's copy constructor

// @ 0x007cc5f0
SP::cOption& SP::cOption::operator=(const SP::cOption& x)
{
    cOption* self = this;
    const cOption& s = x;
    std::random_access_iterator_tag tag;
    self->mID = s.mID;
    self->mDefaultSetting = s.mDefaultSetting;
    self->mCurrentSetting = s.mCurrentSetting;
    if (&self->mPropertySettings != &s.mPropertySettings) {
        PropFixVec& dstProps = *(PropFixVec*)&self->mPropertySettings;
        const PropFixVec& srcProps = *(const PropFixVec*)&s.mPropertySettings;
        dstProps.erase(dstProps.mpBegin, dstProps.mpEnd);
        dstProps.DoAssignFromIterator(srcProps.mpBegin, srcProps.mpEnd, tag);
    }
    *(MapFixVec*)&self->mExternalSettings = *(const MapFixVec*)&s.mExternalSettings;
    return *this;
}

// @ 0x007cc6f0
cOptionRetail::cOptionRetail(const cOptionRetail& x)
: mID(x.mID), mDefaultSetting(x.mDefaultSetting), mCurrentSetting(x.mCurrentSetting),
  mPropertySettings(x.mPropertySettings), mExternalSettings(x.mExternalSettings) {}

static inline void ClearString8(eastl::string8& s)
{
    if (s.mpBegin != s.mpEnd) {
        *s.mpBegin = 0;
        s.mpEnd = s.mpBegin;
    }
}

// eastl's cOption range helpers, which retail calls out of line
static __forceinline cOptionRetail* DoUninitMove(cOptionRetail* first, cOptionRetail* last, cOptionRetail* dest)
{
    cOptionRetail* const result = eastl::uninitialized_copy_ptr<cOptionRetail>(first, last, dest);
    EastlUninitMoveImpl<0, std::random_access_iterator_tag>::do_move_commit<cOptionRetail*, cOptionRetail*>(first, last, dest);
    return result;
}

// Allocation site strings used by the out-of-line allocators (retail 0x00f473a0).

// @ 0x007cc7f0 ?DoInsertValue@?$EastlVector@UcOptionRetail@@UEastlAllocator@@@@QAEXPAUcOptionRetail@@ABU2@@Z
template <>
void cOptionVec::DoInsertValue(cOptionRetail* position, const cOptionRetail& value)
{
    if (this->mpEnd != this->mpCapacity) {
        const cOptionRetail* pValue = &value;
        if (pValue >= position && pValue < this->mpEnd)
            ++pValue;
        ::new ((void*)this->mpEnd) cOptionRetail(*(this->mpEnd - 1));
        eastl::copy_backward_impl::do_copy((SP::cOption*)position, (SP::cOption*)(this->mpEnd - 1), (SP::cOption*)this->mpEnd);
        *((SP::cOption*)position) = *(const SP::cOption*)pValue;
        ++this->mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(this->mpEnd - this->mpBegin);
        const unsigned int nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        cOptionRetail* const pNewData = nNewSize ? (cOptionRetail*)operator new[](nNewSize * sizeof(cOptionRetail), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        cOptionRetail* pNewEnd = DoUninitMove(this->mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) cOptionRetail(value);
        pNewEnd = DoUninitMove(position, this->mpEnd, pNewEnd + 1);
        if (this->mpBegin && ((int*)this->mpBegin)[-1])
            EASTL_allocator_deallocate(this->mpBegin);
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd;
        this->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007cc9a0 ?push_back@?$EastlVector@UcOptionRetail@@UEastlAllocator@@@@QAEXXZ
template <>
void cOptionVec::push_back()
{
    if (this->mpEnd < this->mpCapacity) {
        ::new (this->mpEnd++) cOptionRetail();
    } else {
        cOptionRetail* position = this->mpEnd;
        cOptionRetail value;
        DoInsertValue(position, value);
    }
}

template <>
void cOptionVec::push_back(const cOptionRetail& value);         // 0x007cca90

// @ 0x007ccb10
void cOptionBlockCommand::Execute(cArguments* args)
{
    const char* const* mainArgs = args->MainArguments(1);
    mState->mCurrentOptionID = (int)mState->Options().size();
    mState->Options().push_back(cOptionRetail());
    mState->Options().back().mID = GetPropID(mainArgs[0]);
    mState->mCurrentOptionSetting = (unsigned int)-1;
    mpParser->BeginBlock(this);
}

// @ 0x007ccc30
void SP::cConfigScriptState::ClearState()
{
    mCurrentOptionID = -1;
    mCurrentOptionSetting = -1;
    cOptionVec* pOptions = (cOptionVec*)&mOptions;
    pOptions->erase(pOptions->mpBegin, pOptions->mpEnd);
    mFoundCard = false;
    ClearString8(mCurrentCardVendor);
    ClearString8(mCardVendor);
    ClearString8(mCardName);
}
template cOptionRetail* cOptionVec::erase(cOptionRetail*, cOptionRetail*);

static inline cOptionRetail* FindOption(cOptionVec& options, unsigned int id)
{
    for (cOptionRetail* it = options.mpBegin; it != options.mpEnd; ++it) {
        if (it->mID == id)
            return it;
    }
    return 0;
}

// @ 0x007cccc0
void cConfigManager::PopulateFullScreenOptions()
{
    cOptionRetail* option = FindOption(mState.Options(), 0x46170a2);
    if (!option) {
        mState.Options().push_back();
        option = &mState.Options().back();
        option->mID = 0x46170a2;
        option->mDefaultSetting = 1;
        option->mCurrentSetting = 1;
    }
    option->mPropertySettings.erase(option->mPropertySettings.mpBegin, option->mPropertySettings.mpEnd);
    option->mExternalSettings.erase(option->mExternalSettings.mpBegin, option->mExternalSettings.mpEnd);
    for (int i = 0; i <= 1; i++) {
        RefPtr<PropList> props(new ("App/ConfigManager/ResolutionInfo", 0, 0, 0, 0) PropList());
        bool optionValue = i != 0;
        props.mpObject->SetProperty(0x38d0a09, &CfgVariant(1, optionValue));
        option->mPropertySettings.push_back(props);
    }
    option->mExternalSettings.resize(option->mPropertySettings.size());
}

// @ 0x007cce50
void cConfigManager::PopulateScreenResolutionOptions()
{
    using rw::graphics::D3D9AdapterInfo;

    int minScreenWidth = mAppProperties->GetIntProperty(0x46c0c15);
    int minScreenHeight = mAppProperties->GetIntProperty(0x46c0c16);
    if (minScreenWidth == 0 || minScreenHeight == 0) {
        minScreenWidth = 800;
        minScreenHeight = 600;
    }

    cOptionRetail* option = FindOption(mState.Options(), 0x46170a1);
    if (!option) {
        mState.Options().push_back();
        option = &mState.Options().back();
        option->mID = 0x46170a1;
        option->mCurrentSetting = 0;
        option->mDefaultSetting = 0;
    }
    PropFixVec& propertySettings = option->mPropertySettings;
    propertySettings.erase(propertySettings.mpBegin, propertySettings.mpEnd);
    MapFixVec& externalSettings = option->mExternalSettings;
    externalSettings.erase(externalSettings.mpBegin, externalSettings.mpEnd);

    const unsigned int numAdapters = D3D9AdapterInfo::GetNumAdapters();
    rw::ResourceDescriptor descriptor = D3D9AdapterInfo::GetResourceDescriptor(numAdapters);
    rw::Resource resource(EA::Allocator::gpEAGeneralAllocator->MallocAlignedDebug(
        descriptor.m_baseResourceDescriptors[0].m_size, descriptor.m_baseResourceDescriptors[0].m_alignment, 0, 0, 0, 0, 0, 0));
    D3D9AdapterInfo* const adapters = D3D9AdapterInfo::Initialize(resource, numAdapters);
    unsigned int adapterIndex = mAppProperties->GetIntProperty(0x38d0a08);
    if (adapterIndex > numAdapters)
        adapterIndex = 0;
    const D3D9AdapterInfo& adapter = adapters[adapterIndex];
    const DispMode desktopMode = D3D9GetDesktopDisplayMode();

    for (unsigned int iFormat = 0; iFormat < adapter.numDisplayFormats; iFormat++) {
        const D3D9AdapterInfo::D3D9DisplayFormat& displayFormat = adapter.displayFormat[iFormat];
        if (displayFormat.format == D3DFMT_A8R8G8B8 || displayFormat.format == D3DFMT_X8R8G8B8 || displayFormat.format == D3DFMT_X8B8G8R8) {
            for (unsigned int iMode = 0; iMode < displayFormat.numModes; iMode++) {
                const int width = displayFormat.modes[iMode].Width;
                const int height = displayFormat.modes[iMode].Height;
                const int refresh = displayFormat.modes[iMode].RefreshRate;
                if (width >= minScreenWidth && height >= minScreenHeight && width <= (int)desktopMode.width && height <= (int)desktopMode.height) {
                    RefPtr<PropList> props(new ("App/ConfigManager/ResolutionInfo", 0, 0, 0, 0) PropList());
                    props.mpObject->SetProperty(0x38d0a06, &CfgVariant(9, width));
                    props.mpObject->SetProperty(0x38d0a07, &CfgVariant(9, height));
                    props.mpObject->SetProperty(0xd77e98, &CfgVariant(9, refresh));
                    propertySettings.push_back(props);
                }
            }
        }
    }
    EA::Allocator::gpEAGeneralAllocator->Free(resource.m_baseResources[0]);

    if (propertySettings.mpBegin == propertySettings.mpEnd) {
        RefPtr<PropList> props(new ("App/ConfigManager/ResolutionInfo", 0, 0, 0, 0) PropList());
        props.mpObject->SetProperty(0x38d0a06, &CfgVariant(9, minScreenWidth));
        props.mpObject->SetProperty(0x38d0a07, &CfgVariant(9, minScreenHeight));
        propertySettings.push_back(props);
    }
    externalSettings.resize(propertySettings.size());
}

// @ 0x007cd340
void cConfigManager::LoadOptionSetup()
{
    const Key masterKey(0, 0xb1b104, 0x40470000);
    EA::ResourceMan::Database* const database = SP::ResourceManager()->FindDatabase(masterKey);
    if (!database || database->GetDatabaseType() == 0x34728492)
        return;

    IPropertyManager* const propManager = ((IPropertyManager*)::SP::PropertyManager());
    RefPtr<PropList> masterPropList;
    int numIDs;
    unsigned int* ids;
    unsigned int* startSettings;
    unsigned int* endSettings;
    if (!propManager->GetPropertyList(masterKey.mInstance, masterKey.mGroup, masterPropList.AsPointer())
        || !SP::GetPropertyAsUint32Array(reinterpret_cast<cPropertyList*>(masterPropList.mpObject), 0x5daafff, &numIDs, &ids)
        || !SP::GetPropertyAsUint32Array(reinterpret_cast<cPropertyList*>(masterPropList.mpObject), 0x5dab000, &numIDs, &startSettings)
        || !SP::GetPropertyAsUint32Array(reinterpret_cast<cPropertyList*>(masterPropList.mpObject), 0x5dab001, &numIDs, &endSettings))
        return;
    for (int i = 0; i < numIDs; i++) {
        if (ids[i] == 0x46170a2 || ids[i] == 0x46170a1)
            continue;
        mState.Options().push_back();
        mState.Options().back().mID = ids[i];
        Key propKey(ids[i], 0, 0);
        RefPtr<PropList> propList;
        mState.Options().back().mPropertySettings.resize(endSettings[i]);
        mState.Options().back().mExternalSettings.resize(endSettings[i]);
        for (unsigned int setting = startSettings[i]; setting < endSettings[i]; setting++) {
            OptionSettingGroup settingGroup;
            settingGroup.mSetting = setting;
            if (propManager->GetPropertyList(propKey.mInstance, settingGroup.mGroup, propList.AsPointer()))
                mState.Options().back().mPropertySettings.mpBegin[setting] = propList;
            for (int external = 1;; external++) {
                OptionSettingGroup externalGroup;
                externalGroup.mExternal = external;
                propKey.mGroup = (externalGroup.mGroup & 0xffffff00) | (setting & 0xff);
                if (!propManager->GetPropertyList(propKey.mInstance, propKey.mGroup, propList.AsPointer()))
                    break;
                Key targetKey;
                if (SP::GetPropertyAsKey(reinterpret_cast<cPropertyList*>(propList.mpObject), 0x5daaffe, &targetKey)) {
                    const uint64_t propListID = ((uint64_t)targetKey.mGroup << 32) | targetKey.mInstance;
                    PropMap& externalSettings = mState.Options().back().mExternalSettings.mpBegin[setting];
                    externalSettings[propListID] = propList;
                }
            }
        }
    }
}

extern "C" char g_1411ad8[];
char __cdecl FUN_008476b0(void* parser, void* out);             // 0x008476b0

// @ 0x007cd6d0
void cConfigManager::FUN_007cd6d0()
{
    ((SP::cConfigScriptState*)&mState)->ClearState();
    if (mFileParser != 0) {
        PopulateFullScreenOptions();
        PopulateScreenResolutionOptions();
        ((EA::ArgScript::cIFileParser*)mFileParser)->ParseFiles();
    } else {
        LoadOptionSetup();
        PopulateFullScreenOptions();
        PopulateScreenResolutionOptions();
        FUN_008476b0(mScriptParser, &mPad14);
    }
    const char* error = ((EA::ArgScript::cIParser*)mScriptParser)->LastErrorString();
    if (!mState.mAbortApp && *error != 0)
        FUN_006bb1c0(g_1411ad8, (void*)0x7d0, (void*)1, 0);
    if (mShaderPathLimit >= 0) {
        int value = mAppProperties->GetIntProperty(0x1a34e253u);
        int limit = mShaderPathLimit;
        if (value > limit)
            mAppProperties->SetIntProperty(0x1a34e253u, limit);
    }
    ApplyAllOptions();
    if (!mSafeMode)
        ((SP::cConfigManager*)this)->SavePreferences();
    else
        ((SP::cConfigManager*)this)->ResetToDefaults();
}

// the "option" console command (vtable 0x014114c4)
namespace {
struct cOptionCommandObject : EA::ArgScript::cCommandBase {
    int mPadC;                                                  // +0x0c
    cConfigManager* mManager;                                   // +0x10
    cOptionCommandObject(cConfigManager* manager) : mManager(manager) {}
    virtual void Execute(EA::ArgScript::cArguments* args) { ((cOptionCheatCmd*)this)->Execute(args); }
};
}  // namespace

// @ 0x007cd7a0
bool cConfigManagerInit::Init(EA::AppCommandLine& commandLine, bool firstRun)
{
    RC* properties = (RC*)SP::sAppProperties;
    RC* oldProperties = mpAppProperties.mpObject;
    if (properties != oldProperties) {
        if (properties)
            properties->AddRef();
        mpAppProperties.mpObject = properties;
        if (oldProperties)
            oldProperties->Release();
    }
    bool result = true;
    if (commandLine.FindSwitch(L"safe", false, 0, 0) != -1)
        mSafeMode = result;
    if (commandLine.FindSwitch(L"showConfigAlerts", false, 0, 0) != -1)
        mUnknownAD = result;
    ((ConfigStateView*)&mState)->mFirstRun = firstRun;
    cOptionCommandObject* command = new ("App", 0, 0, 0, 0) cOptionCommandObject((cConfigManager*)this);
    void* cheats = ((ICheat*)::SP::CheatManager());
    ((void (__thiscall*)(void*, const char*, void*, int))VSLOT(cheats, 0x18))(cheats, "option", command, 0);
    ((cConfigManager*)this)->PopulateFullScreenOptions();
    ((cConfigManager*)this)->PopulateScreenResolutionOptions();
    return result;
}

// @ 0x007cd8b0
void cConfigManager::Update()
{
    EA::ArgScript::cIFileParser* parser = (EA::ArgScript::cIFileParser*)mFileParser;
    if (parser != 0) {
        if (parser->FilesModified())
            FUN_007cd6d0();
    }
}

// @ 0x007cd8d0
bool cConfigManager::Configure()
{
    EA::ArgScript::cIParser* parser = (EA::ArgScript::cIParser*)mScriptParser;
    if (parser != 0) {
        parser->SetGlobalVariable("safeMode", mSafeMode ? "1" : "0");
        const char* alerts = mShowConfigAlerts ? "1" : "0";
        ((EA::ArgScript::cIParser*)mScriptParser)->SetGlobalVariable("showConfigAlerts", alerts);
        ((SP::cConfigScriptState*)&mState)->GatherInformation();
        FUN_007cd6d0();
        return !mState.mAbortApp;
    }
    LoadOptionSetup();
    PopulateFullScreenOptions();
    PopulateScreenResolutionOptions();
    return true;
}

// @ 0x007cef60
VVec::~VVec()
{
    VPair* end = mpEnd;
    for (VPair* p = mpBegin; p < end; ++p)
        p->~VPair();
}

// ---- ref-counted pair range helper (0x007cefd0) ----
struct PropList_s007cefd0 {
    virtual void v0();
    int m4;
    volatile long mRefCount;
    int Release()
    {
        _InterlockedDecrement(&mRefCount);
        if (_InterlockedExchangeAdd(&mRefCount, 0) < 1) {
            _InterlockedIncrement(&mRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mRefCount, 0);
    }
    void AddRef() { _InterlockedIncrement(&mRefCount); }
};
struct PropPair { uint64_t first; PropList_s007cefd0* pObj; };
inline void ReleaseProp_s007cefd0(PropList_s007cefd0* p) { p->Release(); }

// @ 0x007cefd0  DestructRange2(begin,end) __stdcall
void __stdcall DestructRange2_7cefd0(PropPair* begin, PropPair* end)
{
    while (begin < end) {
        if (begin->pObj)
            ReleaseProp_s007cefd0(begin->pObj);
        begin = (PropPair*)((char*)begin + 0x10);
    }
}

// ---- VVec destructor thunk (0x007cf020) ----
// @ 0x007cf020
void __fastcall FUN_007cf020(VVec* p, int)
{
    p->~VVec();
}

// ---- 8-byte element vector insert helpers (0x007cf030 - 0x007cf1f0) ----
extern "C" void  __cdecl FUN_0076ffd0(void* a, void* b, void* c, void* d, void* e);
extern "C" void  __cdecl FUN_0073fe50(void* a, void* b, void* c);

struct P8 { uint32_t a, b; };
struct Vec8 {
    P8* mpBegin;
    P8* mpEnd;
    P8* mpEndCap;
    void insert(P8* pos, uint32_t n, const P8& value);
    void insert(P8* pos, const P8& value);
    void resize(unsigned int n);                                // 0x007cf630
};

// eastl::vector<8-byte POD>::DoInsertValues (shared COMDAT body), as a view.
struct InsCE { unsigned int a, b; };
struct InsCTag { InsCTag() {} };
template <class P> struct InsCIt {
    P mIterator;
    explicit InsCIt(P p) : mIterator(p) {}
};
InsCIt<InsCE*> __cdecl InsCUninitMove(InsCIt<InsCE*> first, InsCIt<InsCE*> last, InsCIt<InsCE*> dest, InsCTag);   // 0x0076ffd0
inline InsCE* InsCUMP(InsCE* first, InsCE* last, InsCE* result)
{
    const InsCIt<InsCE*> i(InsCUninitMove(InsCIt<InsCE*>(first), InsCIt<InsCE*>(last), InsCIt<InsCE*>(result), InsCTag()));
    return i.mIterator;
}
extern "C" void __cdecl fill_pair8(InsCE* first, InsCE* last, const InsCE& value) throw(...);      // 0x00a52da0
extern "C" void __cdecl FUN_006ac440(InsCE* first, unsigned int n, const InsCE& value) throw(...);   // 0x006ac440
extern "C" InsCE* __cdecl FUN_0099efa0(InsCE* first, InsCE* last, InsCE* dest) throw(...);           // 0x0099efa0
inline void InsCFillNInline(InsCIt<InsCE*> first, unsigned int n, const InsCE& value, InsCTag)
{
    InsCIt<InsCE*> currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        InsCE* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}
struct InsCVec {
    InsCE* mpBegin;
    InsCE* mpEnd;
    InsCE* mpCapacity;
    __forceinline void DoInsertValues(InsCE* position, unsigned int n, const InsCE& value)
    {
        if (n <= (unsigned int)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const InsCE temp = value;
                const unsigned int nExtra = (unsigned int)(mpEnd - position);
                InsCE* const pEnd = mpEnd;
                if (n < nExtra) {
                    InsCUMP(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    InsBCopyBackward((InsBE *)position, (InsBE *)(pEnd - n), (InsBE *)pEnd);
                    fill_pair8(position, position + n, temp);
                } else {
                    FUN_006ac440(pEnd, n - nExtra, temp);
                    mpEnd += n - nExtra;
                    InsCUMP(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    fill_pair8(position, pEnd, temp);
                }
            }
        } else {
            const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
            const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
            InsCE* const pNewData = nNewSize ? (InsCE*)operator new[](nNewSize * 8, "App", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
            InsCE* pNewEnd = FUN_0099efa0(mpBegin, position, pNewData);
            InsCFillNInline(InsCIt<InsCE*>(pNewEnd), n, value, InsCTag());
            pNewEnd = FUN_0099efa0(position, mpEnd, pNewEnd + n);
            if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};

// @ 0x007cf030 ?insert@Vec8@@QAEXPAUP8@@IABU2@@Z
void Vec8::insert(P8* pos, uint32_t n, const P8& value)
{
    ((InsCVec*)this)->DoInsertValues((InsCE*)pos, n, (const InsCE&)value);
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_007cf1f0 {
    __forceinline void f_s007cf1f0() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            operator delete[]((void *)t1056);
        }
    }
};
// @ 0x007cf1f0  insert(pos, value)
void Vec8::insert(P8* pos, const P8& value)
{
    int t1060;
    int t1035;
    int t1039;
    int t1040;
    int t1043;
    int t20;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t25;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 8);
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 8;
            *(int*)(char*)t1004 = (int)(((int)(*(int*)il2c_t0)));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)op1)));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int t1011 = (int)(t1010 + (-8));
        int t1013 = (int)(((int)(t1011 - (int)pos)) >> 3);
        int t1014 = (int)(t1013 + t1013);
        int t1015 = (int)(t1014 + t1014);
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)(t1010 - (int)(t1015 + t1015)), (int)pos, ((int)(t1011 - (int)pos)));
        *(int*)(char*)pos = (int)(*(int*)(char*)pa8);
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)t1003 + 4) += 8;
        return;
    }
    int t1029 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 3);
    if ((unsigned int)t1029 > 0) {
        t1060 = (int)(t1029 + t1029);
    } else {
        t1060 = 1;
    }
    if (t1060 != 0) {
        int t1031 = (int)(t1060 * 8);
        t1035 = (int)operator new[]((unsigned int)t1031, (char const *)g_013ebc58, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1035 = 0;
    }
    int t1036 = (int)(*(int*)(char*)t1003);
    int t1044 = (int)((double*)memcpy((void*)t1035, (const void*)(t1036), (unsigned int)((char*)pos - (char*)t1036)) + ((double*)pos - (double*)t1036));
    if (t1044 != 0) {
        *(int*)(char*)t1044 = (int)(((int)(*(int*)((char*)&value))));
        *(int*)((char*)t1044 + 4) = (int)(((int)(*(int*)((char*)&value + 4))));
    }
    int t1048 = (int)(*(int*)((char*)t1003 + 4));
    int t1055 = (int)((double*)memcpy((void*)((t1044 + 8)), (const void*)(int)pos, (unsigned int)((char*)t1048 - (char*)pos)) + ((double*)t1048 - (double*)pos));
    ((il2c_m1_007cf1f0*)t1003)->f_s007cf1f0();
    *(int*)(char*)t1003 = (int)t1035;
    *(int*)((char*)t1003 + 4) = (int)t1055;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1035 + (int)(t1060 * 8))));
}

// ---- Vec16 insert (0x007cf310) ----

struct E16 { unsigned a, b, c, d; };
struct Vec16 {
    E16*  mpBegin;   // +0x0
    E16*  mpEnd;     // +0x4
    E16*  mpCap;     // +0x8
    char  pad0c[4];  // +0xc
    E16*  mpInline;  // +0x10
    void insert(E16* position, unsigned n, const E16& value);
};
struct RunInfo;
extern "C" RunInfo* do_copy_00edba80(RunInfo* first, RunInfo* last, RunInfo* result) throw(...);   // 0x00edba80
__forceinline E16* eastl_copy_backward(E16* first, E16* last, E16* dst) { return (E16*)do_copy_00edba80((RunInfo*)first, (RunInfo*)last, (RunInfo*)dst); }
extern "C" void* __cdecl FUN_00898580(void* first, void* last, const void* value);   // 0x00898580
__forceinline void eastl_fill(E16* first, E16* last, const E16* value) { FUN_00898580(first, last, value); }
int* __cdecl FUN_00c7ea30(int* first, int* last, int* out);   // 0x00c7ea30
__forceinline E16* eastl_move(E16* first, E16* last, E16* dst) { return (E16*)FUN_00c7ea30((int*)first, (int*)last, (int*)dst); }
struct InsertIter16 { E16* mpCurrent; InsertIter16() : mpCurrent(0) {} };
struct InsertTag16 {};
extern "C" InsertIter16 UninitCopy16(const E16* first, const E16* last, E16* dest, InsertTag16);   // 0x007f1890
extern "C" void* __cdecl FUN_0088f820(E16* dest, unsigned n, const E16* value, InsertTag16);   // 0x0088f820
static __forceinline E16* UninitCopyTail(E16* first, E16* last, E16* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(UninitCopy16(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline E16* CopyTail(E16* first, E16* last, E16* dest) { return (E16*)eastl_move(first, last, dest); }
static __forceinline void UninitFillTail(E16* dest, unsigned n, const E16* value)
{
    InsertTag16 tag;
    FUN_0088f820(dest, n, value, tag);
}
// @ 0x007cf310
void Vec16::insert(E16* position, unsigned n, const E16& value)
{
    if (n <= (unsigned)(mpCap - mpEnd)) {
        if (n > 0) {
            const E16 temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            E16* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                eastl_copy_backward(position, pEnd - n, pEnd);
                eastl_fill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                eastl_fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        E16* const pNewData = nNewSize ? (E16*)operator new[](nNewSize * sizeof(E16), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        E16* pNewEnd = CopyTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = CopyTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && mpBegin != mpInline)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// ---- V16 clear (0x007cf4b0) ----
struct V16 {
    void* mBegin;    // +0
    void* mEnd;      // +4
    void* mCap;      // +8
    void* mMid;      // +0xc
    void* mInline;   // +0x10
    void clear();
};
// @ 0x007cf4b0
void V16::clear()
{
    ((VecCommon*)this)->destructRange(mBegin, mEnd);
    if (mBegin)
        operator delete[](mBegin);
}

// @ 0x007cf4e0
Big2::~Big2()
{}

// ---- MapX insert / find-or-insert and MapY insert-pair (0x007cf570 - 0x007cf760) ----
struct AutoRef_s007cf570 {
    void* p;
    AutoRef_s007cf570() {}
    AutoRef_s007cf570(const AutoRef_s007cf570& o) {
        p = o.p;
        if (p)
            _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1);
    }
};
struct MapElem_s007cf570 { unsigned ka, kb; AutoRef_s007cf570 ref; unsigned d; };   // 16-byte map element
struct RefField { void* p; void ctor(const RefField& src); };
extern "C" void* __cdecl FUN_007cde30(void*, void*, void*);   // uninitialized copy (ret dst)
void* DestructRange_7cede0(PropPair* begin, PropPair* end, char* out);  // 0x007cede0
__forceinline void FUN_007cede0(void* first, void* last, void* out) { DestructRange_7cede0((PropPair*)first, (PropPair*)last, (char*)out); }
extern "C" void* __cdecl FUN_00ec4ac0(void*, void*, void*, int);   // lower_bound (map A)
struct MapX {
    void*  mpTree;    // +0
    void*  mpBegin;   // +4
    char   pad8[0x14 - 8];
    bool   mb14;      // +0x14
    char   pad15[0x18 - 0x15];
    void*  mpRoot;    // +0x18
    Pair8* insertAt(void* pos, Pair8* kv);
    Pair8* findOrInsert(char* out, Pair8* kv);
};
// @ 0x007cf570
Pair8* MapX::insertAt(void* pos, Pair8* kv)
{
    unsigned cap = (unsigned)((char*)mpBegin - (char*)mpTree) >> 4;
    unsigned want = cap == 0 ? 1 : cap * 2;
    void* nb = want ? operator new[](want * 0x10, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
    void* a = FUN_007cde30(mpTree, pos, nb);
    FUN_007cede0(mpTree, pos, nb);
    if (a) {
        MapElem_s007cf570* d = (MapElem_s007cf570*)a;
        MapElem_s007cf570* s = (MapElem_s007cf570*)kv;
        d->ka = s->ka;
        d->kb = s->kb;
        new (&d->ref) AutoRef_s007cf570(s->ref);
    }
    void* e = FUN_007cde30(pos, mpBegin, (char*)a + 0x10);
    FUN_007cede0(pos, mpBegin, (char*)a + 0x10);
    if (mpTree)
        operator delete[](mpTree);
    mpTree = nb;
    mpBegin = e;
    mpRoot = (char*)nb + want * 0x10;
    return (Pair8*)0;
}

// @ 0x007cf690
Pair8* MapX::findOrInsert(char* out, Pair8* kv)
{
    void* end = mpBegin;
    Pair8* r = (Pair8*)FUN_00ec4ac0(mpTree, end, kv, mb14);
    if ((void*)r == end || *(uint64_t*)kv < *(uint64_t*)r) {
        Pair8* ins = this->insertAt(r, kv);
        *(Pair8**)out = ins;
        out[4] = 1;
        return (Pair8*)out;
    }
    *(Pair8**)out = r;
    out[4] = 0;
    return (Pair8*)out;
}

// ---- MapY insert-pair (0x007cf760) ----
struct MapY {
    void* mpTree;    // +0
    void* mpEnd;     // +4
    void* mpRoot;    // +8
    void insertPair(void* pos, void* value);
};
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject* p); };   // 0x00576650
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_007cf760 {
    __forceinline void f_s007cf760() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            operator delete[]((void *)t1063);
        }
    }
};
// @ 0x007cf760
void MapY::insertPair(void* pos, void* value)
{
    int t1012, t1068, t1069, t1039, t1044, t1051, t1053, t1055, t1056, t1070;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 16);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 16;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            int t1010 = *(int*)(il2c_s1 + 8);
            *(int*)((char*)t1004 + 8) = t1010;
            if (t1010 != 0) {
                _InterlockedIncrement((long volatile*)((t1010 + 8)));
            }
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        CopyBackward_7ceec0((PropPair *)pos, (PropPair *)(t1014 + (-16)), (PropPair *)t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(cAtomicRefPtr*)((char*)pos + 8) = (cAtomicRefObject*)*(int*)((char*)pa8 + 8);
        *(int*)((char*)t1003 + 4) += 16;
        return;
    }
    int t1030 = (t1004 - *(int*)t1003) >> 4;
    if ((unsigned int)t1030 > 0) {
        t1068 = t1030 + t1030;
    } else {
        t1068 = 1;
    }
    if (t1068 != 0) {
        int t1032 = t1068 * 16;
        t1069 = (int)operator new[]((unsigned int)t1032, (char const *)g_013ebc58, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1069 = 0;
    }
    t1039 = *(int*)t1003;
    t1044 = (int)((int(__cdecl*)(...))&FUN_007cde30)(t1039, pos, t1069);
    ((void(__cdecl*)(...))&FUN_007cede0)(t1039, pos, t1069);
    if (t1044 != 0) {
        *(int*)t1044 = (int)(((int)(*(int*)(char*)value)));
        *(int*)((char*)t1044 + 4) = (int)(((int)(*(int*)((char*)value + 4))));
        t1051 = *(int*)((char*)value + 8);
        *(int*)((char*)t1044 + 8) = t1051;
        if (t1051 != 0) {
            _InterlockedIncrement((long volatile*)((t1051 + 8)));
        }
    }
    t1056 = t1044 + 16;
    t1055 = *(int*)((char*)t1003 + 4);
    t1070 = (int)((int(__cdecl*)(...))&FUN_007cde30)(pos, t1055, t1056);
    ((void(__cdecl*)(...))&FUN_007cede0)(pos, t1055, t1056);
    ((il2c_m1_007cf760*)t1003)->f_s007cf760();
    *(int*)t1003 = t1069;
    *(int*)((char*)t1003 + 4) = t1070;
    *(int*)((char*)t1003 + 8) = ((t1068 * 16) + t1069);
}

// ---- MapZ setSlot (0x007cf8d0) ----
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last) throw(...);   // 0x00d018d0 vector erase
// One entry for MapZ's slot table: which slot it goes to, how many slots the table must have, and the slot's contents.
struct SlotRecord {
    uint32_t mValue;       // +0
    uint32_t pad04;
    uint32_t mKey;         // +8, 0 empties the slot
    uint32_t pad0c[5];
    uint32_t mIndex;       // +0x20
    uint32_t pad24;
    uint32_t mSlotCount;   // +0x28
};
struct SlotTable : Vec8 {
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    P8& operator[](unsigned i) { return mpBegin[i]; }
    void clear() { ((int*(__thiscall*)(SlotTable*, P8*, P8*))Fd018d0)(this, mpBegin, mpEnd); }
};
struct MapZ {
    char      pad0[8];
    SlotTable mSlots;      // +8
    char      pad14[0x1c - 0x14];
    int       mHandle;     // +0x1c
    int       mUsedCount;  // +0x20
    bool setSlot(int handle, const SlotRecord* rec);
};
// @ 0x007cf8d0
bool MapZ::setSlot(int handle, const SlotRecord* rec)
{
    if (handle == mHandle) {
        uint32_t value = rec->mValue;
        uint32_t slotCount = rec->mSlotCount;
        uint32_t key = rec->mKey;
        uint32_t index = rec->mIndex;
        if (key != 0 && slotCount > 0) {
            if (mSlots.empty())
                mSlots.resize(slotCount);
            if (slotCount != mSlots.size())
                return false;
            if (mSlots[index].a == 0)
                ++mUsedCount;
            mSlots[index].a = key;
            mSlots[index].b = value;
        } else if (!mSlots.empty()) {
            if (slotCount != mSlots.size())
                return false;
            if (mSlots[index].a != 0)
                --mUsedCount;
            mSlots[index].a = 0;
            mSlots[index].b = 0;
            if (mUsedCount == 0)
                mSlots.clear();
        }
        return true;
    }
    return false;
}

// ---- ObjX2 clear (0x007cf9b0) ----
struct PropListRef_s004b4930;
struct PropListVec_s004b4930 {  // defined in SPBake/_at_004b0000.cpp
    void push_back(const PropListRef_s004b4930& r);  // 0x004b54b0
};
struct IObj {
    virtual bool probe();                 // +0x10
    virtual void fillTmp(void* t);        // +0x14
};
struct RefPtr_s007cf9b0 {
    void* p;          // +0
    int   refs;       // +4
    void release() {
        if (p)
            ((void(__thiscall*)(void*))*(void**)(*(char**)p + 4))(p);
    }
};
struct ObjX2 {
    int   m0;             // +0
    char  pad04[0x1c - 4];
    void* m1c;            // +0x1c  begin
    void* m20;            // +0x20  end
    char  pad24[0x34 - 0x24];
    void* m34;            // +0x34  begin
    void* m38;            // +0x38  end
    void  clear();
};
struct il2c_vc0_s007cf9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s007cf9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc2_s007cf9b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s007cf9b0 {
    virtual void s0(); virtual void s1();
};
struct G0_007cf9b0 {
    int v_l16;
    __forceinline G0_007cf9b0() {
        v_l16 = (int)((int)(0));
    }
    __forceinline ~G0_007cf9b0() {
        if (((int)(v_l16)) != (int)0) {
            ((il2c_vc3_s007cf9b0*)(((int)(v_l16))))->s1();
        }
    }
};
// @ 0x007cf9b0
void ObjX2::clear()
{
    int t1005 = *(int*)&m20;
    int t1007 = *(int*)&m1c;
    m0 = 0;
    if (t1007 != t1005) {
        do {
            int t1009 = *(int*)((char*)t1007 + 8);
            if (t1009 != 0) {
                if ((unsigned char)(((int)((il2c_vc0_s007cf9b0*)t1009)->s4())) == 0) {
                    *(int*)(char*)this += 1;
                } else {
                    G0_007cf9b0 o0;
                    ((il2c_vc1_s007cf9b0*)t1009)->s5((int)((int)((int)&o0.v_l16)));
                    ((PropListVec_s004b4930*)((char*)this + 100))->push_back(*(const PropListRef_s004b4930*)&o0.v_l16);
                    int t1029 = *(int*)((char*)t1007 + 8);
                    if (t1029 != 0) {
                        *(int*)((char*)t1007 + 8) = 0;
                        ((il2c_vc2_s007cf9b0*)t1029)->s1();
                    }
                }
            }
            t1007 = t1007 + 16;
        } while (t1007 != t1005);
    }
    int t1042 = *(int*)&m34;
    int t1043 = *(int*)&m38;
    if (t1042 != t1043) {
        do {
            int t1044 = *(int*)((char*)t1042 + 8);
            if (t1044 != 0) {
                if (((unsigned char)(*(unsigned char*)((char*)t1044 + 4) & 1)) == 0) {
                    *(int*)(char*)this += 1;
                }
            }
            t1042 = t1042 + 16;
        } while (t1042 != t1043);
    }
}

// ---- MapW tryInsert (0x007cfb40) ----
struct MapW {
    void* mpTree;    // +0
    void* mpEnd;     // +4
    void* mpRoot;    // +8
    char  pad0c[0x10 - 0xc];
    void* mpCap;     // +0x10
    void* tryInsert(void* pos, void* value);
};
// @ 0x007cfb40
void* MapW::tryInsert(void* pos, void* value)
{
    void* p = mpEnd;
    int idx = (int)((char*)pos - (char*)mpTree) >> 4;
    if (pos != p || p == mpRoot) {
        ((MapY*)(void*)this)->insertPair(pos, value);
        return (char*)mpTree + idx * 0x10;
    }
    mpEnd = (char*)p + 0x10;
    if (p) {
        unsigned* d = (unsigned*)p;
        const unsigned* s = (const unsigned*)value;
        d[0] = s[0];
        d[1] = s[1];
        unsigned ref = s[2];
        d[2] = ref;
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
    }
    return (char*)mpTree + idx * 0x10;
}

// ---- InnerC clear (0x007cfbb0) ----
struct PtrVec {  // defined in SPBake/SPSkinPaintDistributeEffect.cpp
    EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect** first, EA::Swarm::cIVisualEffect** last);  // 0x00533500
};
extern "C" void  __cdecl FUN_006130e0(void*, void*);               // vector<bool> clear
struct InnerC {
    char  pad00[0x34];
    void* m34;           // +0x34
    void* m38;           // +0x38
    char  pad3c[0x4c - 0x3c];
    void* m4c;           // +0x4c
    void* m50;           // +0x50
    void  clear();
};
struct C_00533500_s007cfbb0 { int FUN_00533500(unsigned int, unsigned int); };
struct C_006130e0_s007cfbb0 { void FUN_006130e0(unsigned int, unsigned int); };
struct C_007cefd0_s007cfbb0 { void FUN_007cefd0(unsigned int, unsigned int); };
struct il2c_m1_007cfbb0 {
    __forceinline int f_s007cfbb0(int t1005) {
        int t1019;
        int t1020;
        int t1022;
        int t1025;
        int t1030;
        int t1031;
        int t1032;
        int t1034;
        int t1033;
        t1019 = (int)(*(int*)((char*)this));
        t1020 = (int)(*(int*)((char*)this + 4));
        t1022 = (int)CopyRange_7cee40((PropPair *)t1020, (PropPair *)t1020, (PropPair *)t1019);
        t1025 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_007cefd0_s007cfbb0*)((int)this))->FUN_007cefd0((unsigned int)(t1022), (unsigned int)(t1025));
        t1030 = (int)(t1020 - t1019);
        t1031 = (int)(t1030 >> (int)4);
        t1032 = (int)(-t1031);
        t1033 = (int)(t1005 + (int)28);
        t1034 = (int)(t1032 * (int)16);
        *(int*)((char*)((int)this) + 4) += t1034;
        return t1033;
    }
};
struct il2c_m2_007cfbb0 {
    __forceinline void f_s007cfbb0(int t1005, int t1040, int t1041) {
        int t1047;
        int t1048;
        int t1049;
        int t1050;
        int t1051;
        int t1053;
        int t1054;
        int t1055;
        t1047 = (int)(t1040 - t1041);
        t1048 = (int)(t1047 >> (int)3);
        t1049 = (int)(-t1048);
        t1050 = (int)(t1049 + t1049);
        t1051 = (int)(t1050 + t1050);
        t1053 = (int)(t1051 + t1051);
        *(int*)((char*)(t1005) + 80) += t1053;
        t1054 = (int)(*(int*)((char*)((int)this) + 4));
        t1055 = (int)(*(int*)((char*)((int)this)));
        ((PtrVec*)this)->erase((EA::Swarm::cIVisualEffect**)t1055, (EA::Swarm::cIVisualEffect**)t1054);
    }
};
// @ 0x007cfbb0
void InnerC::clear()
{
    char* il2c_e1;
    char* il2c_e0;
    int t1005 = (int)this;
    il2c_e0 = (char*)t1005 + 4;
    int t1006 = *(int*)(il2c_e0 + 4);
    int t1007 = *(int*)il2c_e0;
    memcpy((void*)t1007, (const void*)t1006, (unsigned int)(*(int*)((char*)t1005 + 8) - t1006));
    int t1015 = -((t1006 - t1007) >> 3);
    int t1016 = t1015 + t1015;
    int t1017 = t1016 + t1016;
    *(int*)((char*)t1005 + 8) += (t1017 + t1017);
    int t1033 = ((il2c_m1_007cfbb0*)((int)(t1005 + 52)))->f_s007cfbb0(t1005);
    ((C_006130e0_s007cfbb0*)t1033)->FUN_006130e0((unsigned int)*(int*)t1033, (unsigned int)*(int*)((char*)t1033 + 4));
    il2c_e1 = (char*)t1005 + 76;
    int t1040 = *(int*)(il2c_e1 + 4);
    int t1041 = *(int*)il2c_e1;
    memcpy((void*)t1041, (const void*)t1040, (unsigned int)(*(int*)((char*)t1005 + 80) - t1040));
    ((il2c_m2_007cfbb0*)((int)(t1005 + 100)))->f_s007cfbb0(t1005, t1040, t1041);
    *(int*)t1005 = 0;
}

// @ 0x007cfc70
Pair8* MapV::findOrInsert2(char* out, Pair8* kv)
{
    int t1008 = *(int*)&mpBegin;
    int t1009 = (int)((void*(__cdecl*)(void*, void*, void*, int))LowerBoundPair_007c8160)(mpTree, (void*)t1008, kv, mb14);
    if (t1009 != t1008) {
        if ((unsigned __int64)*(__int64*)(char*)kv >= (unsigned __int64)*(__int64*)t1009) {
            *(int*)(char*)out = t1009;
            *(unsigned char*)((char*)out + 4) = 0;
            return (Pair8*)out;
        }
    }
    *(int*)(char*)out = (int)((MapW*)this)->tryInsert((void*)t1009, kv);
    *(unsigned char*)((char*)out + 4) = 1;
    return (Pair8*)out;
}

// -----------------------------------------------------------------------------
// Property-model compile / allegiance update (0x007cfcd0, 0x007d00e0).
// Local stand-ins are named with the _s007cfcd0 suffix; the MapV and Pair8
// views above are reused.
// -----------------------------------------------------------------------------

struct Elem16_s007cfcd0 { unsigned a, b, kind, d; };

// The effects manager: slot 0x6c copies the effects of a unit into a buffer and returns how many there are.
struct EffectsMgr_s007cfcd0 {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0a(); virtual void Slot0b();
    virtual void Slot0c(); virtual void Slot0d(); virtual void Slot0e(); virtual void Slot0f();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1a();
    virtual int GetEffects(int a, int b, Elem16_s007cfcd0* out, int capacity);   // slot 0x6c
};

// eastl::fixed_vector<Elem16, 64>: the elements live in the object until it outgrows them.
struct Elem16x4_s007cfcd0  { Elem16_s007cfcd0 e0, e1, e2, e3; };
struct Elem16x16_s007cfcd0 { Elem16x4_s007cfcd0 e0, e1, e2, e3; };
struct Elem16x64_s007cfcd0 { Elem16x16_s007cfcd0 e0, e1, e2, e3; };
struct __declspec(align(8)) FixedVec16_s007cfcd0 {
    Elem16_s007cfcd0* mpBegin;      // +0x00
    Elem16_s007cfcd0* mpEnd;        // +0x04
    Elem16_s007cfcd0* mpCapacity;   // +0x08
    char    pad0c[4];
    Elem16_s007cfcd0* mpInline;     // +0x10
    char    pad14[4];
    Elem16x64_s007cfcd0 mBuffer;    // +0x18
    FixedVec16_s007cfcd0(unsigned n);   // 0x007cfae0
    ~FixedVec16_s007cfcd0()
    {
        if (mpBegin != 0 && mpBegin != mpInline)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};

// What a map insert reports: the element and whether it was new.
struct MapResult_s007cfcd0 {
    Pair8* mpElement;
    bool   mbInserted;
};

struct Elem16View_s007cfcd0 {
    Elem16_s007cfcd0* mpBegin;
    Elem16_s007cfcd0* mpEnd;
    char    pad08[0x10];
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct RefPtr_s00ac_8d00 {  // defined in SPGonzago/_at_00ac0000.cpp
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00* src);  // 0x00ac9480
};

struct InnerD {
    int    mCount;           // +0x00
    char   pad04[0x18];      // +0x04 MapX
    Elem16View_s007cfcd0 mList;        // +0x1c
    Elem16View_s007cfcd0 mExtra;       // +0x34
    char   pad4c[0x100 - 0x4c];
    void compile(int count, Elem16_s007cfcd0* items);
    void allegianceUpdate(int a, int b);
};

struct TextureInstance_s007cfcd0 {
    int pad00[2];
    volatile long mRefCount;                 // +0x08
    void AddRef() { _InterlockedExchangeAdd(&mRefCount, 1); }
    void Release()
    {
        _InterlockedDecrement(&mRefCount);
        if (_InterlockedExchangeAdd(&mRefCount, 0) < 1)
            _InterlockedIncrement(&mRefCount);   // last reference: the texture is pooled, not freed
        else
            _InterlockedExchangeAdd(&mRefCount, 0);
    }
};
typedef RefPtr<TextureInstance_s007cfcd0> TextureRef_s007cfcd0;
typedef EastlPair<uint64_t, TextureRef_s007cfcd0> TexturePair_s007cfcd0;
typedef EastlPair<uint64_t, RefPtr<PropList> > PropertyPair_s007cfcd0;
struct AssetKey_s007cfcd0 {
    unsigned mInstance, mType, mGroup;
    AssetKey_s007cfcd0() : mInstance(0), mType(0), mGroup(0) {}
    AssetKey_s007cfcd0(unsigned group, unsigned instance) { mInstance = instance; mGroup = group; mType = 0; }   // any type
    AssetKey_s007cfcd0(unsigned type, unsigned group, unsigned instance) { mInstance = instance; mType = type; mGroup = group; }
};
struct Asset_s007cfcd0 {
    uint64_t mID;
    int      mKind;
    int      mPad;
    Asset_s007cfcd0(uint64_t id, int kind) : mID(id), mKind(kind) {}
};
struct TextureMgr_s007cfcd0 {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual cAtomicRefObject* GetTexture(AssetKey_s007cfcd0 key, int flags);   // slot 0x1c
};
static inline uint32_t LowID_s007cfcd0(uint64_t id) { return (uint32_t)id; }
static inline uint32_t HighID_s007cfcd0(uint64_t id) { return (uint32_t)(id >> 32); }
struct ResourceMgr_s007cfcd0 {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual bool GetResource(const AssetKey_s007cfcd0* key, PropList** out, PropList** pending,
                             int a, int b, int c, int d, int e);               // slot 0x10
};

// @ 0x007cfcd0
void InnerD::compile(int count, Elem16_s007cfcd0* items)
{
    for (int i = 0; i < count; i++) {
        Elem16_s007cfcd0& item = items[i];
        const uint64_t& id = *(const uint64_t*)&item;
        switch ((int)item.kind) {
        case 0: {
            MapResult_s007cfcd0 result;
            ((MapV*)&mExtra)->findOrInsert2((char*)&result, (Pair8*)&TexturePair_s007cfcd0(id, TextureRef_s007cfcd0()));
            if (result.mbInserted)
                *(cAtomicRefPtr*)(result.mpElement + 1) = ((TextureMgr_s007cfcd0*)SP::TextureManager())->GetTexture(
                    AssetKey_s007cfcd0(item.b, item.a), 0);
            break;
        }
        case 2: {
            EastlPair<PropMap::iterator, bool> result = ((PropMap*)&mList)->insert(PropertyPair_s007cfcd0(id, RefPtr<PropList>()));
            if (result.second) {
                AssetKey_s007cfcd0 key(0xe6bce5, item.b, item.a);
                RefPtr<PropList> list;
                RefPtr<PropList> pending;
                if (!((ResourceMgr_s007cfcd0*)SP::ResourceManager())->GetResource(&key, list.AsPointer(), pending.AsPointer(), 0, 0, 0, 0, 0)) {
                    key.mType = 0x2f4e681b;
                    ((ResourceMgr_s007cfcd0*)SP::ResourceManager())->GetResource(&key, list.AsPointer(), pending.AsPointer(), 0, 0, 0, 0, 0);
                }
                if (list.mpObject)
                    ((RefPtr_s00ac_8d00*)&result.first->second)->assign((RefPtr_s00ac_8d00*)&list);
                else if (pending.mpObject)
                    ((PropListVec_s004b4930*)((char*)this + 0x64))->push_back(*(PropListRef_s004b4930*)&pending);
            }
            break;
        }
        case 0x12:
            allegianceUpdate(item.a, item.b);
            break;
        case 0x102: {
            MapResult_s007cfcd0 result;
            ((MapX*)((char*)this + 0x4c))->findOrInsert((char*)&result, (Pair8*)&item);
            if (result.mbInserted) {
                Asset_s007cfcd0 asset(0, 2);
                RefPtr<PropList> list;
                if (((IPropertyManager*)SP::PropertyManager())->GetPropertyList(LowID_s007cfcd0(id), HighID_s007cfcd0(id), list.AsPointer())) {
                    AssetKey_s007cfcd0 key;
                    for (int j = 0; j < 4; j++) {
                        if (SP::GetPropertyAsKey((const SP::cPropertyList*)list.mpObject, 0xf9efbb + j, (EA::ResourceMan::Key*)&key)) {
                            asset.mID = ((uint64_t)key.mGroup << 32) | key.mInstance;
                            compile(1, (Elem16_s007cfcd0*)&asset);
                        }
                    }
                }
            }
            break;
        }
        }
    }
}

// @ 0x007d00e0
void InnerD::allegianceUpdate(int a, int b)
{
    MapResult_s007cfcd0 result;
    ((MapX*)((char*)this + 4))->findOrInsert((char*)&result, (Pair8*)&a);
    if (!result.mbInserted)
        return;
    const int n = SP::EffectsManager()->slot_27(a, b, 0, 0);
    FixedVec16_s007cfcd0 effects(n);
    SP::EffectsManager()->slot_27(a, b, (int)effects.mpBegin, effects.size());
    compile(n, effects.mpBegin);
    int total = mList.size();
    total += mExtra.size();
    mCount = total;
}

// @ 0x00addd20
void SP::cConfigManager::ParseConfigFile()
{
    char* s = (char*)this;
    CmdLineB cmdLine;
    cmdLine.ctor();

    ((ParseConfigEntryFn)VSLOT(*(void**)(s + 0x140), 0x1c))(*(void**)(s + 0x140),
        0xcecf5fdf, 0x40890200, &cmdLine, 1);

    if (FUN_00685520(2)) {
        ((ParseConfigEntryFn)VSLOT(*(void**)(s + 0x140), 0x1c))(*(void**)(s + 0x140),
            0x4e059fe9, 0x40890200, &cmdLine, 1);
    }
    cmdLine.fini();
}

// globals this file uses, with the values the game starts with
extern "C" char g_13fc778[4] = { 48, 0, 0, 0 };  // 0x013fc778
extern "C" char g_13fc77c[212] = { 49, 0, 0, 0, 95, 37, 100, 0, 44, 32, 48, 120, 37, 48, 56, 120, 0, 0, 0, 0, 37, 108, 108, 117, 0, 0, 0, 0, 48, 120, 37, 48, 56, 120, 0, 0, 37, 108, 108, 100, 0, 0, 0, 0, 114, 97, 116, 105, 110, 103, 0, 0, 65, 100, 100, 79, 110, 75, 101, 121, 115, 0, 0, 0, 44, 48, 120, 37, 48, 56, 120, 61, 37, 108, 115, 0, 48, 120, 37, 48, 56, 120, 61, 37, 108, 115, 0, 0, 83, 112, 111, 114, 101, 45, 80, 114, 111, 100, 117, 99, 116, 67, 111, 100, 101, 0, 0, 0, 71, 97, 109, 101, 45, 83, 101, 115, 115, 105, 111, 110, 45, 73, 68, 0, 97, 112, 112, 108, 105, 99, 97, 116, 105, 111, 110, 47, 111, 99, 116, 101, 116, 45, 115, 116, 114, 101, 97, 109, 0, 0, 0, 0, 67, 97, 110, 99, 101, 108, 108, 101, 100, 32, 98, 121, 32, 80, 111, 108, 108, 105, 110, 97, 116, 111, 114, 0, 65, 117, 116, 104, 61, 37, 115, 10, 89, 111, 117, 84, 117, 98, 101, 85, 115, 101, 114, 61, 37, 115, 0, 0, 47, 37, 115, 47, 117, 112, 108, 111, 97, 100, 115, 0 };  // 0x013fc77c

#include "eastl/memory.h"

// @ 0x007cc760
template cOptionRetail* eastl::uninitialized_copy_ptr<cOptionRetail>(cOptionRetail*, cOptionRetail*, cOptionRetail*);

// @ 0x007cc6b0
template SP::cOption* eastl::copy_backward_impl::do_copy<SP::cOption>(SP::cOption*, SP::cOption*, SP::cOption*);

// @ 0x01215530 __unwindfunclet$?RegisterConfigScriptCommands@@YAXPAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x007c8530)

// @ 0x01215790 __unwindfunclet$?GatherInformation@cConfigScriptState@SP@@QAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x007cb590)

// @ 0x01215950 __unwindfunclet$?PopulateScreenResolutionOptions@cConfigManager@@QAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x007cce50)

// @ 0x01215450 __unwindfunclet$?OnRegister@cOptionBlockCommand@@QAEXPAX0@Z$0
// (the unwind funclet the compiler emits for the function at 0x007c8270)

// @ 0x01215710 __unwindfunclet$?GetPropListSettings@@YAPAVcPropertyList@SP@@PBXPAU?$EastlVectorMap@_KU?$RefPtr@UPropList@@@@U?$less@_K@eastl@@UEastlAllocator@@U?$EastlVector@U?$EastlPair@_KU?$RefPtr@UPropList@@@@@@UEastlAllocator@@@@@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007cace0)

// @ 0x0121577b __ehhandler$??$do_move_commit@PAUcOptionRetail@@PAU1@@?$EastlUninitMoveImpl@$0A@Urandom_access_iterator_tag@std@@@@SAPAUcOptionRetail@@PAU1@00@Z
// (the unwind funclet the compiler emits for the function at 0x007cb480)

// @ 0x01215a80 __unwindfunclet$?compile@InnerD@@QAEXHPAUElem16_s007cfcd0@@@Z$2
// (the unwind funclet the compiler emits for the function at 0x007cfcd0)
