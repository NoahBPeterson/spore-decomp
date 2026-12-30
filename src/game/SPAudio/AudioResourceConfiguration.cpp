#include "eastl/vector_map_search.h"
// src/game/SPAudio/AudioResourceConfiguration.cpp -- EA::Audio::ResourceConfiguration & FactoryConfiguration
// Object file: SPAudio/AudioResourceConfiguration.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Audio/IConfiguration.h"
#include "EA/Audio/IPrimitive.h"
#include "EA/Audio/ResourceConfiguration.h"
#include "EA/Audio/ResponseCurve.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Thread/Mutex.h"
#include "EA/Variant.h"
#include "eastl/list.h"
#include "eastl/map.h"
#include "eastl/string.h"
#include "eastl/vector_map.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <string.h>
#include "SP/SPUILayoutHelpers.h"
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* GetManager(); } }  // 0x008de1a0
namespace eastl { struct rbtree_node_base; }
namespace EA {
struct Variant_s0093_d740 {  // defined in UTFSpore_Win32/_at_00930000.cpp
    __declspec(noalias) bool Construct(unsigned short, unsigned short, void const*, unsigned int, unsigned int);  // 0x0093dd80
}; }
void operator delete[](void*);  // 0x00f47380
struct Str8 {  // defined in SPGonzago/InteractionAgent.cpp
    void resize(unsigned int);  // 0x00478930
};
namespace eastl { struct string8_s0084_0250; }
extern "C" void SprintfAppend(eastl::string8_s0084_0250*, char const*, ...) throw(...);  // 0x00840c70
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadUint16(::EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteString(::EA::IO::IStream*, char const*, int, int); } }  // 0x0093abd0

typedef eastl::pair<unsigned int, EA::Variant> PropertyEntry;

// Retail external functions and globals.
void* __cdecl RBTreeIncrement(void* node);                                                               // 0x00921580
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* head, int side) throw(...);                               // 0x009216a0
__declspec(noalias) PropertyEntry* LowerBoundPropertyMap(const PropertyEntry* first, const PropertyEntry* last,
                                     const uint32_t* key, bool compare);                                 // 0x00612db0
// EA::Variant::Construct is protected in the header and carries no address; this stand-in is the retail thiscall.
struct VariantConstructor {
};
// The stream readers of SPEngine/SPLoadSaveHelp.cpp. Readers of the same width have the same body, which the linker folds
// to one address.
namespace SP {
bool ReadUint8(EA::IO::IStream* stream, uint8_t* value);                            // 0x00593840
bool ReadInt8(EA::IO::IStream* stream, int8_t* value);                              // 0x00593840
bool ReadUint16(EA::IO::IStream* stream, uint16_t* value, int endian);              // 0x00692720
bool ReadInt16(EA::IO::IStream* stream, int16_t* value, int endian);                // 0x00692720
bool ReadInt32(EA::IO::IStream* stream, int32_t* value, int endian);                // 0x00692740
bool ReadUint32(EA::IO::IStream* stream, uint32_t* value, int endian);              // 0x00692740
bool ReadFloat(EA::IO::IStream* stream, float* value, int endian);                  // 0x00692740
bool ReadInt64(EA::IO::IStream* stream, int64_t* value, int endian);                // 0x00692760
bool ReadUint64(EA::IO::IStream* stream, uint64_t* value, int endian);              // 0x00692760
bool ReadDouble(EA::IO::IStream* stream, double* value, int endian);                // 0x00692760
}
// eastl::vector<PropertyEntry>::resize(n), a thiscall
struct PropertyMapVector {
    void resize(unsigned n);                                                                                 // 0x006a2b80
};
extern "C" void* __fastcall Sub_446ff0(const EA::Variant* v) throw(...);                                               // 0x00446ff0
void __cdecl GetNameFromDatabaseKey(EA::ResourceMan::Key* key, void* outName, EA::ResourceMan::Database* db); // 0x008ddc10

extern const unsigned int kMutexWaitInfinite = 0xffffffff;                                                            // 0x01452340
static const uint32_t kGainPropertyId = 0x25df0108;                                                      // 0x01452390
extern "C" const float kDefaultFloatValue;                                                                    // 0x015d1168
extern "C" const EA::Variant kEmptyVariant;                                                                  // 0x0166d9a0
extern wchar_t gEmptyString16[];                                                                         // 0x01667bac
static __forceinline char* EmptyString8() { return (char*)gEmptyString16; }   // the same empty string, as bytes

static const char* const kAllocatorFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

namespace EA {
namespace Hash {
uint32_t FNV1_String8(const char* s, uint32_t seed, int lowercase);                                      // 0x00932e80
}  // namespace Hash
}  // namespace EA

// Audio system AT lookup helper used by WriteResource.
struct AudioSystemSymbolLookup {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot50(); virtual void Slot51();
    virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual const char* ConvertIdToSymbol(uint32_t id);                                                  // +0xec
};
extern "C" AudioSystemSymbolLookup* GetSystemAT() throw(...);                                                             // 0x00a206f0

union UintFloatBits {
    uint32_t u;
    float f;
};

struct PropertyVectorMap {
    PropertyEntry* mpBegin;
    PropertyEntry* mpEnd;
    PropertyEntry* mpCapacity;

    PropertyEntry* Insert(PropertyEntry* where, const PropertyEntry& value);                             // 0x006a2c50
};

struct String8Buffer {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;

    String8Buffer* Resize(int n, char c);                                                                // 0x0047bf30
    void Append(const char* s, int n);                                                                   // 0x00455d60
    void AppendRange(const char* first, const char* last);                                               // 0x00455d60
    int rfind(char ch, int pos);                                                                         // 0x00609f40
};

struct WrStr8 : public String8Buffer {
    eastl::allocator mAllocator;
    WrStr8() { mpBegin = EmptyString8(); mpEnd = EmptyString8(); mpCapacity = EmptyString8() + 1; }
    ~WrStr8() throw() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};

WrStr8 ConvertToString8Ret(const void* in);                                                              // 0x0093c570

// WString::append(n, c) as SPEngine/SPGraphicsModelUtilities.cpp defines it.
struct WString {
    WString& append(unsigned int n, unsigned short c);                                                   // 0x0042d2e0
};

struct WString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;

    void AppendNChar(int count, wchar_t ch) { reinterpret_cast<WString*>(this)->append(count, ch); }
    unsigned int find(wchar_t ch, unsigned int pos) const;                                                                       // 0x004f6ab0
    void DeallocateSelf();                                                                               // 0x00933960
};

struct WrStr16 : public WString16 {
    eastl::allocator mAllocator;
    WrStr16() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~WrStr16() throw() { DeallocateSelf(); }
    void DeallocateSelf() throw();
};

inline void WrStr16::DeallocateSelf() throw()
{
    if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin != 0)
        operator delete[](mpBegin);
}

struct ResourceManagerVtbl {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30();
    virtual void GetNameFromKey(const EA::ResourceMan::Key& key, WrStr16& out);                          // +0x7c
};


struct PropTreeTag {};
struct PropTreeInsertResult {
    void* mpNode;
    bool mbInserted;
};

// Retail set<unsigned int> node and tree layout used by GetPropertyIDs / DoInsertValue.
struct ConfigurationPropertyNodeBase {
    ConfigurationPropertyNodeBase* mpNodeRight;
    ConfigurationPropertyNodeBase* mpNodeLeft;
    ConfigurationPropertyNodeBase* mpNodeParent;
    unsigned char mColor;
    unsigned char mAlignPad[3];
};
struct ConfigurationPropertyNode : ConfigurationPropertyNodeBase {
    uint32_t mValue;
};
struct ConfigurationPropertySet {
    unsigned char mCompareAndAlign[4];
    ConfigurationPropertyNodeBase mAnchor;                                                               // +0x04
    uint32_t mnSize;                                                                                     // +0x14

    void Nuke(void* node);                                                                               // 0x009a9600
    PropTreeInsertResult InsertUnique(const uint32_t& key, PropTreeTag tag);                             // 0x00a17a70
    void** DoInsertValue(void** out, ConfigurationPropertyNodeBase* parent,
                         const uint32_t* key, bool forceLeft);                                           // 0x00a17890
};

// Retail vtable interface for the EA::Audio::IConfiguration subobject (at ResourceConfiguration + 0x14).
// EA/Audio/IConfiguration.h currently has unnamed slot_N stubs.
struct ConfigurationInterface {
    virtual int AddRef();                                                                                // +0x00
    virtual int Release();                                                                               // +0x04
    virtual bool IncludesConfiguration(unsigned int key);                                                // +0x08
    virtual void GetPropertyIDs(ConfigurationPropertySet* out, bool clear);                              // +0x0c
    virtual void SetProperty(uint32_t key, const EA::Variant* value);                                    // +0x10
    virtual void RemoveProperty(uint32_t key);                                                           // +0x14
    virtual bool HasProperty(uint32_t key);                                                              // +0x18
    virtual bool GetPropertyMut(uint32_t key, EA::Variant** out);                                        // +0x1c
    virtual bool GetProperty(uint32_t key, const EA::Variant** out);                                     // +0x20
    virtual bool GetPropertyAsBool(uint32_t key, uint8_t* out);                                          // +0x24
    virtual bool GetPropertyAsInt(uint32_t key, int32_t* out);                                           // +0x28
    virtual bool GetPropertyAsUint32(uint32_t key, uint32_t* out);                                       // +0x2c
    virtual bool GetPropertyAsFloat(uint32_t key, float* out);                                           // +0x30
    virtual bool GetPropertyAsKey(uint32_t key, EA::ResourceMan::Key* out);                              // +0x34
    virtual bool GetPropertyAsKeyInstance(uint32_t key, uint32_t* out);                                  // +0x38
    virtual void* GetPropertyAsChar16Ptr(uint32_t key);                                                  // +0x3c
    virtual void* GetPropertyAsChar8Ptr(uint32_t key);                                                   // +0x40
    virtual bool GetPropertyAsFloatArray(uint32_t key, uint32_t* count, const void** arr);               // +0x44
    virtual bool GetPropertyAsUint32Array(uint32_t key, uint32_t* count, const void** arr);              // +0x48
    virtual bool GetPropertyAsKeyArray(uint32_t key, uint32_t* count, const void** arr);                 // +0x4c

    int IncludesConfigurationEntry(unsigned int key);                                                    // 0x00a176c0
};

static __forceinline EA::Audio::ResourceConfiguration& OwnerOf(ConfigurationInterface* cfg)
{
    __assume(cfg != 0);
    return *static_cast<EA::Audio::ResourceConfiguration*>(
        static_cast<EA::Audio::IConfiguration*>(static_cast<void*>(cfg)));
}

static __forceinline ConfigurationInterface* AsConfigInterface(EA::Audio::ResourceConfiguration* rc)
{
    EA::Audio::IConfiguration* icfg = rc;
    return static_cast<ConfigurationInterface*>(static_cast<void*>(icfg));
}

static __forceinline bool KeyLess(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    if (a.mInstance != b.mInstance) return a.mInstance < b.mInstance;
    if (a.mGroup != b.mGroup) return a.mGroup < b.mGroup;
    return a.mType < b.mType;
}

// eastl::copy
template <typename T> static __forceinline T* CopyRange(T* first, T* last, T* result)
{
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}

// Scoped helpers matching retail RAII idioms.
struct ScopedMutexLock {
    EA::Thread::Mutex* mpMutex;
    ScopedMutexLock(EA::Thread::Mutex* m) : mpMutex(m) { mpMutex->Lock(kMutexWaitInfinite); }
    ~ScopedMutexLock() { mpMutex->Unlock(); }
};

struct ScopedResourceConfigRef {
    EA::Audio::ResourceConfiguration* mpObject;
    ScopedResourceConfigRef(EA::Audio::ResourceConfiguration* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ScopedResourceConfigRef() { if (mpObject) mpObject->Release(); }
};

// placement form without a null check: the caller tests the allocation itself
struct ConfigPlacementTag {};
inline void* operator new(size_t, void* p, ConfigPlacementTag) { return p; }

// Property-type map used by FactoryConfiguration (eastl::map<uint32_t, uint32_t>, size 0x1c).
struct PropertyTypeMap : public eastl::map<uint32_t, uint32_t> {
    PropertyTypeMap() {
        memset(&mAnchor, 0, sizeof(mAnchor));
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~PropertyTypeMap() { ((WorldMapStorage*)this)->DoNukeSubtree(mAnchor.mpNodeParent); }
    uint32_t& operator[](const uint32_t& key);                                                           // 0x00643a40
};
typedef char sizeof_check_PropertyTypeMap[(sizeof(PropertyTypeMap) == 0x1c) ? 1 : -1];

struct FactoryConfigNameStr : public eastl::string8 {
    FactoryConfigNameStr() {
        mpBegin = EmptyString8();
        mpEnd = EmptyString8();
        mpCapacity = EmptyString8() + 1;
    }
    ~FactoryConfigNameStr() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0) operator delete[](mpBegin);
    }
};
typedef char sizeof_check_FactoryConfigNameStr[(sizeof(FactoryConfigNameStr) == 0x10) ? 1 : -1];

inline EA::Allocator::ZoneObject::ZoneObject() {}
inline EA::ResourceMan::Factory::Factory() {}

namespace EA {
namespace Audio {

#define AUDIO_PROP_HASH(s) EA::Hash::FNV1_String8(s, 0x811c9dc5, 1)

#pragma pack(push, 8)
struct FactoryType {
    uint32_t mFactoryType;
    explicit FactoryType(uint32_t type) : mFactoryType(type) {}
};
class FactoryConfiguration : public EA::ResourceMan::Factory, public FactoryType {
 public:
    EA::Thread::Mutex mMutex;                                                                            // +0x10
    PropertyTypeMap mLegacyTypes;                                                                        // +0x40
    FactoryConfigNameStr mName;                                                                          // +0x5c

    FactoryConfiguration();                                                                              // 0x00a19d60
    virtual uint32_t GetSupportedTypes(uint32_t* out, uint32_t count);                                   // 0x00a17690
    bool CreateResource(EA::ResourceMan::Record* record, EA::ResourceMan::Resource** out,
                        void* arg, uint32_t typeId);                                                     // 0x00a17c70
    bool WriteResource(EA::Audio::ResourceConfiguration* cfg, EA::ResourceMan::Record* record,
                       void* arg, uint32_t typeId);                                                      // 0x00a17da0
    void AddLegacyPropertyTypes();                                                                       // 0x00a18d90
    virtual bool ReadResource(EA::ResourceMan::Record* record, EA::ResourceMan::Resource* resource,
                              void* arg, uint32_t typeId);                                               // 0x00a19fb0
};
#pragma pack(pop)

typedef char offset_check_FactoryConfiguration_Mutex[(offsetof(FactoryConfiguration, mMutex) == 0x10) ? 1 : -1];
typedef char offset_check_FactoryConfiguration_Types[(offsetof(FactoryConfiguration, mLegacyTypes) == 0x40) ? 1 : -1];
typedef char offset_check_FactoryConfiguration_Name[(offsetof(FactoryConfiguration, mName) == 0x5c) ? 1 : -1];

}  // namespace Audio
}  // namespace EA

// Destruction layout for FactoryConfiguration (~FactoryConfigurationObj at 0x00a19e00).
struct FactoryConfigBase {
    virtual void Slot0() = 0;
    int mRefCount;
    uint32_t mFactoryType;
    uint32_t mAlignSlot;
    ~FactoryConfigBase() {}
};
struct FactoryConfigTree : public eastl::map<uint32_t, uint32_t> {
    ~FactoryConfigTree() { ((WorldMapStorage*)this)->DoNukeSubtree(mAnchor.mpNodeParent); }
};
struct FactoryConfigString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    ~FactoryConfigString() { if ((mpCapacity - mpBegin) > 1 && mpBegin != 0) operator delete[](mpBegin); }
};
struct __declspec(novtable) FactoryConfigurationObj : FactoryConfigBase {
    EA::Thread::Mutex mMutex;                                                                            // +0x10
    FactoryConfigTree mTree;                                                                             // +0x40
    FactoryConfigString mName;                                                                           // +0x5c
    ~FactoryConfigurationObj();
};

namespace eastl {
template <int N>
struct fill_imp {
    template <class It, class T>
    static void do_fill(It first, It last, const T& value) {
        for (; first != last; ++first) *first = value;
    }
};
}  // namespace eastl

// @ 0x00a174d0
bool ConfigurationInterface::GetPropertyAsKey(uint32_t key, EA::ResourceMan::Key* out)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeAuxRangeBegin) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        *out = *static_cast<const EA::ResourceMan::Key*>(src);
        return true;
    }
    return false;
}

// @ 0x00a17520
bool ConfigurationInterface::GetPropertyAsKeyInstance(uint32_t key, uint32_t* out)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeAuxRangeBegin) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        *out = *static_cast<const uint32_t*>(src);
        return true;
    }
    return false;
}

// @ 0x00a17560
bool ConfigurationInterface::GetPropertyAsFloatArray(uint32_t key, uint32_t* count, const void** arr)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeFloat && (v->mFlags & 0x30)) {
        *count = v->mPointer.mElementCount;
        *arr = (v->mFlags & 0x30) ? v->mPointer.mpData : (v->mTypeId ? static_cast<const void*>(v) : 0);
        return true;
    }
    return false;
}

// @ 0x00a175c0
bool ConfigurationInterface::GetPropertyAsUint32Array(uint32_t key, uint32_t* count, const void** arr)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeUint32 && (v->mFlags & 0x30)) {
        *count = v->mPointer.mElementCount;
        *arr = (v->mFlags & 0x30) ? v->mPointer.mpData : (v->mTypeId ? static_cast<const void*>(v) : 0);
        return true;
    }
    return false;
}

// @ 0x00a17620
bool ConfigurationInterface::GetPropertyAsKeyArray(uint32_t key, uint32_t* count, const void** arr)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeAuxRangeBegin && (v->mFlags & 0x30)) {
        *count = v->mPointer.mElementCount;
        *arr = (v->mFlags & 0x30) ? v->mPointer.mpData : (v->mTypeId ? static_cast<const void*>(v) : 0);
        return true;
    }
    return false;
}

// @ 0x00a17690
uint32_t EA::Audio::FactoryConfiguration::GetSupportedTypes(uint32_t* out, uint32_t count)
{
    if (out != 0) {
        if (count < 1u) return 0;
        out[0] = 0x2b9f662u;
        out[1] = 0x2c9eff2u;
    }
    return 2;
}

// @ 0x00a176c0
int ConfigurationInterface::IncludesConfigurationEntry(unsigned int key)
{
    EA::Audio::ResourceConfiguration& owner = OwnerOf(this);
    if (key != owner.mKey.mInstance) {
        EA::Audio::ResourceConfiguration* parent = owner.mParent.mpObject;
        if (parent != 0) {
            if (AsConfigInterface(parent)->IncludesConfiguration(key))
                return 1;
        }
        return 0;
    }
    return 1;
}

// @ 0x00a176f0
bool ConfigurationInterface::GetPropertyAsBool(uint32_t key, uint8_t* out)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeBool) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        *out = *static_cast<const uint8_t*>(src);
        return true;
    }
    return false;
}

// @ 0x00a17730
bool ConfigurationInterface::GetPropertyAsInt(uint32_t key, int32_t* out)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeInt32) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        *out = *static_cast<const int32_t*>(src);
        return true;
    }
    return false;
}

// @ 0x00a17770
bool ConfigurationInterface::GetPropertyAsUint32(uint32_t key, uint32_t* out)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeUint32) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        *out = *static_cast<const uint32_t*>(src);
        return true;
    }
    return false;
}

// @ 0x00a177b0
bool ConfigurationInterface::GetPropertyAsFloat(uint32_t key, float* out)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeFloat) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        *out = *static_cast<const float*>(src);
        return true;
    }
    return false;
}

// @ 0x00a177f0
template void eastl::fill_imp<0>::do_fill<EA::Text::AnalysisInfo*, EA::Text::AnalysisInfo>(
    EA::Text::AnalysisInfo* first, EA::Text::AnalysisInfo* last, const EA::Text::AnalysisInfo& value);

// @ 0x00a17820
void EA::Audio::ResourceConfiguration::SetParent(ResourceConfiguration* parent)
{
    if (mParent.mpObject != 0) {
        eastl::intrusive_list_node* prev = mpPrev;
        eastl::intrusive_list_node* next = mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        mpNext = 0;
        mpPrev = 0;
    }
    ResourceConfiguration* old = mParent.mpObject;
    if (parent != old) {
        if (parent != 0)
            parent->AddRef();
        mParent.mpObject = parent;
        if (old != 0)
            old->Release();
    }
    if (mParent.mpObject != 0) {
        eastl::intrusive_list_node& head = mParent->mChildren.mAnchor;
        mpPrev = head.mpPrev;
        mpNext = &head;
        head.mpPrev = this;
        mpPrev->mpNext = this;
    }
}

// @ 0x00a17890
void** ConfigurationPropertySet::DoInsertValue(void** out, ConfigurationPropertyNodeBase* parent,
                                               const uint32_t* key, bool forceLeft)
{
    int side = (!forceLeft && parent != &mAnchor &&
                *key >= static_cast<ConfigurationPropertyNode*>(parent)->mValue) ? 1 : 0;
    ConfigurationPropertyNode* node = new (operator new[](sizeof(ConfigurationPropertyNode),
        "EASTL", 0, 0, kAllocatorFile, 0xd1)) ConfigurationPropertyNode;
    uint32_t* value = &node->mValue;
    if (value != 0)
        new (value) uint32_t(*key);
    RBTreeInsert_009216a0(node, parent, &mAnchor, side);
    void** volatile& output = out;
    void** result = output;
    volatile uint32_t& size = mnSize;
    ++size;
    *result = node;
    return result;
}

// Destruction layout for EA::Audio::ResourceConfiguration (0x00a17910):
// unlinks from the parent's intrusive list, then destroys members in reverse order with retail EH states.
struct ChildListDtor : public eastl::intrusive_list_base {
    ~ChildListDtor() throw();                                                                            // 0x00620230
};
struct ParentRefDtor {
    EA::ResourceMan::Resource* mpObject;
    ~ParentRefDtor() { if (mpObject) mpObject->Release(); }
};
struct VariantVec {
    eastl::vector_map<unsigned int, EA::Variant> mMap;
    ~VariantVec();                                                                                  // 0x00685ed0
};
struct KeyVectorDtor {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    ~KeyVectorDtor() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};
struct ResourceBaseDtor {
    virtual void Slot0() = 0;
    int mRefCount;
    EA::ResourceMan::Key mKey;
    ~ResourceBaseDtor() { (void)this; }
};
struct ConfigBaseDtor {
    virtual void Slot0() = 0;
};
struct ResourceConfigurationDtor : ResourceBaseDtor, ConfigBaseDtor {
    eastl::intrusive_list_node mLink;                                                                    // +0x18
    uint32_t mbGetLocalPropertiesOnly;                                                                   // +0x20
    VariantVec mProperties;                                                                         // +0x24
    ParentRefDtor mpOwner;                                                                               // +0x3c
    ChildListDtor mChildren;                                                                             // +0x40
    EA::Variant mAggregatedGainVariant;                                                                  // +0x48
    EA::Variant mAggregatedGroupsVariant;                                                                // +0x5c
    KeyVectorDtor mAggregatedGroups;                                                                     // +0x70
    ~ResourceConfigurationDtor();
};

// @ 0x00a17910
ResourceConfigurationDtor::~ResourceConfigurationDtor()
{
    EA::ResourceMan::Resource* owner = mpOwner.mpObject;
    if (owner) {
        eastl::intrusive_list_node* prev = mLink.mpPrev;
        eastl::intrusive_list_node* next = mLink.mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        mLink.mpNext = 0;
        mLink.mpPrev = 0;
    }
}

// @ 0x00a17a00
bool EA::Audio::ResourceConfiguration::ReadString(EA::IO::IStream* reader, eastl::string8& text)
{
    String8Buffer* str = (String8Buffer*)&text;
    if (str->mpBegin != str->mpEnd) {
        *str->mpBegin = 0;
        str->mpEnd = str->mpBegin;
    }
    int32_t n;
    EA::IO::ReadInt32(reader, (int*)&n, 1, 0);
    if (n != 0) {
        str->Resize(n, 0);
        str = static_cast<String8Buffer*>(static_cast<void*>(str->mpBegin)); // retail reuses str register for buffer
        return n == static_cast<int32_t>(reader->Read(str, n));
    }
    return true;
}

// @ 0x00a17c70
bool EA::Audio::FactoryConfiguration::CreateResource(EA::ResourceMan::Record* record,
                                                     EA::ResourceMan::Resource** out,
                                                     void* arg, uint32_t typeId)
{
    ScopedMutexLock lock(&mMutex);
    void* mem = (
        operator new[](sizeof(EA::Audio::ResourceConfiguration), "audio", 0, 0, 0, 0));
    ScopedResourceConfigRef obj(mem ? new (mem, ConfigPlacementTag()) EA::Audio::ResourceConfiguration() : 0);
    if (obj.mpObject) {
        obj.mpObject->mKey = record->GetKey();
        if (ReadResource(record, obj.mpObject, arg, typeId)) {
            *out = obj.mpObject;
            obj.mpObject->AddRef();
            return true;
        }
    }
    return false;
}

struct DeadEh5 {
    ~DeadEh5() { bool b = false; if (b) operator delete[](0); }
};

struct WrPropNodeBase {
    WrPropNodeBase* mpNodeRight;
    WrPropNodeBase* mpNodeLeft;
    WrPropNodeBase* mpNodeParent;
    unsigned char mColor;
    unsigned char mAlignPad[3];
};
struct WrPropSet {
    unsigned char mCompareAndAlign[4];
    WrPropNodeBase mAnchor;
    uint32_t mnSize;
    uint32_t mPad;
    WrPropSet() {
        memset(&mAnchor, 0, sizeof(mAnchor));
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~WrPropSet() throw() {
        WrPropNodeBase* p = mAnchor.mpNodeParent;
        while (p != 0) {
            reinterpret_cast<ConfigurationPropertySet*>(this)->Nuke(p->mpNodeRight);
            WrPropNodeBase* next = p->mpNodeLeft;
            operator delete[](p);
            p = next;
        }
    }
};

// @ 0x00a17da0
bool EA::Audio::FactoryConfiguration::WriteResource(EA::Audio::ResourceConfiguration* cfg,
                                                    EA::ResourceMan::Record* record,
                                                    void* arg, uint32_t typeId)
{
    (void)arg;
    ScopedMutexLock lock(&mMutex);

    if (typeId != 0x2b9f662)
        return false;

    EA::IO::IStream* stream = record->GetStream();
    EA::ResourceMan::Database* db = record->GetDatabase();

    cfg->mbGetLocalPropertiesOnly = true;

    WrPropSet propSet;
    AsConfigInterface(cfg)->GetPropertyIDs(reinterpret_cast<ConfigurationPropertySet*>(&propSet), true);

    bool ok = true;
    ConfigurationPropertyNode* cur =
        reinterpret_cast<ConfigurationPropertyNode*>(propSet.mAnchor.mpNodeLeft);
    ConfigurationPropertyNode* node = cur;
    int zeroNode = 0;
    if (zeroNode)
        RBTreeIncrement(&node);

    while (cur != reinterpret_cast<ConfigurationPropertyNode*>(&propSet.mAnchor)) {
        {
            uint32_t propId = cur->mValue;
            WrStr8 line;

            const char* propName = GetSystemAT()->ConvertIdToSymbol(propId);
            const EA::Variant* payload;
            if (propName != 0 && AsConfigInterface(cfg)->GetProperty(propId, &payload)) {
                switch (payload->mTypeId) {
                case EA::Variant::kTypeBool: {
                    int n = payload->GetElementCount();
                    if (n == 1)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop bool %s", propName);
                    else
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop bools %s", propName);
                    const char* boolElems = static_cast<const char*>(Sub_446ff0(payload));
                    for (int i = 0; i < n; ++i) {
                        if (boolElems[i])
                            line.AppendRange(" true", " true" + 5);
                        else
                            line.AppendRange(" false", " false" + 6);
                    }
                    break;
                }
                case EA::Variant::kTypeInt32: {
                    int n = payload->GetElementCount();
                    if (n == 1)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop int %s", propName);
                    else
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop ints %s", propName);
                    const int* elems = static_cast<const int*>(Sub_446ff0(payload));
                    for (int i = 0; i < n; ++i)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, " %d", elems[i]);
                    break;
                }
                case EA::Variant::kTypeUint32: {
                    int n = payload->GetElementCount();
                    if (n == 1)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop uint %s", propName);
                    else
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop uints %s", propName);
                    const uint32_t* elems = static_cast<const uint32_t*>(Sub_446ff0(payload));
                    for (int i = 0; i < n; ++i)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, " %d", elems[i]);
                    break;
                }
                case EA::Variant::kTypeFloat: {
                    int n = payload->GetElementCount();
                    if (n == 1)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop float %s", propName);
                    else
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop floats %s", propName);
                    const float* elems = static_cast<const float*>(Sub_446ff0(payload));
                    for (int i = 0; i < n; ++i)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, " %.3f", elems[i]);
                    break;
                }
                case EA::Variant::kTypeString8: {
                    int n = payload->GetElementCount();
                    if (n == 1)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop string8 %s", propName);
                    else
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop string8s %s", propName);
                    const eastl::string8* strElems = static_cast<const eastl::string8*>(Sub_446ff0(payload));
                    for (int i = 0; i < n; ++i)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, " %s", strElems[i].mpBegin);
                    break;
                }
                case EA::Variant::kTypeString16: {
                    int n = payload->GetElementCount();
                    if (n == 1)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop string %s", propName);
                    else
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop strings %s", propName);
                    const eastl::string16* strElems = static_cast<const eastl::string16*>(Sub_446ff0(payload));
                    for (int i = 0; i < n; ++i) {
                        WrStr8 tmp = ConvertToString8Ret(&strElems[i]);
                        SprintfAppend((eastl::string8_s0084_0250*)&line, " %s", tmp.mpBegin);
                    }
                    break;
                }
                case EA::Variant::kTypeAuxRangeBegin: {
                    int n = payload->GetElementCount();
                    if (n == 1 && propId != 0x701ed91e && propId != 0xf58ca0be &&
                        propId != 0x14043549 && propId != 0x7cb81a35)
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop key %s", propName);
                    else
                        SprintfAppend((eastl::string8_s0084_0250*)&line, "prop keys %s", propName);
                    EA::ResourceMan::Key* keyElems = static_cast<EA::ResourceMan::Key*>(Sub_446ff0(payload));
                    for (int i = 0; i < n; ++i) {
                        WrStr16 keyName;
                        {
                            DeadEh5 eh5;
                            int zero = 0;
                            if (zero)
                                EA::ResourceMan::GetManager();
                        }
                        keyElems[i].mGroup = 0x21407ee;
                        keyElems[i].mType = 0x2b9f662;
                        ResourceManagerVtbl* rm = reinterpret_cast<ResourceManagerVtbl*>(EA::ResourceMan::GetManager());
                        rm->GetNameFromKey(keyElems[i], keyName);
                        if (keyName.find(L'!', 0) != -1) {
                            GetNameFromDatabaseKey(&keyElems[i], &keyName, db);
                            if (keyName.find(L'!', 0) != -1) {
                                ok = false;
                                break;
                            }
                        }
                        WrStr8 s8 = ConvertToString8Ret(&keyName);
                        int dot = s8.rfind('.', -1);
                        if (dot > 0) {
                            if (n != 0x7fffffff && n != 0x7ffffffe && n != 0x7ffffffd && n != 0x7ffffffc && n != 0x7ffffffb && i != 0x7fffffff)
                                ((Str8*)&s8)->resize(dot);
                            else
                                ((Str8*)&s8)->resize(dot);
                        }
                        SprintfAppend((eastl::string8_s0084_0250*)&line, " %s", s8.mpBegin);
                    }
                    break;
                }
                default:
                    break;
                }

                ok = ok && EA::IO::WriteString(stream, line.mpBegin, static_cast<int>(line.mpEnd - line.mpBegin), 3);
            } else {
                ok = false;
            }
        }

        cur = static_cast<ConfigurationPropertyNode*>(RBTreeIncrement(node));
        node = cur;
    }

    cfg->mbGetLocalPropertiesOnly = false;
    return ok;
}

// @ 0x00a18470
// eastl::set_difference: the keys of the first sorted range that are not in the second
EA::ResourceMan::Key* SetDifferenceKeys(EA::ResourceMan::Key* first1, EA::ResourceMan::Key* last1,
                                        EA::ResourceMan::Key* first2, EA::ResourceMan::Key* last2,
                                        EA::ResourceMan::Key* result)
{
    while (first1 != last1 && first2 != last2) {
        if (KeyLess(*first1, *first2)) {
            *result = *first1;
            ++first1;
            ++result;
        } else if (KeyLess(*first2, *first1))
            ++first2;
        else {
            ++first1;
            ++first2;
        }
    }
    return CopyRange(first1, last1, result);
}

// @ 0x00a18520
// eastl::set_union: the keys of two sorted ranges, those in both once
EA::ResourceMan::Key* SetUnionKeys(EA::ResourceMan::Key* first1, EA::ResourceMan::Key* last1,
                                   EA::ResourceMan::Key* first2, EA::ResourceMan::Key* last2,
                                   EA::ResourceMan::Key* result)
{
    while (first1 != last1 && first2 != last2) {
        if (KeyLess(*first1, *first2)) {
            *result = *first1;
            ++first1;
        } else if (KeyLess(*first2, *first1)) {
            *result = *first2;
            ++first2;
        } else {
            *result = *first1;
            ++first1;
            ++first2;
        }
        ++result;
    }
    return CopyRange(first2, last2, CopyRange(first1, last1, result));
}

struct PropPairRange_local {
    PropertyEntry* first;
    PropertyEntry* second;
    PropPairRange_local(PropertyEntry* a, PropertyEntry* b) : first(a), second(b) {}
};

template <typename Dummy>
__declspec(noinline) PropertyEntry* lower_bound_local(
    PropertyEntry* first, PropertyEntry* last, const uint32_t& value, eastl::less<uint32_t>) // 0x00612db0
{
    int length = (int)(last - first);
    while (length > 0) {
        const int half = length >> 1;
        PropertyEntry* const middle = first + half;
        if (middle->first < value) {
            first = middle + 1;
            length = length - half - 1;
        } else {
            length = half;
        }
    }
    return first;
}

static inline PropPairRange_local equal_range_local(
    const eastl::vector_map<uint32_t, EA::Variant, eastl::less<uint32_t>, eastl::allocator,
                            eastl::vector<eastl::pair<uint32_t, EA::Variant>, eastl::allocator> >& m,
    const uint32_t& key)
{
    PropertyEntry* const end = m.mpEnd;
    PropertyEntry* const it = lower_bound_local<int>(m.mpBegin, end, key, m.mCompare);
    if (it != end && !(key < it->first))
        return PropPairRange_local(it, it + 1);
    return PropPairRange_local(it, it);
}

static inline PropertyEntry* find_local(
    const eastl::vector_map<uint32_t, EA::Variant, eastl::less<uint32_t>, eastl::allocator,
                            eastl::vector<eastl::pair<uint32_t, EA::Variant>, eastl::allocator> >& m,
    const uint32_t& key)
{
    const PropPairRange_local p = equal_range_local(m, key);
    if (p.first != p.second)
        return p.first;
    return m.mpEnd;
}

// @ 0x00a18620
bool ConfigurationInterface::GetPropertyMut(uint32_t key, EA::Variant** out)
{
    EA::Audio::ResourceConfiguration& owner = OwnerOf(this);
    bool local = owner.mbGetLocalPropertiesOnly;

    if (!local) {
        if (key == 0x25df0108u) {
            if (0 != owner.mAggregatedGainVariant.mTypeId) {
                *out = &owner.mAggregatedGainVariant;
                return true;
            }
        } else if (key == 0x7cb81a35u) {
            if (0 != owner.mAggregatedGroupsVariant.mTypeId) {
                *out = &owner.mAggregatedGroupsVariant;
                return true;
            }
        }
    }

    PropertyEntry* found = find_local(owner.mPropertyMap, key);
    if (found != owner.mPropertyMap.mpEnd) {
        *out = &found->second;
        return true;
    }

    if (!local) {
        EA::Audio::ResourceConfiguration* parent = owner.mParent.mpObject;
        if (parent != 0)
            return AsConfigInterface(parent)->GetPropertyMut(key, out);
    }
    return false;
}

// @ 0x00a186e0
void* ConfigurationInterface::GetPropertyAsChar16Ptr(uint32_t key)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeString16) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        return *static_cast<void* const*>(src);
    }
    return 0;
}

// @ 0x00a18720
void* ConfigurationInterface::GetPropertyAsChar8Ptr(uint32_t key)
{
    const EA::Variant* v;
    if (GetProperty(key, &v) && v->mTypeId == EA::Variant::kTypeString8) {
        const void* src = (v->mFlags & 0x30) ? v->mPointer.mpData : static_cast<const void*>(v);
        return *static_cast<void* const*>(src);
    }
    return 0;
}

// @ 0x00a18760
void ConfigurationInterface::GetPropertyIDs(ConfigurationPropertySet* out, bool clear)
{
    EA::Audio::ResourceConfiguration& owner = OwnerOf(this);
    if (clear) {
        out->Nuke(out->mAnchor.mpNodeParent);
        out->mAnchor.mpNodeRight = &out->mAnchor;
        out->mAnchor.mpNodeLeft = &out->mAnchor;
        out->mAnchor.mpNodeParent = 0;
        out->mAnchor.mColor = 0;
        out->mnSize = 0;
    }

    for (PropertyEntry* p = owner.mPropertyMap.mpBegin, *e = owner.mPropertyMap.mpEnd; p != e; ++p) {
        uint32_t key = p->first;
        out->InsertUnique(key, PropTreeTag());
    }

    if (!owner.mbGetLocalPropertiesOnly) {
        if (EA::Audio::ResourceConfiguration* parent = owner.mParent.mpObject)
            AsConfigInterface(parent)->GetPropertyIDs(out, false);
    }
}

// @ 0x00a187f0
bool ConfigurationInterface::HasProperty(uint32_t key)
{
    EA::Audio::ResourceConfiguration& owner = OwnerOf(this);
    PropertyEntry* end = owner.mPropertyMap.mpEnd;
    PropertyEntry* it = LowerBoundPropertyMap(
        owner.mPropertyMap.mpBegin, end, &key,
        *reinterpret_cast<const bool*>(&owner.mPropertyMap.mCompare));
    if (it == end || key < it->first || it == it + 1)
        it = end;
    _ReadWriteBarrier();
    if (it != end)
        return true;
    EA::Audio::ResourceConfiguration* parent = owner.mParent.mpObject;
    if (parent != 0)
        return AsConfigInterface(parent)->HasProperty(key);
    return false;
}

// @ 0x00a18850
bool ConfigurationInterface::GetProperty(uint32_t key, const EA::Variant** out)
{
    EA::Audio::ResourceConfiguration& owner = OwnerOf(this);
    bool local = owner.mbGetLocalPropertiesOnly;
    if (!local) {
        if (key == 0x25df0108u) {
            if (0 != owner.mAggregatedGainVariant.mTypeId) {
                *out = &owner.mAggregatedGainVariant;
                return true;
            }
        } else if (key == 0x7cb81a35u) {
            if (0 != owner.mAggregatedGroupsVariant.mTypeId) {
                *out = &owner.mAggregatedGroupsVariant;
                return true;
            }
        }
    }
    PropertyEntry* it = find_local(owner.mPropertyMap, key);
    if (it != owner.mPropertyMap.mpEnd) {
        *out = &it->second;
        return true;
    }
    if (!local) {
        EA::Audio::ResourceConfiguration* parent = owner.mParent.mpObject;
        if (!parent)
            return false;
        return AsConfigInterface(parent)->GetProperty(key, out);
    }
    return false;
}

// eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>
struct KeyVec { __declspec(noalias) void resize(unsigned int n); };   // 0x004548d0, defined in SPBake/_at_004548d0.cpp
struct PointVector_s00a17b00 {                    // defined in SPTerrain/_at_00a17b00.cpp
    void DoAssignFromIterator(const struct Point_s00a17b00* first, const struct Point_s00a17b00* last, int);
};
void sort(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);                                      // 0x004f6b70

struct KeyScratchVector {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    uint32_t mAllocator[2];

    KeyScratchVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyScratchVector() {
        if (mpBegin != 0 && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    void resize(unsigned int n) { reinterpret_cast<KeyVec*>(this)->resize(n); }
    EA::ResourceMan::Key* begin() { return mpBegin; }
};

static __forceinline const float* VariantFloat(const EA::Variant& v)
{
    if (v.mTypeId == EA::Variant::kTypeFloat || v.mTypeId == EA::Variant::kTypeVoid) {
        if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
            return static_cast<const float*>(v.mPointer.mpData);
        return v.mTypeId != 0 ? &v.mFloat : 0;
    }
    return &kDefaultFloatValue;
}

static __forceinline void AssignFloat(EA::Variant& v, const float& value)
{
    if (v.mFlags & EA::Variant::kfDestruct)
        v.Destruct(true);
    if (!(v.mFlags & EA::Variant::kfInvariant) || v.mTypeId == EA::Variant::kTypeFloat) {
        v.mFloat = value;
        v.mTypeId = EA::Variant::kTypeFloat;
        v.mFlags = v.mFlags & EA::Variant::kfInvariant;
    } else {
        reinterpret_cast<EA::Variant_s0093_d740*>(&v)->Construct(EA::Variant::kTypeFloat, 0, &value, sizeof(float), 1);
    }
}

// A variant that refers to an array without copying it.
inline EA::Variant::Variant(unsigned short type, unsigned short flags, const void* data, unsigned int elementSize,
                            unsigned int elementCount, bool) : mFlags(0), mTypeId(0)
{
    reinterpret_cast<EA::Variant_s0093_d740*>(this)->Construct(type, flags, data, elementSize, elementCount);
}

static __forceinline EA::Audio::ResourceConfiguration* ListBegin(eastl::intrusive_list<EA::Audio::ResourceConfiguration>& list)
{
    return static_cast<EA::Audio::ResourceConfiguration*>(list.mAnchor.mpNext);
}
static __forceinline EA::Audio::ResourceConfiguration* ListEnd(eastl::intrusive_list<EA::Audio::ResourceConfiguration>& list)
{
    return static_cast<EA::Audio::ResourceConfiguration*>(&list.mAnchor);
}

typedef eastl::vector_map<uint32_t, EA::Variant, eastl::less<uint32_t>, eastl::allocator,
                          eastl::vector<eastl::pair<uint32_t, EA::Variant>, eastl::allocator> > PropertyMap;

// eastl::vector_map::find, with the begin pointer read first
static __forceinline PropPairRange_local EqualRangeInMap(const PropertyMap& m, const uint32_t& key)
{
    PropertyEntry* const begin = m.mpBegin;
    PropertyEntry* const end = m.mpEnd;
    PropertyEntry* const it = lower_bound_local<int>(begin, end, key, m.mCompare);
    if (it != end && !(key < it->first))
        return PropPairRange_local(it, it + 1);
    return PropPairRange_local(it, it);
}
static __forceinline PropertyEntry* FindInMap(const PropertyMap& m, const uint32_t& key)
{
    const PropPairRange_local p = EqualRangeInMap(m, key);
    if (p.first != p.second)
        return p.first;
    return m.mpEnd;
}

// @ 0x00a18910
void EA::Audio::ResourceConfiguration::UpdateAggregatedProperties()
{
    mAggregatedGainVariant = EA::Variant();
    mAggregatedGroupsVariant = EA::Variant();

    bool aggregateGain = false;
    if (GetPropertyAsBool(0x5a32a0ce, &aggregateGain) && aggregateGain) {
        // The gain is the product of the gains along the parent chain.
        float gain = 1.0f;
        ResourceConfiguration* node = this;
        do {
            const PropertyEntry* const it = FindInMap(node->mPropertyMap, kGainPropertyId);
            if (it != node->mPropertyMap.mpEnd)
                gain = *VariantFloat(it->second) * gain;
            node = node->mParent.mpObject;
        } while (node != 0);
        AssignFloat(mAggregatedGainVariant, gain);
    }

    // The groups are the inherited ones, minus the removed ones, plus the added ones.
    enum { kInherited, kAdded, kRemoved, kGroupListCount };
    mbGetLocalPropertiesOnly = true;
    uint32_t counts[kGroupListCount];
    EA::ResourceMan::Key* keys[kGroupListCount];
    const uint32_t ids[kGroupListCount] = { 0x7cb81a35, 0xf58ca0be, 0x14043549 };
    int i = 0;
    counts[0] = 0; counts[1] = 0; counts[2] = 0;
    keys[0] = 0; keys[1] = 0; keys[2] = 0;
    for (; i < kGroupListCount; ++i) {
        if (GetPropertyAsKeyArray(ids[i], &counts[i], &keys[i])) {
            EA::ResourceMan::Key* const last = keys[i] + counts[i];
            sort(keys[i], last);
        }
    }
    mbGetLocalPropertiesOnly = false;
    GetPropertyAsKeyArray(0x7cb81a35, &counts[kInherited], &keys[kInherited]);

    KeyScratchVector afterRemoval;
    KeyScratchVector afterAddition;
    uint32_t count = counts[kInherited];
    EA::ResourceMan::Key* groups = keys[kInherited];
    if (count > 0 && counts[kRemoved] > 0) {
        afterRemoval.resize(count);
        EA::ResourceMan::Key* const result = afterRemoval.begin();
        EA::ResourceMan::Key* const last = SetDifferenceKeys(groups, groups + count, keys[kRemoved],
                                                             keys[kRemoved] + counts[kRemoved], result);
        const uint32_t newCount = last - result;
        if (newCount != count) {
            count = newCount;
            groups = result;
        }
    }
    const uint32_t added = counts[kAdded];
    if (added > 0) {
        afterAddition.resize(count + added);
        EA::ResourceMan::Key* const result = afterAddition.begin();
        EA::ResourceMan::Key* const last = SetUnionKeys(groups, groups + count, keys[kAdded],
                                                        keys[kAdded] + counts[kAdded], result);
        const uint32_t newCount = last - result;
        if (newCount != count) {
            count = newCount;
            groups = result;
        }
    }
    if (groups != keys[kInherited]) {
        int tag;
        reinterpret_cast<PointVector_s00a17b00*>(&mAggregatedGroups)->DoAssignFromIterator(
            reinterpret_cast<const Point_s00a17b00*>(groups), reinterpret_cast<const Point_s00a17b00*>(groups + count), tag);
        mAggregatedGroupsVariant = EA::Variant(0x20, EA::Variant::kfRawPointer, mAggregatedGroups.begin(),
                                               sizeof(EA::ResourceMan::Key), mAggregatedGroups.size(), false);
    }

    ResourceConfiguration* child = ListBegin(mChildren);
    ResourceConfiguration* const end = ListEnd(mChildren);
    while (child != end) {
        child->UpdateAggregatedProperties();
        child = static_cast<ResourceConfiguration*>(child->mpNext);
    }
}

// @ 0x00a18d20
bool EA::Audio::ResourceConfiguration::ReadString(EA::IO::IStream* reader, eastl::string16& text)
{
    WString16* str = (WString16*)&text;
    if (str->mpBegin != str->mpEnd) {
        str->mpBegin[0] = 0;
        str->mpEnd = str->mpBegin;
    }
    int n;
    EA::IO::ReadInt32(reader, (int*)&n, 1, 0);
    if (n != 0) {
        str->AppendNChar(n, 0);
        wchar_t* begin = str->mpBegin;
        int written = static_cast<int>(reader->Read(begin, n * 2));
        return n * 2 == written;
    }
    return true;
}

// @ 0x00a18d90
namespace EA {
namespace Audio {
void FactoryConfiguration::AddLegacyPropertyTypes()
{
    mLegacyTypes[AUDIO_PROP_HASH("parent")] = 0x20;
    mLegacyTypes[AUDIO_PROP_HASH("gain")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("pan")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("pitch")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("mindistance")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("maxdistance")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("rolloff")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("streambuffersize")] = 0xa;
    mLegacyTypes[AUDIO_PROP_HASH("streambufferreadsize")] = 0xa;
    mLegacyTypes[AUDIO_PROP_HASH("is3d")] = 1;
    mLegacyTypes[AUDIO_PROP_HASH("islooped")] = 1;
    mLegacyTypes[AUDIO_PROP_HASH("samples")] = 0x80000020;
    mLegacyTypes[AUDIO_PROP_HASH("fadein")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("fadeout")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("priority")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("autoduck")] = 1;
    mLegacyTypes[AUDIO_PROP_HASH("duckcurve")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("ducks")] = 1;
    mLegacyTypes[AUDIO_PROP_HASH("attenuation")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("primitives")] = 0x80000013;
    mLegacyTypes[AUDIO_PROP_HASH("soundtype")] = 0x20;
    mLegacyTypes[AUDIO_PROP_HASH("enable")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("startdelay")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("showmindistance")] = 1;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvenumlegstogain")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurveveltogain")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvelentohipass")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvemasstopitch")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvefootsizetopitch")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvemasstohipass")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvemasstogain")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvefootsizetogain")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("footcurvefootsizetohipass")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("atmospheric")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("polyphony")] = 0xa;
    mLegacyTypes[AUDIO_PROP_HASH("streampoolguid")] = 0x20;
    mLegacyTypes[AUDIO_PROP_HASH("probability")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("dspchain")] = 0x80000013;
    mLegacyTypes[AUDIO_PROP_HASH("syms")] = 0x80000013;
    mLegacyTypes[AUDIO_PROP_HASH("dacoutputmode")] = 0x13;
    mLegacyTypes[AUDIO_PROP_HASH("ignorecontext")] = 1;
    mLegacyTypes[AUDIO_PROP_HASH("voicetemplate")] = 0x20;
    mLegacyTypes[AUDIO_PROP_HASH("foottype")] = 0x13;
    mLegacyTypes[AUDIO_PROP_HASH("mouthtype")] = 0x13;
    mLegacyTypes[AUDIO_PROP_HASH("weapontype")] = 0x13;
    mLegacyTypes[AUDIO_PROP_HASH("time")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("wetlevel")] = 0x8000000d;
    mLegacyTypes[AUDIO_PROP_HASH("reverbtime")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("reverbspacesize")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("timeinvariantpitch")] = 0xd;
    mLegacyTypes[AUDIO_PROP_HASH("listeneroffset")] = 0x8000000d;
}
}  // namespace Audio
}  // namespace EA

struct PropertyPair_00a19600 {
    uint32_t first;
    EA::Variant second;
    PropertyPair_00a19600(uint32_t k, const EA::Variant& v) : first(k), second(v) {}
};
struct InsertResult_00a19600 {
    PropertyEntry* first;
    bool second;
};

// @ 0x00a19600
void ConfigurationInterface::SetProperty(uint32_t key, const EA::Variant* value)
{
    EA::Audio::ResourceConfiguration& owner = OwnerOf(this);
    PropertyEntry* it = (PropertyEntry*)owner.mPropertyMap.find(key);
    if (it != owner.mPropertyMap.mpEnd) {
        it->second = *value;
    } else {
        PropertyPair_00a19600 entry(key, *value);
        InsertResult_00a19600 res;
        reinterpret_cast<PropertyVectorMap*>(&owner.mPropertyMap)->Insert(reinterpret_cast<PropertyEntry*>(&res), *reinterpret_cast<const PropertyEntry*>(&entry));
    }
}

static inline uint32_t Bytes(uint32_t a, uint32_t b) { return a * b; }
static inline void* NewArray(const uint32_t& a, const uint32_t& b) { return operator new[](a * b, "Audio/EAVariant/kfCArray", 0, 0, 0, 0); }
// @ 0x00a196f0
bool EA::Audio::ResourceConfiguration::ReadVariant(EA::IO::IStream* reader, EA::Variant& v)
{
    if (v.mTypeId != 0)
        v = kEmptyVariant;
    bool result = EA::IO::ReadUint16(reader, &v.mTypeId, 1, 0) && EA::IO::ReadUint16(reader, &v.mFlags, 1, 0);
    if (!(v.mFlags & EA::Variant::kfCArray) && !(v.mFlags & EA::Variant::kfRawPointer)) {
        switch (v.mTypeId) {
        case EA::Variant::kTypeBool:
            result = result && EA::IO::ReadBool8(reader, (bool*)&v);
            break;
        case EA::Variant::kTypeChar8:
        case EA::Variant::kTypeUint8:
            result = result && SP::ReadUint8(reader, (uint8_t*)&v);
            break;
        case EA::Variant::kTypeChar16:
        case EA::Variant::kTypeUint16:
            result = result && SP::ReadUint16(reader, (uint16_t*)&v, 0);
            break;
        case EA::Variant::kTypeInt8:
            result = result && SP::ReadInt8(reader, (int8_t*)&v);
            break;
        case EA::Variant::kTypeInt16:
            result = result && SP::ReadInt16(reader, (int16_t*)&v, 0);
            break;
        case EA::Variant::kTypeInt32:
            result = result && SP::ReadInt32(reader, (int32_t*)&v, 0);
            break;
        case EA::Variant::kTypeUint32:
            result = result && SP::ReadUint32(reader, (uint32_t*)&v, 0);
            break;
        case EA::Variant::kTypeInt64:
            result = result && SP::ReadInt64(reader, (int64_t*)&v, 0);
            break;
        case EA::Variant::kTypeUint64:
            result = result && SP::ReadUint64(reader, (uint64_t*)&v, 0);
            break;
        case EA::Variant::kTypeFloat:
            result = result && SP::ReadFloat(reader, (float*)&v, 0);
            break;
        case EA::Variant::kTypeDouble:
            result = result && SP::ReadDouble(reader, (double*)&v, 0);
            break;
        case EA::Variant::kTypeString8:
            new (&v) WrStr8;
            result = result && ReadString(reader, *(eastl::string8*)&v);
            break;
        case EA::Variant::kTypeString16:
            new (&v) WrStr16;
            result = result && ReadString(reader, *(eastl::string16*)&v);
            break;
        case EA::Variant::kTypeIUnknown32:
            v.mFlags = 0;
            v.mTypeId = 0;
            result = false;
            break;
        default:
            result = result && reader->Read(&v, 0x10);
            v.mFlags &= (uint16_t)~(EA::Variant::kfTypeConstruct | EA::Variant::kfDestruct | EA::Variant::kfConstruct);
            break;
        }
    } else if ((v.mFlags & EA::Variant::kfPointerPtr) == 0) {
        result = result && EA::IO::ReadInt32(reader, (int*)&v.mPointer.mElementCount, 1, 0) &&
            EA::IO::ReadInt32(reader, (int*)&v.mPointer.mElementSize, 1, 0);
        v.mPointer.mpData = operator new[](v.mPointer.mElementCount * v.mPointer.mElementSize, "Audio/EAVariant/kfCArray", 0, 0, 0, 0);
        for (char *end = (char*)v.mPointer.mpData + v.mPointer.mElementCount * v.mPointer.mElementSize, *p = (char*)v.mPointer.mpData;
             p < end; p += v.mPointer.mElementSize) {
            switch (v.mTypeId) {
            case EA::Variant::kTypeBool:
                result = result && EA::IO::ReadBool8(reader, (bool*)p);
                break;
            case EA::Variant::kTypeChar8:
            case EA::Variant::kTypeUint8:
                result = result && SP::ReadUint8(reader, (uint8_t*)p);
                break;
            case EA::Variant::kTypeChar16:
            case EA::Variant::kTypeUint16:
                result = result && SP::ReadUint16(reader, (uint16_t*)p, 0);
                break;
            case EA::Variant::kTypeInt8:
                result = result && SP::ReadInt8(reader, (int8_t*)p);
                break;
            case EA::Variant::kTypeInt16:
                result = result && SP::ReadInt16(reader, (int16_t*)p, 0);
                break;
            case EA::Variant::kTypeInt32:
                result = result && SP::ReadInt32(reader, (int32_t*)p, 0);
                break;
            case EA::Variant::kTypeUint32:
                result = result && SP::ReadUint32(reader, (uint32_t*)p, 0);
                break;
            case EA::Variant::kTypeInt64:
                result = result && SP::ReadInt64(reader, (int64_t*)p, 0);
                break;
            case EA::Variant::kTypeUint64:
                result = result && SP::ReadUint64(reader, (uint64_t*)p, 0);
                break;
            case EA::Variant::kTypeFloat:
                result = result && SP::ReadFloat(reader, (float*)p, 0);
                break;
            case EA::Variant::kTypeDouble:
                result = result && SP::ReadDouble(reader, (double*)p, 0);
                break;
            case EA::Variant::kTypeString8:
                new (p) WrStr8;
                result = result && ReadString(reader, *(eastl::string8*)p);
                break;
            case EA::Variant::kTypeString16:
                new (p) WrStr16;
                result = result && ReadString(reader, *(eastl::string16*)p);
                break;
            case EA::Variant::kTypeIUnknown32: {
                void* const data = v.mPointer.mpData;
                v.mFlags = 0;
                v.mTypeId = 0;
                operator delete[](data);
                result = false;
                break;
            }
            case EA::Variant::kTypeVoid:
                result = result && reader->Read(p, v.mPointer.mElementSize);
                break;
            default:
                result = result && reader->Read(p, v.mPointer.mElementSize);
                v.mFlags &= (uint16_t)~EA::Variant::kfTypeConstruct;
                break;
            }
        }
    } else {
        v.mFlags = 0;
        v.mTypeId = 0;
        result = false;
    }
    return result;
}

// @ 0x00a19d60
EA::Audio::FactoryConfiguration::FactoryConfiguration()
    : FactoryType(0x00ad77c2u)
    , mMutex(0, true)
{
    AddLegacyPropertyTypes();
}

// @ 0x00a19e00
FactoryConfigurationObj::~FactoryConfigurationObj()
{
}

// @ 0x00a19e90
bool EA::Audio::ResourceConfiguration::Read(EA::IO::IStream* reader)
{
    uint32_t header;
    if (!EA::IO::ReadInt32(reader, (int*)&header, 1, 0))
        return false;
    if (header & 0x80000000) {
        EA::ResourceMan::Key parentKey;
        if (!EA::IO::ReadInt32(reader, (int*)&parentKey, 3, 0))
            return false;
        if (!EA::ResourceMan::GetManager()->GetResource(parentKey, (EA::ResourceMan::Resource**)mParent.AsPPTypeParam(), 0, 0, 0, 0))
            return false;
    }
    ((PropertyMapVector*)&mPropertyMap)->resize(header & 0x7fffffff);
    bool result = true;
    for (int i = 0, n = (int)mPropertyMap.size(); i < n; ++i)
        result = result && EA::IO::ReadInt32(reader, (int*)&mPropertyMap[i].first, 1, 0) && ReadVariant(reader, mPropertyMap[i].second);
    return result;
}

template <typename T>
struct AutoRef_00a19fb0 {
    T* mpObject;
    AutoRef_00a19fb0() : mpObject(0) {}
    ~AutoRef_00a19fb0() {
        if (mpObject)
            mpObject->Release();
    }
    AutoRef_00a19fb0& operator=(T* q) {
        T* old = mpObject;
        if (q != old) {
            if (q) q->AddRef();
            mpObject = q;
            if (old) old->Release();
        }
        return *this;
    }
    T** Put() {
        if (mpObject) {
            T* old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};

// @ 0x00a19fb0
bool EA::Audio::FactoryConfiguration::ReadResource(
    EA::ResourceMan::Record* record, EA::ResourceMan::Resource* resource,
    void* arg, uint32_t typeId)
{
    (void)arg;
    (void)typeId;
    EA::Audio::ResourceConfiguration* cfg = static_cast<EA::Audio::ResourceConfiguration*>(resource);
    __assume(cfg != 0);
    bool result = false;
    EA::ResourceMan::Database* db = record->GetDatabase();
    if (db == 0 || db->GetDatabaseType() != 0x34728492u) {
        EA::IO::IStream* stream = record->GetStream();
        result = cfg->Read(stream);
    }

    AutoRef_00a19fb0<EA::Audio::ResourceConfiguration> parent;
    EA::ResourceMan::Key parentKey;
    if (AsConfigInterface(cfg)->GetPropertyAsKey(0x5f6317d5u, &parentKey)) {
        if (parentKey.mGroup == 0 || parentKey.mGroup == 0xffffffffu)
            parentKey.mGroup = 0x21407eeu;
        if (parentKey.mType == 0 || parentKey.mType == 0xffffffffu)
            parentKey.mType = 0x2b9f662u;

        AutoRef_00a19fb0<EA::ResourceMan::Resource> res;
        EA::ResourceMan::Manager* mgr = EA::ResourceMan::GetManager();
        if (mgr->GetResource(parentKey, res.Put(), 0, 0, 0, 0)) {
            parent = static_cast<EA::Audio::ResourceConfiguration*>(res.mpObject);
        }
    }

    cfg->SetParent(parent.mpObject);
    cfg->UpdateAggregatedProperties();
    return result;
}
