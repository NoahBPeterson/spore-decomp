// src/game/SPEngine/SPAppCameraManager.cpp -- migrated from slice(s) s007c2ab0, s007c6750, s007c5a90 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppCameraManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "SP/cIApp.h"
#include <intrin.h>
#include "game/types.h"
#include "SP/cCameraManager.h"
#include "eastl/string.h"
#include <xmmintrin.h>
#include <ctype.h>
#include <wchar.h>
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cNullState.h"
#include "SP/cIPropertyManager.h"
#include "cSPColorRGBA.h"
#include <string.h>
#include "SP/EditorBaseHelpers.h"
namespace EA { namespace ResourceMan { class Key; }}
bool SPKeyFromNameW(EA::ResourceMan::Key *, wchar_t const *, unsigned int, unsigned int);
struct cSPColorRGBA;
struct V4_;
struct Viewer_s007c_3d00 {  // defined in SPEngine/SmallFunctions.cpp
    void SetColor1(V4_ const&);  // 0x007c3d00
};
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    void SetRenderType(int, int);  // 0x007c3ce0
    void SetClearColor(cSPColorRGBA const&);  // 0x007c3c20
}; }
void operator delete[](void*) throw();  // 0x00f47380
struct cSPVector4;
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsVector4(SP::cPropertyList const*, unsigned int, cSPVector4*); }  // 0x006a1160
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
struct HashIter { void* node; void* other; };
extern "C" void __fastcall HashFind_645ed0(void* self, int dummy, HashIter* out, const unsigned int* key); // 0x00645ed0
extern void* vtbl_Simulator_cCreatureAbility;   // 0x013ef094 (equiv t2)
extern void* vtbl_Skinner_PaintSystem;   // 0x013eb394 (equiv t2)
extern void* vtbl_Editor_cEditorResource;   // 0x013eb938 (equiv t2)

// ---- items of slice s007c5a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
struct cCameraManager;
struct cCameraManager {
    void* vftable;                 // +0x00
    u32   mRefCount;               // +0x04
    u8    pad08[4];
    bool  mInitialized;            // +0x0c
    u8    pad0d[3];
    char* mCheatBegin;             // +0x10
    char* mCheatEnd;               // +0x14
    void* mCheatCap;               // +0x18
    void* mCheatAlloc;             // +0x1c
    u8    mapNameID[0x20];         // +0x20
    u8    mapTypeID[0x20];         // +0x40
    u8    mapID[0x60 - 0x40];      // +0x60 (mControllerIDMap)
    void** mControllersBegin;      // +0x80
    void** mControllersEnd;        // +0x84
    void** mControllersCap;        // +0x88
    u8    pad8c[4];
    void* mNamesBegin;             // +0x90
    void* mNamesEnd;               // +0x94
    void* mNamesCap;               // +0x98
    u8    pad9c[4];
    int   mActiveControllerIndex;  // +0xa0
    u32   mPropModCount;           // +0xa4
    int   mIndexA8;                // +0xa8 (used as controller index)

    void SetActiveController(void* name);        // 0x7c6110
    void ActiveControllerID();                   // 0x7c6150
    void* ActiveController();                    // 0x7c61a0
    void UpdateFromControllerProperties();       // 0x7c6200
    void Update(int dt);                         // 0x7c63a0
    void SetActiveControllerByIndex(int idx);    // 0x7c6420
    int  ControllerIDByIndex(int idx);           // 0x7c6480
    int  ControllerIDByName(void* name);         // 0x7c64e0
    bool HandleMessage(int msg, int arg);        // 0x7c6610
    bool SetActiveControllerByID(int id);        // 0x7c66b0
    void* Controller(int id);                    // 0x7c6700
};
extern void* vtbl_Simulator_cCreatureAbility;   // 0x013ef094 (equiv t2)
extern void* vtbl_Skinner_PaintSystem;   // 0x013eb394 (equiv t2)
extern void* vtbl_Editor_cEditorResource;   // 0x013eb938 (equiv t2)
extern "C" int kGroupTypeCameraConfig = 1078001920;   // 0x0153cd9c camera-config property-group type id
// ---- items of slice s007c5a90 end

// ---- items of slice s007c6750 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WideHashtable { void DoFreeNodes(void** buckets, unsigned count) throw(); };  // defined in SPLoadSaveHelp.cpp
struct HTStub {                     // 0x20-byte EASTL hashtable head
    u8    mEmpty[4];                // +0x00
    int   mpBucketArray;            // +0x04
    u32   mnBucketCount;            // +0x08
    u32   mnElementCount;           // +0x0c
    float mfLoadFactor;             // +0x10 (1.0f)
    float mfGrowthFactor;           // +0x14 (2.0f)
    int   mnUnk18;                  // +0x18 (0)
    int   mnUnk1c;                  // +0x1c (ctor leaves it alone)
    void DoFreeNodes(int bucketArray, u32 bucketCount) throw();   // 0x00693230 (thiscall, ret 8)
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};
struct VecStub {                    // EASTL vector head (only erase is used here)
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
    void** mpCapacity;              // +0x08
    void erase(void** first, void** last);   // 0x00e25bd0 (thiscall, ret 8)
    void clear() { erase(mpBegin, mpEnd); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct IMessageServer {             // 0x67dcc0 result
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void m8(void*, unsigned int);
    virtual void m9(); virtual void m10();
    virtual void m11(void* owner, unsigned int id, unsigned int arg);   // offset 0x2c
};
struct ICheatManager {              // 0x67de20 result; slot 7 (offset 0x1c) takes the cheat name
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4(); virtual void c5(); virtual void c6();
    virtual void Unregister(char* name);
};

struct cCameraManager_s007c_6750 {
    void* vftable;                  // +0x00
    void* vftable2;                 // +0x04
    u32   mRefCount;                // +0x08
    bool  mInitialized;             // +0x0c
    u8    pad0d[3];
    char* mCheatBegin;              // +0x10
    char* mCheatEnd;                // +0x14
    char* mCheatCap;                // +0x18
    void* mCheatAlloc;              // +0x1c
    HTStub mapNameID;               // +0x20
    HTStub mapTypeID;               // +0x40
    HTStub mapID;                   // +0x60
    void** mControllersBegin;       // +0x80
    void** mControllersEnd;         // +0x84
    void** mControllersCap;         // +0x88
    u8    pad8c[8];                 // +0x8c
    void* mNamesBegin;              // +0x94
    void* mNamesEnd;                // +0x98
    void* mNamesCap;                // +0x9c
    u8    padA0[4];                 // +0xa0
    int   mActiveControllerIndex;   // +0xa4 (ClearControllers only; ctor leaves it alone)
    int   mIndexA8;                 // +0xa8
    int   mUnkAC;                   // +0xac
    u32   mPropModCount;            // +0xb0

    bool Shutdown();                // 0x7c6db0
    void ClearControllers();        // 0x7c6eb0
    ~cCameraManager_s007c_6750();              // 0x7c74a0
    cCameraManager_s007c_6750();               // 0x7c75e0
};
// ---- items of slice s007c6750 end

// ---- items of slice s007c2ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct HNode { unsigned key; int value; HNode* next; };
struct HIter { HNode* node; HNode** bucket; };
struct HMap {
    HNode** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    void DoFreeNodes(HNode** b, unsigned n);
    HIter find(const unsigned& k) const;
    int& operator[](const unsigned& k);
};
struct HMapHolder { int pad; HMap m; };
extern HMapHolder gTable;
void* FUN_007625d0(const char*) throw();   // 0x007625d0
// ---- items of slice s007c2ab0 end

// @ 0x007c3af0
int FUN_007c3af0(const char* name)
{
    unsigned h = EA::Hash::FNV1_String8(name, 0x811c9dc5, 2);
    HIter it = gTable.m.find(h);
    int v;
    if (it.node == gTable.m.mpBucketArray[gTable.m.mnBucketCount] || (v = it.node->value) == 0) {
        v = (int)FUN_007625d0(name);
        if (v) gTable.m[h] = v;
    }
    return v;
}

// ---------------------------------------------------------------------------
// @ 0x007c3b70  64-byte (4x __m128) aligned copy, this=dst, arg=src, ret 4
// ---------------------------------------------------------------------------
struct Mat4 {
    __m128 a, b, c, d;                 // 4 x 16 bytes
    void CopyMat4(const Mat4* src);
};

void Mat4::CopyMat4(const Mat4* src)
{
    a = src->a;
    b = src->b;
    c = src->c;
    d = src->d;
}

// ---- cViewer camera accessor (0x007c3c90) ----
struct Camera_s007c3c90 {
    char pad[0x70];
    float f70;                      // +0x70
};
struct cViewer_s007c3ba0 {
    char pad[0x170];
    Camera_s007c3c90* mCamera;      // +0x170
    float FUN_007c3c90();
};

// @ 0x007c3c90
float cViewer_s007c3ba0::FUN_007c3c90()
{
    return mCamera->f70;
}

// @ 0x007c6110
void cCameraManager::SetActiveController(void* name)
{
    int key[3] = {0, 0, 0};
    SPKeyFromNameW((EA::ResourceMan::Key *)key, (const wchar_t *)name, 0, 0);
    void* vt = vftable;
    ((void(__thiscall*)(void*, int))((void**)vt)[0x34 / 4])(this, key[0]);
}

// @ 0x007c6150
void cCameraManager::ActiveControllerID()
{
    void* vt = vftable;
    int id = ((int(__thiscall*)(void*))((void**)vt)[0x58 / 4])(this);
    ((void(__thiscall*)(void*, int))((void**)vt)[0x50 / 4])(this, id);
}

// @ 0x007c61a0
SP::cICameraController * SP::cCameraManager::ActiveController()
{
    if (mActiveControllerIndex >= 0) return mControllers.mpBegin[mActiveControllerIndex];
    return 0;
}

struct ColorRGBA_007c6200 {
    float r, g, b, a;
    ColorRGBA_007c6200(float v0, float v1, float v2, float v3) : r(v0), g(v1), b(v2), a(v3) {}
    ColorRGBA_007c6200(const ColorRGBA_007c6200& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
};
struct Viewer_007c6200 {
};
extern "C" const ColorRGBA_007c6200* __cdecl DefaultColor() throw(...); // 0x006bb610

static inline const ColorRGBA_007c6200* VariantGetColorRGBA_007c6200(const EA::Variant* v)
{
    unsigned short t = v->mTypeId;
    if (t == 0x34 || t == 0x10) {
        const void* p;
        if (v->mFlags & 0x30)
            p = v->mPointer.mpData;
        else
            p = (t != 0) ? (const void*)v : 0;
        return (const ColorRGBA_007c6200*)p;
    }
    return DefaultColor();
}

// @ 0x007c6200
void SP::cCameraManager::UpdateFromControllerProperties()
{
    ColorRGBA_007c6200 clip(10000.0f, 10000.0f, 10000.0f, 10000.0f);
    SP::cPropertyList* propList = mControllers.mpBegin[mActiveControllerIndex]->GetConfig();
    if (propList != 0) {
        if (propList->HasProperty(0xed392a)) {
            ColorRGBA_007c6200 c(*VariantGetColorRGBA_007c6200(&propList->GetProperty(0xed392a)));
            ((SP::cViewer*)mViewer)->SetClearColor((*(cSPColorRGBA const*)&(c)));
        }
        SP::GetPropertyAsVector4(propList, 0x30bc65a, (cSPVector4*)&clip);
        unsigned int parentMods = propList->mParent.mpObject ? propList->mParent.mpObject->GetModificationCount() : 0;
        mPropModCount = propList->mModificationCount + parentMods;
    }
    ((::Viewer_s007c_3d00*)mViewer)->SetColor1((*(V4_ const*)&(clip)));
}

// @ 0x007c6370
extern "C" char kRefCountBaseVtbl[];   // GmeRefCount vtable
extern "C" char g_13eb394[];   // IHandler vtable
struct Obj6370 {
    void* mVtbls[3];
    void** Destroy6370(int flags);
};
extern "C" char vtbl_cEditorResource[];
void** Obj6370::Destroy6370(int flags)
{
    void** p = (void**)this;
    p[2] = kRefCountBaseVtbl;
    p[1] = g_13eb394;
    *p = vtbl_cEditorResource;
    if (flags & 1) operator delete[](p);
    return p;
}

// @ 0x007c63a0
struct Ctrl_s007c63a0 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void Update(int dt, void* viewer);      // +0x20
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual char* GetPropertyList();                // +0x4c
};
void SP::cCameraManager::Update(unsigned int dt)
{
    if (mActiveControllerIndex < 0) return;
    if (mViewer == 0) return;
    Ctrl_s007c63a0* ctrl = *(Ctrl_s007c63a0**)&mControllers.mpBegin[mActiveControllerIndex];
    if (ctrl->GetPropertyList() != 0) {
        char* p = ctrl->GetPropertyList();
        SP::cPropertyList* parent = *(SP::cPropertyList**)(p + 0x30);
        unsigned int mods = parent != 0 ? parent->GetModificationCount() : 0;
        if (*(unsigned int*)(p + 0x34) + mods != mPropModCount)
            this->UpdateFromControllerProperties();
    }
    ctrl->Update((int)dt, mViewer);
}

// @ 0x007c6420
void SP::cCameraManager::SetActiveControllerByIndex(int idx)
{
    if (idx < 0) return;
    if (idx >= (int)((char*)mControllers.mpEnd - (char*)mControllers.mpBegin) >> 2) return;
    _ReadWriteBarrier();
    void* old = mControllers.mpBegin[mActiveControllerIndex];
    ((void(__thiscall*)(void*))((void**)*(void**)old)[0x1c / 4])(old);
    mActiveControllerIndex = idx;
    this->UpdateFromControllerProperties();
    void* nw = mControllers.mpBegin[mActiveControllerIndex];
    ((void(__thiscall*)(void*))((void**)*(void**)nw)[0x18 / 4])(nw);
}

extern wchar_t gEmptyString16[];                  // 0x01667bac
extern eastl::string16 gDefaultCameraString;      // 0x01636248
unsigned int gDefaultCameraStringInit = 0;    // 0x01636258
extern "C" void DestroyDefaultCameraString();    // 0x013bfff0
extern "C" int __cdecl atexit(void (__cdecl* fn)()); // 0x011e07ef

// @ 0x007c6480
struct CtrlNode_s007c6480 { int id; int key; CtrlNode_s007c6480* next; };
int cCameraManager::ControllerIDByIndex(int idx)
{
    const char* map = (const char*)this + 0x60;
    CtrlNode_s007c6480** bk = *(CtrlNode_s007c6480***)(map + 4);
    CtrlNode_s007c6480* end = bk[*(int*)(map + 8)];
    CtrlNode_s007c6480* n = *bk;
    while (!n) n = *++bk;
    while (n != end) {
        if (n->key == idx) return n->id;
        n = n->next;
        while (!n) n = *++bk;
    }
    return 0;
}

struct WStr16_s007c64e0 {
    wchar_t* b;
    wchar_t* e;
    wchar_t* c;
    int alloc;
    ~WStr16_s007c64e0() {
        if ((((char*)c - (char*)b) & ~1) > 2 && b) operator delete[](b);
    }
};
extern "C" void __cdecl FUN_0093c5a0(WStr16_s007c64e0* out, const char* s, int len);   // EA::ConvertToString16 0x0093c5a0
extern "C" int  __cdecl FUN_0087d9a0(const WStr16_s007c64e0* a, const WStr16_s007c64e0* b);   // eastl operator== (wstring) 0x0087d9a0
// @ 0x007c64e0
int cCameraManager::ControllerIDByName(void* name)
{
    WStr16_s007c64e0 name16;
    FUN_0093c5a0(&name16, (const char*)name, -1);
    int found = 0;
    SP::cCameraManager* self = (SP::cCameraManager*)this;
    int count = (int)((WStr16_s007c64e0*)self->mControllerNames.mpEnd - (WStr16_s007c64e0*)self->mControllerNames.mpBegin);
    for (int i = 0; i < count; i++) {
        if (FUN_0087d9a0(&name16, ((WStr16_s007c64e0*)self->mControllerNames.mpBegin) + i) & 0xff) {
            found = i;
            break;
        }
    }
    return ((int(__thiscall*)(cCameraManager*, int))((void**)vftable)[0x50 / 4])(this, found);
}

// @ 0x007c65a0
void* VariantGetTPTR()
{
    if ((gDefaultCameraStringInit & 1) == 0) {
        gDefaultCameraStringInit |= 1;
        gDefaultCameraString.mpBegin = gEmptyString16;
        gDefaultCameraString.mpEnd = gEmptyString16;
        gDefaultCameraString.mpCapacity = gEmptyString16 + 1;
        atexit(DestroyDefaultCameraString);
    }
    return &gDefaultCameraString;
}

struct HashNode_s007c6700 { unsigned int key; int value; HashNode_s007c6700* next; };
struct HashIt_s007c6700 {
    HashNode_s007c6700* mpNode;
    HashNode_s007c6700** mpBucket;
};
struct HashTable_s007c6700 {
    int pad0;
    HashNode_s007c6700** mpBucketArray;     // +0x04
    int mnBucketCount;                      // +0x08
    HashIt_s007c6700 find(const unsigned int& key) const;   // 0x00645ed0
};

struct il2c_gm0_s007c6610 { int m(); };
typedef int (il2c_gm0_s007c6610::*il2c_gp0_s007c6610)();
struct il2c_vc1_s007c6610 {
    virtual void s0();
    virtual bool s1(int, int);
};
struct il2c_vc2_s007c6610 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
};
extern "C" unsigned char g_0153cd9c[];
struct C_00645ed0_s007c6610 { void FUN_00645ed0(unsigned int, unsigned int); };
// @ 0x007c6610
bool cCameraManager::HandleMessage(int msg, int arg)
{
    if ((int)msg != 16133615) {
        int t1007 = (int)(((il2c_gm0_s007c6610*)this)->*(*(il2c_gp0_s007c6610*)&(*(int*)((char*)vftable + 56))))();
        if (t1007 != 0) {
            return (bool)((unsigned char)((bool)((il2c_vc1_s007c6610*)(((int)(t1007 + 4))))->s1((int)msg, (int)arg)));
        }
        return false;
    }
    {
        int x8;
        *(int*)&(x8) = *(int*)((char*)arg + 24);
        if (*(int*)((char*)arg + 16) == (int)(*(int*)g_0153cd9c)) {
            int v_l8[2];
            int t1027 = (int)this + 96;
            ((C_00645ed0_s007c6610*)t1027)->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x8))));
            int t1034 = (v_l8[0]);
            if (t1034 != *(int*)((char*)(((int)(*(int*)((char*)t1027 + 4)))) + (((int)(*(int*)((char*)t1027 + 8))))*4)) {
                ((il2c_vc2_s007c6610*)(((int)(*(int*)((char*)mControllersBegin + (((int)(*(int*)((char*)t1034 + 4))))*4)))))->s20();
            }
        }
    }
    return true;
}

// @ 0x007c66b0
struct VT_s007c66b0 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void SetActiveController(int idx);    // +0x54
};
bool cCameraManager::SetActiveControllerByID(int id)
{
    const HashTable_s007c6700* map = (const HashTable_s007c6700*)((char*)this + 0x60);
    HashIt_s007c6700 it = map->find(*reinterpret_cast<const unsigned int*>(&id));
    if (it.mpNode != map->mpBucketArray[map->mnBucketCount]) {
        ((VT_s007c66b0*)this)->SetActiveController(it.mpNode->value);
        return true;
    }
    return false;
}

// @ 0x007c6700
void* cCameraManager::Controller(int id)
{
    const HashTable_s007c6700* map = (const HashTable_s007c6700*)((char*)this + 0x60);
    HashIt_s007c6700 it = map->find(*reinterpret_cast<const unsigned int*>(&id));
    if (it.mpNode != map->mpBucketArray[map->mnBucketCount])
        return mControllersBegin[it.mpNode->value];
    return 0;
}

// Console output of the argument script parser: printf style.
extern "C" void __cdecl Output_00841000(EA::ArgScript::cIParser* parser, const char* format, ...) throw(...);   // 0x00841000

// eastl::string16 with the constructor and destructor the library inlines here.
struct cControllerName : public eastl::string16 {
    cControllerName(const wchar_t* text)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(text);
    }
    ~cControllerName()
    {
        if ((int)(((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    __declspec(noalias) void RangeInitialize(const wchar_t* text);          // 0x00579a90
    cControllerName& operator=(const wchar_t* text);    // 0x005c3d90
};
namespace EA {
__declspec(noalias) cControllerName ConvertToString16(const char* text, int length) throw();   // 0x0093c5a0
}
extern const unsigned int kDefaultUInt32Value;

// The value of a variant when it holds (or points at) a T, else the default T.
static inline const unsigned int* VariantUint32(const EA::Variant& v)
{
    const unsigned short type = v.mTypeId;
    if (type == EA::Variant::kTypeUint32 || type == EA::Variant::kTypeVoid) {
        const void* value;
        if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
            value = v.mPointer.mpData;
        else
            value = type ? (const void*)&v : 0;
        return (const unsigned int*)value;
    }
    return &kDefaultUInt32Value;
}
static inline const eastl::string16* VariantString16(const EA::Variant& v)
{
    const unsigned short type = v.mTypeId;
    if (type == EA::Variant::kTypeString16 || type == EA::Variant::kTypeVoid) {
        const void* value;
        if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
            value = v.mPointer.mpData;
        else
            value = type ? (const void*)&v : 0;
        return (const eastl::string16*)value;
    }
    return (const eastl::string16*)VariantGetTPTR();
}

inline const wchar_t* SP::cCameraManager::ControllerName(int index)
{
    if (index >= 0 && index < (int)mControllerNames.size() && !mControllerNames[index].empty())
        return mControllerNames[index].c_str();
    return 0;
}

// The console command "camera".
class cCameraCheat : public EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cCommandBase> {
public:
    cCameraCheat(SP::cCameraManager* manager) : mManager(manager) {}
    virtual void Execute(EA::ArgScript::cArguments* args);

    SP::cCameraManager* mManager;                       // +0x10
};

// The main viewer getter is one slot later in retail than in the cIApp header, at +0x58.
struct cAppWithViewer : public SP::cIApp {
    virtual SP::cViewer* GetViewer();
};
// cSPColorRGBA with the converting constructor that is inlined here (the header declares it out of line).
struct cColorRGBA : public cSPColorRGBA {
    cColorRGBA(const rw::math::fpu::Vector4Template<float, 0>& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
};

// @ 0x007c6750
void cCameraCheat::Execute(EA::ArgScript::cArguments* args)
{
    if (args->NumArguments() == 1) {
        Output_00841000(mParser, "Current controller: %ls\n", mManager->ControllerName(mManager->ActiveControllerIndex()));
        return;
    }

    int numMainArguments;
    const char* const* va = args->MainArguments(&numMainArguments, 0, 1);
    if (numMainArguments == 1 || (va = args->OptionArguments("set", 1)) != 0) {
        if (!isdigit((unsigned char)**va)) {
            cControllerName name16 = EA::ConvertToString16(*va, -1);
            int n = mManager->NumControllers();
            for (int i = 0; i < n; ++i) {
                if (mManager->ControllerName(i) && _wcsicmp(name16.c_str(), mManager->ControllerName(i)) == 0) {
                    mManager->SetActiveControllerByIndex(i);
                    return;
                }
            }
            throw EA::ArgScript::cError("No such camera: '%s'", *va);
        }
        mManager->SetActiveController(mParser->ParseUint(*va));
    }

    if (args->HasFlag("list")) {
        for (int i = 0; i < mManager->NumControllers(); ++i) {
            const wchar_t* name = mManager->ControllerName(i);
            const wchar_t* description = L"";
            const char* current_icon = (i == mManager->ActiveControllerIndex()) ? "*" : " ";
            SP::cPropertyList* config = mManager->ControllerByIndex(i)->GetConfig();
            if (config && config->HasProperty(0xb2ccca))
                description = VariantString16(config->GetProperty(0xb2ccca))->c_str();
            if (name)
                Output_00841000(mParser, " %s  %-40.40ls    '%ls'\n", current_icon, name, description);
            else
                Output_00841000(mParser, " %s  0x%08x%-30.30s    '%ls'\n", current_icon, mManager->ControllerIDByIndex(i), "", description);
        }
    }

    va = args->OptionArguments("bg", 1);
    if (va) {
        cSPColorRGBA color(cColorRGBA(mParser->ParseRGBA(*va)));
        ((cAppWithViewer*)SP::App())->GetViewer()->SetClearColor(color);
    }
    va = args->OptionArguments("renderType", 1);
    if (va) {
        int renderType = mParser->ParseInt(*va);
        ((cAppWithViewer*)SP::App())->GetViewer()->SetRenderType(renderType, 0);
    }
}

// The manager's containers with the library members this file calls.
template <typename V>
struct cUintHashMap : public eastl::hash_map<unsigned int, V> {
    typedef typename eastl::hash_map<unsigned int, V>::node_type node_type;
    struct iterator {
        node_type* mpNode;
        node_type** mpBucket;
        iterator(node_type** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        eastl::pair<const unsigned int, V>* operator->() const { return &mpNode->mValue; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    iterator end() { return iterator(this->mpBucketArray + this->mnBucketCount); }
    __declspec(noalias) iterator find(const unsigned int& id);              // 0x00645ed0
    __declspec(noalias) V& operator[](const unsigned int& id);              // 0x007c3a90
};
typedef SP::cICameraController* (__cdecl* tControllerFactory)(SP::cPropertyList* propList);
typedef cUintHashMap<int> cControllerIDMap;
typedef cUintHashMap<tControllerFactory> cControllerTypeIDMap;
struct cControllerVector : public eastl::vector<EA::AutoRefCount<SP::cICameraController>, eastl::sp_vector_allocator> {
    void push_back(const EA::AutoRefCount<SP::cICameraController>& controller);   // 0x007e9350
};
struct cControllerNameVector : public eastl::vector<eastl::string16, eastl::sp_vector_allocator> {
    __declspec(noalias) void push_back(const cControllerName& name);        // 0x00553f10
};
// A vector of property list ids; its destructor is inlined here.
struct cPropertyListIDVector : public eastl::VectorBase<unsigned int, eastl::sp_vector_allocator> {
    cPropertyListIDVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cPropertyListIDVector()
    {
        if (mpBegin && mpBegin[-1])
            operator delete[](mpBegin);
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    unsigned int& operator[](unsigned int i) { return mpBegin[i]; }
};

// @ 0x007c6b80
void SP::cCameraManager::LoadControllers()
{
    cPropertyListIDVector cameraIDList;
    SP::PropertyManager()->GetPropertyListIDs(kGroupTypeCameraConfig, (eastl::vector<unsigned int, eastl::sp_vector_allocator>*)&cameraIDList);
    EA::AutoRefCount<SP::cPropertyList> propList;
    for (int i = 0, n = (int)cameraIDList.size(); i < n; ++i) {
        if (SP::PropertyManager()->GetPropertyList(cameraIDList[i], kGroupTypeCameraConfig, propList.AsPPTypeParam())) {
            unsigned int cameraType = *VariantUint32(propList->GetProperty(0xed3928));
            cControllerTypeIDMap& typeIDMap = (cControllerTypeIDMap&)mControllerTypeIDMap;
            cControllerTypeIDMap::iterator it = typeIDMap.find(cameraType);
            if (it != typeIDMap.end()) {
                if (propList->HasProperty(0xed3929)) {
                    const wchar_t* name = VariantString16(propList->GetProperty(0xed3929))->c_str();
                    RegisterController(cameraIDList[i], it->second(propList), name);
                } else {
                    RegisterController(cameraIDList[i], it->second(propList), 0);
                }
            }
        }
    }
}

struct CheatName_007c6db0 {
    char* mpBegin;
    char* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    const char* c_str() const { return mpBegin; }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
};

// @ 0x007c6db0
bool cCameraManager_s007c_6750::Shutdown()
{
    if (!mInitialized) return true;
    mInitialized = false;
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    if (ms != 0)
        ms->m11(this, 0xf62def, 0xffffd8f1u);
    CheatName_007c6db0& name = *reinterpret_cast<CheatName_007c6db0*>(&mCheatBegin);
    ICheatManager* cheat = (ICheatManager*)SP::CheatManager();
    if (cheat != 0 && !name.empty())
        cheat->Unregister(mCheatBegin);
    name.clear();
    mapID.clear();
    VecStub& controllers = *reinterpret_cast<VecStub*>(&mControllersBegin);
    const int n = controllers.size();
    for (int i = 0; i < n; i++) {
        void* c = controllers.mpBegin[i];
        if (c) ((void(__thiscall*)(void*))((void**)*(void**)c)[0x14 / 4])(c);
    }
    controllers.clear();
    mIndexA8 = 0;
    controllers.clear();
    return true;
}

// EA::Messaging::IHandlerRC with the constructor that is inlined here (the header declares it out of line).
struct cInlineHandlerRC {
    virtual ~cInlineHandlerRC();
    virtual bool HandleMessage(unsigned int id, void* message);
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
// The controller of kNullControllerID: does nothing.
class cNullCameraController : public EA::COM::IUnknown32, public cInlineHandlerRC, public EA::RefCountTemplate<int> {
public:
    virtual ~cNullCameraController();
    virtual int AddRef();
    virtual int Release();
    virtual void* AsInterface(EA::COM::InterfaceId id);
};
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void operator delete(void* p, const char* name, int flags, unsigned debugFlags, const char* file, int line);
struct cMessageServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void AddHandler(EA::Messaging::IHandler* handler, unsigned int id);   // +0x20
};

// The controller id map with the library's operator[] as it is inlined into ClearControllers.
struct cControllerIDMapInline : public cControllerIDMap {
    struct true_type {};
    struct value_type {
        unsigned int first;
        int second;
        value_type(unsigned int key) : first(key), second(0) {}
    };
    struct iterator {
        node_type* mpNode;
        node_type** mpBucket;
        iterator(node_type* node, node_type** bucket) : mpNode(node), mpBucket(bucket) {}
        iterator(node_type** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        iterator(const iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    };
    struct insert_return_type {
        iterator first;
        bool second;
    };
    // noalias: the call changes no other local, so its result shares the stack slot of the finished temporaries (codegen.md 20.6)
    __declspec(noalias) insert_return_type DoInsertValue(const value_type& value, true_type);   // 0x007c3990
    void clear()
    {
        ((WideHashtable*)this)->DoFreeNodes((void**)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    node_type* DoFindNode(node_type* node, const unsigned int& key) const
    {
        for (; node; node = node->mpNext)
            if (key == node->mValue.first)
                return node;
        return 0;
    }
    __forceinline iterator find(const unsigned int& key)
    {
        const unsigned int n = key % mnBucketCount;
        node_type* const node = DoFindNode(mpBucketArray[n], key);
        return node ? iterator(node, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    __forceinline int& operator[](const unsigned int& key)
    {
        node_type* const found = find(key).mpNode;
        if (found != mpBucketArray[mnBucketCount])
            return found->mValue.second;
        const insert_return_type result = DoInsertValue(value_type(key), true_type());
        return result.first.mpNode->mValue.second;
    }
};

// @ 0x007c6eb0
void SP::cCameraManager::ClearControllers()
{
    ((cControllerIDMapInline&)mControllerIDMap).clear();
    const int n = (int)mControllers.size();
    for (int i = 0; i < n; ++i) {
        if (mControllers[i])
            mControllers[i]->Shutdown();
    }
    ((VecStub&)mControllers).clear();
    ((cControllerVector&)mControllers).push_back((SP::cICameraController*)new ("SP_App", 0, 0, 0, 0) cNullCameraController);
    ((cControllerIDMapInline&)mControllerIDMap)[SP::cICameraManager::kNullControllerID] = 0;
    mActiveControllerIndex = 0;
}

// @ 0x007c70b0
bool SP::cCameraManager::Init(const char* cheatName)
{
    if (!mInitialized) {
        mInitialized = true;
        mCheatName.assign(cheatName, cheatName + strlen(cheatName));
        SP::cICheatManager* cheatManager = SP::CheatManager();
        if (cheatManager && !mCheatName.empty())
            new ("SP_App", 0, 0, 0, 0) cCameraCheat(this);
        ((cControllerVector&)mControllers).push_back((SP::cICameraController*)new ("SP_App", 0, 0, 0, 0) cNullCameraController);
        ((cControllerNameVector&)mControllerNames).push_back(cControllerName(L"null"));
        ((cControllerIDMap&)mControllerIDMap)[SP::cICameraManager::kNullControllerID] = 0;
        mActiveControllerIndex = 0;
        cMessageServer* server = (cMessageServer*)SP::MessageServer();
        if (server)
            server->AddHandler(this, 0xf62def);
    }
    return true;
}

// @ 0x007c7270
void SP::cCameraManager::RegisterController(unsigned int id, SP::cICameraController* controller, const wchar_t* name)
{
    cControllerIDMap& idMap = (cControllerIDMap&)mControllerIDMap;
    cControllerIDMap::iterator it = idMap.find(id);
    if (it != idMap.end()) {
        if (mControllers[it->second] != controller) {
            if (mControllers[it->second]) {
                if (it->second == mActiveControllerIndex)
                    mControllers[it->second]->Deactivate();
                mControllers[it->second]->Shutdown();
            }
            mControllers[it->second] = controller;
            if (name)
                (cControllerName&)mControllerNames[it->second] = name;
            else
                (cControllerName&)mControllerNames[it->second] = L"";
        }
    } else {
        idMap[id] = mControllers.size();
        ((cControllerVector&)mControllers).push_back(controller);
        if (name) {
            ((cControllerNameVector&)mControllerNames).push_back(cControllerName(name));
        } else {
            ((cControllerNameVector&)mControllerNames).push_back(cControllerName(L""));
        }
    }
    controller->Init(this);
}

// @ 0x007c74a0
struct IMsgHandlerBase_s007c74a0 { virtual ~IMsgHandlerBase_s007c74a0() {} virtual void h1() = 0; };
struct GmeRefCountBase_s007c74a0 {
    GmeRefCountBase_s007c74a0() : mRefCount(0) {}
    virtual ~GmeRefCountBase_s007c74a0() {}
    int mRefCount;
};
struct CheatStr_s007c74a0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAlloc;
    ~CheatStr_s007c74a0() { if ((int)(mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    void assign(const char* first, const char* last);   // 0x00454cb0 (thiscall, ret 8)
};
struct HTStr {
    u8    mEmpty[4];
    int   mpBucketArray;
    u32   mnBucketCount;
    u32   mnElementCount;
    float mfLoadFactor;
    float mfGrowthFactor;
    int   mnUnk18;
    int   mnUnk1c;
    void DoFreeNodes(int bucketArray, u32 bucketCount) throw();   // 0x007c7050 (thiscall, ret 8)
    ~HTStr() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) operator delete[]((void*)mpBucketArray);
    }
};
struct VMHash {
    u8    mEmpty[4];
    int   mpBucketArray;
    u32   mnBucketCount;
    u32   mnElementCount;
    float mfLoadFactor;
    float mfGrowthFactor;
    int   mnUnk18;
    int   mnUnk1c;
    void DoFreeNodes(int bucketArray, u32 bucketCount) throw();   // 0x00693230 (thiscall, ret 8)
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
    ~VMHash() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) operator delete[]((void*)mpBucketArray);
    }
    int* OperatorIndex(const void* key);   // 0x007c3a90 (thiscall, ret 4)
};
struct RefVec_s007c74a0 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    u8     mAlloc[8];
    void Destroy();   // 0x00a23920 (thiscall)
    void AddControllerRef(void** controller);   // 0x007e9350 (thiscall, ret 4)
};
struct WStringVectorLayout {
    int*  mpBegin;
    void* mpEnd;
    void* mpCapacity;
    u32   mAlloc;
    void DestroyValues(void* first, void* last);   // 0x0084aad0 (thiscall, ret 8)
    void push_back(const void* item);   // 0x00553f10 (thiscall, ret 4)
};
struct cCameraManager_s007c74a0 : public IMsgHandlerBase_s007c74a0, public GmeRefCountBase_s007c74a0 {
    bool mInitialized;
    u8   pad0d[3];
    CheatStr_s007c74a0 mCheatName;
    HTStr mControllerNameIDMap;
    VMHash mControllerTypeIDMap;
    VMHash mControllerIDMap;
    RefVec_s007c74a0 mControllers;
    WStringVectorLayout mControllerNames;
    int  mUnkA4;
    int  mIndexA8;
    int  mUnkAC;
    u32  mPropModCount;
    virtual ~cCameraManager_s007c74a0();   // 0x7c74a0
    cCameraManager_s007c74a0();            // 0x7c75e0
};
cCameraManager_s007c74a0::~cCameraManager_s007c74a0()
{
    mControllerNames.DestroyValues(mControllerNames.mpBegin, mControllerNames.mpEnd);
    int* names = mControllerNames.mpBegin;
    if (names && names[-1])
        operator delete[](names);
    mControllers.Destroy();
}


struct Base0_007c75e0 {
    virtual ~Base0_007c75e0();
};
struct Base1_007c75e0 {
    virtual ~Base1_007c75e0();
    int mRefCount;
    Base1_007c75e0() : mRefCount(0) {}
};
struct Str8_007c75e0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mAlloc;
    Str8_007c75e0() {
        mpBegin = (char*)gEmptyString16;
        mpEnd = (char*)gEmptyString16;
        mpCapacity = (char*)gEmptyString16 + 1;
    }
    ~Str8_007c75e0();
};
struct Rehash_007c75e0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    u32 mnNextResize;
    Rehash_007c75e0(float maxLoad = 1.0f, float growth = 2.0f)
        : mfMaxLoadFactor(maxLoad), mfGrowthFactor(growth), mnNextResize(0) {}
};
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct HT_007c75e0 {
    u32 mFunctors;
    void** mpBucketArray;
    u32 mnBucketCount;
    u32 mnElementCount;
    Rehash_007c75e0 mRehashPolicy;
    u32 mAlloc;
    void** DoAllocateBuckets(u32 n);
    HT_007c75e0(u32 nBucketCount = 0) : mRehashPolicy() {
        if (nBucketCount < 2) {
            mnBucketCount = 1;
            mpBucketArray = eastl::gpEmptyBucketArray;
            mnElementCount = 0;
            mRehashPolicy.mnNextResize = 0;
        } else {
            mpBucketArray = DoAllocateBuckets(nBucketCount);
            mnBucketCount = nBucketCount;
            mnElementCount = 0;
            mRehashPolicy.mnNextResize = nBucketCount;
        }
    }
    ~HT_007c75e0();
};
struct Vec_007c75e0 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    u32 mAlloc[2];
    Vec_007c75e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vec_007c75e0();
};

struct cCameraManager_007c75e0 : public Base0_007c75e0, public Base1_007c75e0 {
    bool mInitialized;              // +0x0c
    Str8_007c75e0 mCheatName;       // +0x10
    HT_007c75e0 mapNameID;          // +0x20
    HT_007c75e0 mapTypeID;          // +0x40
    HT_007c75e0 mapID;              // +0x60
    Vec_007c75e0 mControllers;      // +0x80
    Vec_007c75e0 mControllerNames;  // +0x94
    int mActiveControllerIndex;     // +0xa8
    u32 mPropModCount;              // +0xac
    void* mViewer;                  // +0xb0

    virtual ~cCameraManager_007c75e0();
    cCameraManager_007c75e0();
};

// @ 0x007c75e0
cCameraManager_007c75e0::cCameraManager_007c75e0()
    : mInitialized(false),
      mCheatName(),
      mapNameID(),
      mapTypeID(),
      mapID(),
      mControllers(),
      mControllerNames(),
      mPropModCount(0),
      mViewer(0)
{
    mActiveControllerIndex = -1;
}

// globals this file uses, with the values the game starts with
eastl::string16 gDefaultCameraString;  // 0x01636248

// @ 0x01215350 __unwindfunclet$?Init@cCameraManager@SP@@UAE_NPBD@Z$0
// (the unwind funclet the compiler emits for the function at 0x007c70b0)
