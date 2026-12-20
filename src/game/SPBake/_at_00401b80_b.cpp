// Functions near 0x00401b80 whose own source file is not known yet.
#include <string.h>
#include "EA/Hash/HashString.h"
#pragma intrinsic(memcmp)

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};

template <class T> struct intrusive_ptr {
    T* mpObject;

    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(const intrusive_ptr& ip) : mpObject(ip.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~intrusive_ptr() {
        if (mpObject)
            mpObject->Release();
    }

    // Releases the current object and returns the slot for an out-parameter.
    T** GetAddressForWrite() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        {
            uint32_t dead[4];
        }
        return &mpObject;
    }
};

template <class T> struct RefPtr {
    T* mpObject;

    RefPtr() : mpObject(0) {}
    RefPtr(T* p) : mpObject(p) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~RefPtr() {
        uint32_t dead[3];
        if (mpObject)
            mpObject->Release();
    }
};

template <class T> struct SimplePtr {
    T* mpObject;

    SimplePtr() : mpObject(0) {}
    ~SimplePtr() {
        if (mpObject)
            mpObject->Release();
    }
};

struct DefaultRefCounted {
    int Release();  // 0x00453540
};

struct Object690120 {
    int Release();  // 0x00690120
};

#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)

template <class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const T& operator[](uint32_t n) const { return mpBegin[n]; }
};

union FieldType {
    uint16_t mValue;
    uint8_t mBytes[2];
};

struct Field {
    uint32_t mField0;
    FieldType mType;
    uint16_t mLength;
    const uint8_t* mpData;
};

enum { kFieldTypeNoData = 0x200 };

struct FieldSet {
    uint32_t mField0;
    uint32_t mField4;
    vector<Field*> mFields;
};

struct FieldSetHash {
    uint32_t operator()(const FieldSet& set) const;
};

struct FieldSetEqualTo {
    bool operator()(const FieldSet& a, const FieldSet& b) const;
};

// @ 0x00401bf0
uint32_t FieldSetHash::operator()(const FieldSet& set) const
{
    uint32_t hash = 0x811c9dc5;  // FNV offset basis
    for (uint32_t i = 0, count = set.mFields.size(); i < count; ++i) {
        const Field* field = set.mFields[i];
        hash = EA::Hash::FNV1(field->mType.mBytes, 2, hash);
        switch (field->mType.mValue) {
        case kFieldTypeNoData:
            break;
        default:
            hash = EA::Hash::FNV1(field->mpData, field->mLength, hash);
        }
    }
    return hash;
}

// @ 0x00401ca0
bool FieldSetEqualTo::operator()(const FieldSet& a, const FieldSet& b) const
{
    if (a.mFields.size() != b.mFields.size())
        return false;
    for (int i = 0, count = a.mFields.size(); i < count; ++i) {
        const Field* fa = a.mFields[i];
        const Field* fb = b.mFields[i];
        if (fa->mType.mValue != fb->mType.mValue)
            return false;
        if (fa->mLength != fb->mLength)
            return false;
        if (memcmp(fa->mpData, fb->mpData, fa->mLength) != 0)
            return false;
    }
    return true;
}

struct PackedIdHolder {
    uint32_t mField0;
    uint32_t mField4;
    uint32_t mPackedId;
};

struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

struct ResourceKeyValue : ResourceKey {
    ResourceKeyValue() { instanceID = 0; typeID = 0; groupID = 0; }
};

struct AbilityBase {
    int mnRefCount;

    AbilityBase() : mnRefCount(0) {}
    virtual ~AbilityBase() {}
};

struct ResourceKeyAbility : AbilityBase {
    ResourceKeyValue mValue;
    bool mbDirty;

    ResourceKeyAbility();
    virtual ~ResourceKeyAbility();
    bool SetValue(const ResourceKeyValue& value);
};

// @ 0x00401ea0 is the compiler-generated scalar deleting destructor (??_G)

// @ 0x00401ef0
bool ResourceKeyAbility::SetValue(const ResourceKeyValue& value)
{
    mValue = value;
    mbDirty = false;
    return true;
}

struct ReferenceHolder {
    uint32_t mField0;
    uint32_t mField4;
    uint32_t mField8;
    uint32_t mFieldC;
    uint32_t mField10;
    RefPtr<DefaultRefCounted> mpRef14;
    RefPtr<DefaultRefCounted> mpRef18;
    SimplePtr<Object690120> mpRef1C;
    intrusive_ptr<IRefCounted> mpRef20;
    intrusive_ptr<IRefCounted> mpRefs[3];

    ~ReferenceHolder();
};

