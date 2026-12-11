// Functions near 0x00599040 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
struct CPL {  // defined in Spui/_at_00820000.cpp
    void SetFlag(bool);  // 0x00828020
};

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void  operator delete(void* p);                                             // 0x00f47380
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}

namespace SP {

struct Rect {
    float left, top, right, bottom;
};

struct ResourceKey {
    unsigned instanceID;
    unsigned typeID;
    unsigned groupID;
};

class IWindow;
class IWindowComponent {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWindow* GetWindow();                                           // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetTextBounds(Rect* bounds, int line, int flags);          // +0x20
};
class IWindow {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* GetComponent(unsigned id);                                // +0x0c
    virtual IWindow* GetParent();                                           // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual const Rect* GetArea();                                          // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual void SetArea(const Rect* area);                                 // +0x6c
    virtual void v70();
    virtual void SetSize(float width, float height);                        // +0x74
    virtual void v78();
    virtual void SetFlag(int flag, bool value);                             // +0x7c
    virtual void SetCaption(const wchar_t* text);                           // +0x80
    virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4();
    virtual void BringToFront(IWindow* child);                              // +0xe8
};

class cSPUILayout {
public:
    void* FindWindowByID(int id, int b);   // 0x008105b0
};

class cSPUILayoutManager {
public:
    void* GetWorldMainWindow(unsigned id);  // 0x00810620
};
cSPUILayoutManager* GetLayoutManager();     // 0x00805070

class IRefCounted {
public:
    virtual void Destroy();
    virtual int AddRef();
    virtual int Release();
};

namespace eastl {
class allocator { public: };
}

class cString {
public:
    uint32_t data[5];
    cString();                                                              // 0x006b5060
    ~cString();                                                             // 0x006b5240
    const wchar_t* c_str() const;                                          // 0x006b55c0
};

namespace EA {
template <typename T>
class AutoRefCount { public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRefCount& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
}  // namespace EA

class Property {
public:
    char pad0[0x12];
    short mType;                                                            // +0x12
    float* GetFloat();                                                      // 0x0041ea70
    unsigned* GetUInt();                                                    // 0x0041ea00
};

class cPropertyList {
public:
    virtual void AddRef();                                                  // +0x00
    virtual void Release();                                                 // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(unsigned id, Property** out);                  // +0x24
};

class cPropertyManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(unsigned instanceID, unsigned groupID,
                                 EA::AutoRefCount<cPropertyList>& out);    // +0x2c
};

cPropertyManager* PropertyManager();                                        // 0x0067de30
bool GetPropertyAsText(cPropertyList* list, unsigned id, cString& out);     // 0x006a1360
bool GetPropertyAsKey(cPropertyList* list, unsigned id, ResourceKey* out);  // 0x006a1250
bool GetPropertyAsIntArray(cPropertyList* list, unsigned id, unsigned* count,
                           unsigned** values);                              // 0x006a07d0

class cSPPalette {
public:
    virtual void Destroy();                                                 // +0x00
    virtual void AddRef();                                                  // +0x04
    virtual void Release();                                                 // +0x08
    char pad4[0x40 - 4];
    cSPPalette();                                                           // 0x005c5e30
    bool Init(const ResourceKey& key, unsigned type, unsigned a, unsigned b,
              unsigned c, int d, int modelType);                            // 0x005c6340
    void Shutdown();                                                        // 0x005c5c20
};

class cSPPaletteCursor {
public:
    virtual void Destroy();                                                 // +0x00
    virtual void AddRef();                                                  // +0x04
    virtual void Release();                                                 // +0x08
    char pad4[0x20 - 4];
    cSPPaletteCursor();                                                     // 0x005c7b80
    void SetPalette(cSPPalette* palette);                                   // 0x005c7bc0
    int First(unsigned* categoryId, int* indexInPage, int* pageIndex,
              int* categoryIndex);                                          // 0x005c7e80
    int Next(unsigned* categoryId, int* indexInPage, int* pageIndex,
             int* categoryIndex);                                           // 0x005c7e20
    void ReadText();                                                        // 0x00c2e4e0
};

class cSPPaletteItem {
public:
    char pad0[0xc];
    int mInstanceID;                                                        // +0x0c
    int mTypeID;                                                            // +0x10
    int mGroupID;                                                           // +0x14
};

struct UIntVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    void Resize(unsigned count);                                            // 0x004cd3c0
};

struct RefCountSlot {
    void Assign(void* p);                                                   // 0x0061df40
};

void* FUN_008061c0(void* layout, int id);                                   // 0x008061c0
char  FUN_00806230(void* key, void** out, int a, int width, int height);    // 0x00806230
char  FUN_008068d0(void* window, void* image, int a);                       // 0x008068d0

class PropertyLayout_s005994d0 {
public:
    void* mpWinProcTable;                          // +0x00
    void* mpRefCountTable;                         // +0x04
    unsigned mnRefCount;                          // +0x08
    unsigned pad0C[(0x78 - 0x0c) / 4];

    PropertyLayout_s005994d0();                    // 0x008286d0
    void SetResourceKey(const wchar_t* name, int group); // 0x00827fc0
    void SetRootWindowId(unsigned id);             // 0x00c87bc0 (folded setter)
    void SetAutoUpdateInterval(float seconds);     // 0x00828010
};

class TraitSuperPowerRollover_s005994d0 : public PropertyLayout_s005994d0 {
public:
    Rect mArea;                                   // +0x78
    Rect mTitleArea;                              // +0x88
    Rect mDescriptionArea;                        // +0x98
    IWindow* mpWindow;                            // +0xa8
    unsigned padAC;

    TraitSuperPowerRollover_s005994d0();
};

typedef char PropertyLayoutSize_s005994d0[sizeof(PropertyLayout_s005994d0) == 0x78 ? 1 : -1];
typedef char RolloverSize_s005994d0[sizeof(TraitSuperPowerRollover_s005994d0) == 0xb0 ? 1 : -1];

class cSpaceInventory {
public:
    char pad0[0xc];
    cSPUILayout mLayout;                    // +0x0c
    char pad10[0x78 - (0xc + sizeof(cSPUILayout))];
    Rect mArea;                             // +0x78
    Rect mTitleArea;                        // +0x88
    Rect mDescriptionArea;                  // +0x98
    void* mpA8;                             // +0xa8
    char padAc[0x6d5c - 0xac];
    UIntVector mStatusVector;               // +0x6d5c
    char pad6d64[0x6d74 - 0x6d64];
    int mField6d74;                         // +0x6d74
    float mField6d78;                       // +0x6d78
    float mField6d7c;                       // +0x6d7c

    bool FUN_00599440(int a, int b, int c);           // 0x00599440
    __declspec(noinline) bool LoadConfiguration(int a, int b);   // 0x00599040
    void FUN_00599460();                              // 0x00599460
    void FUN_00599530();                              // 0x00599530
    void FUN_00599560();                              // 0x00599560
    bool FUN_005995d0();                              // 0x005995d0
    void FUN_00599730(void* a, void* b);              // 0x00599730
    __declspec(noinline) void FUN_005997f0(int a, int b, int c, int d, int e); // 0x005997f0
    void FUN_00599be0(int a);                         // 0x00599be0
    void FUN_00599c10(int a);                         // 0x00599c10

    bool AddCollectableItemInfo(int a, int b, int c, int d, int e, int f, int g); // 0x00598e90

    // external (not in this slice)
    void FUN_008286d0();                              // 0x008286d0
    void FUN_00828010(float f);                       // 0x00828010
    void FUN_00828be0();                              // 0x00828be0
    void FUN_00827fc0(const wchar_t* s, int a);       // 0x00827fc0
    void FUN_008c87bc0(unsigned a);                   // 0x008c87bc0
    bool FUN_00828250();                              // 0x00828250
    void SetMaxCargoAmount(int a);
};

}  // namespace SP

using namespace SP;

volatile int g_dummySideEffect;
#define SIDE_EFFECT() (g_dummySideEffect = 1)

// @ 0x00599530
void cSpaceInventory::FUN_00599530()
{
    ((CPL*)this)->SetFlag(1);
    void* p = mpA8;
    if (p) {
        void** vt = *(void***)p;
        ((void(__thiscall*)(void*, int, int))vt[0x7c / 4])(p, 1, 1);
    }
}

// @ 0x00599560
void cSpaceInventory::FUN_00599560()
{
    ((CPL*)this)->SetFlag(0);
    void* p = mpA8;
    if (p) {
        void** vt = *(void***)p;
        ((void(__thiscall*)(void*, int, int))vt[0x7c / 4])(p, 1, 0);
    }
}

class InventoryImage {
public:
    virtual void AddRef();
    virtual void Release();
};

