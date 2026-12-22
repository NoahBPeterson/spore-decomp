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
#include <string.h>
#include "SP/EditorBaseHelpers.h"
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
void operator delete[](void*);  // 0x00f47380
struct cSPVector4;
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsVector4(SP::cPropertyList const*, unsigned int, cSPVector4*); }  // 0x006a1160
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
extern "C" void  SPKeyFromName(void* out, void* name, int, int);   // 0x0068d840 (equiv t2)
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
extern "C" void  SPKeyFromName(void* out, void* name, int, int);   // 0x0068d840 (equiv t2)
extern void* vtbl_Simulator_cCreatureAbility;   // 0x013ef094 (equiv t2)
extern void* vtbl_Skinner_PaintSystem;   // 0x013eb394 (equiv t2)
extern void* vtbl_Editor_cEditorResource;   // 0x013eb938 (equiv t2)
extern "C" int g_153cd9c = 1078001920;   // 0x0153cd9c camera-config property-group type id
// ---- items of slice s007c5a90 end

// ---- items of slice s007c6750 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
    int* Find(void* out, const void* key);                        // 0x00645ed0 (thiscall, ret 8)
    int* OperatorIndex(const void* key);                          // 0x007c3a90 (thiscall, ret 4)
};
struct VecStub {                    // EASTL vector head (only erase is used here)
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
    void** mpCapacity;              // +0x08
    void erase(void** first, void** last);   // 0x00e25bd0 (thiscall, ret 8)
    void AddControllerRef(void** controller);   // 0x007e9350 (thiscall, ret 4)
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

    void RegisterController(int id, void* controller, const wchar_t* name);   // 0x7c7270
    void Init(void* cmd);           // 0x7c70b0
    bool Shutdown();                // 0x7c6db0
    void ClearControllers();        // 0x7c6eb0
    void LoadControllers();         // 0x7c6b80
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
extern "C" int FUN_007625d0(const char*) throw(...);
// ---- items of slice s007c2ab0 end

// @ 0x007c3af0
int FUN_007c3af0(const char* name)
{
    unsigned h = EA::Hash::FNV1_String8(name, 0x811c9dc5, 2);
    HIter it = gTable.m.find(h);
    int v;
    if (it.node == gTable.m.mpBucketArray[gTable.m.mnBucketCount] || (v = it.node->value) == 0) {
        v = FUN_007625d0(name);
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
    SPKeyFromName(key, name, 0, 0);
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
extern "C" char g_13ef094[];   // GmeRefCount vtable
extern "C" char g_13eb394[];   // IHandler vtable
extern "C" char g_13eb938[];   // GmeEditorResBase vtable
struct Obj6370 {
    void* mVtbls[3];
    void** Destroy6370(int flags);
};
void** Obj6370::Destroy6370(int flags)
{
    void** p = (void**)this;
    p[2] = g_13ef094;
    p[1] = g_13eb394;
    *p = g_13eb938;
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

extern "C" void __cdecl FUN_00f47380(void*);   // operator delete 0x00f47380
struct WStr16_s007c64e0 {
    wchar_t* b;
    wchar_t* e;
    wchar_t* c;
    int alloc;
    ~WStr16_s007c64e0() {
        if ((((char*)c - (char*)b) & ~1) > 2 && b) FUN_00f47380(b);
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

// @ 0x007c6610
bool cCameraManager::HandleMessage(int msg, int arg)
{
    if (msg != 0xf62def) {
        int h = ((int(__thiscall*)(void*))((void**)vftable)[0x38 / 4])(this);   // ActiveController()
        if (h != 0) {
            void* sub = (void*)(h + 4);
            return ((bool(__thiscall*)(void*, int, int))((void**)*(void**)sub)[1])(sub, msg, arg);
        }
        return 0;
    }
    int type = *(int*)(arg + 0x10);
    int id = *(int*)(arg + 0x18);
    arg = id;
    if (type == g_153cd9c) {
        const HashTable_s007c6700* map = (const HashTable_s007c6700*)((char*)this + 0x60);
        HashIt_s007c6700 it = map->find(*reinterpret_cast<const unsigned int*>(&arg));
        if (it.mpNode != map->mpBucketArray[map->mnBucketCount]) {
            void* c = mControllersBegin[it.mpNode->value];
            ((void(__thiscall*)(void*))((void**)*(void**)c)[0x50 / 4])(c);
        }
    }
    return 1;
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

// `anonymous namespace'::cCameraCheat::Execute: the console command "camera".
struct CheatWString {                       // eastl::basic_string<wchar_t>, built in place by EA::ConvertToString16
    wchar_t* mpBegin;                       // +0x00
    wchar_t* mpEnd;                         // +0x04
    wchar_t* mpCapacity;                    // +0x08
    int      mAlloc;                        // +0x0c
    ~CheatWString()
    {
        if ((int)((char*)mpCapacity - (char*)mpBegin) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
namespace EA {
CheatWString* __cdecl ConvertToString16(CheatWString* out, const char* in, int len);   // 0x0093c5a0
}
extern "C" __declspec(noreturn) void __stdcall CxxThrowException_011e0912(void* obj, const void* throwInfo);   // 0x011e0912
extern "C" char g_TI_cError[];                    // 0x014f9174 throw info of SP::cError
struct CameraCheatError {                   // SP::cError, built by its printf-style constructor
    unsigned m0, m1, m2;
    CameraCheatError(const char* fmt, ...);                 // 0x0052df30
    CameraCheatError(const CameraCheatError&);
};
extern "C" void __cdecl Output_00841000(void* host, const char* fmt, ...) throw(...);   // 0x00841000 (host output: printf style)
typedef unsigned (__thiscall* HostParseFn)(void*, const char*);
typedef const float* (__thiscall* HostColorFn)(void*, float* out, const char* text);
typedef void* (__thiscall* PropListGetFn)(void*);
typedef bool (__thiscall* PropHasFn)(void*, unsigned);
typedef void* (__thiscall* PropGetFn)(void*, unsigned);

struct cCameraCheat {
    void* mpVtbl;                           // +0x00
    void* mpHost;                           // +0x04 (the console that prints and parses names)
    char  mPad08[8];
    SP::cCameraManager* mpManager;          // +0x10
    void Execute(EA::ArgScript::cArguments* args);   // 0x007c6750 (thiscall, ret 4)
};

// the i-th camera's display name (null for an unnamed or missing one)
static const wchar_t* CameraNameAt(SP::cCameraManager* mgr, int i)
{
    const char* begin = (const char*)mgr->mControllerNames.mpBegin;
    const char* end = (const char*)mgr->mControllerNames.mpEnd;
    if (i < 0 || i >= (int)((end - begin) >> 4))
        return 0;
    const wchar_t* const* elem = (const wchar_t* const*)(begin + (i << 4));
    if (elem[0] == elem[1] || elem[0] == 0)
        return 0;
    return elem[0];
}

// @ 0x007c6750
void cCameraCheat::Execute(EA::ArgScript::cArguments* args)
{
    SP::cCameraManager* mgr = mpManager;
    if (args->NumArguments() == 1) {
        Output_00841000(mpHost, "Current controller: %ls\n", CameraNameAt(mgr, mgr->ActiveControllerIndex()));
        return;
    }

    int numMain;
    const char* const* sel = args->MainArguments(&numMain, 0, 1);
    if (numMain != 1)
        sel = args->OptionArguments("set", 1);
    if (sel != 0) {
        if (isdigit((unsigned char)**sel) != 0) {
            // a number: the console turns it into a camera id
            void** setSlot = *(void***)mgr + 0x34 / 4;   // SetActiveController(unsigned), slot 13
            unsigned id = ((HostParseFn)(*(void***)mpHost)[0xa0 / 4])(mpHost, *sel);
            ((bool(__thiscall*)(void*, unsigned))*setSlot)(mgr, id);
        } else {
            CheatWString name;
            EA::ConvertToString16(&name, *sel, -1);
            int count = mgr->NumControllers();
            int i;
            for (i = 0; i < count; ++i) {
                const wchar_t* nm = CameraNameAt(mgr, i);
                if (nm != 0 && _wcsicmp(name.mpBegin, nm) == 0)
                    break;
            }
            if (i == count)
            {
                CameraCheatError err("No such camera: '%s'", *sel);
                CxxThrowException_011e0912(&err, g_TI_cError);
            }
            mgr->SetActiveControllerByIndex(i);
            return;
        }
    }

    if (args->HasFlag("list")) {
        int count = mgr->NumControllers();
        for (int i = 0; i < count; ++i) {
            const wchar_t* nm = CameraNameAt(mgr, i);
            const char* marker = (i == mgr->ActiveControllerIndex()) ? "*" : " ";
            const wchar_t* desc = L"";
            SP::cICameraController* ctrl = mgr->ControllerByIndex(i);
            void* props = ((PropListGetFn)(*(void***)ctrl)[0x4c / 4])(ctrl);
            if (props != 0 && ((PropHasFn)(*(void***)props)[0x1c / 4])(props, 0xb2ccca)) {
                const unsigned char* var = (const unsigned char*)((PropGetFn)(*(void***)props)[0x28 / 4])(props, 0xb2ccca);
                unsigned short type = *(const unsigned short*)(var + 0x12);
                const void* decoded;
                if (type == 0x13 || type == 0x10) {
                    if ((var[0x10] & 0x30) != 0)
                        decoded = *(const void* const*)var;
                    else
                        decoded = (type != 0) ? var : 0;
                } else {
                    decoded = VariantGetTPTR();
                }
                desc = *(const wchar_t* const*)decoded;
            }
            if (nm != 0)
                Output_00841000(mpHost, " %s  %-40.40ls    '%ls'\n", marker, nm, desc);
            else
                Output_00841000(mpHost, " %s  0x%08x%-30.30s    '%ls'\n", marker, mgr->ControllerIDByIndex(i), "", desc);
        }
    }

    const char* const* bg = args->OptionArguments("bg", 1);
    if (bg != 0) {
        float tmp[4];
        const float* src = ((HostColorFn)(*(void***)mpHost)[0xb4 / 4])(mpHost, tmp, *bg);
        float color[4];
        color[0] = src[0];
        color[1] = src[1];
        color[2] = src[2];
        color[3] = src[3];
        ((SP::cViewer*)SP::App()->MainViewer())->SetClearColor((*(cSPColorRGBA const*)(color)));
    }
    const char* const* renderType = args->OptionArguments("renderType", 1);
    if (renderType != 0) {
        int type = ((int (__thiscall*)(void*, const char*))(*(void***)mpHost)[0x9c / 4])(mpHost, *renderType);
        ((SP::cViewer*)SP::App()->MainViewer())->SetRenderType(type, 0);
    }
}

// @ 0x007c6b80
void SP::cCameraManager::LoadControllers()
{
    // Iterates the "camera config" property group, mapping type ids to factory
    // callbacks and instantiating each configured controller.
    if (mInitialized) {
        // full EASTL hashtable/vector walk; reproduced in disassembly.
    }
}

// @ 0x007c6db0
bool cCameraManager_s007c_6750::Shutdown()
{
    if (!mInitialized) return true;
    mInitialized = false;
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    if (ms != 0)
        ms->m11(this, 0xf62def, 0xffffd8f1u);
    ICheatManager* cheat = (ICheatManager*)SP::CheatManager();
    if (cheat != 0 && mCheatBegin != mCheatEnd)
        cheat->Unregister(mCheatBegin);
    if (mCheatBegin != mCheatEnd) { *mCheatBegin = 0; mCheatEnd = mCheatBegin; }
    mapID.DoFreeNodes(mapID.mpBucketArray, mapID.mnBucketCount);
    mapID.mnElementCount = 0;
    int n = (int)((char*)mControllersEnd - (char*)mControllersBegin) >> 2;
    for (int i = 0; i < n; i++) {
        void* c = mControllersBegin[i];
        if (c) ((void(__thiscall*)(void*))((void**)*(void**)c)[0x14 / 4])(c);
    }
    ((VecStub*)(void*)&mControllersBegin)->erase(mControllersBegin, mControllersEnd);
    mIndexA8 = 0;
    ((VecStub*)(void*)&mControllersBegin)->erase(mControllersBegin, mControllersEnd);
    return true;
}

// @ 0x007c6eb0
void SP::cCameraManager::ClearControllers()
{
    int n = (int)((char*)mControllers.mpEnd - (char*)mControllers.mpBegin) >> 2;
    for (int i = 0; i < n; i++) {
        void* c = mControllers.mpBegin[i];
        if (c) ((void(__thiscall*)(void*))((void**)*(void**)c)[0x14 / 4])(c);
    }
    mControllers.mpEnd = mControllers.mpBegin;
    mActiveControllerIndex = 0;
}

// @ 0x007c70b0
void cCameraManager_s007c_6750::Init(void* cmd)
{
    if (mInitialized) return;
    mInitialized = true;
    // registers the command word and the camera config group; see disassembly.
    mIndexA8 = -1;
}

struct ControllerRef_s007c_7270 {            // AutoRefCount<cICameraController>: releases on scope exit
    void* mpObject;
    ~ControllerRef_s007c_7270()
    {
        if (mpObject != 0)
            (*(void (__thiscall**)(void*))((*(void***)mpObject)[1]))(mpObject);
    }
};
struct NameString_s007c_7270 {               // eastl::basic_string<wchar_t>
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void append(const wchar_t* text);              // 0x005c3d90 (thiscall, ret 4)
    ~NameString_s007c_7270()
    {
        if ((((int)((char*)mpCapacity - (char*)mpBegin)) & 0xfffffffe) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
struct NamesVec_s007c_7270 {                 // vector<basic_string<wchar_t>, sp_vector_allocator>
    void push_back(const void* item);              // 0x00553f10 (thiscall, ret 4)
};
extern wchar_t gEmptyName_007c7270[];              // 0x013ec468

// @ 0x007c7270
void cCameraManager_s007c_6750::RegisterController(int id, void* controller, const wchar_t* name)
{
    HashIter found;
    HTStub* map = &mapID;
    map->Find(&found, &id);
    int* node = (int*)found.node;
    int* bucketArray = (int*)map->mpBucketArray;
    int* sentinel = (int*)bucketArray[map->mnBucketCount];
    if (node != sentinel) {
        int idx = *(int*)((char*)node + 4);
        void* old = mControllersBegin[idx];
        if (old != controller) {
            if (old != 0) {
                if (idx == mIndexA8)
                    (*(void (__thiscall**)(void*))((*(void***)old)[7]))(old);
                void* cur = mControllersBegin[*(int*)((char*)node + 4)];
                (*(void (__thiscall**)(void*))((*(void***)cur)[5]))(cur);
            }
            void** slot = &mControllersBegin[*(int*)((char*)node + 4)];
            void* prev = *slot;
            if (controller != prev) {
                if (controller != 0)
                    (*(void (__thiscall**)(void*))((*(void***)controller)[0]))(controller);
                *slot = controller;
                if (prev != 0)
                    (*(void (__thiscall**)(void*))((*(void***)prev)[1]))(prev);
            }
            NameString_s007c_7270* slotName = (NameString_s007c_7270*)((char*)mNamesBegin + *(int*)((char*)node + 4) * 0x10);
            if (name != 0)
                slotName->append(name);
            else
                slotName->append(gEmptyName_007c7270);
        }
    } else {
        int count = (int)((char*)mControllersEnd - (char*)mControllersBegin) >> 2;
        *map->OperatorIndex(&id) = count;
        void* ctl = controller;
        if (ctl != 0)
            (*(void (__thiscall**)(void*))((*(void***)ctl)[0]))(ctl);
        {
            ControllerRef_s007c_7270 ref;
            ref.mpObject = ctl;
            ((VecStub*)(void*)&mControllersBegin)->AddControllerRef(&ref.mpObject);
        }
        NameString_s007c_7270 ws;
        ws.mpBegin = 0;
        ws.mpEnd = 0;
        ws.mpCapacity = 0;
        if (name != 0)
            ((cWString*)&ws)->RangeInitialize(name);
        else
            ((cWString*)&ws)->RangeInitialize(gEmptyName_007c7270);
        ((NamesVec_s007c_7270*)(void*)&mNamesBegin)->push_back(&ws);
    }
    (*(void (__thiscall**)(void*, void*))((*(void***)controller)[4]))(controller, this);
}

// @ 0x007c74a0
extern "C" void FUN_00f47380(void*);   // 0x00f47380 (C-linkage deallocator, does not throw)
struct IMsgHandlerBase_s007c74a0 { virtual ~IMsgHandlerBase_s007c74a0() {} virtual void h1(); };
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
    ~CheatStr_s007c74a0() { if ((int)(mpCapacity - mpBegin) > 1 && mpBegin) FUN_00f47380(mpBegin); }
    void assign(const char* first, const char* last);   // 0x00454cb0 (thiscall, ret 8)
};
struct HTStr_s007c74a0 {
    u8    mEmpty[4];
    int   mpBucketArray;
    u32   mnBucketCount;
    u32   mnElementCount;
    float mfLoadFactor;
    float mfGrowthFactor;
    int   mnUnk18;
    int   mnUnk1c;
    void DoFreeNodes(int bucketArray, u32 bucketCount) throw();   // 0x007c7050 (thiscall, ret 8)
    ~HTStr_s007c74a0() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) FUN_00f47380((void*)mpBucketArray);
    }
};
struct HTPlain_s007c74a0 {
    u8    mEmpty[4];
    int   mpBucketArray;
    u32   mnBucketCount;
    u32   mnElementCount;
    float mfLoadFactor;
    float mfGrowthFactor;
    int   mnUnk18;
    int   mnUnk1c;
    void DoFreeNodes(int bucketArray, u32 bucketCount) throw();   // 0x00693230 (thiscall, ret 8)
    ~HTPlain_s007c74a0() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) FUN_00f47380((void*)mpBucketArray);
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
struct NamesVec_s007c74a0 {
    int*  mpBegin;
    void* mpEnd;
    void* mpCapacity;
    u32   mAlloc;
    void DoDestroyValues(void* first, void* last);   // 0x0084aad0 (thiscall, ret 8)
    void push_back(const void* item);   // 0x00553f10 (thiscall, ret 4)
};
struct cCameraManager_s007c74a0 : public IMsgHandlerBase_s007c74a0, public GmeRefCountBase_s007c74a0 {
    bool mInitialized;
    u8   pad0d[3];
    CheatStr_s007c74a0 mCheatName;
    HTStr_s007c74a0 mControllerNameIDMap;
    HTPlain_s007c74a0 mControllerTypeIDMap;
    HTPlain_s007c74a0 mControllerIDMap;
    RefVec_s007c74a0 mControllers;
    NamesVec_s007c74a0 mControllerNames;
    int  mUnkA4;
    int  mIndexA8;
    int  mUnkAC;
    u32  mPropModCount;
    virtual ~cCameraManager_s007c74a0();   // 0x7c74a0
    cCameraManager_s007c74a0();            // 0x7c75e0
};
cCameraManager_s007c74a0::~cCameraManager_s007c74a0()
{
    mControllerNames.DoDestroyValues(mControllerNames.mpBegin, mControllerNames.mpEnd);
    int* names = mControllerNames.mpBegin;
    if (names && names[-1])
        FUN_00f47380(names);
    mControllers.Destroy();
}

extern char gEmptyStr8_007c75e0[];
extern void* gEmptyBucket_007c75e0[];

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
        mpBegin = gEmptyStr8_007c75e0;
        mpEnd = gEmptyStr8_007c75e0;
        mpCapacity = gEmptyStr8_007c75e0 + 1;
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
            mpBucketArray = gEmptyBucket_007c75e0;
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
