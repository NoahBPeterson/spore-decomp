// src/game/SPEngine/SPGraphicsMaterialManager.cpp -- migrated from slice(s) s00712e10, s00711de0, s00711220, s007101f0, s0070efa0, s0070de90, s006e51b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsMaterialManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void ShaderStateUnlockHook();
#include <math.h>
#include "SP/cMaterialManager.h"
#include <new>
#include "EA/Thread/Mutex.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "EA/ArgScript/cIFileParser.h"
#include "EA/Audio/IPrimitive.h"
#include "SP/cMaterialScriptState.h"
#include <string.h>
#include <intrin.h>
#include "rw/core/arena/Arena.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cDirectPropertyList.h"
#pragma function(memcpy)

// ---- items of slice s006e51b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Stream {
    void** vtbl;
    int Read(void* dst, int n) { return ((int(__fastcall*)(Stream*, int, void*, int))vtbl[12])(this, 0, dst, n); }
};
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" __declspec(nothrow) void* __cdecl memset(void*, int, unsigned int);
extern void* __cdecl AllocatorAllocate(unsigned int n, const char* name, int flags, int dflags,
                                       const char* file, int line);              // 0xf473a0
extern int          g_softState;       // 0x16f9110
extern unsigned int g_shaderDirty[64]; // 0x16f89f8
extern unsigned int g_rasterDelta;     // 0x16f8b00
extern void __cdecl ActiveState_SetTexture(int slot, int tex);   // 0x11f1280
extern void __cdecl FUN_011f7850();
extern void __cdecl FUN_011f6920();
struct Float3 {
    float x, y, z;
};
typedef void(__cdecl* SpriteDispatchFn)(unsigned short, unsigned short, int);
struct SpriteDispatchSlot {
    SpriteDispatchFn fn;
    char pad[28];
};
struct SpriteRef {
    unsigned short type;   // +0
    unsigned short f1;     // +2
    unsigned short f2;     // +4
    unsigned short f3;     // +6
    unsigned short f4;     // +8
    unsigned short f5;     // +10
};
extern SpriteDispatchSlot g_spriteDispatch[];   // 0x016fa604
struct ShaderState;
__declspec(noinline) void __fastcall ShaderState_Destroy(ShaderState* self);
void operator_delete(void*);
void __cdecl operator delete[](void*);   // 0xf47380
static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct SprVec {
    SpriteRef *b, *e, *c;     // begin / end / capacity
    int al[2];                // allocator
    SprVec() { b = 0; e = 0; c = 0; }          // 0x6e5790-style element constructor
    ~SprVec();                                 // 0x7a41a0
    void __thiscall Resize(unsigned int n);    // 0x6e5cd0
    SpriteRef* begin() { return b; }
    SpriteRef* end() { return e; }
    static __forceinline SpriteRef* CopyF(SpriteRef* f, SpriteRef* l, SpriteRef* d)
    {
        for (; f != l; ++f, ++d) {
            *d = *f;
        }
        return d;
    }
    __forceinline SpriteRef* erase(SpriteRef* first, SpriteRef* last)
    {
        SpriteRef* i = CopyF(last, e, first);
        e -= (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};
struct Res {                       // COM resource (IDirect3D*): Release is vtable slot 2, __stdcall
    virtual long __stdcall QueryInterface(const void* iid, void** out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct Stream_s006e_51b0 {
    void** vtbl;
    int Read(void* dst, int n) { return ((int(__fastcall*)(Stream_s006e_51b0*, int, void*, int))vtbl[12])(this, 0, dst, n); }
};
struct Dev {
    void** vtbl;
    void SetVertexShader(Res* s) { ((long(__stdcall*)(Dev*, Res*))vtbl[0x170 / 4])(this, s); }
    void SetPixelShader(Res* s) { ((long(__stdcall*)(Dev*, Res*))vtbl[0x1ac / 4])(this, s); }
    void CreateVertexShader(const void* fn, Res** out) { ((long(__stdcall*)(Dev*, const void*, Res**))vtbl[0x16c / 4])(this, fn, out); }
    void CreatePixelShader(const void* fn, Res** out) { ((long(__stdcall*)(Dev*, const void*, Res**))vtbl[0x1a8 / 4])(this, fn, out); }
};
struct ByteVec {
    unsigned char *b, *e, *c;     // +0 / +4 / +8
    int al;                       // +0xc
    unsigned char* buf;           // +0x10 inline storage start
    int pad;
    unsigned char data[256];      // +0x18
    ByteVec() { b = data; e = data; c = data + 256; buf = data; }
    ~ByteVec()
    {
        if (b && b != buf) {
            operator delete[](b);
        }
    }
    void __thiscall FillInsert(unsigned char* pos, unsigned int n, const unsigned char* val);   // 0x6e5a30
    void Resize(unsigned int len)
    {
        unsigned char zero;
        unsigned int size = e - b;
        if (len > size) {
            zero = 0;
            FillInsert(e, len - size, &zero);
        } else {
            unsigned char* first = b + len;
            unsigned char* last = e;
            memcpy(first, last, e - last);
            e += first - last;
        }
    }
};
struct Float3Vec {
    Float3 *b, *e, *c;
    int al[2];
    void __thiscall FillInsert(Float3* pos, unsigned int n, const Float3* val);   // 0x6e5870
};
extern Float3* __cdecl CopyRange(Float3* first, Float3* last, Float3* dest);                           // 0xa11310
extern void __cdecl UninitCopyImpl(Float3** result, Float3* a, Float3* b, Float3* c, Float3* d);     // 0x898b80
extern void __cdecl CopyBackward(Float3* first, Float3* last, Float3* destEnd);                        // 0xabced0
extern void __cdecl FillRange(Float3* first, Float3* last, const Float3* val);                         // 0xa177f0
struct ShaderState {
    char    pad0[0x14];
    void*   dispatchCb;       // +0x14  SP::DirectShaderDispatchCallback
    char    pad1[0x20];
    int     f38, f3c, f40, f44;   // f3c: refcount
    Res*    vs[16];               // +0x48
    Res*    ps[16];               // +0x88
    SprVec  tabA[16];             // +0xc8
    SprVec  tabB[16];             // +0x208

    Res* GetVS(int i) { return vs[i]; }
    Res* GetPS(int i) { return ps[i]; }
    ShaderState();                // 0x6e57d0
    ~ShaderState();               // 0x6e56b0
    void Reset();                 // 0x6e5bd0
    bool __thiscall BaseRead(Stream_s006e_51b0* s, int a, int b);   // 0x777840 SP::cShaderBase::Read
    bool Read(Stream_s006e_51b0* s, int a, int b);                  // 0x6e5d50
};
int SP_DirectShaderDispatchCallback();
extern Dev* g_d3dDevice;   // 0x16f89d0
struct TexBind {
    int   slot;     // +0
    int** tex;      // +4: pointer to a texture handle, or null
    int   pad[2];
};
struct TexBindList {
    int     count;
    TexBind items[1];   // +4
};
struct CurShader {
    int pad;
    int index;      // +4
};
extern CurShader*   g_curShader;       // 0x16f6dac
extern ShaderState* g_activeShader;    // 0x16f6568
extern Res*         g_curVS;           // 0x16f6564
extern Res*         g_curPS;           // 0x16f89cc
extern TexBindList* g_texBinds;        // 0x16f6ddc
// ---- items of slice s006e51b0 end

// ---- items of slice s0070de90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_device; // 0x016f89d0
extern unsigned char g_dbg[8];
extern unsigned g_dbg2;
struct Mat { char _p[0x18]; unsigned mID; };   // cMaterialInternal: mID at +0x18
struct cMaterialManager {
    int  GetIDFromMaterial(Mat* m);
    void GetIDsFromMaterials(int n, Mat** mats, unsigned* ids);
};
struct RC3c  { void AddRef(); void Release(); };
struct RC3b  { void AddRef(); void Release(); };
struct RC14  { int _pad[5]; int mCount; };
struct AutoRef14 { RC14* mpObject; void WeakRelease(); };
struct AutoRefA  { RC3c* mpObject; void Release(); };
struct AutoRefB  { RC3b* mpObject; void Release(); };
struct VObj {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual int  v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
};
struct Holder    { char _p[0xc]; VObj* mpObject; int Get(); };
#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void* __cdecl EAlloc(size_t n, const char* name, int a, unsigned b, const char* file, int line); // 0x00f473a0
void* __cdecl PropertyManager(void);        // 0x0067de30
void __cdecl D3D_FlushSomeStates(void);                      // 0x006fd7b0
int  __cdecl ResSize(void* p);                               // 0x00777740
void __cdecl ResCopy(void* dst, int n, void* out);           // 0x00777720
void* __cdecl EAlloc8(size_t n, unsigned a, int b, int c, const char* d, int e, int f, int g); // 0x00f473d0
void __cdecl EFree2(void* p);                                // 0x00f47380
void __cdecl ActiveStateFlushX(void);                        // 0x006fd790
int  __cdecl CreateVertexBuffer(unsigned flags, int b);      // 0x007616f0
void* __cdecl CreateCompiledState(void* vb);                 // 0x007617a0
void __cdecl RegisterInvalidShader();                        // 0x00713f20
void* __cdecl PropGetBoolStub();                             // 0x0041e920
void* __cdecl PropGetIntStub();                              // 0x0041e990
void* __cdecl SpriteMgrA();                                  // 0x00761b40
void* __cdecl SpriteMgrB();                                  // 0x0067dd60
void __cdecl DoNothing1();                                   // 0x00761150
void __cdecl GetImageResourceStub();                         // 0x00576650
void __cdecl DoNothing2();                                   // 0x0077e6d0
void __cdecl DoNothing3();                                   // 0x0067d0c0
int  __cdecl WriteUint32Stub(void* s, void* d, int n, int f); // 0x0093aa70
void __cdecl FreeStreamStub(void* s);                        // 0x006fe430
void __cdecl FragDeclStub(void* s);                          // 0x006fa480
void __cdecl _eh_vector_constructor_iterator_(void* ptr, unsigned size, unsigned count, void* ctor, void* dtor);
char __cdecl props_get(void* propList, unsigned id, void* out);
void __cdecl make_the_buffer(void* self, unsigned flags);
void make_the_buffer(void* self, unsigned flags)
{
    {
        unsigned* vb = (unsigned*)CreateVertexBuffer(flags, 0);
        vb[0x10d] |= 1;
        vb[0x10e] |= 1;
        vb[0] |= 0x10;
        vb[1] |= 0x10;
        vb[0x19] = 0x3f800000;
        vb[0x1a] = 0x3f800000;
        vb[0x1b] = 0x3f800000;
        vb[0x1c] = 0x3f800000;
        vb[0x10f] = 0;
        vb[0x10d] |= 2; vb[0x10e] |= 2; vb[0x110] = 0;
        vb[0x10d] |= 4; vb[0x10e] |= 4; vb[0x111] = 0;
        vb[0x10d] |= 8; vb[0x10e] |= 8; vb[0x112] = 0;
        void* cs = CreateCompiledState(vb);
        *(void**)((char*)self + 0x1b4) = cs;
        *(char*)((char*)self + 0x1b8) = 1;
        *(void**)((char*)self + 0x1bc) = cs;
        *(int*)((char*)self + 0x1d0) = -1;
        DoNothing1();
        void* m = SpriteMgrA();
        void* mm = SpriteMgrB();
        GetImageResourceStub();
        DoNothing2();
        DoNothing3();
        if (*(int*)((char*)self + 0x208) == 0 && *(int*)((char*)self + 0x20c) == 0)
        {
            if (*(int*)((char*)self + 0x218) == 1)
            {
                *(int*)((char*)self + 0x20c) = 0;
            }
            else
            {
                *(int*)((char*)self + 0x20c) = 0;
            }
            *(int*)((char*)self + 0x208) = 0;
        }
        *(int*)((char*)self + 0x220) = 0;
    }
}
namespace __equiv_ann1 {
struct RC3b {
    void AddRef();   // 0x006e54c0 (equiv t3)
    void Release();   // 0x006fd300 (equiv t2)
};
}
namespace __equiv_ann1 {
struct RC3c {
    void AddRef();   // 0x006e54c0 (equiv t3)
    void Release();   // 0x006e57a0 (equiv t3)
};
}
// ---- items of slice s0070de90 end

// ---- items of slice s0070efa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
    void AssignCopyA(...); // 0x0070e340
    void AssignCopyB(...); // 0x0070e390
void  __cdecl EFree(void* p) throw();                                                                  // 0x00f47380
struct RC3c_s0070_efa0 {  // refcount at +0x3c
    void AddRef();
    void Release();
};
struct RC3b_s0070_efa0 {  // refcount at +0x3c (second family)
    void AddRef();
    void Release();
};
void** AssignCopyA(void** first, void** last, void** dst); // 0x0070e340
void** AssignCopyB(void** first, void** last, void** dst); // 0x0070e390
struct VecBase {
    void** mpBegin; void** mpEnd; void** mpCap;
    void DestroyRange(void** first, void** last);   // 0x70f520
};
// vectors of reference-counted pointers: the storage base frees the heap block, each vector releases its elements first
struct RefPtrVecStorage {
    void** mpBegin; void** mpEnd; void** mpCap;
    ~RefPtrVecStorage() {
        void* p = mpBegin;
        if ((p != 0) && (*(int*)((char*)p - 4) != 0))
            EFree(p);
    }
};
struct VecA : RefPtrVecStorage {
    ~VecA();
    void** Shrink(void** a, void** b);
};
struct VecB : RefPtrVecStorage {
    ~VecB();
    void** Shrink(void** a, void** b);
};
struct FVecA {
    VecBase mVec; void** mpAllocName; void** mp16;
    void Teardown();
};
struct FVecB { char _p[0x20]; void Teardown(); };
struct FVecC { char _p[0x24]; void Teardown(); };
struct HashNodeA { char _p[4]; RC3c_s0070_efa0* mpRef; HashNodeA* mpNext; };
struct HashNodeB { char _p[4]; RC3b_s0070_efa0* mpRef; HashNodeB* mpNext; };
struct Mutex  { void Lock(void* p); void Unlock(); };            // 0x009221b0 / 0x00922270
void* __cdecl ResGetManager(void);                               // 0x0067dcd0
void* __cdecl FindInMap(void* out, void* key);                   // 0x0070f690
void* __cdecl MemCopyThunk(void* dst, void* src, size_t n);      // 0x011e0744
void __cdecl CopyBackwardIntrusive(void*, void*, void*);         // 0x006f4450
int  __cdecl ReadInt32Stub(void*, void*, int, int);              // 0x0093a780
void __cdecl ShaderAWrite(void*, int*);                          // 0x006e6100
void __cdecl ShaderBWrite(void*, int*);                          // 0x006fcf90
void __cdecl MiscA(void*);                                        // 0x006ff170
void __cdecl MiscB(void*);                                        // 0x006fbf70
void __cdecl MiscD(void*, int);                                   // 0x006fc780
int  __cdecl ReadShaders_helper2(void*);                          // 0x006ff750
void __cdecl WriteBlock(void*, void*, int);                       // 0x0093a9a0
struct Vec16 { char* mpBegin; char* mpEnd; char* mpCap; void* mpAllocName; };
struct VecARef { void** mpBegin; void** mpEnd; void** mpCap; };
namespace __equiv_ann1 {
struct Mutex {
    void Unlock();   // 0x00922270 (equiv t2)
};
}
// ---- items of slice s0070efa0 end

// ---- items of slice s007101f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl EastlNew(uint32_t n, const char* name, int flags, int dbg, const char* file, int line);  // 0x00F473A0
void  __cdecl EastlFree(void* p);                                                                       // 0x00F47380
void* __cdecl MemMove(void* dst, const void* src, uint32_t n);                                          // 0x011E0744
void  __cdecl CopyBackwardRef(void* first, void* last, void* resultEnd);                                // 0x0070EC30
void  __cdecl UninitCopyRef(void* first, void* last, void* result);                                     // 0x0070EB70
void  __cdecl FillRef(void* first, void* last, const void* value);                                      // 0x0070EBB0
void  __cdecl UninitFillRef(void* dst, uint32_t n, const void* value);                                  // 0x0070F570
// THISCALL: the original passes the vector in ECX and the remaining args on the stack.
void  __fastcall VecA_Shrink(void* self, int, void* first, void* last);                              // 0x0070FA60
void  __fastcall VecB_Shrink(void* self, int, void* first, void* last);                              // 0x0070FAB0
void  __fastcall VecA_Insert(void* self, int, void* position, uint32_t n, const void* value);        // 0x0070FB00
void  __fastcall VecB_Insert(void* self, int, void* position, uint32_t n, const void* value);        // 0x0070FD50
void* __fastcall ReallocRef(void* self, int, uint32_t n, const void* first, const void* last);       // 0x00710190
void* __cdecl AssignCopyRef(void* first, void* last, void* dst);                                     // 0x006F43E0
void* __cdecl AssignMoveRef(void* out, void* first, void* last, void* dst, void* end);               // 0x0070EA70
void  __fastcall DestroyRange0(void* self, int, void* first, void* last);                            // 0x0070F520
void  __fastcall HashtableFind10(void* self, int, void* out, const uint32_t* key);                   // 0x00645ED0
void  __fastcall HashtableInsert10(void* self, int, void* out, const void* value, const void* key);  // 0x0070F5A0
void  __cdecl DoInsertValuesRef(void* position, uint32_t n, const void* value);                        // 0x0070FB00 / 0x0070FD50
struct RefObj14 {
    char pad0[0x14];
    int32_t mnRefCount;                       // +0x14
    void AddRef() { ++mnRefCount; }
    void Release() { if (mnRefCount > 1) --mnRefCount; }
};
struct AutoRef14_s0071_01f0 {
    RefObj14* mpObject;
    AutoRef14_s0071_01f0(RefObj14* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef14_s0071_01f0(const AutoRef14_s0071_01f0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRef14_s0071_01f0& operator=(const AutoRef14_s0071_01f0& x)
    {
        RefObj14* pNew = x.mpObject;
        RefObj14* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    ~AutoRef14_s0071_01f0() { if (mpObject) mpObject->Release(); }
};
struct VecFixed {
    AutoRef14_s0071_01f0* mpBegin;      // +0x00
    AutoRef14_s0071_01f0* mpEnd;        // +0x04
    AutoRef14_s0071_01f0* mpCapacity;   // +0x08
    uint32_t mAllocator[2];  // +0x0c (unused by this function)
    void DoFree(AutoRef14_s0071_01f0* p, uint32_t) { if (p && ((int32_t*)p)[-1] != 0) EastlFree(p); }
    uint32_t GetNewCapacity(uint32_t c) { return (c > 0) ? (c * 2) : 1; }
    AutoRef14_s0071_01f0* DoAllocate(uint32_t n)
    {
        return n ? (AutoRef14_s0071_01f0*)EastlNew(n * sizeof(AutoRef14_s0071_01f0), "Graphics", 0, 0,
                                        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                 : 0;
    }
    void DoInsertValue(AutoRef14_s0071_01f0* position, const AutoRef14_s0071_01f0& value);
};
template <class T> inline T* UninitializedMovePtr(T* first, T* last, T* dest)
{
    return (T*)((last - first) * sizeof(T) + (char*)MemMove(dest, first, (uint32_t)((char*)last - (char*)first)));
}
struct RefObj8 {
    char pad0[8];
    volatile long mnRefCount;                 // +0x08 (EA::Thread::AtomicInt)
    void AddRef() { ++mnRefCount; }
    long AtomicAdd(long v) { return _InterlockedExchangeAdd(&mnRefCount, v); }
    void Release() {
        _InterlockedDecrement(&mnRefCount);
        if (AtomicAdd(0) < 1) AtomicAdd(1);
        else AtomicAdd(0);
    }
};
struct AutoRef8 {
    RefObj8* mpObject;
    AutoRef8(RefObj8* p = 0) : mpObject(p) {}
    AutoRef8(const AutoRef8& x) : mpObject(x.mpObject) {}
    ~AutoRef8() { if (mpObject) mpObject->Release(); }
};
struct RefPtrVecGrow {
    void DoInsertValue(AutoRef8* position, const AutoRef8& value);
};
struct VecSp {
    AutoRef8* mpBegin;       // +0x00
    AutoRef8* mpEnd;         // +0x04
    AutoRef8* mpCapacity;    // +0x08
    uint32_t mAllocator[2];  // +0x0c
    void push_back();
};
struct VecResizeA {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAllocator[2];
    int32_t size() const { return (int32_t)((char*)mpEnd - (char*)mpBegin) >> 2; }
    void resize(uint32_t n);
};
struct VecResizeB {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAllocator[2];
    int32_t size() const { return (int32_t)((char*)mpEnd - (char*)mpBegin) >> 2; }
    void resize(uint32_t n);
};
struct VecIns {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAllocator[2];
    void DoInsertValues(void* position, uint32_t n, const void* value);
};
struct VecAsn {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAllocator[2];
    void assign(const void* first, const void* last, const void* allocator);
};
struct Tex4 {
    uint32_t mValue;
    ~Tex4();
};
struct MapA {
    uint32_t mField0;          // +0x00
    uint32_t* mpBucketArray;   // +0x04
    uint32_t mnBucketCount;    // +0x08
    uint32_t mField0c;         // +0x0c
    uint8_t mEnd[8];           // +0x10
    Tex4& operator[](const uint32_t& key);
};
struct Mat4 {
    uint32_t mValue;
    ~Mat4();
};
struct MapB {
    uint32_t mField0;          // +0x00
    uint32_t* mpBucketArray;   // +0x04
    uint32_t mnBucketCount;    // +0x08
    uint32_t mField0c;         // +0x0c
    uint8_t mEnd[8];           // +0x10
    Mat4& operator[](const uint32_t& key);
};
struct Arena {
    void* mpUnk;
    int32_t GetNumExportedObjects();
    void GetExportedObjectByIndex(int32_t index, void* out);
};
struct MaterialManager {
    char pad0[0x178];
    uint32_t* mpBucketArray;   // +0x178
    uint32_t mnBucketCount;    // +0x17c
    char pad1[0x80];
    int32_t GetExternalReferences(int32_t count, uint32_t* ids, uint32_t* out0, uint32_t* out1, uint32_t* out2);
};
// ---- items of slice s007101f0 end

// ---- items of slice s00711220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char kMutexParams[];    // 0x0140C860
void  __cdecl EastlFree(void* p) throw();                                                                     // 0xF47380
void  __cdecl DestroyRange(void* first, void* last);                                                    // 0x0070F520
void  __cdecl ReleaseObject(void* p);                                                                   // 0x00761170
struct VecResize {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    uint32_t mAllocator[2];
    uint32_t size() const {
        return (uint32_t)(((int32_t)((char*)mpEnd - (char*)mpBegin)) >> 2);
    }
    void resize(uint32_t n);
    void DestroyRange(void** first, void** last);   // 0x0070F520 (thiscall, ret 8)
    void DoInsertValuesRef(void* position, uint32_t n, const void* value); // 0x0070FFA0 (ecx=vector, ret 0xc)
};
struct FreeNode {
    int32_t m0;            // +0x00
    int32_t m4;            // +0x04
    int32_t m8;            // +0x08
    char pad[0x20 - 0x0c];
    FreeNode* mpNext;      // +0x20
};
struct FixedClear {
    uint8_t mCount;            // +0x00
    char pad0[3];
    void* mItems[6];           // +0x04 .. +0x1b
    int32_t mFlag1c;           // +0x1c
    void* mpBegin;             // +0x20
    void* mpEnd;               // +0x24
    void clear();
};
struct TextureVec {
    void* mpBegin;       // +0x00
    void* mpEnd;         // +0x04
    void* mpCapacity;    // +0x08
    void* DoInsertValue();           // 0x00711170: appends a null element
};
struct TextureRef {
    char pad0[8];
    int32_t mnRefCount;             // +0x08
};
struct Stream;
void WriteUint32(Stream* s, const uint32_t* v, uint32_t n, int flags);   // 0x0093AA70 (cdecl)
void WriteUint16(Stream* s, const uint32_t* v, uint32_t n, int flags);   // 0x0093A9D0 (cdecl)
bool ReadUint32(Stream* s, uint32_t* v, uint32_t n, int flags);          // 0x0093A780 (cdecl)
bool ReadUint16(Stream* s, uint16_t* v, uint32_t n, int flags);          // 0x0093A700 (cdecl)
struct Mutex_s0071_1220 {
    int Lock(const void* params);    // 0x009221B0 (thiscall, ret 4)
    int Unlock();                    // 0x00922270 (thiscall)
};
struct MutexGuard {
    Mutex_s0071_1220* m;
    MutexGuard(Mutex_s0071_1220* mu) : m(mu) { m->Lock(kMutexParams); }
    ~MutexGuard() { m->Unlock(); }
};
struct Arena_s0071_1220;
struct Resource;
struct ExternalRef {          // 0x10 bytes: SP::cMaterialManager::cExternalRef
    uint32_t mSourceID;       // +0x00
    uint16_t mIndex;          // +0x04
    uint32_t mGroup;          // +0x08
    uint32_t mInstance;       // +0x0c
};
struct SpFixedRefVec {
    ExternalRef* mpBegin;     // +0x00
    ExternalRef* mpEnd;       // +0x04
    ExternalRef* mpCapacity;  // +0x08
    uint32_t pad0c;           // +0x0c
    uint32_t pad10;           // +0x10
    uint32_t mHeap;           // +0x14
    ExternalRef mBuffer[16];  // +0x18
    SpFixedRefVec() : mHeap(0) {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
    }
    ~SpFixedRefVec() {
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            EastlFree(mpBegin);
    }
};
struct FixedRefVec {
    ExternalRef* mpBegin;     // +0x00
    ExternalRef* mpEnd;       // +0x04
    ExternalRef* mpCapacity;  // +0x08
    uint32_t pad0c;           // +0x0c
    ExternalRef* mpFixed;     // +0x10
    uint32_t pad14;           // +0x14
    ExternalRef mBuffer[16];  // +0x18
    FixedRefVec(uint32_t n);  // 0x00711010 (thiscall, ret 4, returns this)
    ~FixedRefVec() {
        if (mpBegin && mpBegin != mpFixed)
            EastlFree(mpBegin);
    }
};
struct ResKey {               // EA::ResourceMan::Key
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
    ResKey() {}
    ResKey(uint32_t inst, uint32_t grp) : mInstance(inst), mType(0x2F4E681B), mGroup(grp) {}
};
struct KeyVec {               // eastl::vector<ResKey, sp_vector_allocator>
    ResKey* mpBegin;
    ResKey* mpEnd;
    ResKey* mpCapacity;
    void DoInsertValue(ResKey* pos, const ResKey& v);   // 0x004E3E10 (thiscall, ret 8)
};
struct MatIter {
    uint32_t* mpNode;
    uint32_t** mpBucket;
    void increment() {
        mpNode = (uint32_t*)mpNode[0x4c / 4];
        while (mpNode == 0) {
            ++mpBucket;
            mpNode = (uint32_t*)*mpBucket;
        }
    }
};
struct VMHash { uint32_t erase(const uint32_t& key); };   // 0x00A460D0 (thiscall, ret 4)
struct MaterialManagerBig {
    char pad0[0x178];
    uint32_t* mpBucketArray;     // +0x178
    uint32_t mnBucketCount;      // +0x17c
    char pad1[0x34];
    uint32_t mInvalidState;      // +0x1b4
    char pad2[0x4c];
    uint32_t mFlag204;           // +0x204
    char pad3[0x50];
    Mutex_s0071_1220 mMutex;                // +0x258
    int32_t GetExternalReferences(int32_t n, uint32_t* ids, void* vec, void* extra);   // 0x00710790 (thiscall, ret 0x10)
    int32_t WriteExternalReferences(int32_t n, uint32_t* ids, Stream* stream, void* extra);
    int32_t GetExternalReferenceKeys(int32_t n, uint32_t* ids, KeyVec* out, void* extra);
    int32_t ReadMaterials(Stream* stream, int32_t count, uint32_t* ids, void** pAutoList, ResKey* defKey);
    void UnregisterArenaContents(void* arena);
    void RemoveAllRegisteredMaterials();
};
struct Resource {
    virtual void AddRef();       // slot 0
    virtual void Release();      // slot 1
    char pad[0x14];
    Arena_s0071_1220* mpArena;              // +0x18
};
struct ResPtr {
    Resource* p;
    ResPtr() : p(0) {}
    ~ResPtr() { if (p) p->Release(); }
};
struct ResourceManager {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual bool GetResource(ResKey* key, ResPtr* out, int a, int b, int c, int d);   // slot 3
};
ResourceManager* GetManager();                      // 0x0067DCD0
bool SetCachingType(int type, void* res);           // 0x006AC040 (cdecl)
struct SubDesc {
    uint32_t a, b;
    SubDesc();                                      // 0x006C0FA0
    ~SubDesc();                                     // 0x00C2E4E0
};
struct ExportDesc {
    int32_t type;           // 0x2000b = material
    int32_t object;
    int32_t f2, f3, f4, f5;
    SubDesc subs[4];
    ExportDesc(int32_t x) : type(0), object(0), f2(0), f3(0), f4(0), f5(0) { subs[0].a = 0; subs[0].b = x + 1; }
};
struct Arena_s0071_1220 {
    int32_t GetNumExportedObjects();                                // 0x011E23A0
    void GetExportedObjectByIndex(int32_t i, ExportDesc* out);      // 0x011E28E0 (thiscall, ret 8)
};
struct ArenaHolder { char pad[0x18]; Arena_s0071_1220* mpArena; };
struct AutoList {
    AutoList();                                     // 0x00713F90
    virtual void AddRef();
    void Add(Resource* r);                          // 0x00714050 (thiscall, ret 4)
};
void* operator new(size_t n, const char* name, int a, int b, int c, int d);     // 0x00F473A0
// ---- items of slice s00711220 end

// ---- items of slice s00711de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_mutexParams;                  // DAT_0140C860 (relocated constant passed to Lock)
extern "C" uint32_t g_1535f60;                                 // 0x1535f60
extern "C" void*    GetManager67dcd0();                        // 0x67dcd0
extern "C" void     FUN_006fd7b0();                            // 0x6fd7b0
extern "C" int      FUN_006bb1c0(const char* msg, int a, int b, int c); // 0x6bb1c0
extern "C" bool   FUN_006e54c0(void* p);                                  // 0x6E54C0 add-ref/release
extern "C" bool   FUN_006e57a0(void* p);                                  // 0x6E57A0 ShaderState_Release
extern "C" void   FUN_006e5bd0(void* p);                                  // 0x6E5BD0 ShaderState::Reset
extern "C" void*  FUN_006e57d0();                                         // 0x6E57D0 ShaderState ctor
extern "C" bool   FUN_006e5d50(void* obj, uint32_t a, uint32_t b);        // 0x6E5D50
extern "C" void*  FUN_006fd280();                                         // 0x6FD280 shader-array ctor
extern "C" bool   FUN_006fd300(void* p);                                  // 0x6FD300 refcount release
extern "C" bool   FUN_006fd5d0(void* obj, uint32_t a, uint32_t b);        // 0x6FD5D0
extern "C" void   FUN_006ff3f0(void* stream);                             // 0x6FF3F0
extern "C" void   FUN_006fc1f0(void* stream);                             // 0x6FC1F0 ReadShaderCache
extern "C" void   FUN_00711070(void* self);                               // 0x711070 VecResizeA::resize
extern "C" void   FUN_007110f0(void* self);                               // 0x7110F0 VecResizeB::resize
extern "C" void   FUN_0070fa60(void* begin, void* end);                   // 0x70FA60 VecA::Shrink
extern "C" void   FUN_0093a6c0(void* a, const void* b, uint32_t n);       // 0x93A6C0 write blob
extern "C" void   FUN_0093a780(void* a, void* b, uint32_t n, int flags);  // 0x93A780 read blob
extern "C" void   FUN_0047bf30(void* str, uint32_t n, char c);            // string::resize
extern "C" void*  memmove(void*, const void*, unsigned int);
extern "C" uint32_t g_1535f6c;                                            // 0x1535F6C
void __cdecl AssignRange(void* first, void* last, const void* tag); // 0x7106D0
struct Mutex_s0071_1de0 {
    char mData[0x40];
    void Lock(const void* pTimeout);       // 0x9221B0
    void Unlock();                          // 0x922270
};
struct MutexLock {
    Mutex_s0071_1de0* mpMutex;
    MutexLock(Mutex_s0071_1de0& m, const void* pTimeout) { mpMutex = &m; mpMutex->Lock(pTimeout); }
    ~MutexLock() { mpMutex->Unlock(); }
};
struct MatMap {
    char mData[0x40];                       // +0x174 in the manager
    uint8_t& operator[](const uint32_t& key);   // 0x7129E0
};
struct MaterialManager3 {
    char pad0[0x174];
    MatMap mMap;                            // +0x174
    void* mpInvalidState;                   // +0x1b4
    char pad1[0x258 - 0x1b8];
    Mutex_s0071_1de0 mMutex;                           // +0x258

    bool HasMaterial(uint32_t key);
    uint8_t* GetMaterial(uint32_t key);
    void GetMaterials(int32_t n, const uint32_t* keys, void** out);
    uint8_t* GetMaterialInstance(uint32_t key, void* param3);
};
struct TailVec {
    void* mpBegin;         // +0x00
    void* mpEnd;           // +0x04
    void* mpCapacity;      // +0x08
    char pad0[4];          // +0x0c
    void* mpPoolBegin;     // +0x10
    char pad1[4];          // +0x14
    char mBuffer[16];      // +0x18 inline elements (4 x 4 bytes)
    __declspec(noinline) TailVec(const TailVec& src);
    void assign(void* first, void* last, const TailVec* src);  // 0x7106D0 (thiscall, ret 0xc)
};
struct State27D0 {
    uint32_t m0[9];        // +0x00
    TailVec mVec;          // +0x24
    State27D0* CopyFrom(const State27D0& src);
};
struct State2850 {
    uint32_t m0[9];        // +0x00
    TailVec mVec;          // +0x24
    State2850* CopyFrom2(const State2850& a, const State2850& b);
};
static inline long AtomicAdd(volatile long* p, long v) { return _InterlockedExchangeAdd(p, v); }
struct IFileParserW {                 // object at manager+0xc (vtable slots 1 and 3)
    virtual void f0();
    virtual void Release();           // +0x04
    virtual void f2();
    virtual void Flush();             // +0x0c
};
struct FixedClear_s0071_1de0 { void clear(); };  // 0x00711380 (thiscall)
void FUN_006fd7a0();                  // 0x006fd7a0 (cdecl)
void __cdecl FUN_006ff680(int i);     // 0x006ff680
void __cdecl ClearPSFragment(int i);  // 0x006fc6a0
struct MaterialManagerBig2 {
    char pad00[0x0c];
    IFileParserW* mpFileParser;   // +0x0c
    char pad10[4];
    char* mpInvalidTexture;       // +0x14 (cTextureInstance; refcount at +8)
    char pad18[0x174 - 0x18];
    MatMap mMap;             // +0x174 (bucket/anchor storage; +0x180 == mMap+0xc)
    char* mpInvalidState;    // +0x1b4
    FixedClear_s0071_1de0 mFixed;       // +0x1b8
    char pad1b9[0x200 - 0x1b9];
    int32_t mCount;          // +0x200
    char pad204[0x258 - 0x204];
    Mutex_s0071_1de0 mMutex;            // +0x258

    uint8_t ReadMaterials1184(void* stream);
    bool Shutdown();
    bool Update2670();
    void Update();
    void RemoveAllRegistered();
    void RemoveAllRegisteredMaterials();   // 0x00711d10 (thiscall)
    void UnregisterArenaContents(void* arena);
};
namespace SP {
 struct cDirectPropertyList_s0071_1de0 { int GetIntProperty(uint32_t key) const; };   // 0x6a2660
}
extern "C" SP::cDirectPropertyList_s0071_1de0* g_sAppProps;                 // 0x15fd918 (_sAppProperties)
void* __cdecl    FUN_00f473a0(uint32_t n, const char* name, int a, int b, const char* file, int c);
typedef void* (__thiscall *HashFindFn)(void* ht, void* out, const uint32_t* key);
typedef void* (__thiscall *MapIndexFn)(void* map, const uint32_t* key);
typedef long long (__thiscall *StopwatchElapsedFn)(void* self);          // 0x0093A3A0
typedef void      (__cdecl    *ShaderSetFn)(int id, const void* value, int flags); // 0x00777AE0
typedef void*     (__cdecl    *GetManagerFn)(void);                      // 0x0067DD50
typedef void      (__thiscall *SetRasterFn)(void* state, int index, void* raster); // 0x011EE6B0
typedef void      (__thiscall *VecResizeFn)(void* self, uint32_t n);     // 0x00712280
typedef bool      (__thiscall *IsBusyFn)(void* self);                    // vtable slot 0x28
struct FreeNode24 {
    int32_t m00;           // +0x00
    char pad0[0x24 - 0x04];
    void* mpBegin;         // +0x24
    void* mpEnd;           // +0x28
    char pad1[0x34 - 0x2c];
    void* mpCapacity;      // +0x34
    char pad2[0x4c - 0x38];
    FreeNode24* mpNext;    // +0x4c
};
struct HashStr {
    char pad0[4];
    uint32_t* mpBucketArray;   // +0x04 (relative to the embedded object)
    uint32_t mnBucketCount;    // +0x08
    uint32_t mnElementCount;   // +0x0c
    void DoFreeNodes(uint32_t* pNodes, uint32_t n);   // 0x6A85B0
};
struct FreeNodeStr {
    int32_t m00;           // +0x00
    char pad0[0x24 - 0x04];
    FreeNodeStr* mpNext;   // +0x24
    // The embedded string hashtable lives at +0x04:
    //   +0x08 bucket array, +0x0c bucket count, +0x10 element count
};
// ---- items of slice s00711de0 end

// ---- items of slice s00712e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t gGroupMaterialsA;                        // 0x01535F64
extern uint32_t gGroupMaterialsB;                        // 0x01535F60
extern void* gEmptyBucketArray[2];                       // 0x0154DF28
extern char vtblMaterialManagerA[];                      // 0x0140C908
extern char vtblMaterialManagerB[];                      // 0x0140C904
extern char vtblMaterialManagerBaseA[];                  // 0x013EB938
extern char vtblMaterialManagerBaseB[];                  // 0x013EF094
extern char gEmptyStringChars[];                         // 0x01667BAC (empty string literal)
extern char gEmptyStringCharsEnd[];                      // 0x01667BAD
extern const char gMutexParams[];                        // 0x0140C860 (mutex parameter block; passed by address)
void* __cdecl GetResourceManager();                      // 0x0067DCD0 EA::ResourceMan::GetManager
void* __cdecl GetImageFactory();                         // 0x0067DD60
int __cdecl ReadInt32(void* stream, int* out, int count, int endian);  // 0x0093A780
int __cdecl ReadExact(void* stream, void* buf, int size);              // 0x0093A6C0
struct Mutex_s0071_2e10 {
    void Lock(const void* params);         // 0x009221B0
    void Unlock();                         // 0x00922270
    void Construct(int a, int b);          // 0x009222A0 (Mutex::Mutex)
    void Destroy();                        // 0x00922130 (Mutex::~Mutex)
};
struct Stopwatch {
    void Construct(int a, int b);          // 0x0093A560 (Stopwatch::Stopwatch)
};
struct HashTable {
    uint32_t pad0;
    void** mpBuckets;                      // +4
    uint32_t mnBuckets;                    // +8
    uint32_t mnElements;                   // +0xC
    float mfMaxLoad;                       // +0x10
    float mfGrowth;                        // +0x14
    uint32_t mnNextResize;                 // +0x18
    uint32_t pad1c;

    void InitEmpty()
    {
        mpBuckets = gEmptyBucketArray;
        mnBuckets = 1;
        mnElements = 0;
        mfMaxLoad = 1.0f;
        mfGrowth = 2.0f;
        mnNextResize = 0;
    }

    // distinct DoFreeNodes instantiations (void** buckets, uint count)
    void FreeNodes7112C0(void** a, uint32_t n);
    void FreeNodes70FF50(void** a, uint32_t n);
    void FreeNodes70FD00(void** a, uint32_t n);
    void FreeNodes712B20(void** a, uint32_t n);
    void FreeNodes6A85B0(void** a, uint32_t n);
    void FreeNodes693230(void** a, uint32_t n);
    void FreeNodes712320(void** a, uint32_t n);
};
struct TriWord {                           // small vector-like members destroyed without args
    uint32_t a, b, c;
    void Destroy70F390();
    void Destroy70F320();
};
struct IRefCounted {
    virtual void AddRef();                 // slot 0
    virtual void Release();                // slot 1
};
struct ResourceObject {                    // object cached at cMaterialManager+0x204
    virtual void AddRef();                 // slot 0
    virtual void Release();                // slot 1
    virtual void Slot2();
    virtual void* QueryResource(uint32_t type);   // slot 3 (+0xC)
    char pad[0x10];
    void* mpArena;                         // +0x18
};
struct ResourceManagerStub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    // slot 7 (+0x1C)
    virtual bool GetResource(const void* key, ResourceObject** out, int a, void* db, int b, int c);
};
struct ImageFactoryStub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    // slot 8 (+0x20)
    virtual void* GetImage(int a, int b, int c);
};
struct StreamHolder {                      // result of the database lookup of the second key
    virtual void s0(); virtual void s1();
    virtual void Release();                // slot 2 (+8)
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void* GetStream();             // slot 6 (+0x18)
    virtual void s7(); virtual void s8();
    virtual void Close();                  // slot 9 (+0x24)
};
struct ResourceDatabaseStub {              // parameter of the loader (slot 13 / +0x34)
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual bool GetStream(const void* key, StreamHolder** out, int a, int b, int c, int d);
};
struct ResourceKey {
    uint32_t instance;
    uint32_t type;
    uint32_t group;
};
struct ExportElem {
    int a, b;
    ExportElem();                          // 0x006C0FA0
    ~ExportElem();                         // 0x00C2E4E0
};
struct ExportedObject {
    int type;                              // 0x2000B = texture
    int value;
    int pad8, padC, pad10, pad14;
    ExportElem elems[4];
};
void __stdcall GetExportedObjectByIndex(void* arena, int index, ExportedObject* out); // 0x011E28E0
struct ImageRef {                          // AutoRefCount<cTextureInstance> slot
    void* mpObject;
    void SetFromResource(void* res);       // 0x00576650 GetImageResource
};
struct TexVec {                            // vector<AutoRefCount<cTextureInstance>> at entry+0x20
    ImageRef* mpBegin;
    ImageRef* mpEnd;
    void resize(uint32_t n);               // 0x00711220
};
struct MaterialEntry;
struct EntryRef {                          // AutoRefCount<cMaterialInternal> temp
    MaterialEntry* mp;
    inline EntryRef(MaterialEntry* p);
    inline ~EntryRef();
};
struct MaterialEntry {                     // SP::cMaterialInternal (the used part)
    uint8_t mnFlags;                       // +0
    uint8_t pad1[3];
    uint32_t mFlags[4];                    // +4
    int mnRefCount;                        // +0x14
    uint32_t mnId;                         // +0x18
    uint32_t mnExternalId;                 // +0x1C
    TexVec mTextures;                      // +0x20
    void Unregister();                     // 0x00711380 UnregisterMaterial
};
inline EntryRef::EntryRef(MaterialEntry* p)
{
    mp = p;
    if (p)
        p->mnRefCount++;
}
inline EntryRef::~EntryRef()
{
    if (mp && mp->mnRefCount > 1)
        mp->mnRefCount--;
}
struct MaterialMap : HashTable {
    MaterialEntry* operator_index(const uint32_t* key);   // 0x007129E0 hash_map::operator[]
};
struct HashIter {                          // eastl hashtable_iterator (node, bucket)
    uint32_t* mpNode;
    void** mpBucket;
};
struct StateIdMap : HashTable {
    void find(HashIter* out, const uint32_t* key);        // 0x00645ED0 hashtable::find (writes both words)
    int* operator_index(const uint32_t* key);             // 0x0070F9D0
};
struct EntryVec {                          // fixed vector of AutoRefCount<cMaterialInternal> at +0x244
    MaterialEntry** mpBegin;
    MaterialEntry** mpEnd;
    MaterialEntry** mpCapacity;
    void DoDestroy(MaterialEntry** first, MaterialEntry** last);          // 0x0070E890
    void DoAssignFromIterator(MaterialEntry** pos, EntryRef* value);      // 0x007103E0

    inline void push_back(EntryRef& v)
    {
        MaterialEntry** pos = mpEnd;
        if (pos < mpCapacity) {
            mpEnd = pos + 1;
            if (pos) {
                *pos = v.mp;
                v.mp->mnRefCount++;
            }
        } else {
            DoAssignFromIterator(pos, &v);
        }
    }
};
struct PtrVec {                            // fixed vector<void*> at +0x1d8
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator;                   // +0xC (allocator word)
    void** mpLocal;                        // +0x10 (address of the inline buffer)
    uint32_t mPad14;                       // +0x14 (buffer starts at +0x18)
    void DoDestroy(void** first, void** last);   // 0x0070F520
};
struct cMaterialScriptState {
    uint32_t pad0;                         // +0
    ResourceObject* mInvalidTexture;       // +4
    HashTable mMap8;                       // +8
    HashTable mMap28;                      // +0x28
    HashTable mMap48;                      // +0x48
    HashTable mMap68;                      // +0x68
    TriWord m88;                           // +0x88
    uint32_t pad94, pad98;
    HashTable mMap9C;                      // +0x9c
    HashTable mMapBC;                      // +0xbc
    TriWord mDC;                           // +0xdc
    uint32_t padE8, padEC;
    HashTable mMapF0;                      // +0xf0
    char* mpLabelBegin;                    // +0x110
    char* mpLabelEnd;                      // +0x114
    char* mpLabelCapacity;                 // +0x118
    char pad11C[0x20];
    HashTable mMap13C;                     // +0x13c
    uint32_t pad15C[2];

    cMaterialScriptState();                // 0x007138F0
    ~cMaterialScriptState();               // 0x00713560
};
struct cMaterialManager_s0071_2e10 {
    void* mpVtblA;                         // +0
    void* mpVtblB;                         // +4
    uint32_t pad8;                         // +8
    IRefCounted* mpListener;               // +0xC
    cMaterialScriptState mScriptState;     // +0x10
    MaterialMap mMaterialsMap;             // +0x174
    StateIdMap mCompiledStateToIDMap;      // +0x194
    uint32_t pad1B4;
    uint8_t mb1B8;
    uint8_t pad1B9[0x13];
    uint32_t mn1CC;                        // +0x1CC
    int32_t mn1D0;                         // +0x1D0
    uint32_t mn1D4;
    PtrVec mPtrVec;                        // +0x1D8
    void* mLocalBuf[4];                    // +0x1F0
    uint32_t mn200;                        // +0x200 material id
    ResourceObject* mpResource;            // +0x204
    Stopwatch mStopwatch;                  // +0x208
    char pad209[0x17];
    uint32_t mn220;                        // +0x220
    uint32_t mn224, mn228, mn22C, mn230, mn234, mn238;
    uint8_t mb23C;
    char pad23D[3];
    uint32_t mnNextMaterialId;             // +0x240
    EntryVec mRegistered;                  // +0x244
    uint32_t pad250, pad254;
    Mutex_s0071_2e10 mMutex;                          // +0x258

    cMaterialManager_s0071_2e10();                    // 0x00713A80
    ~cMaterialManager_s0071_2e10();                   // 0x00713780
    uint32_t GetIDFromCompiledState(uint32_t state, uint32_t id);   // 0x00712E10
    void RegisterMaterial(uint32_t key, int nFlags, const uint32_t* flags, uint32_t nTex,
                          void** texRes);                           // 0x00712F50
    bool ReadExternalReferences(ResourceDatabaseStub* db);          // 0x00713070
};
// ---- items of slice s00712e10 end

// ---- items of slice s00711de0_map begin (TODO(rewrite): local stubs, replace by canonical classes)
void __cdecl HashtableFind(const void* self, const uint32_t* key, void* out);   // 0x0070F690
void __cdecl HashtableInsert(const void* self, void* out, const void* value, uint8_t tag); // 0x00712920
struct MaterialInternal {
    uint8_t mPresent;      // +0x00
    char pad0[3];
    void* mpState;         // +0x04
    char pad1[0x18 - 0x08];
    uint32_t mKey;         // +0x18
};
struct MatMap2 {
    char mData[0x40];
    MaterialInternal& operator[](const uint32_t& key);
};
// ---- items of slice s00711de0_map end

// @ 0x006e54d0
void ShaderDispatch(int count, SpriteRef* refs, bool flag, int softState, bool dirty)
{
    for (int i = 0; i < count; ++i) {
        g_spriteDispatch[refs[i].type].fn(refs[i].f3, refs[i].f2, flag);
    }
}

// @ 0x006e5520
int SP_DirectShaderDispatchCallback()
{
    int idx = 0;
    if (g_curShader) {
        idx = g_curShader->index;
    }
    ShaderState* ss = g_activeShader;
    if (!ss->vs[idx] || !ss->ps[idx]) {
        idx = 0;
    }
    Res* v = ss->vs[idx];
    bool vsChanged = g_curVS != v;
    if (g_curVS != v) {
        g_d3dDevice->SetVertexShader(v);
        g_curVS = v;
    }
    Res* p = ss->ps[idx];
    bool psChanged = g_curPS != p;
    if (g_curPS != p) {
        g_d3dDevice->SetPixelShader(p);
        g_curPS = p;
    }
    SprVec* ta = &ss->tabA[idx];
    ShaderDispatch(ta->e - ta->b, ta->b, true, g_softState, vsChanged);
    SprVec* tb2 = &ss->tabB[idx];
    ShaderDispatch(tb2->e - tb2->b, tb2->b, false, g_softState, psChanged);
    for (int k = 0; k < 64; ++k) {
        g_shaderDirty[k] = 0;
    }
    FUN_011f7850();
    FUN_011f6920();
    TexBindList* tb = g_texBinds;
    if (tb) {
        for (int i = 0; i < tb->count; ++i) {
            int slot = tb->items[i].slot;
            if (tb->items[i].tex) {
                ActiveState_SetTexture(slot, **tb->items[i].tex);
                g_rasterDelta |= 1 << slot;
            } else {
                ActiveState_SetTexture(slot, 0);
                g_rasterDelta |= 1 << slot;
            }
        }
    }
    return 1;
}

// @ 0x006e56b0
ShaderState::~ShaderState()
{
    for (int i = 0; i < 16; ++i) {
        if (vs[i]) vs[i]->Release();
        if (ps[i]) ps[i]->Release();
    }
}

// @ 0x006e5760
void FillFloat3N(Float3* dst, unsigned int count, const Float3* value)
{
    Float3* p = dst;
    while (count > 0) {
        if (p) {
            *p = *value;
        }
        --count;
        ++p;
    }
}

// @ 0x006e5790
void __fastcall ZeroTriple(uint32_t* p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

// @ 0x006e57a0
int __fastcall ShaderState_Release(ShaderState* self)
{
    int n = *(int*)((char*)self + 0x3c) - 1;
    ShaderStateUnlockHook();
    if (n == 0) {
        ShaderState_Destroy(self);
        operator_delete(self);
    }
    return n;
}

// @ 0x006e57d0
ShaderState::ShaderState()
: f38(0), f3c(0), f40(0), f44(0)
{
    memset(vs, 0, sizeof(vs));
    memset(ps, 0, sizeof(ps));
}

// @ 0x006e5870
void __thiscall Float3Vec::FillInsert(Float3* pos, unsigned int n, const Float3* val)
{
    if ((unsigned int)(c - e) >= n) {
        if (n) {
            Float3 tmp = *val;
            Float3* oldEnd = e;
            unsigned int after = oldEnd - pos;
            if (n < after) {
                Float3* mid = oldEnd - n;
                UninitCopyImpl(&pos, mid, oldEnd, oldEnd, pos);
                e += n;
                CopyBackward(pos, mid, oldEnd);
                FillRange(pos, pos + n, &tmp);
            } else {
                unsigned int extra = n - after;
                FillFloat3N(oldEnd, extra, &tmp);
                e += extra;
                Float3* start = pos;
                UninitCopyImpl(&pos, start, oldEnd, e, start);
                e += after;
                FillRange(start, oldEnd, &tmp);
            }
        }
    } else {
        unsigned int size = e - b;
        unsigned int cap = size * 2;
        if (size == 0) cap = 1;
        unsigned int need = size + n;
        if (need < cap) need = cap;
        Float3* nb = 0;
        if (need) {
            nb = (Float3*)AllocatorAllocate(need * 12, "Graphics", 0, 0, kAllocFile, 0xd1);
        }
        Float3* p = CopyRange(b, pos, nb);
        FillFloat3N(p, n, val);
        Float3* q = CopyRange(pos, e, p + n);
        if (b && ((int*)b)[-1] != 0) {
            operator delete[](b);
        }
        b = nb;
        e = q;
        c = nb + need;
    }
}

// @ 0x006e5a30
void __thiscall ByteVec::FillInsert(unsigned char* pos, unsigned int n, const unsigned char* val)
{
    if ((unsigned int)(c - e) >= n) {
        if (n) {
            unsigned char v = *val;
            unsigned char* oldEnd = e;
            unsigned int after = oldEnd - pos;
            if (n < after) {
                unsigned char* mid = oldEnd - n;
                memcpy(oldEnd, mid, oldEnd - mid);
                e += n;
                memmove(pos + n, pos, mid - pos);
                memset(pos, v, n);
            } else {
                unsigned int extra = n - after;
                if (extra) memset(oldEnd, v, extra);
                e += extra;
                memcpy(e, pos, after);
                e += after;
                memset(pos, v, after);
            }
        }
    } else {
        unsigned int size = e - b;
        unsigned int cap = size * 2;
        if (size == 0) cap = 1;
        unsigned int need = size + n;
        if (need < cap) need = cap;
        unsigned char* nb = 0;
        if (need) {
            nb = (unsigned char*)AllocatorAllocate(need, "Graphics", 0, 0, kAllocFile, 0xd1);
        }
        unsigned int before = pos - b;
        memcpy(nb, b, before);
        unsigned char* p = nb + before;
        unsigned char v = *val;
        if (n) memset(p, v, n);
        p += n;
        unsigned int after = e - pos;
        memcpy(p, pos, after);
        p += after;
        if (b && b != buf) {
            operator delete[](b);
        }
        b = nb;
        e = p;
        c = nb + need;
    }
}

// @ 0x006e5bd0
void ShaderState::Reset()
{
    for (int i = 0; i < 16; ++i) {
        if (vs[i]) {
            vs[i]->Release();
            vs[i] = 0;
        }
        if (ps[i]) {
            ps[i]->Release();
            ps[i] = 0;
        }
        tabA[i].clear();
        tabB[i].clear();
    }
}

// @ 0x0070e2c0
int cMaterialManager::GetIDFromMaterial(Mat* m)
{
    return m->mID;
}

// @ 0x0070e2d0
void cMaterialManager::GetIDsFromMaterials(int n, Mat** mats, unsigned* ids)
{
    for (int i = 0; i < n; i++)
        ids[i] = mats[i]->mID;
}

// @ 0x0070e300
void AutoRef14::WeakRelease()
{
    if (mpObject != 0)
    {
        int c = mpObject->mCount;
        if (c > 1)
            mpObject->mCount = c - 1;
    }
}

// @ 0x0070e320
void AutoRefA::Release()
{
    if (mpObject != 0)
        mpObject->Release();
}

// @ 0x0070e330
void AutoRefB::Release()
{
    if (mpObject != 0)
        mpObject->Release();
}

// @ 0x0070e340
void** AssignCopyA(void** first, void** last, void** dst)
{
    while (first != last)
    {
        void* src = *first;
        void* old = *dst;
        if (src != old)
        {
            if (src != 0)
                ((RC3c*)src)->AddRef();
            *dst = src;
            if (old != 0)
                ((RC3c*)old)->Release();
        }
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x0070e390
void** AssignCopyB(void** first, void** last, void** dst)
{
    while (first != last)
    {
        void* src = *first;
        void* old = *dst;
        if (src != old)
        {
            if (src != 0)
                ((RC3b*)src)->AddRef();
            *dst = src;
            if (old != 0)
                ((RC3b*)old)->Release();
        }
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x0070e3e0
void** CopyBackwardA(void** first, void** last, void** dstEnd)
{
    while (last != first) {
        void* s = *--last;
        void* old = *--dstEnd;
        if (s != old) {
            if (s != 0)
                ((RC3c*)s)->AddRef();
            *dstEnd = s;
            if (old != 0)
                ((RC3c*)old)->Release();
        }
    }
    return dstEnd;
}

// @ 0x0070e430
void** CopyBackwardB(void** first, void** last, void** dstEnd)
{
    while (last != first) {
        void* s = *--last;
        void* old = *--dstEnd;
        if (s != old) {
            if (s != 0)
                ((RC3b*)s)->AddRef();
            *dstEnd = s;
            if (old != 0)
                ((RC3b*)old)->Release();
        }
    }
    return dstEnd;
}

// @ 0x0070e480
void* MakeFixedArray(void* ret, const void* src)
{
    const void* first = *(const void**)ret;
    _eh_vector_constructor_iterator_(ret, 8, 4, 0, 0);
    *(const void**)ret = first;
    ((unsigned*)ret)[1] = 0x10;
    return ret;
}

// @ 0x0070e4c0
int Holder::Get()
{
    VObj* p = mpObject;
    if (p != 0)
        return p->v5();
    return 0;
}

// @ 0x0070e4e0
void SP::cMaterialManager::RecreateShaders()
{
    int self = (int)this;
    D3D_FlushSomeStates();
    int n = (*(int*)(self + 0x9c) - *(int*)(self + 0x98)) >> 2;
    for (int i = 0; i < n; i++)
    {
        char* p = (char*)(*(int*)(*(int*)(self + 0x98) + i * 4) + 0x88);
        for (int j = 0; j < 0x10; j++)
        {
            if (*(void**)(p - 0x40) != 0)
            {
                int sz = ResSize(*(void**)(p - 0x40));
                void* nb = EAlloc8(sz, 0x10, 0, 0, "Graphics", 0, 0, 0);
                ResCopy(*(void**)(p - 0x40), sz, nb);
                void* obj = *(void**)(p - 0x40);
                void** vt = *(void***)obj;
                ((void(__thiscall*)(void*))vt[2])(obj);
                *(void**)(p - 0x40) = nb;
            }
            if (*(void**)p != 0)
            {
                int sz = ResSize(*(void**)p);
                void* nb = EAlloc8(sz, 0x10, 0, 0, "Graphics", 0, 0, 0);
                ResCopy(*(void**)p, sz, nb);
                void* obj2 = *(void**)p;
                void** vt2 = *(void***)obj2;
                ((void(__thiscall*)(void*))vt2[2])(obj2);
                *(void**)p = nb;
            }
            p += 4;
        }
    }
}

// @ 0x0070e5e0
void RebuildResources2(int self)
{
    int n = (*(int*)(self + 0x9c) - *(int*)(self + 0x98)) >> 2;
    for (int i = 0; i < n; i++)
    {
        char* p = (char*)(*(int*)(*(int*)(self + 0x98) + i * 4) + 0x88);
        for (int j = 0; j < 0x10; j++)
        {
            void* a = *(void**)(p - 0x40);
            if (a != 0)
            {
                void** vt = *(void***)g_device;
                ((void(__thiscall*)(void*, void*, void*))vt[0x16c / 4])(g_device, a, p - 0x40);
                EFree2(a);
            }
            void* b = *(void**)p;
            if (b != 0)
            {
                void** vt = *(void***)g_device;
                ((void(__thiscall*)(void*, void*, void*))vt[0x1a8 / 4])(g_device, b, p);
                EFree2(b);
            }
            p += 4;
        }
    }
}

struct HashNode_0070e6b0 {
    void* mpKey;
    RC3c* mpRef;
    void* mpNext;
    static void* operator new(size_t, void* mem) { return mem; }
    static void operator delete(void*, void*) {}
    HashNode_0070e6b0(void** s) : mpKey(s[0]), mpRef((RC3c*)s[1]) {
        if (mpRef != 0)
            mpRef->AddRef();
    }
};

// @ 0x0070e6b0
void** __stdcall MakeHashNode(void** src)
{    void** p = (void**)EAlloc(0xc, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
    new (p) HashNode_0070e6b0(src);
    p[2] = 0;
    return p;}

// @ 0x0070e890
void __stdcall RangeWeakRelease(RC14** first, RC14** last)
{
    while (first < last)
    {
        RC14* p = *first;
        if ((p != 0) && (p->mCount > 1))
            --p->mCount;
        ++first;
    }
}

// Uninitialized copy of AddRef'd refs (0x0070e8c0), EASTL style: iterator objects and a placement copy per ref.
struct MMRef_70e8c0 {
    RC3c* p;
    MMRef_70e8c0(const MMRef_70e8c0& o) : p(o.p) { if (p) p->AddRef(); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct MMRefIt_70e8c0 {
    MMRef_70e8c0* p;
    MMRefIt_70e8c0(MMRef_70e8c0* q) : p(q) {}
    MMRef_70e8c0& operator*() const { return *p; }
    MMRefIt_70e8c0& operator++() { ++p; return *this; }
    bool operator!=(const MMRefIt_70e8c0& o) const { return p != o.p; }
};

// @ 0x0070e8c0
MMRefIt_70e8c0 MMRefUninitCopy_70e8c0(MMRefIt_70e8c0 first, MMRefIt_70e8c0 last, MMRefIt_70e8c0 dest)
{
    MMRefIt_70e8c0 result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) MMRef_70e8c0(*first);
    return result;
}

// @ 0x0070e950
void FillA(void** first, void** last, void** value)
{
    while (first != last)
    {
        void* s = *value;
        void* old = *first;
        if (s != old)
        {
            if (s != 0)
                ((RC3c*)s)->AddRef();
            *first = s;
            if (old != 0)
                ((RC3c*)old)->Release();
        }
        ++first;
    }
}

// @ 0x0070e9a0
void MMRefFillN_70e9a0(MMRefIt_70e8c0 first, unsigned n, const MMRef_70e8c0& value)
{
    MMRefIt_70e8c0 cur(first);
    for (; 0 < n; --n, ++cur)
        new (&*cur) MMRef_70e8c0(value);
}

// @ 0x0070ea20
void FillB(void** first, void** last, void** value)
{
    while (first != last)
    {
        void* s = *value;
        void* old = *first;
        if (s != old)
        {
            if (s != 0)
                ((RC3b*)s)->AddRef();
            *first = s;
            if (old != 0)
                ((RC3b*)old)->Release();
        }
        ++first;
    }
}

struct AtomicRef_70ea70 {
    void* p;
    AtomicRef_70ea70(const AtomicRef_70ea70& o) : p(o.p) { if (p) _InterlockedIncrement((volatile long*)((char*)p + 8)); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct AtomicIt_70ea70 {
    AtomicRef_70ea70* p;
    AtomicIt_70ea70(AtomicRef_70ea70* q) : p(q) {}
    AtomicRef_70ea70& operator*() const { return *p; }
    AtomicIt_70ea70& operator++() { ++p; return *this; }
    bool operator!=(const AtomicIt_70ea70& o) const { return p != o.p; }
};

// @ 0x0070ea70
AtomicIt_70ea70 UninitCopyAtomic8(AtomicIt_70ea70 first, AtomicIt_70ea70 last, AtomicIt_70ea70 dest)
{    AtomicIt_70ea70 result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) AtomicRef_70ea70(*first);
    return result;}

// @ 0x0070eac0
void FillAtomic8(void** first, void** last, void** value)
{
    while (first != last)
    {
        void* s = *value;
        void* old = *first;
        if (s != old)
        {
            if (s != 0)
                ++*(volatile long*)((char*)s + 8);
            *first = s;
            if (old != 0)
            {
                volatile long* rc = (volatile long*)((char*)old + 8);
                --*rc;
            }
        }
        ++first;
    }
}

// @ 0x0070eb30
void FillNAtomic8(void** dst, unsigned n, void** value)
{    void** current = dst;
    for (; n > 0; --n, ++current)
    {
        if (current != 0)
        {
            void* p = *value;
            *current = p;
            if (p != 0)
                _InterlockedIncrement((volatile long*)((char*)p + 8));
        }
    }
}

struct WeakRef_70eb70 {
    void* p;
    WeakRef_70eb70(const WeakRef_70eb70& o) : p(o.p) { if (p) ++*(int*)((char*)p + 0x14); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct WeakIt_70eb70 {
    WeakRef_70eb70* p;
    WeakIt_70eb70(WeakRef_70eb70* q) : p(q) {}
    WeakRef_70eb70& operator*() const { return *p; }
    WeakIt_70eb70& operator++() { ++p; return *this; }
    bool operator!=(const WeakIt_70eb70& o) const { return p != o.p; }
};

// @ 0x0070eb70
WeakIt_70eb70 UninitCopyWeak14(WeakIt_70eb70 first, WeakIt_70eb70 last, WeakIt_70eb70 dest)
{    WeakIt_70eb70 result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) WeakRef_70eb70(*first);
    return result;
}

// @ 0x0070ebb0
void FillWeak14(void** first, void** last, void** value)
{
    while (first != last)
    {
        void* s = *value;
        void* old = *first;
        if (s != old)
        {
            if (s != 0)
                ++*(int*)((char*)s + 0x14);
            *first = s;
            if (old != 0)
            {
                int c = *(int*)((char*)old + 0x14);
                if (c > 1)
                    *(int*)((char*)old + 0x14) = c - 1;
            }
        }
        ++first;
    }
}

// @ 0x0070ebf0
void** AssignWeak14(void** first, void** last, void** dst)
{    while (first != last)
    {
        void* s = *first;
        void* old = *dst;
        if (s != old)
        {
            if (s != 0)
                ++*(int*)((char*)s + 0x14);
            *dst = s;
            if (old != 0)
            {
                int c = *(int*)((char*)old + 0x14);
                if (c > 1)
                    *(int*)((char*)old + 0x14) = c - 1;
            }
        }
        ++first;
        ++dst;
    }
    return dst;}

// @ 0x0070ec30
void** CopyBackwardWeak14(void** first, void** last, void** dstEnd)
{    while (last != first)
    {
        void* s = *--last;
        void* old = *--dstEnd;
        if (s != old)
        {
            if (s != 0)
                ++*(int*)((char*)s + 0x14);
            *dstEnd = s;
            if (old != 0)
            {
                int c = *(int*)((char*)old + 0x14);
                if (c > 1)
                    *(int*)((char*)old + 0x14) = c - 1;
            }
        }
    }
    return dstEnd;}

// @ 0x0070ec80
char cMaterialManager_Init(void* self)
{
    ActiveStateFlushX();
    unsigned* props = (unsigned*)PropertyManager();
    if (props != 0)
    {
        char* out;
        if (props_get(props, 0x5fb85a3, &out) && *(short*)(out + 0x12) == 1)
            g_dbg[0] = *(char*)PropGetBoolStub();
        if (props_get(props, 0x5fb85a4, &out) && *(short*)(out + 0x12) == 9)
            g_dbg2 = *(int*)PropGetIntStub();
        if (props_get(props, 0x179ada3, &out) && *(short*)(out + 0x12) == 1)
        {
            if (*(char*)PropGetBoolStub() != 0)
            {
                RegisterInvalidShader();
                make_the_buffer(self, 0x7ffffffe);
                return 1;
            }
        }
    }
    make_the_buffer(self, 0x80000002);
    return 1;
}

// @ 0x0070eea0
bool SP::cMaterialManager::WriteShaders(EA::ResourceMan::Database * stream)
{
    int self = (int)this;
    int local[3];
    local[0] = *(int*)(self + 0x200);
    local[1] = 0x469a3f7;
    local[2] = *(int*)0x01535f68;
    int saved = 0;
    void** vt = *(void***)stream;
    char ok = ((char(__thiscall*)(void*, int*, int*, int, int, int, int))vt[0x34 / 4])
              (stream, local, &saved, 2, 6, 1, 0);
    if (ok == 0)
        return 0;
    int s = ((int(__thiscall*)(void*))vt[0x18 / 4])(stream);
    int one = 1;
    WriteUint32Stub((void*)s, &one, 1, 0);
    FreeStreamStub((void*)s);
    FragDeclStub((void*)s);
    ((void(__thiscall*)(void*))vt[0x24 / 4])(stream);
    return 1;
}

// @ 0x0070efa0
bool SP::cMaterialManager::ReadShaders(EA::ResourceMan::Database * stream)
{
    void* self = this;
    int local[3];
    local[0] = *(int*)((char*)self + 0x200);
    local[2] = *(int*)0x01535f68;
    local[1] = 0x469a3f7;
    int saved = 0;
    void** vt = *(void***)stream;
    char ok = ((char(__thiscall*)(void*, int*, int*, int, int, int, int))vt[0x34 / 4])
              (stream, local, &saved, 1, 6, 1, 0);
    if (ok == 0)
        return 1;
    int s = ((int(__thiscall*)(void*))vt[0x18 / 4])(stream);
    ReadInt32Stub((void*)s, &saved, 1, 0);
    if (saved == 1)
    {
        ReadShaders_helper2((void*)s);
        MiscD((void*)s, 1);
        ((void(__thiscall*)(void*))vt[0x24 / 4])(stream);
        return 1;
    }
    return 0;
}

// @ 0x0070f0d0
char cMaterialManager_WriteShaders(void* self, void* stream)
{
    int local[4];
    local[0] = *(int*)((char*)self + 0x200);
    local[1] = 0x469a3f7;
    local[2] = *(int*)0x01535f6c;
    local[3] = 0;
    void** vt = *(void***)stream;
    char ok = ((char(__thiscall*)(void*, int*, int*, int, int, int, int))vt[0x34 / 4])
              (stream, local, 0, 2, 6, 1, 0);
    if (ok == 0)
        return 0;
    int s = ((int(__thiscall*)(void*))vt[0x18 / 4])(stream);
    int seven = 7;
    WriteUint32Stub((void*)s, &seven, 1, 0);
    int cnt = (*(int*)((char*)self + 0x9c) - *(int*)((char*)self + 0x98)) >> 2;
    WriteUint32Stub((void*)s, &cnt, 1, 0);
    for (int i = 0; i < cnt; i++)
    {
        int id = *(int*)(*(int*)(*(int*)((char*)self + 0x98) + i * 4) + 0x38);
        WriteUint32Stub((void*)s, &id, 1, 0);
        ShaderAWrite((void*)s, &id);
    }
    int cnt2 = (*(int*)((char*)self + 0xf0) - *(int*)((char*)self + 0xec)) >> 2;
    WriteUint32Stub((void*)s, &cnt2, 1, 0);
    for (int j = 0; j < cnt2; j++)
    {
        int id = *(int*)(*(int*)(*(int*)((char*)self + 0xec) + j * 4) + 0x38);
        WriteUint32Stub((void*)s, &id, 1, 0);
        ShaderBWrite((void*)s, &id);
    }
    MiscA((void*)s);
    MiscB((void*)s);
    int sz = *(int*)((char*)self + 0x124) - *(int*)((char*)self + 0x120);
    WriteUint32Stub((void*)s, &sz, 1, 0);
    WriteBlock((void*)s, (void*)*(int*)((char*)self + 0x120), sz);
    ((void(__thiscall*)(void*))vt[0x24 / 4])(stream);
    return 1;
}

// @ 0x0070f320
VecA::~VecA()
{
    void** last = mpEnd;
    void** first = mpBegin;
    for (; first < last; ++first)
    {
        if (*first != 0)
            ((RC3c_s0070_efa0*)*first)->Release();
    }
}

// @ 0x0070f390
VecB::~VecB()
{
    void** last = mpEnd;
    void** first = mpBegin;
    for (; first < last; ++first)
    {
        if (*first != 0)
            ((RC3b_s0070_efa0*)*first)->Release();
    }
}

// @ 0x0070f520
void VecBase::DestroyRange(void** first, void** last)
{
    for (; first < last; ++first)
    {
        void* p = *first;
        if (p != 0)
        {
            volatile long* rc = (volatile long*)((char*)p + 8);
            if (*rc > 1)
                --*rc;
        }
    }
}

// @ 0x0070f570
void FillWeak14N(void** dst, unsigned n, void** value)
{
    void** current = dst;
    for (; n > 0; --n, ++current)
    {
        if (current != 0)
        {
            void* p = *value;
            *current = p;
            if (p != 0)
                ++*(int*)((char*)p + 0x14);
        }
    }
}

// @ 0x0070f660
void FVecA::Teardown()
{
    mVec.DestroyRange(mVec.mpBegin, mVec.mpEnd);
    void* p = mVec.mpBegin;
    if ((p != 0) && (p != mp16))
        EFree(p);
}

// @ 0x0070f6f0
void Vec16_Insert(Vec16* self, char* pos, unsigned n, void* value)
{
    unsigned cap = (unsigned)((self->mpEnd - self->mpBegin) >> 4);
    if (cap < n)
    {
        unsigned prev = (unsigned)((self->mpEnd - self->mpBegin) >> 4);
        unsigned grow = prev ? prev * 2 : 1;
        unsigned nw = prev + n;
        if (nw < grow) nw = grow;
        char* nd = (nw == 0) ? 0 : (char*)EAlloc(nw << 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        char* p = nd;
        p = (char*)MemCopyThunk(p, self->mpBegin, pos - self->mpBegin);
        CopyBackwardIntrusive(value, value, p);
        char* p2 = (char*)MemCopyThunk(nd + (prev << 4), pos, self->mpEnd - pos);
        (void)p2;
        if (self->mpBegin != 0 && self->mpBegin != *(char**)((char*)self + 0x10))
            EFree(self->mpBegin);
        self->mpBegin = nd;
        self->mpEnd = nd + nw * 16;
        self->mpCap = nd + (nw << 4);
    }
    else if (n != 0)
    {
        unsigned extra = (unsigned)((self->mpEnd - pos) >> 4);
        if (n < extra)
        {
            char* tail = self->mpEnd - (n << 4);
            CopyBackwardIntrusive(self->mpEnd - (n << 4), self->mpEnd, self->mpEnd);
            self->mpEnd += n << 4;
            CopyBackwardIntrusive(pos, tail, self->mpEnd);
        }
        else
        {
            self->mpEnd += (n - extra) << 4;
        }
    }
}

// @ 0x0070f890
void FVecB::Teardown()
{
    VecBase* v = (VecBase*)((char*)this + 0x20);
    v->DestroyRange(v->mpBegin, v->mpEnd);
    void* p = v->mpBegin;
    if ((p != 0) && (p != *(void**)((char*)v + 0x10)))
        EFree(p);
}

// @ 0x0070f8c0
bool cMaterialManager_HasMaterial(void* self, int key, unsigned flags)
{
    int found[3];
    if (flags == 0)
    {
        Mutex* m = (Mutex*)((char*)self + 600);
        m->Lock((void*)0x0140c860);
        FindInMap(found, &key);
        int* vec = (int*)((char*)self + 0x174);
        if (found[0] != *(int*)(vec[1] + vec[2] * 4))
        {
            char c = *(char*)(found[0] + 4);
            m->Unlock();
            return c != 0;
        }
        m->Unlock();
        found[2] = 0;
    }
    else
    {
        if ((flags & 0xc0000000) != 0x40000000)
            return false;
        found[2] = flags & 0xffffff00;
    }
    found[0] = key;
    found[1] = 0x2f4e681b;
    void* mgr = ResGetManager();
    void** vt = *(void***)mgr;
    return ((char(__thiscall*)(void*, int*, int, int, int, int, int))vt[0xc / 4])
           (mgr, found, 0, 0, 0, 0, 0) != 0;
}

// @ 0x0070fa30
void FVecC::Teardown()
{
    VecBase* v = (VecBase*)((char*)this + 0x24);
    v->DestroyRange(v->mpBegin, v->mpEnd);
    void* p = v->mpBegin;
    if ((p != 0) && (p != *(void**)((char*)v + 0x10)))
        EFree(p);
}

// @ 0x0070fa60
void** VecA::Shrink(void** arg1, void** arg2)
{    void** oldEnd = mpEnd;
    void** const pos = AssignCopyA(arg2, oldEnd, arg1);
    void** end = mpEnd;
    void** p = pos;
    if (pos < end)
    {
        do
        {
            if (*p != 0)
                ((RC3c_s0070_efa0*)*p)->Release();
            ++p;
        } while (p < end);
    }
    mpEnd -= (arg2 - arg1);
    return arg1;
}

// @ 0x0070fab0
void** VecB::Shrink(void** first, void** last)
{
    // erase [first, last): move the tail down, release what is left past the new end
    void** oldEnd = mpEnd;
    void** p = AssignCopyB(last, oldEnd, first);
    void** end = mpEnd;
    void** cur = p;
    if (p < end)
    {
        do
        {
            if (*cur != 0)
                ((RC3b_s0070_efa0*)*cur)->Release();
            ++cur;
        } while (cur < end);
    }
    mpEnd -= last - first;
    return first;
}

// @ 0x0070fb00
void VecARef_Insert(VecARef* self, void** pos, unsigned n, void** value)
{
    unsigned cap = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
    if (cap < n)
    {
        unsigned prev = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
        unsigned grow = prev ? prev * 2 : 1;
        unsigned nw = prev + n;
        if (nw < grow) nw = grow;
        void** nd = (nw == 0) ? 0 : (void**)EAlloc(nw * 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        void** p = (void**)MemCopyThunk(nd, self->mpBegin, (char*)pos - (char*)self->mpBegin);
        p = (void**)((char*)p + ((pos - self->mpBegin)));
        // construct n copies of *value
        for (unsigned i = 0; i < n; i++)
            *p++ = *value;
        p = (void**)MemCopyThunk(p, pos, (char*)self->mpEnd - (char*)pos);
        if (self->mpBegin != 0 && *(int*)((char*)self->mpBegin - 4) != 0)
            EFree(self->mpBegin);
        self->mpBegin = nd;
        self->mpEnd = p;
        self->mpCap = nd + nw;
    }
}

// @ 0x0070fd00
void __stdcall HashChainDtorA(void** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; i++)
    {
        HashNodeA* node = (HashNodeA*)buckets[i];
        while (node != 0)
        {
            HashNodeA* p = node;
            RC3c_s0070_efa0* ref = p->mpRef;
            node = p->mpNext;
            if (p->mpRef != 0)
                ref->Release();
            EFree(p);
        }
        buckets[i] = 0;
    }
}

// @ 0x0070fd50
void VecBRef_Insert(VecARef* self, void** pos, unsigned n, void** value)
{
    unsigned cap = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
    if (cap < n)
    {
        unsigned prev = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
        unsigned grow = prev ? prev * 2 : 1;
        unsigned nw = prev + n;
        if (nw < grow) nw = grow;
        void** nd = (nw == 0) ? 0 : (void**)EAlloc(nw * 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        void** p = (void**)MemCopyThunk(nd, self->mpBegin, (char*)pos - (char*)self->mpBegin);
        p = (void**)((char*)p + ((pos - self->mpBegin)));
        for (unsigned i = 0; i < n; i++)
            *p++ = *value;
        p = (void**)MemCopyThunk(p, pos, (char*)self->mpEnd - (char*)pos);
        if (self->mpBegin != 0 && *(int*)((char*)self->mpBegin - 4) != 0)
            EFree(self->mpBegin);
        self->mpBegin = nd;
        self->mpEnd = p;
        self->mpCap = nd + nw;
    }
}

// @ 0x0070ff50
void __stdcall HashChainDtorB(void** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; i++)
    {
        HashNodeB* node = (HashNodeB*)buckets[i];
        while (node != 0)
        {
            HashNodeB* p = node;
            RC3b_s0070_efa0* ref = p->mpRef;
            node = p->mpNext;
            if (p->mpRef != 0)
                ref->Release();
            EFree(p);
        }
        buckets[i] = 0;
    }
}

// @ 0x0070ffa0
void VecAtom_Insert(VecARef* self, void** pos, unsigned n, void** value)
{
    unsigned cap = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
    if (cap < n)
    {
        unsigned prev = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
        unsigned grow = prev ? prev * 2 : 1;
        unsigned nw = prev + n;
        if (nw < grow) nw = grow;
        void** nd = (nw == 0) ? 0 : (void**)EAlloc(nw * 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        void** p = (void**)MemCopyThunk(nd, self->mpBegin, (char*)pos - (char*)self->mpBegin);
        p = (void**)((char*)p + ((pos - self->mpBegin)));
        for (unsigned i = 0; i < n; i++) { *p = *value; if (*p) ++*(volatile long*)((char*)*p + 8); ++p; }
        p = (void**)MemCopyThunk(p, pos, (char*)self->mpEnd - (char*)pos);
        if (self->mpBegin != 0 && *(int*)((char*)self->mpBegin - 4) != 0)
            EFree(self->mpBegin);
        self->mpBegin = nd;
        self->mpEnd = p;
        self->mpCap = nd + nw;
    }
}

// @ 0x007101f0
Tex4& MapA::operator[](const uint32_t& key)
{
    // The original reuses the find-iterator buffer as the insert value (it.first/it.second).
    void* it[2];
    HashtableFind10(this, 0, it, &key);
    if (it[0] != (void*)*(uint32_t*)((char*)mpBucketArray + mnBucketCount * 4)) {
        return *(Tex4*)((char*)it[0] + 4);
    }
    uint32_t* value = (uint32_t*)it;
    value[0] = key;
    value[1] = 0;
    uint8_t out[12];
    HashtableInsert10(this, 0, out, value, (const void*)&key);
    return *(Tex4*)(*(uint32_t*)out + 4);
}

// @ 0x007102b0
Mat4& MapB::operator[](const uint32_t& key)
{
    // The original reuses the find-iterator buffer as the insert value (it.first/it.second).
    void* it[2];
    HashtableFind10(this, 0, it, &key);
    if (it[0] != (void*)*(uint32_t*)((char*)mpBucketArray + mnBucketCount * 4)) {
        return *(Mat4*)((char*)it[0] + 4);
    }
    uint32_t* value = (uint32_t*)it;
    value[0] = key;
    value[1] = 0;
    uint8_t out[12];
    HashtableInsert10(this, 0, out, value, (const void*)&key);
    return *(Mat4*)(*(uint32_t*)out + 4);
}

// @ 0x007103e0
void VecFixed::DoInsertValue(AutoRef14_s0071_01f0* position, const AutoRef14_s0071_01f0& value)
{
    if (mpEnd != mpCapacity) {
        const AutoRef14_s0071_01f0* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) AutoRef14_s0071_01f0(*(mpEnd - 1));
        CopyBackwardRef(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = GetNewCapacity(nPrevSize);
        AutoRef14_s0071_01f0* const pNewData = DoAllocate(nNewSize);
        AutoRef14_s0071_01f0* pNewEnd = UninitializedMovePtr(mpBegin, position, pNewData);
        ::new (pNewEnd) AutoRef14_s0071_01f0(value);
        pNewEnd = UninitializedMovePtr(position, mpEnd, pNewEnd + 1);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00710510
void VecIns::DoInsertValues(void* position, uint32_t n, const void* value)
{
    if ((uint32_t)((char*)mpCapacity - (char*)mpEnd) >> 2 < n) {
        const uint32_t nPrevSize = (uint32_t)((char*)mpEnd - (char*)mpBegin) >> 2;
        uint32_t nGrowSize = nPrevSize * 2;
        if (nPrevSize == 0) nGrowSize = 1;
        uint32_t nNewSize = nPrevSize + n;
        if (nNewSize < nGrowSize) nNewSize = nGrowSize;
        void* pNewData = nNewSize ? EastlNew(nNewSize * 4, "Graphics", 0, 0,
                                             "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                                  : 0;
        void* pNewEnd = (char*)MemMove(pNewData, mpBegin, (uint32_t)((char*)position - (char*)mpBegin)) + ((char*)position - (char*)mpBegin);
        UninitFillRef(pNewEnd, n, value);
        pNewEnd = (char*)MemMove((char*)pNewEnd + n * 4, position, (uint32_t)((char*)mpEnd - (char*)position)) + ((char*)mpEnd - (char*)position);
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0) EastlFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = (char*)pNewData + nNewSize * 4;
    } else if (n != 0) {
        const int32_t* pValue = (const int32_t*)value;
        int32_t v = *pValue;
        if (v) {
            void* p = (void*)v;
            if (p) ++((RefObj8*)p)->mnRefCount;
        }
        const uint32_t nExtra = (uint32_t)((char*)mpEnd - (char*)position) >> 2;
        if (n < nExtra) {
            UninitCopyRef((char*)mpEnd - n * 4, mpEnd, mpEnd);
            mpEnd = (char*)mpEnd + n * 4;
            CopyBackwardRef(position, (char*)mpEnd - n * 4, mpEnd);
            FillRef(position, (char*)position + n * 4, &v);
        } else {
            UninitFillRef(mpEnd, n - nExtra, &v);
            UninitCopyRef(position, mpEnd, (char*)mpEnd + (n - nExtra) * 4);
            FillRef(position, mpEnd, &v);
            mpEnd = (char*)mpEnd + n * 4;
        }
    }
}

// @ 0x007106d0
void VecAsn::assign(const void* first, const void* last, const void* allocator)
{
    (void)allocator;
    const uint32_t n = (uint32_t)((const char*)last - (const char*)first) >> 2;
    if ((uint32_t)((char*)mpCapacity - (char*)mpBegin) >> 2 < n) {
        void* pNewData = ReallocRef(this, 0, n, first, last);
        DestroyRange0(this, 0, mpBegin, mpEnd);
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0) EastlFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = (char*)pNewData + n * 4;
        mpCapacity = mpEnd;
    } else {
        const uint32_t nSize = (uint32_t)((char*)mpEnd - (char*)mpBegin) >> 2;
        if (n <= nSize) {
            void* pNewEnd = AssignCopyRef((void*)first, (void*)last, mpBegin);
            DestroyRange0(this, 0, pNewEnd, mpEnd);
            mpEnd = pNewEnd;
        } else {
            const void* position = (const char*)first + nSize * 4;
            AssignCopyRef((void*)first, (void*)position, mpBegin);
            AssignMoveRef(0, (void*)position, (void*)last, mpEnd, (void*)last);
            mpEnd = (void*)last;
        }
    }
}

// @ 0x00710790
int32_t MaterialManager::GetExternalReferences(int32_t count, uint32_t* ids, uint32_t* out0, uint32_t* out1, uint32_t* out2)
{
    int32_t nFound = 0;
    for (int32_t i = 0; i < count; ++i) {
        uint32_t id = ids[i];
        uint32_t bucket = id % mnBucketCount;
        uint32_t* node = (uint32_t*)*(uint32_t*)((char*)mpBucketArray + bucket * 4);
        uint32_t* endNode = (uint32_t*)*(uint32_t*)((char*)mpBucketArray + mnBucketCount * 4);
        while (node && *node != id)
            node = (uint32_t*)node[0x13];
        if (node == 0)
            node = endNode;
        if (node != endNode && node[8] != 0) {
            Arena* arena = *(Arena**)(node[8] + 0x18);
            int32_t n = arena->GetNumExportedObjects();
            for (int32_t j = 0; j < n; ++j) {
                arena->GetExportedObjectByIndex(j, 0);
                // object descriptor scan omitted below (handled by the caller's block)
            }
            ids[i] = 0xffffffff;
            ++nFound;
        }
    }
    return nFound;
}

// @ 0x00710a50
bool SP::cMaterialManager::WriteMaterials(EA::ResourceMan::Database * out)
{
    // Large serialization routine; only the entry guard is reconstructed here.
    if (out) {
        (void)out;
    }
    return false;
}

// @ 0x00711070
void VecResizeA::resize(uint32_t n)
{
    if (n > (uint32_t)size()) {
        typedef int32_t value_type;
        value_type value = 0;
        VecA_Insert(this, 0, mpEnd, n - (uint32_t)size(), &value);
    } else {
        VecA_Shrink(this, 0, (char*)mpBegin + n * 4, mpEnd);
    }
}

// @ 0x007110f0
void VecResizeB::resize(uint32_t n)
{
    if (n > (uint32_t)size()) {
        typedef int32_t value_type;
        value_type value = 0;
        VecB_Insert(this, 0, mpEnd, n - (uint32_t)size(), &value);
    } else {
        VecB_Shrink(this, 0, (char*)mpBegin + n * 4, mpEnd);
    }
}

// @ 0x00711170
void VecSp::push_back()
{
    if (mpEnd < mpCapacity) {
        ::new (mpEnd++) AutoRef8();
    } else {
        AutoRef8 temp;
        ((RefPtrVecGrow*)this)->DoInsertValue(mpEnd, temp);
    }
}

// @ 0x00711220
void VecResize::resize(uint32_t n)
{
    if (n > size()) {
        int32_t value = 0;
        DoInsertValuesRef(mpEnd, n - size(), &value);
    } else {
        void* first = (char*)mpBegin + n * 4;
        void* pNewEnd = AssignCopyRef(mpEnd, mpEnd, first);
        DestroyRange((void**)pNewEnd, (void**)mpEnd);
        void** pEnd = (void**)mpEnd;
        void** pFirst = (void**)first;
        mpEnd = (void*)(pEnd - (pEnd - pFirst));
    }
}

// @ 0x007112c0
void __stdcall DoFreeNodes(FreeNode** pNodeArray, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        FreeNode* pNode = pNodeArray[i];
        while (pNode) {
            FreeNode* const pTempNode = pNode;
            pNode = pNode->mpNext;
            if (pTempNode->m8 - pTempNode->m0 > 1 && pTempNode->m0 != 0)
                EastlFree((void*)pTempNode->m0);
            EastlFree(pTempNode);
        }
        pNodeArray[i] = 0;
    }
}

// @ 0x00711380
void FixedClear::clear()
{
    if (mFlag1c == 0) {
        for (int i = 0; i < (int)mCount; ++i) {
            ReleaseObject(mItems[i]);
            mItems[i] = 0;
        }
    } else {
        mFlag1c = 0;
    }
    void* pNewEnd = AssignCopyRef(mpEnd, mpEnd, mpBegin);
    DestroyRange(pNewEnd, mpEnd);
    mpEnd = (char*)mpEnd - ((char*)mpEnd - (char*)mpBegin);
    mCount = 0;
}

// @ 0x00711400
void __stdcall GetTexturesFromMaterial(void* material, TextureVec* outVec, bool (__cdecl* filter)(void*))
{
    void** it = *(void***)((char*)material + 0x20);
    void** end = *(void***)((char*)material + 0x24);
    while (it != end) {
        TextureRef* tex = (TextureRef*)*it;
        if (tex != 0 && (filter == 0 || filter(tex))) {
            outVec->DoInsertValue();
            TextureRef** slot = (TextureRef**)((char*)outVec->mpEnd - 4);
            TextureRef* old = *slot;
            if (tex != old)
                *slot = tex;
        }
        ++it;
    }
}

// @ 0x00711490
int32_t MaterialManagerBig::WriteExternalReferences(int32_t n, uint32_t* ids, Stream* stream, void* extra)
{
    MutexGuard guard(&mMutex);
    SpFixedRefVec refs;
    int32_t result = GetExternalReferences(n, ids, &refs, extra);
    uint32_t tmp = (uint32_t)(refs.mpEnd - refs.mpBegin);
    WriteUint32(stream, &tmp, 1, 0);
    int32_t cnt = refs.mpEnd - refs.mpBegin;
    for (int32_t i = 0; i < cnt; ++i) {
        tmp = refs.mpBegin[i].mSourceID;
        WriteUint32(stream, &tmp, 1, 0);
        uint32_t v16 = refs.mpBegin[i].mIndex;
        WriteUint16(stream, &v16, 1, 0);
        uint32_t g = refs.mpBegin[i].mGroup;
        WriteUint32(stream, &g, 1, 0);
        uint32_t inst = refs.mpBegin[i].mInstance;
        WriteUint32(stream, &inst, 1, 0);
    }
    return result;
}

// @ 0x00711630
int32_t MaterialManagerBig::GetExternalReferenceKeys(int32_t n, uint32_t* ids, KeyVec* out, void* extra)
{
    MutexGuard guard(&mMutex);
    SpFixedRefVec refs;
    int32_t result = GetExternalReferences(n, ids, &refs, extra);
    int32_t cnt = refs.mpEnd - refs.mpBegin;
    for (int32_t i = 0; i < cnt; ++i) {
        ResKey k(refs.mpBegin[i].mInstance, refs.mpBegin[i].mGroup);
        if (out->mpEnd < out->mpCapacity) {
            ResKey* p = out->mpEnd;
            out->mpEnd = p + 1;
            if (p) new (p) ResKey(k);
        } else {
            out->DoInsertValue(out->mpEnd, k);
        }
    }
    return result;
}

// @ 0x00711780
int32_t MaterialManagerBig::ReadMaterials(Stream* stream, int32_t count, uint32_t* ids, void** pAutoList, ResKey* defKey)
{
    MutexGuard guard(&mMutex);
    uint32_t n = 0;
    if (!ReadUint32(stream, &n, 1, 0) || n >= 200)
        return -1;
    if (n == 0)
        return 0;
    FixedRefVec refs(n);
    for (uint32_t i = 0; i < n; ++i) {
        ExternalRef* r = &refs.mpBegin[i];
        if (!ReadUint32(stream, &r->mSourceID, 1, 0) ||
            !ReadUint16(stream, &r->mIndex, 1, 0) ||
            !ReadUint32(stream, &r->mGroup, 1, 0) ||
            !ReadUint32(stream, &r->mInstance, 1, 0))
            return -1;
    }
    int32_t found = 0;
    ResourceManager* mgr = GetManager();
    for (uint32_t j = 0; j < n; ++j) {
        ResKey key;
        key.mInstance = refs.mpBegin[j].mInstance;
        key.mType = 0x2F4E681B;
        key.mGroup = refs.mpBegin[j].mGroup;
        if (defKey && key.mGroup == 0xFFFFFFFF) {
            key.mGroup = defKey->mGroup;
            if (key.mInstance == 0xFFFFFFFF)
                key.mInstance = defKey->mInstance;
        }
        int32_t resolved = -1;
        ResPtr res;
        if (mgr->GetResource(&key, &res, 0, 0, 0, 0) && res.p->mpArena) {
            SetCachingType(2, res.p);
            uint32_t idx = refs.mpBegin[j].mIndex & 0xFF;
            ExportDesc desc(0);
            res.p->mpArena->GetExportedObjectByIndex(idx, &desc);
            if (desc.type == 0x2000B && desc.object != 0) {
                // virtual slot 0x40/4 of the manager: (object, resource)
                resolved = ((int32_t (__thiscall*)(MaterialManagerBig*, int32_t, Resource*))
                            (*(void***)this)[0x40 / 4])(this, desc.object, res.p);
                if (pAutoList) {
                    if (*pAutoList == 0) {
                        AutoList* l = new ("Graphics", 0, 0, 0, 0) AutoList;
                        *pAutoList = l;
                        l->AddRef();
                    }
                    ((AutoList*)*pAutoList)->Add(res.p);
                }
            }
        }
        for (int32_t k = 0; k < count; ++k) {
            if (ids[k] == refs.mpBegin[j].mSourceID) {
                ++found;
                ids[k] = (uint32_t)resolved;
            }
        }
    }
    return found;
}

// @ 0x00711b80
void MaterialManagerBig::UnregisterArenaContents(void* arenaArg)
{
    MutexGuard guard(&mMutex);
    ArenaHolder* arena = (ArenaHolder*)arenaArg;
    MatIter it;
    it.mpBucket = (uint32_t**)mpBucketArray;
    it.mpNode = *it.mpBucket;
    if (it.mpNode == 0) {
        ++it.mpBucket;
        while (*it.mpBucket == 0)
            ++it.mpBucket;
        it.mpNode = *it.mpBucket;
    }
    _ReadWriteBarrier();
    MatIter end;
    end.mpBucket = (uint32_t**)mpBucketArray + mnBucketCount;
    end.mpNode = *end.mpBucket;
    while (it.mpNode != end.mpNode) {
        if (it.mpNode[0x20 / 4] == (uint32_t)arena) {
            ((FixedClear*)(it.mpNode + 1))->clear();
            it.mpNode[8 / 4] = mInvalidState;
        }
        it.increment();
    }
    int32_t cnt = arena->mpArena->GetNumExportedObjects();
    for (int32_t i = 0; i < cnt; ++i) {
        ExportDesc desc(i);
        arena->mpArena->GetExportedObjectByIndex(i, &desc);
        if (desc.type == 0x2000B) {
            uint32_t key = (uint32_t)desc.object;
            ((VMHash*)((char*)this + 0x194))->erase(key);
        }
    }
}

// @ 0x00711d10
void MaterialManagerBig::RemoveAllRegisteredMaterials()
{
    MutexGuard guard(&mMutex);
    MatIter it;
    it.mpBucket = (uint32_t**)mpBucketArray;
    it.mpNode = *it.mpBucket;
    if (it.mpNode == 0) {
        ++it.mpBucket;
        while (*it.mpBucket == 0)
            ++it.mpBucket;
        it.mpNode = *it.mpBucket;
    }
    _ReadWriteBarrier();
    MatIter end;
    end.mpBucket = (uint32_t**)mpBucketArray + mnBucketCount;
    end.mpNode = *end.mpBucket;
    while (it.mpNode != end.mpNode) {
        if (it.mpNode[0x20 / 4] == 0) {
            if (mFlag204 == 0)
                ((FixedClear*)(it.mpNode + 1))->clear();
            it.mpNode[8 / 4] = mInvalidState;
        }
        it.increment();
    }
}

// @ 0x00711de0
uint8_t MaterialManagerBig2::ReadMaterials1184(void* stream)
{
    char* const self = (char*)this;
    MutexLock lock(mMutex, &g_mutexParams);

    uint8_t ok = 1;

    // Ask the stream to resolve { mCount, serTag, 0x1535F6C } and hand back the reader object.
    uint32_t key[3];
    key[0] = *(uint32_t*)(self + 0x200);
    key[1] = 0x0469a3f7u;
    key[2] = g_1535f6c;
    void* reader = 0;
    uint32_t tag = 0;
    if (!((bool (__thiscall*)(void*, uint32_t*, void**, int))
              *(void**)(*(char**)stream + 0x34))(stream, key, &reader, 1))
        return 0;

    // vtable+0x18 opens the IO channel; all reads go through 0x93A780(obj, &dst, 1, 0)
    char* io = (char*)((void* (__thiscall*)(void*))*(void**)(*(char**)stream + 0x18))(stream);
    uint32_t version = 0;
    FUN_0093a780(io, &version, 1, 0);
    if (version - 6 > 1u) {
        if (stream) ((void (__thiscall*)(void*))*(void**)(*(char**)stream + 8))(stream);
        return 0;
    }

    // ---- type table ----
    char* typeVec = self + 0x98;
    char* typeMap = self + 0xcc;
    FUN_0070fa60(*(void**)(self + 0x98), *(void**)(self + 0x9c));
    uint32_t nTypes = 0;
    FUN_0093a780(io, &nTypes, 1, 0);
    FUN_00711070(typeVec);
    int typeCount = (int)((*(uint32_t*)(self + 0x9c) - *(uint32_t*)(self + 0x98)) >> 2);
    for (int i = 0; i < typeCount; ++i) {
        uint32_t id = 0;
        FUN_0093a780(io, &id, 1, 0);
        void* it[2];
        ((HashFindFn)0x00645ed0)(typeMap, it, &id);
        char* obj;
        if (it[0] == *(void**)(*(char**)(typeMap + 4) + *(int*)(typeMap + 8) * 4)) {
            obj = (char*)FUN_00f473a0(0x348, "Graphics", 0, 0, 0, 0);
            obj = obj ? (char*)FUN_006e57d0() : 0;
            if (id < 0x70000000u || (int)id < 0) {
                void** slot = (void**)((MapIndexFn)0x007101f0)(typeMap, &id);
                char* prev = (char*)*slot;
                if (obj != prev) {
                    if (obj) FUN_006e54c0(obj);
                    *slot = obj;
                    if (prev) FUN_006e57a0(prev);
                }
            }
        } else {
            obj = *(char**)((char*)it[0] + 4);
            FUN_006e5bd0(obj);
        }
        if (!FUN_006e5d50(obj, key[1], version))
            ok = 0;
        char** arr = *(char***)typeVec;
        char* old = arr[i];
        if (obj != old) {
            if (obj) FUN_006e54c0(obj);
            arr[i] = obj;
            if (old) FUN_006e57a0(old);
        }
        FUN_006e57a0(obj);
    }

    // ---- instance table ----
    char* instVec = self + 0xec;
    char* instMap = self + 0x100;
    uint32_t nInst = 0;
    FUN_0093a780(io, &nInst, 1, 0);
    FUN_007110f0(instVec);
    int instCount = (int)((*(uint32_t*)(self + 0xf0) - *(uint32_t*)(self + 0xec)) >> 2);
    for (int i = 0; i < instCount; ++i) {
        uint32_t id = 0;
        FUN_0093a780(io, &id, 1, 0);
        void* it[2];
        ((HashFindFn)0x00645ed0)(instMap, it, &id);
        char* obj;
        if (it[0] == *(void**)(*(char**)(instMap + 4) + *(int*)(instMap + 8) * 4)) {
            obj = (char*)FUN_00f473a0(0x2c8, "Graphics", 0, 0, 0, 0);
            obj = obj ? (char*)FUN_006fd280() : 0;
            if (id < 0x70000000u || (int)id < 0) {
                void** slot = (void**)((MapIndexFn)0x007102b0)(instMap, &id);
                char* prev = (char*)*slot;
                if (obj != prev) {
                    if (obj) FUN_006e54c0(obj);
                    *slot = obj;
                    if (prev) FUN_006fd300(prev);
                }
            }
        } else {
            obj = *(char**)((char*)it[0] + 4);
        }
        if (!FUN_006fd5d0(obj, key[1], version))
            ok = 0;
        char** arr = *(char***)instVec;
        char* old = arr[i];
        if (obj != old) {
            if (obj) FUN_006e54c0(obj);
            arr[i] = obj;
            if (old) FUN_006fd300(old);
        }
        FUN_006fd300(obj);
    }

    FUN_006ff3f0(stream);
    FUN_006fc1f0(stream);

    // ---- trailing shader-cache blob (version > 3) ----
    if (version > 3) {
        uint32_t len = 0;
        FUN_0093a780(io, &len, 1, 0);
        char** str = (char**)(self + 0x120);
        char* end = str[1];
        uint32_t cur = (uint32_t)(end - str[0]);
        if (len < cur) {
            char* dst = str[0] + len;
            if (dst != end) {
                memmove(dst, end, (size_t)((end - end) + 1));
                str[1] += dst - end;
            }
        } else if (len > cur) {
            FUN_0047bf30(str, len - cur, 0);
        }
        FUN_0093a6c0(io, str[0], (uint32_t)(str[1] - str[0]));
    }

    if (stream)
        ((void (__thiscall*)(void*))*(void**)(*(char**)stream + 0x24))(stream);
    return ok;
}

// 0x00712320: not byte-exact; the byte-exact version is the lifted one in match/slices/s00712320/s00712320.cpp
void __stdcall DoFreeNodes24(FreeNode24** pArray, uint32_t n)
{
    uint32_t result;
    __asm { mov result, eax }          // the empty-range path returns the caller's eax unchanged
    if (n != 0) {
        for (uint32_t i = 0; i < n; ++i) {
            FreeNode24* node = pArray[i];
            while (node) {
                FreeNode24* next = node->mpNext;
                VecBase* vec = (VecBase*)((char*)node + 0x24);
                vec->DestroyRange((void**)node->mpBegin, (void**)node->mpEnd);
                if (node->mpBegin != 0 && node->mpBegin != node->mpCapacity)
                    EastlFree(node->mpBegin);
                EastlFree(node);
                node = next;
            }
            pArray[i] = 0;
        }
        result = (uint32_t)pArray;     // the original's final store leaves pArray in eax
    }
    __asm { mov eax, result }
}

// @ 0x007123a0
bool MaterialManagerBig2::Shutdown()
{    RemoveAllRegisteredMaterials();
    mFixed.clear();
    if (mpFileParser) {
        mpFileParser->Flush();
        if (mpFileParser) {
            IFileParserW* p = mpFileParser;
            mpFileParser = 0;
            p->Release();
        }
    }
    if (mpInvalidTexture) {
        volatile long* rc = (volatile long*)(mpInvalidTexture + 8);
        mpInvalidTexture = 0;
        _InterlockedDecrement(rc);
        if (_InterlockedExchangeAdd(rc, 0) < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
    FUN_006fd7a0();
    for (int i = 1; i < 0x100; ++i)
        FUN_006ff680(i);
    for (int i = 1; i < 0x100; ++i)
        ClearPSFragment(i);
    return true;}

// @ 0x00712450
void MaterialManagerBig2::Update()
{
    char* const self = (char*)this;

    // frame timing / shader constants
    long long ticks = ((StopwatchElapsedFn)0x0093A3A0)(self + 0x208);
    uint32_t frame = *(uint32_t*)(self + 0x220);
    *(uint32_t*)(self + 0x228) = frame;
    *(uint32_t*)(self + 0x220) = frame + 1;
    *(float*)(self + 0x224) = (float)ticks * *(float*)(self + 0x21c);
    ((ShaderSetFn)0x00777AE0)(0x203, self + 0x224, 0);
    ((ShaderSetFn)0x00777AE0)(0x256, (const void*)1, 0);

    void* mgr = ((GetManagerFn)0x0067DD50)();
    int* dims = (int*)((void* (__thiscall*)(void*))*(void**)(*(char**)mgr + 0x1c))(mgr);
    *(float*)(self + 0x22c) = (float)dims[0];
    *(float*)(self + 0x230) = (float)dims[1];
    float fx = *(float*)(self + 0x22c);
    float fy = *(float*)(self + 0x230);
    *(float*)(self + 0x234) = (fx <= 0.0f) ? 0.0f : 1.0f / fx;
    *(float*)(self + 0x238) = (fy <= 0.0f) ? 0.0f : 1.0f / fy;
    ((ShaderSetFn)0x00777AE0)(0x204, self + 0x22c, 0);

    // walk the registered materials, refresh the rasters of the live ones and compact the vector
    int n = (*(int32_t*)(self + 0x248) - *(int32_t*)(self + 0x244)) >> 2;
    int keep = 0;
    for (int i = 0; i < n; ++i) {
        char* mat = (char*)(*(void***)(self + 0x244))[i];
        int nTex = (*(int32_t*)(mat + 0x24) - *(int32_t*)(mat + 0x20)) >> 2;
        bool stale = false;
        for (int j = 0; j < nTex; ++j) {
            char* tex = (char*)(*(void***)(mat + 0x20))[j];
            if (tex != 0) {
                if ((*(uint8_t*)(tex + 4) & 1) == 0)
                    stale = true;
                else
                    ((SetRasterFn)0x011EE6B0)(*(void**)(mat + 4), j, *(void**)tex);
            }
        }
        if (stale) {
            if (keep < i) {
                void** v = *(void***)(self + 0x244);
                char* src = (char*)v[i];
                char* dst = (char*)v[keep];
                if (src != dst) {
                    if (src != 0)
                        ++*(int*)(src + 0x14);
                    v[keep] = src;
                    if (dst != 0 && *(int*)(dst + 0x14) > 1)
                        --*(int*)(dst + 0x14);
                }
            }
            ++keep;
        }
    }
    ((VecResizeFn)0x00712280)(self + 0x244, (uint32_t)keep);

    // only re-create the material state when the configured budget changed
    SP::cDirectPropertyList_s0071_1de0* props = g_sAppProps;
    int a = props->GetIntProperty(0x1a34e253u);
    int b = props->GetIntProperty(0xe1408308u);
    if (b >= 0 && a > b)
        a = b;

    if (*(int*)(self + 0x200) == a) {
        void* parser = *(void**)(self + 0xc);
        if (parser == 0 || !((IsBusyFn)*(void**)(*(char**)parser + 0x28))(parser))
            return;
    }
    ((void (__thiscall*)(void*))*(void**)(*(char**)this + 0x1c))(this);
}

// @ 0x00712670
bool MaterialManagerBig2::Update2670()
{
    SP::cDirectPropertyList_s0071_1de0* props = g_sAppProps;
    int a = props->GetIntProperty(0x1a34e253u);
    int b = props->GetIntProperty(0xe1408308u);
    mCount = (b < 0 || a <= b) ? a : b;

    bool ok = false;

    if (*(void**)((char*)this + 0x180) != 0) {
        RemoveAllRegisteredMaterials();
        FUN_006fd7b0();
    }

    struct PkgKey { uint32_t a; uint32_t b; uint32_t c; };
    PkgKey key;
    key.a = (uint32_t)mCount;
    key.b = 0x469a3f7u;
    key.c = g_1535f60;

    void* mgr = GetManager67dcd0();
    void* res = ((void* (__thiscall*)(void*, void*))*(void**)(*(char**)mgr + 0x58))(mgr, &key);
    if (res != 0) {
        bool v80 = ((bool (__thiscall*)(void*, void*))*(void**)(*(char**)this + 0x80))(this, res);
        bool v78 = ((bool (__thiscall*)(void*, void*))*(void**)(*(char**)this + 0x78))(this, res);
        ok = (v78 && v80) ? true : false;
        bool v7c = ((bool (__thiscall*)(void*, void*))*(void**)(*(char**)this + 0x7c))(this, res);
        if (v7c && ok)
            return true;
    }

    ok = false;
    FUN_006bb1c0("Could not find a needed package.\n\nThe data directory is missing or corrupt.",
                 0x3ec, 1, 0);
    return ok;
}

// @ 0x00712760
TailVec::TailVec(const TailVec& src)
{
    void* buf = mBuffer;
    mpBegin = buf;
    mpEnd = buf;
    mpCapacity = (char*)buf + 16;
    mpPoolBegin = buf;
    assign(src.mpBegin, src.mpEnd, &src);
}

// 0x007127d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s007127d0/s007127d0.cpp
State27D0* State27D0::CopyFrom(const State27D0& src)
{
    for (int i = 0; i < 9; ++i)
        m0[i] = src.m0[i];
    ::new (&mVec) TailVec(src.mVec);
    return this;
}

// 0x00712850: not byte-exact; the byte-exact version is the lifted one in match/slices/s00712850/s00712850.cpp
State2850* State2850::CopyFrom2(const State2850& a, const State2850& b)
{
    m0[0] = a.m0[0];
    for (int i = 1; i < 9; ++i)
        m0[i] = b.m0[i - 1];
    // the original hands the ctor the address of b.m0[8] (one word before b.mVec)
    const TailVec* srcVec = (const TailVec*)&b.m0[8];
    ::new (&mVec) TailVec(*srcVec);
    return this;
}

// @ 0x007129e0
MaterialInternal& MatMap2::operator[](const uint32_t& key)
{
    void* it[2];
    HashtableFind(this, &key, it);
    if (it[0] != 0)
        return *(MaterialInternal*)it[0];
    struct Pair { const uint32_t first; MaterialInternal second; };
    Pair value = { key, MaterialInternal() };
    uint8_t out[12];
    HashtableInsert(this, out, &value, 0);
    return *(MaterialInternal*)*(uint32_t*)out;
}

// @ 0x00712b20
void __stdcall DoFreeNodesStr2(FreeNodeStr** pArray, uint32_t n)
{    for (uint32_t i = 0; i < n; ++i) {
        FreeNodeStr* pNode = pArray[i];
        while (pNode) {
            FreeNodeStr* const pTempNode = pNode;
            pNode = pNode->mpNext;
            HashStr* h = (HashStr*)((char*)pTempNode + 4);
            h->DoFreeNodes(h->mpBucketArray, h->mnBucketCount);
            h->mnElementCount = 0;
            if (h->mnBucketCount > 1)
                EastlFree(h->mpBucketArray);
            EastlFree(pTempNode);
        }
        pArray[i] = 0;
    }}

// @ 0x00712ba0
bool MaterialManager3::HasMaterial(uint32_t key)
{
    MutexLock lock(mMutex, &g_mutexParams);
    return mMap[key] != 0;
}

// @ 0x00712c20
uint8_t* MaterialManager3::GetMaterial(uint32_t key)
{
    MutexLock lock(mMutex, &g_mutexParams);
    uint8_t* p = &mMap[key];
    if (*p == 0) {
        *(uint32_t*)(p + 0x18) = key;
        void* invalid = mpInvalidState;
        if (*(void**)(p + 4) != invalid)
            *(void**)(p + 4) = invalid;
    }
    return p;
}

// @ 0x00712cb0
void MaterialManager3::GetMaterials(int32_t n, const uint32_t* keys, void** out)
{
    MutexLock lock(mMutex, &g_mutexParams);
    if (n > 0) {
        intptr_t delta = (intptr_t)((char*)out - (char*)keys);
        do {
            uint8_t* p = &mMap[*keys];
            if (*p == 0) {
                *(uint32_t*)(p + 0x18) = *keys;
                void* invalid = mpInvalidState;
                if (*(void**)(p + 4) != invalid)
                    *(void**)(p + 4) = invalid;
            }
            *(void**)((char*)keys + delta) = p;
            ++keys;
            --n;
        } while (n != 0);
    }
}

// @ 0x00712d60
uint8_t* MaterialManager3::GetMaterialInstance(uint32_t key, void* param3)
{
    if (param3 == 0) {
        MutexLock lock(mMutex, &g_mutexParams);
        uint8_t* p = &mMap[key];
        if (*p == 0) {
            *(uint32_t*)(p + 0x18) = key;
            void* invalid = mpInvalidState;
            if (*(void**)(p + 4) != invalid)
                *(void**)(p + 4) = invalid;
        }
        return p;
    }
    return 0;
}

// @ 0x00712e10
uint32_t cMaterialManager_s0071_2e10::GetIDFromCompiledState(uint32_t state, uint32_t id)
{
    mMutex.Lock(gMutexParams);
    HashIter it;
    mCompiledStateToIDMap.find(&it, &state);
    uint32_t* found = it.mpNode;
    uint32_t result;
    if (found == (uint32_t*)mCompiledStateToIDMap.mpBuckets[mCompiledStateToIDMap.mnBuckets]) {
        // not found: pick the next unused material id
        MaterialEntry* e;
        uint32_t n;
        for (;;) {
            n = mnNextMaterialId++;
            uint32_t* node = (uint32_t*)mMaterialsMap.mpBuckets[n % mMaterialsMap.mnBuckets];
            while (node) {
                if (n == node[0])
                    break;
                node = (uint32_t*)node[0x4c / 4];
            }
            // iterator: the node, or end() (the bucket-array sentinel) when the chain ran out
            uint32_t* endNode = (uint32_t*)mMaterialsMap.mpBuckets[mMaterialsMap.mnBuckets];
            if (node == 0)
                node = endNode;
            if (node == endNode)
                break;           // id not used yet (iterator == end)
        }
        e = mMaterialsMap.operator_index(&n);
        e->mnExternalId = id;
        *(uint8_t*)e = 1;
        ((uint32_t*)e)[1] = state;
        e->mnId = n;
        *mCompiledStateToIDMap.operator_index(&state) = n;
        result = n;
    } else {
        result = found[1];
    }
    mMutex.Unlock();
    return result;
}

// @ 0x00712f50
// eastl intrusive-pointer copy dispatch (first,last,dest); AddRefs each copied handle.
void FUN_006f43e0(void** first, void** last, void** dest);   // 0x006f43e0

void cMaterialManager_s0071_2e10::RegisterMaterial(uint32_t key, int nFlags, const uint32_t* flags, uint32_t nTex, void** texRes)
{
    mMutex.Lock(gMutexParams);
    MaterialEntry* e = mMaterialsMap.operator_index(&key);
    e->Unregister();
    e->mnFlags = (uint8_t)nFlags;
    for (int i = 0; i < nFlags; i++)
        e->mFlags[i] = flags[i];
    e->mnId = key;
    e->mTextures.resize(nTex);
    // eastl::copy of the texture resources into the (just resized) texture vector
    FUN_006f43e0((void**)texRes, (void**)(texRes + nTex), (void**)e->mTextures.mpBegin);
    {
        EntryRef ref(e);
        mRegistered.push_back(ref);
    }
    mMutex.Unlock();
}

// @ 0x00713070
bool cMaterialManager_s0071_2e10::ReadExternalReferences(ResourceDatabaseStub* db)
{
    mMutex.Lock(gMutexParams);

    ResourceObject* old = mpResource;
    if (old) {
        mpResource = 0;
        old->Release();
    }

    ResourceKey key;
    key.instance = mn200;
    key.type = 0x2F4E681B;
    key.group = gGroupMaterialsA;

    ResourceObject* res = 0;
    ResourceManagerStub* mgr = (ResourceManagerStub*)GetResourceManager();
    if (res) {
        ResourceObject* t = res;
        res = 0;
        t->Release();
    }
    if (mgr->GetResource(&key, &res, 0, db, 0, 0)) {
        ResourceObject* obj = res ? (ResourceObject*)res->QueryResource(0x2F4E681B) : 0;
        ResourceObject* prev = mpResource;
        if (obj != prev) {
            if (obj)
                obj->AddRef();
            mpResource = obj;
            if (prev)
                prev->Release();
        }
    }

    if (!mpResource) {
        if (res)
            res->Release();
        mMutex.Unlock();
        return false;
    }

    ResourceKey key2;
    key2.instance = mn200;
    key2.type = 0x0469A3F7;
    key2.group = gGroupMaterialsB;
    StreamHolder* holder = 0;
    if (!db->GetStream(&key2, &holder, 1, 6, 1, 0)) {
        if (res)
            res->Release();
        mMutex.Unlock();
        return false;
    }

    void* stream = holder->GetStream();
    int version;
    ReadInt32(stream, &version, 1, 0);
    if ((uint32_t)version > 0) {
        holder->Release();
        if (res)
            res->Release();
        mMutex.Unlock();
        return false;
    }

    int exportIndex = 0;
    ImageFactoryStub* factory = (ImageFactoryStub*)GetImageFactory();
    int id;
    ReadInt32(stream, &id, 1, 0);
    while (id != -1) {
        MaterialEntry* e = mMaterialsMap.operator_index((const uint32_t*)&id);
        e->mnId = id;
        ReadExact(stream, e, 1);
        uint8_t nTextures;
        ReadExact(stream, &nTextures, 1);
        e->mTextures.resize(nTextures);
        for (int i = 0; i < nTextures; i++) {
            int a, b;
            ReadInt32(stream, &a, 1, 0);
            ReadInt32(stream, &b, 1, 0);
            void* img = factory->GetImage(a, b, 0);
            e->mTextures.mpBegin[i].SetFromResource(img);
        }
        for (int i = 0; i < e->mnFlags; i++) {
            ExportedObject obj;
            obj.type = 0;
            obj.value = 0;
            obj.pad8 = 0;
            obj.padC = 0;
            obj.pad10 = 0;
            obj.pad14 = 0;
            obj.elems[0].a = 0;
            obj.elems[0].b = 1;
            GetExportedObjectByIndex(mpResource->mpArena, exportIndex, &obj);
            if (obj.type == 0x2000B)
                e->mFlags[i] = obj.value;
            exportIndex++;
        }
        if (e->mTextures.mpBegin != e->mTextures.mpEnd) {
            e->mnRefCount++;
            EntryRef ref(e);
            mRegistered.push_back(ref);
        }
        ReadInt32(stream, &id, 1, 0);
    }
    holder->Close();
    holder->Release();
    if (res)
        res->Release();
    mMutex.Unlock();
    return true;
}

// @ 0x00713560
cMaterialScriptState::~cMaterialScriptState()
{
    mMap13C.FreeNodes7112C0(mMap13C.mpBuckets, mMap13C.mnBuckets);
    mMap13C.mnElements = 0;
    if (mMap13C.mnBuckets > 1)
        EastlFree(mMap13C.mpBuckets);

    if ((uint32_t)(mpLabelCapacity - mpLabelBegin) > 1 && mpLabelBegin)
        EastlFree(mpLabelBegin);

    mMapF0.FreeNodes70FF50(mMapF0.mpBuckets, mMapF0.mnBuckets);
    mMapF0.mnElements = 0;
    if (mMapF0.mnBuckets > 1)
        EastlFree(mMapF0.mpBuckets);

    mDC.Destroy70F390();

    mMapBC.FreeNodes70FD00(mMapBC.mpBuckets, mMapBC.mnBuckets);
    mMapBC.mnElements = 0;
    if (mMapBC.mnBuckets > 1)
        EastlFree(mMapBC.mpBuckets);

    mMap9C.FreeNodes712B20(mMap9C.mpBuckets, mMap9C.mnBuckets);
    mMap9C.mnElements = 0;
    if (mMap9C.mnBuckets > 1)
        EastlFree(mMap9C.mpBuckets);

    m88.Destroy70F320();

    mMap68.FreeNodes6A85B0(mMap68.mpBuckets, mMap68.mnBuckets);
    mMap68.mnElements = 0;
    if (mMap68.mnBuckets > 1)
        EastlFree(mMap68.mpBuckets);

    mMap48.FreeNodes6A85B0(mMap48.mpBuckets, mMap48.mnBuckets);
    mMap48.mnElements = 0;
    if (mMap48.mnBuckets > 1)
        EastlFree(mMap48.mpBuckets);

    mMap28.FreeNodes6A85B0(mMap28.mpBuckets, mMap28.mnBuckets);
    mMap28.mnElements = 0;
    if (mMap28.mnBuckets > 1)
        EastlFree(mMap28.mpBuckets);

    mMap8.FreeNodes6A85B0(mMap8.mpBuckets, mMap8.mnBuckets);
    mMap8.mnElements = 0;
    if (mMap8.mnBuckets > 1)
        EastlFree(mMap8.mpBuckets);

    // AutoRefCount<> release of the invalid texture (atomic decrement, floor at zero)
    ResourceObject* tex = mInvalidTexture;
    if (tex) {
        volatile long* rc = (volatile long*)((char*)tex + 8);
        _InterlockedExchangeAdd(rc, -1);
        long v = _InterlockedExchangeAdd(rc, 0);
        if (v < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}

// @ 0x00713780
cMaterialManager_s0071_2e10::~cMaterialManager_s0071_2e10()
{
    mpVtblA = vtblMaterialManagerA;
    mpVtblB = vtblMaterialManagerB;
    mMutex.Destroy();

    mRegistered.DoDestroy(mRegistered.mpBegin, mRegistered.mpEnd);
    MaterialEntry** p = mRegistered.mpBegin;
    if (p && ((int*)p)[-1])
        EastlFree(p);

    if (mpResource)
        mpResource->Release();

    mPtrVec.DoDestroy(mPtrVec.mpBegin, mPtrVec.mpEnd);
    if (mPtrVec.mpBegin && mPtrVec.mpBegin != mPtrVec.mpLocal)
        EastlFree(mPtrVec.mpBegin);

    mCompiledStateToIDMap.FreeNodes693230(mCompiledStateToIDMap.mpBuckets,
                                          mCompiledStateToIDMap.mnBuckets);
    mCompiledStateToIDMap.mnElements = 0;
    if (mCompiledStateToIDMap.mnBuckets > 1)
        EastlFree(mCompiledStateToIDMap.mpBuckets);

    mMaterialsMap.FreeNodes712320(mMaterialsMap.mpBuckets, mMaterialsMap.mnBuckets);
    mMaterialsMap.mnElements = 0;
    if (mMaterialsMap.mnBuckets > 1)
        EastlFree(mMaterialsMap.mpBuckets);

    mScriptState.~cMaterialScriptState();

    if (mpListener)
        mpListener->Release();
    mpVtblA = vtblMaterialManagerBaseA;
    mpVtblB = vtblMaterialManagerBaseB;
}

// @ 0x007138f0
cMaterialScriptState::cMaterialScriptState()
{
    pad0 = 0;
    mInvalidTexture = 0;
    mMap8.InitEmpty();
    mMap28.InitEmpty();
    mMap48.InitEmpty();
    mMap68.InitEmpty();
    m88.a = 0;
    m88.b = 0;
    m88.c = 0;
    mMap9C.InitEmpty();
    mMapBC.InitEmpty();
    mDC.a = 0;
    mDC.b = 0;
    mDC.c = 0;
    mMapF0.InitEmpty();
    mpLabelBegin = gEmptyStringChars;
    mpLabelEnd = gEmptyStringChars;
    mpLabelCapacity = gEmptyStringCharsEnd;
    mMap13C.InitEmpty();
}

// @ 0x00713a80
cMaterialManager_s0071_2e10::cMaterialManager_s0071_2e10()
{
    mpVtblA = 0;
    mpVtblB = vtblMaterialManagerBaseB;
    pad8 = 0;
    mpVtblA = vtblMaterialManagerA;
    mpVtblB = vtblMaterialManagerB;
    mpListener = 0;
    // mScriptState constructed here
    mMaterialsMap.InitEmpty();
    mCompiledStateToIDMap.InitEmpty();
    pad1B4 = 0;
    mn1D0 = -1;
    mn1D4 = 0;
    mPtrVec.mpLocal = &mLocalBuf[0];
    mPtrVec.mpBegin = &mLocalBuf[0];
    mPtrVec.mpEnd = &mLocalBuf[0];
    mPtrVec.mpCapacity = &mLocalBuf[4];
    mb1B8 = 0;
    mn1CC = 1;
    mn200 = 0;
    mpResource = 0;
    mStopwatch.Construct(5, 0);
    mn220 = 0;
    mn224 = 0;
    mn228 = 0;
    mn22C = 0;
    mn230 = 0;
    mn234 = 0;
    mn238 = 0;
    mb23C = 0;
    mnNextMaterialId = 0x200;
    mRegistered.mpBegin = 0;
    mRegistered.mpEnd = 0;
    mRegistered.mpCapacity = 0;
    mMutex.Construct(0, 1);
}
