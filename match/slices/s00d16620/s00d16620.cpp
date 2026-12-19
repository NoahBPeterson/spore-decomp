// Slice s00d16620 - GetGameplayMarkerTypes (0x00d16620): reads the marker-type list of a gameplay marker
// from its property list and turns the names into type ids.
// Flags: /O2 /MD /Gy /TP /GS-
#include "types.h"

// --- what the function touches of the property system ---
struct Property {                           // one property of a list
    union { void* mpData; int mInline[4]; };   // +0x00 the array, or the single value itself
    uint16_t mFlags;                        // +0x10 bits 4 and 5: array storage
    uint16_t mType;                         // +0x12 0 when empty

    uint32_t Count() const { if (mFlags & 0x30) return mInline[2]; return mType != 0; }
    struct string16* Data() { if (mFlags & 0x30) return (struct string16*)mpData; return mType != 0 ? (struct string16*)this : 0; }
};
struct IPropertyList {
    virtual int AddRef();
    virtual int Release();
    virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6();
    virtual bool HasProperty(uint32_t id);          // +0x1c
    virtual void p8(); virtual void p9();
    virtual Property* GetProperty(uint32_t id);     // +0x28
};
struct IPropertyManager {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
    virtual bool GetPropertyList(uint32_t instance, IPropertyList** out);   // +0x30
};
struct PropListRef {                        // EA::AutoRefCount<IPropertyList>
    IPropertyList* mp;
    PropListRef() : mp(0) {}
    ~PropListRef() { if (mp) mp->Release(); }
    IPropertyList** AsOutParam() {
        if (mp) { IPropertyList* old = mp; mp = 0; old->Release(); }
        return &mp;
    }
};
struct string8 {                            // eastl::string8
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mAllocator;
    ~string8() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    const char* c_str() const { return mpBegin; }
};
struct string16 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; void* mAllocator; };
void operator delete[](void* p) throw();                            // 0x00f47380
IPropertyManager* PropertyManager();                                // 0x0067de30
uint32_t FNVHash(const char* text, uint32_t seed, int lower);       // 0x00932f30
string8 ConvertToString8(const string16& text);                     // 0x0093c570
int ParseTypeEnum(const char* name) throw();                        // 0x00d14600
extern "C" const char g_01479b30[];                                 // 0x01479b30

// @ 0x00d16620
bool GetGameplayMarkerTypes(uint32_t id, int* types)
{
    PropListRef props;
    IPropertyManager* manager = PropertyManager();
    IPropertyList** out = props.AsOutParam();
    uint32_t key = FNVHash(g_01479b30, 0x811c9dc5, 1);
    if (manager->GetPropertyList(key, out) && props.mp->HasProperty(id)) {
        Property* prop = props.mp->GetProperty(id);
        uint32_t count;
        if ((prop->mFlags & 0x30) != 0)
            count = prop->mInline[2];
        else if (prop->mType != 0)
            count = 1;
        else
            count = 0;
        if (count <= 0x60) {
            string16* items = prop->Data();
            for (uint32_t i = 0; i < count; i += 3)
                types[i / 3] = ParseTypeEnum(ConvertToString8(items[i + 1]).c_str());
            return true;
        }
    }
    return false;
}
