// src/game/SPEngine/SPGraphicsMaterialManager.cpp
// Object file: SPEngine/SPGraphicsMaterialManager.obj.

#include "EA/IO/StreamAdapter.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
#include "EA/Allocator/GlobalOperators.h"

#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Stopwatch.h"
#include "EA/ArgScript/cIFileParser.h"
#include "SP/cTextureInstance.h"
#include "rw/graphics/EmbeddedState.h"
#include "EA/Thread/Mutex.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cMaterialManager.h"
#include "SP/cMaterialScriptState.h"
#include "rw/core/arena/Arena.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "SP/cFragmentShader.h"
#include "SP/Accessor.h"
#include "rw/graphics/ActiveState.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
// The real cFragmentShader::Release is the global one defined in SPEngine/SPGraphicsFragmentShader.cpp (0x006fd300);
// the generated header only declares SP::cFragmentShader, so name the global class here for the Release casts below.
extern "C++" {
struct cFragmentShader {
    int Release();                                              // 0x006fd300
    cFragmentShader();                                          // 0x006fd280
    bool Write(EA::IO::IStream* io);                            // 0x006fcf90
    char mReserved[0x2c8];
};
}
struct TextureRefPtr;
namespace EA { namespace IO { class IStream; } }
struct RefPtrVec {  // defined in SPBake/SPSkinnerPaintRender.cpp
    void DoInsertValue(TextureRefPtr*, TextureRefPtr const&);  // 0x00425a80
};
struct StreamCtx {  // defined in SPEngine/_at_006f0000.cpp
    bool ReadDecls(EA::IO::IStream*, unsigned int, void*);  // 0x006fd5d0
};
struct D_0047bf30 {  // defined in SPGonzago/_at_0047bf30.cpp
    int FUN_0047bf30(int, int);  // 0x0047bf30
};
struct S_006e54c0 {  // defined in SPEngine/SmallFunctions.cpp
    int f();  // 0x006e54c0
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
void** CopyRefPtrRange(void**, void**, void**);  // 0x006f43e0
struct HashStrNode;
struct HTable {  // defined in SPEngine/SPAppStateManager.cpp
    void DoFreeNodes(HashStrNode**, unsigned int) throw();  // 0x006a85b0
};
struct AdapterList {  // defined in SPEngine/_at_00710000.cpp
    void Remove(void*);  // 0x00714050
};
void ReadVSFragments(void*);  // 0x006ff3f0
void WriteVSFragments(void* stream);  // 0x006fe430
namespace SP { void ClearPSFragment(int); }  // 0x006fc6a0
extern "C" void FUN_006bb1c0(char const*, unsigned int, unsigned int, char const*) throw(...);  // 0x006bb1c0
void ShutdownShaders();  // 0x006fd7b0

using EA::ResourceMan::Resource;
using EA::Stopwatch;
using EA::Thread::Mutex;
using SP::cDirectPropertyList;
using rw::core::arena::Arena;

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" __declspec(nothrow) void* __cdecl memset(void*, int, unsigned int);
#pragma function(memcpy)

extern "C" void ShaderStateUnlockHook();

// ============================================================================
// External retail globals & functions
// ============================================================================

extern unsigned int g_softStateUpdated;                 // 0x016f9110
extern unsigned int g_shaderDirty[64];                  // 0x016f89f8
extern unsigned int g_rasterDelta;                      // 0x016f8b00
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;   // 0x016f89d0
extern unsigned char g_dbg[8];
extern unsigned g_dbg2;
extern const unsigned int kMutexTimeout;                // 0x0140c860
extern "C" uint32_t g_1535f60 = 0x40212000;                          // 0x01535f60
extern "C" uint32_t g_1535f6c = 0x40212004;                          // 0x01535f6c
uint32_t gGroupShaders = 0x40212002;                          // 0x01535f68
uint32_t gGroupMaterialsA = 0x40212001;                       // 0x01535f64
uint32_t gGroupMaterialsB = 0x40212000;                       // 0x01535f60
extern void* gEmptyBucketArray[2];                      // 0x0154df28
extern char vtblMaterialManagerA[];                     // 0x0140c908
extern char vtblMaterialManagerB[];                     // 0x0140c904
extern "C" char vtbl_cEditorResource[];                 // 0x013eb938
extern "C" void* const kRefCountBaseVtbl[];             // 0x013ef094
extern wchar_t gEmptyString16[];                        // 0x01667bac
extern "C" char g_1667bad[];                     // 0x01667BAD
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
static const char kAllocFile[] = ALLOC_FILE;

__forceinline void ActiveState_SetTexture(int slot, int tex) { rw::graphics::ActiveState::SetTexture(slot, (const rw::graphics::Raster*)tex); }   // 0x011f1280
extern void __cdecl FUN_011f7850();
extern void __cdecl FUN_011f6920();
extern void* __cdecl AllocatorAllocate(unsigned int n, const char* name, int flags, int dflags, const char* file, int line);
void* __cdecl EAlloc8(size_t n, unsigned a, int b, int c, const char* d, int e, int f, int g);
void __cdecl operator delete[](void*);
void* __cdecl operator new(size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

void* __cdecl PropertyManager(void);
// the hashtable find at 0x0070f690: thiscall, pops 8 (out iterator, key)
struct HtFind70f690 {
    void* find(void* out, const void* key);   // 0x0070f690
};
void* __cdecl GetImageFactory();
void __cdecl D3D_FlushSomeStates(void);
int __cdecl ResSize(void* p);
void __cdecl ResCopy(void* dst, int n, void* out);
void __cdecl ActiveStateFlushX(void);
int __cdecl CreateVertexBuffer(unsigned flags, int b);
void* __cdecl CreateCompiledState(void* vb);
extern "C" void __cdecl RegisterInvalidShader() throw(...);
void* __cdecl PropGetBoolStub();
void* __cdecl PropGetIntStub();
struct cPixelFragmentInfo { static void Serialize(EA::IO::IStream* s); };   // 0x006fa480
void ReadFragmentTable(EA::IO::IStream* io);                                 // 0x006fc780
void __cdecl FUN_006ff750(EA::IO::IStream* io);                              // 0x006ff750
void* __cdecl SpriteMgrA();
void* __cdecl SpriteMgrB();
void __cdecl DoNothing1();
void __cdecl GetImageResourceStub();
void __cdecl DoNothing2();
void __cdecl DoNothing3();
char __cdecl props_get(void* propList, unsigned id, void* out);
void __cdecl make_the_buffer(void* self, unsigned flags);
void make_the_buffer(void* self, unsigned flags)
{
    unsigned* vb = (unsigned*)CreateVertexBuffer(flags, 0);
    vb[0x10d] |= 1; vb[0x10e] |= 1;
    vb[0] |= 0x10; vb[1] |= 0x10;
    vb[0x19] = 0x3f800000; vb[0x1a] = 0x3f800000; vb[0x1b] = 0x3f800000; vb[0x1c] = 0x3f800000;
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
    SpriteMgrA();
    SpriteMgrB();
    GetImageResourceStub();
    DoNothing2();
    DoNothing3();
    if (*(int*)((char*)self + 0x208) == 0 && *(int*)((char*)self + 0x20c) == 0) {
        *(int*)((char*)self + 0x20c) = 0;
        *(int*)((char*)self + 0x208) = 0;
    }
    *(int*)((char*)self + 0x220) = 0;
}
void* __cdecl SpriteMgrA();
void* __cdecl SpriteMgrB();
void __cdecl DoNothing1();
void __cdecl GetImageResourceStub();
void __cdecl DoNothing2();
void __cdecl DoNothing3();
int __cdecl WriteUint32Stub(void* s, void* d, int n, int f);
void __cdecl _eh_vector_constructor_iterator_(void* ptr, unsigned size, unsigned count, void* ctor, void* dtor);
bool __cdecl SetCachingType(int type, void* res);
void __cdecl ReleaseObject(void* p);
void __cdecl DestroyRange(void* first, void* last);
__forceinline void* MemMove(void* dst, const void* src, uint32_t n) { return memcpy(dst, src, n); }   // 0x011e0744
void* __cdecl MemCopyThunk(void* dst, void* src, size_t n);
void __cdecl CopyBackwardIntrusive(void*, void*, void*);
int __cdecl ReadInt32Stub(void*, void*, int, int);
__forceinline void ReadInt32(void* stream, int* out, int count, int endian) { EA::IO::ReadInt32((EA::IO::IStream*)stream, out, count, endian); }   // 0x0093a780
inline void ReadUInt16(void* stream, void* out, int count, int endian) { EA::IO::ReadUint16((EA::IO::IStream*)stream, (uint16_t*)out, count, endian); }  // 0x0093a700
int __cdecl ReadExact(void* stream, void* buf, int size);
void __cdecl ShaderAWrite(void*, int*);
void __cdecl ShaderBWrite(void*, int*);
void __cdecl MiscA(void*);
void __cdecl MiscB(void*);
void __cdecl WriteBlock(void*, void*, int);
void __cdecl AssignRange(void* first, void* last, const void* tag);
void __cdecl HashtableInsert(const void* self, void* out, const void* value, uint8_t tag);
void FUN_006fd7a0();
void __cdecl ClearVertexFragmentInfo(int idx);  // 0x006ff680

extern "C" {
extern "C" void ReadShaderCache(void* stream) throw(...);
}

void** AssignCopyA(void** first, void** last, void** dst);
void** AssignCopyB(void** first, void** last, void** dst);
void __cdecl CopyBackwardRef(void* first, void* last, void* resultEnd);
void __cdecl UninitCopyRef(void* first, void* last, void* result);
void __cdecl FillRef(void* first, void* last, const void* value);
void __cdecl UninitFillRef(void* dst, uint32_t n, const void* value);
void __fastcall VecA_Shrink(void* self, int, void* first, void* last);
void __fastcall VecB_Shrink(void* self, int, void* first, void* last);
void __fastcall VecA_Insert(void* self, int, void* position, uint32_t n, const void* value);
void __fastcall VecB_Insert(void* self, int, void* position, uint32_t n, const void* value);
void* __fastcall ReallocRef(void* self, int, uint32_t n, const void* first, const void* last);
void* __cdecl AssignCopyRef(void* first, void* last, void* dst);
void* __cdecl AssignMoveRef(void* out, void* first, void* last, void* dst, void* end);
void __fastcall DestroyRange0(void* self, int, void* first, void* last);
void __fastcall HashtableFind10(void* self, int, void* out, const uint32_t* key);
void __fastcall HashtableInsert10(void* self, int, void* out, const void* value, const void* key);  // 0x0070f5a0


// ============================================================================
// Clean helper structs & views
// ============================================================================

struct Stream {
    void** vtbl;
    int Read(void* dst, int n) { return ((EA::IO::IStream*)this)->Read(dst, n); }
};
__forceinline void WriteUint32(Stream* s, const uint32_t* v, uint32_t n, int flags) { EA::IO::WriteUint32((EA::IO::IStream*)s, v, n, flags); }   // 0x0093aa70
inline void WriteUint16(Stream* s, const uint32_t* v, uint32_t n, int flags) { EA::IO::WriteUint16((EA::IO::IStream*)s, (const uint16_t*)v, n, flags); }
__forceinline bool ReadUint32(Stream* s, uint32_t* v, uint32_t n, int flags) { return EA::IO::ReadInt32((EA::IO::IStream*)s, (int32_t*)v, n, flags); }   // 0x0093a780

typedef void(__cdecl* SpriteDispatchFn)(unsigned short, unsigned short, int);
struct SpriteDispatchSlot {
    SpriteDispatchFn fn;
    uint8_t mReserved[28];
};
struct SpriteRef {
    unsigned short type, f1, f2, f3, f4, f5;
};
extern void* g_shaderFns[];                             // 0x016fa604

struct ShaderState;
int __fastcall ShaderState_Release(ShaderState* self);        // 0x006e57a0

void __fastcall FreeArrayBlock(void** pp);   // 0x007a41a0
struct SprVec {
    SpriteRef *b, *e, *c;
    int al[2];
    SprVec() { b = 0; e = 0; c = 0; }
    __forceinline ~SprVec() { FreeArrayBlock((void**)this); }   // 0x007a41a0
    void __thiscall Resize(unsigned int n);
    int size() const { return e - b; }
    SpriteRef* begin() { return b; }
    SpriteRef* end() { return e; }
    static __forceinline SpriteRef* CopyF(SpriteRef* f, SpriteRef* l, SpriteRef* d) {
        for (; f != l; ++f, ++d) *d = *f;
        return d;
    }
    __forceinline SpriteRef* erase(SpriteRef* first, SpriteRef* last) {
        SpriteRef* i = CopyF(last, e, first);
        e -= (last - first);
        return first;
    }
    void clear() { erase(begin(), end()); }
};

struct Res {
    virtual long __stdcall QueryInterface(const void* iid, void** out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct Dev {
    void** vtbl;
    void SetVertexShader(Res* s) { ((long(__stdcall*)(Dev*, Res*))vtbl[0x170 / 4])(this, s); }
    void SetPixelShader(Res* s) { ((long(__stdcall*)(Dev*, Res*))vtbl[0x1ac / 4])(this, s); }
    void CreateVertexShader(const void* fn, Res** out) { ((long(__stdcall*)(Dev*, const void*, Res**))vtbl[0x16c / 4])(this, fn, out); }
    void CreatePixelShader(const void* fn, Res** out) { ((long(__stdcall*)(Dev*, const void*, Res**))vtbl[0x1a8 / 4])(this, fn, out); }
};
struct ByteVec {
    unsigned char *b, *e, *c;
    int al;
    unsigned char* buf;
    int mAlign;
    unsigned char data[256];
    ByteVec() { buf = data; b = e = data; c = b + 256; }
    ~ByteVec() { if (b && b != buf) operator delete[](b); }
    void __thiscall FillInsert(unsigned char* pos, unsigned int n, const unsigned char* val);
    unsigned int size() const { return e - b; }
    void Resize(unsigned int len) {
        if (len > size()) {
            unsigned char zero = 0;
            FillInsert(e, len - size(), &zero);
        } else {
            unsigned char* first = b + len;
            unsigned char* last = e;
            memcpy(first, last, e - last);
            e += first - last;
        }
    }
};
struct Float3Vec {
    Vector3 *b, *e, *c;
    int al[2];
    void __thiscall FillInsert(Vector3* pos, unsigned int n, const Vector3* val);
};
extern Vector3* __cdecl CopyRange(Vector3* first, Vector3* last, Vector3* dest);
extern void __cdecl UninitCopyImpl(Vector3** result, Vector3* a, Vector3* b, Vector3* c, Vector3* d);
extern void __cdecl CopyBackward(Vector3* first, Vector3* last, Vector3* destEnd);
extern void __cdecl FillRange(Vector3* first, Vector3* last, const Vector3* val);

struct ShaderState {
    uint8_t mHead[0x14];
    void* dispatchCb;
    uint8_t mMid[0x20];
    int f38, f3c, f40, f44;
    Res* vs[16];
    Res* ps[16];
    SprVec tabA[16];
    SprVec tabB[16];

    Res* GetVS(int i) { return vs[i]; }
    SprVec& GetTabA(int i) { return tabA[i]; }
    SprVec& GetTabB(int i) { return tabB[i]; }
    Res* GetPS(int i) { return ps[i]; }
    ShaderState();
    ~ShaderState();
    void Reset();
    bool __thiscall BaseRead(Stream* s, int a, int b);
    bool Read(Stream* s, int a, int b);
    bool Write(EA::IO::IStream* stream);               // 0x006e6100
};
int SP_DirectShaderDispatchCallback();

static __forceinline Dev* D3DDevice() { return (Dev*)g_d3dDevice; }
struct TexBind {
    int slot;
    int* tex;
    int mReserved[2];
};
struct TexBindList {
    int count;
    TexBind items[1];
};
struct CurShader {
    int mReserved;
    int index;
};
extern void* gActiveShaderContext;                      // 0x016f6dac
extern "C" void* g_16f6568;                             // 0x016f6568, the bound ShaderState
extern void* g_vertexShader;                            // 0x016f6564
struct IPixelShader; extern IPixelShader* g_activePS;   // 0x016f89cc
struct TexTable; extern TexTable* g_texTable;           // 0x016f6ddc

struct Mat { uint8_t mHead[0x18]; unsigned mID; };
struct MaterialManagerIdHelper {
    int GetIDFromMaterial(Mat* m);
    void GetIDsFromMaterials(int n, Mat** mats, unsigned* ids);
};
struct RC3c { void Release() { ShaderState_Release((ShaderState*)this); } };
struct RC3b { };
struct RC14 { int mHead[5]; int mCount; };
struct AutoRef14 { RC14* mpObject; void WeakRelease(); };
struct AutoRefA { RC3c* mpObject; void Release(); };
struct AutoRefB { RC3b* mpObject; void Release(); };
struct VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual int v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
};
struct Holder { uint8_t mHead[0xc]; VObj* mpObject; int Get(); };

struct VecBase {
    void** mpBegin; void** mpEnd; void** mpCap;
    void DestroyRange(void** first, void** last);
};
struct VecARef { void** mpBegin; void** mpEnd; void** mpCap; };
struct Vec16 { char* mpBegin; char* mpEnd; char* mpCap; void* mpAllocName; };
struct RefPtrVecStorage {
    void** mpBegin; void** mpEnd; void** mpCap;
    RefPtrVecStorage() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~RefPtrVecStorage() {
        void* p = mpBegin;
        if ((p != 0) && (*(int*)((char*)p - 4) != 0))
            operator delete[](p);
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
struct FVecB { uint8_t mStorage[0x20]; void Teardown(); };
struct FVecC { uint8_t mStorage[0x24]; void Teardown(); };
struct HashNodeA { uint8_t mHead[4]; RC3c* mpRef; HashNodeA* mpNext; };
struct HashNodeB { uint8_t mHead[4]; RC3b* mpRef; HashNodeB* mpNext; };

struct MutexView {
    void Construct(int a, int b) { ((Mutex*)this)->Mutex::Mutex((const EA::Thread::MutexParameters*)a, b != 0); }   // 0x009222a0
    void Destroy() { ((Mutex*)this)->~Mutex(); }                // 0x00922130
    __forceinline void Lock(const unsigned int& timeout) { ((Mutex*)this)->Lock(timeout); }
    __forceinline void Unlock() { ((Mutex*)this)->Unlock(); }
};
struct MutexGuard {
    MutexView* m;
    MutexGuard(MutexView* mu) : m(mu) { m->Lock(kMutexTimeout); }
    ~MutexGuard() { m->Unlock(); }
};
struct MutexLock {
    MutexView* mpMutex;
    MutexLock(MutexView& m, const unsigned int& timeout) { mpMutex = &m; mpMutex->Lock(timeout); }
    ~MutexLock() { mpMutex->Unlock(); }
};

struct RefObj14 {
    uint8_t mHead[0x14];
    int32_t mnRefCount;
    void AddRef() { ++mnRefCount; }
    void Release() { if (mnRefCount > 1) --mnRefCount; }
};
struct AutoRef14Copy {
    RefObj14* mpObject;
    AutoRef14Copy(RefObj14* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef14Copy(const AutoRef14Copy& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRef14Copy& operator=(const AutoRef14Copy& x) {
        RefObj14* pNew = x.mpObject;
        RefObj14* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    ~AutoRef14Copy() { if (mpObject) mpObject->Release(); }
};
struct VecFixed {
    AutoRef14Copy* mpBegin;
    AutoRef14Copy* mpEnd;
    AutoRef14Copy* mpCapacity;
    uint32_t mAllocator[2];
    void DoFree(AutoRef14Copy* p, uint32_t) { if (p && ((int32_t*)p)[-1] != 0) operator delete[](p); }
    uint32_t GetNewCapacity(uint32_t c) { return (c > 0) ? (c * 2) : 1; }
    AutoRef14Copy* DoAllocate(uint32_t n) {
        return n ? (AutoRef14Copy*)operator new[](n * sizeof(AutoRef14Copy), "Graphics", 0, 0, ALLOC_FILE, 0xd1) : 0;
    }
    void DoInsertValue(AutoRef14Copy* position, const AutoRef14Copy& value);
};
template <class T> inline T* UninitializedMovePtr(T* first, T* last, T* dest) {
    return (T*)((last - first) * sizeof(T) + (char*)MemMove(dest, first, (uint32_t)((char*)last - (char*)first)));
}
struct RefObj8 {
    uint8_t mHead[8];
    volatile long mnRefCount;
    void AddRef() { ++mnRefCount; }
    long AtomicAdd(long v) { return _InterlockedExchangeAdd(&mnRefCount, v); }
    void Release() {
        _InterlockedDecrement(&mnRefCount);
        if (AtomicAdd(0) < 1) AtomicAdd(1);
        else AtomicAdd(0);
    }
};
typedef RefObj8 TextureRef;
struct AutoRef8 {
    RefObj8* mpObject;
    AutoRef8(RefObj8* p = 0) : mpObject(p) {}
    AutoRef8(const AutoRef8& x) : mpObject(x.mpObject) {}
    ~AutoRef8() { if (mpObject) mpObject->Release(); }
};
struct RefPtrVecGrow { };
struct VecSp {
    AutoRef8* mpBegin;
    AutoRef8* mpEnd;
    AutoRef8* mpCapacity;
    uint32_t mAllocator[2];
    void push_back();
};
namespace R711070 {
struct Object {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct ObjectRef {
    Object* mpObject;
    ObjectRef() : mpObject(0) {}
    ObjectRef(const ObjectRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ObjectRef& operator=(const ObjectRef& x);
    ~ObjectRef()
    {
        Object* const p = mpObject;
        if (p)
            p->Release();
    }
};
ObjectRef* __cdecl UninitializedCopy(ObjectRef* pFirst, ObjectRef* pLast, ObjectRef* pDest);       // 0x0070fa60
void __cdecl UninitializedFillN(ObjectRef* pFirst, unsigned n, const ObjectRef& value);            // 0x0070fae0
void __cdecl MoveUpAndFill(ObjectRef* pFirst, ObjectRef* pLast, unsigned n, const ObjectRef& value);
}
namespace R7110f0 {
struct Object {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct ObjectRef {
    Object* mpObject;
    ObjectRef() : mpObject(0) {}
    ObjectRef(const ObjectRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ObjectRef& operator=(const ObjectRef& x);
    ~ObjectRef()
    {
        Object* const p = mpObject;
        if (p)
            p->Release();
    }
};
ObjectRef* __cdecl UninitializedCopy(ObjectRef* pFirst, ObjectRef* pLast, ObjectRef* pDest);       // 0x0070fab0
void __cdecl UninitializedFillN(ObjectRef* pFirst, unsigned n, const ObjectRef& value);            // 0x0070fb20
void __cdecl MoveUpAndFill(ObjectRef* pFirst, ObjectRef* pLast, unsigned n, const ObjectRef& value);
}
struct VecResizeA {
    R711070::ObjectRef* mpBegin;
    R711070::ObjectRef* mpEnd;
    R711070::ObjectRef* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void Grow(R711070::ObjectRef* position, unsigned n, const R711070::ObjectRef* pValue);
    __declspec(noinline) void DoInsertValues(R711070::ObjectRef* position, unsigned n, const R711070::ObjectRef& value)   // 0x0070fb00
    {
        const R711070::ObjectRef temp(value);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            if (n < nExtra) {
                MoveUpAndFill(position, mpEnd, n, temp);
                mpEnd += n;
            }
            else {
                UninitializedFillN(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                UninitializedCopy(position, mpEnd, mpEnd);
                mpEnd += nExtra;
            }
        }
        else {
            Grow(position, n, &temp);
        }
    }
    R711070::ObjectRef* erase(R711070::ObjectRef* first, R711070::ObjectRef* last);   // 0x0070fa60
    void insert(R711070::ObjectRef* position, unsigned n, const R711070::ObjectRef& value) { DoInsertValues(position, n, value); }
    void resize(uint32_t n);
};
struct VecResizeB {
    R7110f0::ObjectRef* mpBegin;
    R7110f0::ObjectRef* mpEnd;
    R7110f0::ObjectRef* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void Grow(R7110f0::ObjectRef* position, unsigned n, const R7110f0::ObjectRef* pValue);
    __declspec(noinline) void DoInsertValues(R7110f0::ObjectRef* position, unsigned n, const R7110f0::ObjectRef& value)   // 0x0070fd50
    {
        const R7110f0::ObjectRef temp(value);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            if (n < nExtra) {
                MoveUpAndFill(position, mpEnd, n, temp);
                mpEnd += n;
            }
            else {
                UninitializedFillN(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                UninitializedCopy(position, mpEnd, mpEnd);
                mpEnd += nExtra;
            }
        }
        else {
            Grow(position, n, &temp);
        }
    }
    R7110f0::ObjectRef* erase(R7110f0::ObjectRef* first, R7110f0::ObjectRef* last);   // 0x0070fab0
    void insert(R7110f0::ObjectRef* position, unsigned n, const R7110f0::ObjectRef& value) { DoInsertValues(position, n, value); }
    void resize(uint32_t n);
};
struct VecIns {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator[2];
    void DoInsertValues(void* position, uint32_t n, const void* value);
};
struct VecAsnRef { uint32_t mValue; };   // the 4-byte element (a reference handle)
// eastl::generic_iterator: user constructors (so it is returned through a hidden slot) but the implicit copy ctor.
template <typename It> struct VecAsnGenIter {
    It mIterator;
    VecAsnGenIter() : mIterator(It()) {}
    explicit VecAsnGenIter(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
struct VecAsnTag {};
__forceinline VecAsnRef* VecAsnCopy(const VecAsnRef* first, const VecAsnRef* last, VecAsnRef* result) { return (VecAsnRef*)CopyRefPtrRange((void**)first, (void**)last, (void**)result); }   // 0x006f43e0
VecAsnGenIter<VecAsnRef*> __cdecl VecAsnUninitCopy(VecAsnGenIter<const VecAsnRef*> first, VecAsnGenIter<const VecAsnRef*> last, VecAsnGenIter<VecAsnRef*> result, VecAsnTag tag);  // 0x0070ea70
struct VecAsn {
    VecAsnRef* mpBegin; VecAsnRef* mpEnd; VecAsnRef* mpCapacity; uint32_t mAllocator[2];
    void assign(const VecAsnRef* first, const VecAsnRef* last, const void* allocator);
    VecAsnRef* DoRealloc(uint32_t n, const VecAsnRef* first, const VecAsnRef* last);   // 0x00710190
    void DoDestroyValues(VecAsnRef* first, VecAsnRef* last) { ((VecBase*)this)->DestroyRange((void**)first, (void**)last); }   // 0x0070f520
};
// slice-shaped eastl::hash_map iterator / value helpers (MapA, MapB)
struct ObjA { void AddRef() { ((S_006e54c0*)this)->f(); } void Release() { ShaderState_Release((ShaderState*)this); } };   // 0x006e54c0, 0x006e57a0
struct ObjB { void AddRef() { ((S_006e54c0*)this)->f(); } void Release() { ((cFragmentShader*)this)->Release(); } };   // 0x006e54c0, 0x006fd300
struct Tex4 {
    ObjA* mpObject;
    Tex4() : mpObject(0) {}
    Tex4(const Tex4& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Tex4() { if (mpObject) mpObject->Release(); }
};
struct Mat4 {
    ObjB* mpObject;
    Mat4() : mpObject(0) {}
    Mat4(const Mat4& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Mat4() { if (mpObject) mpObject->Release(); }
};
namespace A7101f0 {
struct Object {
    void AddRef();
    void Release();                                                 // 0x006e57a0
};
typedef Tex4 ObjectRef;
struct Node;
struct Value {
    unsigned first;
    ObjectRef second;                // +0x04
    Value(const unsigned& key, const ObjectRef& object) : first(key), second(object) {}
};
struct Node : Value { Node* mpNext; };
struct Iterator {
    Node* mpNode;
    Node** mpBucket;
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
struct InsertResult {
    Iterator first;
    bool second;
};
struct TrueType_s007101f0 {};
}
namespace A7102b0 {
struct Object {
    void AddRef();
    void Release();                                                 // 0x006fd300
};
typedef Mat4 ObjectRef;
struct Node;
struct Value {
    unsigned first;
    ObjectRef second;                // +0x04
    Value(const unsigned& key, const ObjectRef& object) : first(key), second(object) {}
};
struct Node : Value { Node* mpNext; };
struct Iterator {
    Node* mpNode;
    Node** mpBucket;
    explicit Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Node* operator->() const { return mpNode; }
};
static inline bool operator!=(const Iterator& a, const Iterator& b) { return a.mpNode != b.mpNode; }
static inline bool operator==(const Iterator& a, const Iterator& b) { return a.mpNode == b.mpNode; }
struct InsertResult {
    Iterator first;
    bool second;
};
struct TrueType_s007101f0 {};
}
struct MapA {
    int mnHash;
    A7101f0::Node** mpBucketArray;
    int mnBucketCount;
    __declspec(noinline) A7101f0::Iterator find(const unsigned& key)            // 0x00645ed0
    {
        const unsigned n = key % (unsigned)mnBucketCount;
        A7101f0::Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? A7101f0::Iterator(pNode, mpBucketArray + n)
                     : A7101f0::Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    A7101f0::InsertResult DoInsertValue(const A7101f0::Value& value, A7101f0::TrueType_s007101f0); // 0x0070f5a0
    A7101f0::InsertResult insert(const A7101f0::Value& value) { return DoInsertValue(value, A7101f0::TrueType_s007101f0()); }
    A7101f0::Iterator end() { return A7101f0::Iterator(mpBucketArray + mnBucketCount); }
    Tex4& operator[](const uint32_t& key);
};
struct MapB {
    int mnHash;
    A7102b0::Node** mpBucketArray;
    int mnBucketCount;
    __declspec(noinline) A7102b0::Iterator find(const unsigned& key)            // 0x00645ed0
    {
        const unsigned n = key % (unsigned)mnBucketCount;
        A7102b0::Node* pNode = mpBucketArray[n];
        while (pNode && !(pNode->first == key))
            pNode = pNode->mpNext;
        return pNode ? A7102b0::Iterator(pNode, mpBucketArray + n)
                     : A7102b0::Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    A7102b0::InsertResult DoInsertValue(const A7102b0::Value& value, A7102b0::TrueType_s007101f0); // 0x0070f5a0
    A7102b0::InsertResult insert(const A7102b0::Value& value) { return DoInsertValue(value, A7102b0::TrueType_s007101f0()); }
    A7102b0::Iterator end() { return A7102b0::Iterator(mpBucketArray + mnBucketCount); }
    Mat4& operator[](const uint32_t& key);
};

struct VecResize {
    void* mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(((int32_t)((char*)mpEnd - (char*)mpBegin)) >> 2); }
    void resize(uint32_t n);
    void DestroyRange(void** first, void** last);
    void DoInsertValuesRef(void* position, uint32_t n, const void* value);
};
struct FreeNode {
    int32_t m0, m4, m8;
    uint8_t mBody[0x20 - 0x0c];
    FreeNode* mpNext;
};
struct FixedClear {
    uint8_t mCount;
    uint8_t mAlign[3];
    void* mItems[6];
    int32_t mFlag1c;
    void* mpBegin;
    void* mpEnd;
    void clear();
};
struct TextureVec {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void* DoInsertValue();
};
struct ExternalRef {
    uint32_t mSourceID;
    uint16_t mIndex;
    uint32_t mGroup;
    uint32_t mInstance;
};
struct SpFixedRefVec {
    ExternalRef* mpBegin; ExternalRef* mpEnd; ExternalRef* mpCapacity;
    uint32_t mAlloc0, mAlloc1, mHeap;
    ExternalRef mBuffer[16];
    SpFixedRefVec() : mHeap(0) { mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 16; }
    ~SpFixedRefVec() { if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct FixedRefVec {
    ExternalRef* mpBegin; ExternalRef* mpEnd; ExternalRef* mpCapacity;
    uint32_t mAlloc0; ExternalRef* mpFixed; uint32_t mAlloc1;
    ExternalRef mBuffer[16];
    FixedRefVec(uint32_t n);
    ~FixedRefVec() { if (mpBegin && mpBegin != mpFixed) operator delete[](mpBegin); }
    ExternalRef& operator[](uint32_t i) { return mpBegin[i]; }
};
struct KeyVector {  // defined in SPGonzago/SPStarManager.cpp
    __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& v);  // 0x004e3e10
};
struct ResKey {
    uint32_t mInstance, mType, mGroup;
    ResKey() {}
    ResKey(uint32_t inst, uint32_t grp) : mInstance(inst), mType(0x2F4E681B), mGroup(grp) {}
};
struct KeyVec {
    ResKey* mpBegin; ResKey* mpEnd; ResKey* mpCapacity;
    void push_back(const ResKey& v) {
        if (mpEnd < mpCapacity) {
            ResKey* p = mpEnd++;
            if (p) new (p) ResKey(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void DoInsertValue(ResKey* pos, const ResKey& v) { ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)pos, *(const EA::ResourceMan::Key*)&v); }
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
struct VMHash { uint32_t erase(const uint32_t& key); };
struct MaterialManagerBig {
    uint8_t mHead[0x178];
    uint32_t* mpBucketArray;
    uint32_t mnBucketCount;
    uint8_t mMid1[0x34];
    uint32_t mInvalidState;
    uint8_t mMid2[0x4c];
    uint32_t mFlag204;
    uint8_t mMid3[0x50];
    MutexView mMutex;
    int32_t GetExternalReferences(int32_t n, uint32_t* ids, void* vec, void* extra);
    int32_t WriteExternalReferences(int32_t n, uint32_t* ids, Stream* stream, void* extra);
    int32_t GetExternalReferenceKeys(int32_t n, uint32_t* ids, KeyVec* out, void* extra);
    int32_t ReadMaterials(Stream* stream, int32_t count, uint32_t* ids, void** pAutoList, ResKey* defKey);
    void UnregisterArenaContents(void* arena);
    void RemoveAllRegisteredMaterials();
};
struct ResourceRef {
    virtual void AddRef();
    virtual void Release();
    uint8_t mHead[0x14];
    Arena* mpArena;
};
struct ResPtr {
    ResourceRef* p;
    ResPtr() : p(0) {}
    ~ResPtr() { if (p) p->Release(); }
};
struct ResourceManager {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual bool GetResource(EA::ResourceMan::Key* key, ResPtr* out, int a, int b, int c, int d);
};
struct ArenaHolder { uint8_t mHead[0x18]; Arena* mpArena; };
// The constructors RenderWare inlines for a stack ArenaExportedObject (used by UnregisterArenaContents, 0x00711b80).
inline rw::Resource::Resource(void* const& p) {
    memset(m_baseResources, 0, sizeof(m_baseResources));
    m_baseResources[0] = p;
}
inline rw::BaseResourceDescriptor::BaseResourceDescriptor(unsigned int sz, unsigned int align)
    : m_size(sz), m_alignment(align) {}
inline rw::ResourceDescriptor::ResourceDescriptor(rw::BaseResourceDescriptorType<0> const& mem) {
    m_baseResourceDescriptors[0] = mem;
}
inline rw::core::arena::ArenaExportedObject::ArenaExportedObject()
    : typeId(0), ptr(0), resource(0), resourceDescriptor(static_cast<const rw::BaseResourceDescriptorType<0>&>(rw::BaseResourceDescriptor(0, 1))) {}
inline rw::core::arena::ArenaExportedObject::~ArenaExportedObject() {}
struct AutoList {
    AutoList();
    virtual void AddRef();
    uint8_t mPad[0x1c];
};

struct MatMap {
    uint8_t mData[0x40];
    uint8_t& operator[](const uint32_t& key);
};
struct MaterialManagerLookup {
    uint8_t mHead[0x174];
    MatMap mMap;
    void* mpInvalidState;
    uint8_t mTail[0x258 - 0x1b8];
    MutexView mMutex;
    bool HasMaterial(uint32_t key);
    uint8_t* GetMaterial(uint32_t key);
    void GetMaterials(int32_t n, const uint32_t* keys, void** out);
    uint8_t* GetMaterialInstance(uint32_t key, void* param3);
};
struct TailVecBase {                       // eastl::VectorBase with the fixed_vector allocator
    void* mpBegin; void* mpEnd; void* mpCapacity;
    uint8_t mAlloc[4];
    void* mpPoolBegin;
    TailVecBase(void* pool) { mpPoolBegin = pool; }
    ~TailVecBase()
    {
        ((VecBase*)this)->DestroyRange((void**)mpBegin, (void**)mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
struct TailVec : TailVecBase {
    uint8_t mAlign[4];
    char mBuffer[16];
    TailVec() : TailVecBase(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = (char*)mpBegin + 16;
    }
    __declspec(noinline) TailVec(const TailVec& src);
    struct FalseType {};
    void DoAssign(void* first, void* last, FalseType);   // 0x007106d0
};
struct State27D0 {
    uint32_t m0[9]; TailVec mVec;
    State27D0* CopyFrom(const State27D0& src);
};
static inline long AtomicAdd(volatile long* p, long v) { return _InterlockedExchangeAdd(p, v); }
struct IFileParserW {
    virtual void f0(); virtual void Release(); virtual void f2(); virtual void Flush();
};
struct MatRefVec {
    SP::cMaterialInternal** mpBegin;
    SP::cMaterialInternal** mpEnd;
    SP::cMaterialInternal** mpCapacity;
    void resize(uint32_t count); // 0x00712280
};
namespace SP { extern "C" void* Renderer_0067dd50() throw(...); }
void FUN_00777ae0(unsigned short index, void* value, char force);
struct ViewportSource {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual const int* GetDimensions();
};
struct MaterialManagerCore {
    uint8_t mHead[0x0c];
    IFileParserW* mpFileParser;
    uint8_t mMid1[4];
    char* mpInvalidTexture;
    uint8_t mMid2[0x174 - 0x18];
    MatMap mMap;
    char* mpInvalidState;
    FixedClear mFixed;
    uint8_t mMid3[0x200 - 0x1b9 - sizeof(FixedClear)];
    int32_t mCount;
    SP::cArenaResource* mpCompiledStates;
    Stopwatch mFrameTimer;
    unsigned mFrameCount;
    SP::cShaderDataFrameInfo mFrameInfo;
    SP::cShaderDataScreenInfo mScreenInfo;
    bool mShowMaterialStats;
    int mArenaMaterialID;
    MatRefVec mMaterialsWithLoadingTextures;
    unsigned mAllocator[2];
    MutexView mMutex;

    bool ReadCompiledShaders(EA::ResourceMan::Database* database);   // 0x00711de0
    bool Shutdown();
    bool Update2670();
    void Update();
    void RemoveAllRegistered();
    void UnregisterArenaContents(void* arena);
};
struct FreeNode24 {
    int32_t m00;
    uint8_t mHead[0x24 - 0x04];
    void* mpBegin; void* mpEnd;
    uint8_t mMid[0x34 - 0x2c];
    void* mpCapacity;
    uint8_t mTail[0x4c - 0x38];
    FreeNode24* mpNext;
};
struct HashStr {
    uint8_t mHead[4];
    uint32_t* mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
};
struct FreeNodeStr {
    int32_t m00;
    uint8_t mHead[0x24 - 0x04];
    FreeNodeStr* mpNext;
};

struct StopwatchView {
    void Construct(int a, int b);                               // 0x0093a560 (EA::Stopwatch::Stopwatch)
};
struct HashTable {
    uint32_t mHead;
    void** mpBuckets;
    uint32_t mnBuckets;
    uint32_t mnElements;
    float mfMaxLoad;
    float mfGrowth;
    uint32_t mnNextResize;
    uint32_t mTail;
    void InitEmpty() {
        mpBuckets = gEmptyBucketArray;
        mnBuckets = 1;
        mnElements = 0;
        mfMaxLoad = 1.0f;
        mfGrowth = 2.0f;
        mnNextResize = 0;
    }
    void FreeNodes7112C0(void** a, uint32_t n);
    void FreeNodes70FF50(void** a, uint32_t n);
    void FreeNodes70FD00(void** a, uint32_t n);
    void FreeNodes712B20(void** a, uint32_t n);
    void FreeNodes6A85B0(void** a, uint32_t n);
    void FreeNodes693230(void** a, uint32_t n);
    void FreeNodes712320(void** a, uint32_t n);
};
struct TriWord {
    uint32_t a, b, c;
    void Destroy70F390();
    void Destroy70F320();
};
struct IRefCounted { virtual void AddRef(); virtual void Release(); };
struct ResourceObject {
    virtual void AddRef(); virtual void Release(); virtual void Slot2();
    virtual void* QueryResource(uint32_t type);
    uint8_t mHead[0x10];
    void* mpArena;
};
struct ResourceManagerStub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual bool GetResource(const void* key, ResourceObject** out, int a, void* db, int b, int c);
};
struct ImageFactoryStub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void* GetImage(int a, int b, int c);
};
struct StreamHolder {
    virtual void s0(); virtual void s1(); virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void* GetStream();
    virtual void s7(); virtual void s8(); virtual void Close();
};
struct ResourceDatabaseStub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual bool GetStream(const void* key, StreamHolder** out, int a, int b, int c, int d);
};
struct ResourceKey { uint32_t instance, type, group; };
struct ExportElem { int a, b; ExportElem(); ~ExportElem(); };
struct ExportedObject {
    int type, value, mReserved8, mReservedC, mReserved10, mReserved14;
    ExportElem elems[4];
};
struct ImageRef {
    void* mpObject;
    void SetFromResource(void* res);
};
struct TexVec {
    ImageRef* mpBegin; ImageRef* mpEnd;
    void resize(uint32_t n) { ((VecResize*)this)->resize(n); }   // 0x00711220
    ImageRef* begin() { return mpBegin; }
};
struct MaterialEntry;
struct EntryRef {
    MaterialEntry* mp;
    inline EntryRef(MaterialEntry* p);
    inline ~EntryRef();
};
struct MaterialEntry {
    uint8_t mnFlags;
    uint8_t mAlign[3];
    uint32_t mFlags[4];
    int mnRefCount;
    uint32_t mnId;
    uint32_t mnExternalId;
    TexVec mTextures;
    void Unregister() { ((FixedClear*)this)->clear(); }   // 0x00711380
};
inline EntryRef::EntryRef(MaterialEntry* p) {
    mp = p;
    if (p) p->mnRefCount++;
}
inline EntryRef::~EntryRef() {
    if (mp) {
        const int nCount = mp->mnRefCount;
        if (nCount > 1) mp->mnRefCount = nCount - 1;
    }
}
struct MaterialMap : HashTable { __declspec(noalias) MaterialEntry* operator_index(const uint32_t* key); };
struct HashIter { uint32_t* mpNode; void** mpBucket; };
struct StateIdMap : HashTable {
    void find(HashIter* out, const uint32_t* key);
    int* operator_index(const uint32_t* key);
};
struct EntryVec {
    MaterialEntry** mpBegin; MaterialEntry** mpEnd; MaterialEntry** mpCapacity;
    void DoDestroy(MaterialEntry** first, MaterialEntry** last);
    void DoAssignFromIterator(MaterialEntry** pos, EntryRef* value);
    inline void push_back(EntryRef& v) {
        MaterialEntry** pos = mpEnd;
        if (pos < mpCapacity) {
            mpEnd = pos + 1;
            if (pos) { MaterialEntry* p = v.mp; *pos = p; p->mnRefCount++; }
        } else {
            ((VecFixed*)this)->DoInsertValue((AutoRef14Copy*)pos, (const AutoRef14Copy&)v);
        }
    }
};
struct PtrVec {
    void** mpBegin; void** mpEnd; void** mpCapacity;
    uint32_t mAllocator;
    void** mpLocal;
    uint32_t mAlign14;
    void DoDestroy(void** first, void** last);
};
// eastl::hash_map as the script state holds it.
struct ScriptTablePolicy {
    float mMaxLoadFactor;
    float mGrowthFactor;
    unsigned mnNextResize;
    ScriptTablePolicy(float maxLoadFactor = 1.0f) : mMaxLoadFactor(maxLoadFactor), mGrowthFactor(2.0f), mnNextResize(0) {}
    unsigned GetNextBucketCount(unsigned count);
};
struct ScriptTable {
    unsigned mHash;
    void** mpBuckets;             // +0x04
    unsigned mnBuckets;           // +0x08
    unsigned mnElements;          // +0x0c
    ScriptTablePolicy mPolicy;    // +0x10
    unsigned mAllocator;          // +0x1c
    __forceinline ScriptTable(unsigned bucketCount) : mnBuckets(0), mnElements(0), mPolicy()
    {
        if (bucketCount < 2) {
            reset();
        } else {
            mnBuckets = mPolicy.GetNextBucketCount(bucketCount);
            mpBuckets = DoAllocateBuckets(mnBuckets);
        }
    }
    void** DoAllocateBuckets(unsigned count);
    void reset()
    {
        mnBuckets = 1;
        mpBuckets = (void**)&gEmptyBucketArray;
        mnElements = 0;
        mPolicy.mnNextResize = 0;
    }
    void FreeBuckets(void** buckets, unsigned count)
    {
        if (count > 1)
            operator delete[](buckets);
    }
};
struct ScriptNameTable : ScriptTable {
    ScriptNameTable() : ScriptTable(0) {}
    ~ScriptNameTable()
    {
        FreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        if (mnBuckets > 1)
            operator delete[](mpBuckets);
    }
    void FreeNodes(void** buckets, unsigned count) throw() { ((HTable*)this)->DoFreeNodes((HashStrNode**)buckets, count); }   // 0x006a85b0
};
struct ScriptTextureTable : ScriptTable {
    ScriptTextureTable() : ScriptTable(0) {}
    ~ScriptTextureTable()
    {
        FreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        FreeBuckets(mpBuckets, mnBuckets);
    }
    void FreeNodes(void** buckets, unsigned count) throw();   // 0x00712b20
};
struct ScriptDirectShaderTable : ScriptTable {
    ScriptDirectShaderTable() : ScriptTable(0) {}
    ~ScriptDirectShaderTable()
    {
        FreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        FreeBuckets(mpBuckets, mnBuckets);
    }
    void FreeNodes(void** buckets, unsigned count);   // 0x0070fd00
};
struct ScriptFragmentShaderTable : ScriptTable {
    ScriptFragmentShaderTable() : ScriptTable(0) {}
    ~ScriptFragmentShaderTable()
    {
        FreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        FreeBuckets(mpBuckets, mnBuckets);
    }
    void FreeNodes(void** buckets, unsigned count);   // 0x0070ff50
};
struct ScriptVariantTable : ScriptTable {
    ScriptVariantTable() : ScriptTable(0) {}
    ~ScriptVariantTable()
    {
        FreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        FreeBuckets(mpBuckets, mnBuckets);
    }
    void FreeNodes(void** buckets, unsigned count) throw();   // 0x007112c0
};
struct ScriptLabel {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    ScriptLabel()
    {
        mpBegin = (char*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~ScriptLabel()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct ScriptAtomicCount {
    volatile long mValue;
    long Get() { return _InterlockedExchangeAdd(&mValue, 0); }
    void Increment() { _InterlockedIncrement(&mValue); }
    void Decrement() { _InterlockedDecrement(&mValue); }
};
struct ScriptTextureRef {
    ResourceObject* mpObject;
    ScriptTextureRef() : mpObject(0) {}
    ~ScriptTextureRef()
    {
        if (mpObject) {
            ScriptAtomicCount& count = *(ScriptAtomicCount*)((char*)mpObject + 8);
            count.Decrement();
            if (count.Get() < 1)
                count.Increment();
            else
                count.Get();
        }
    }
};
struct ScriptStateBase {
    int mnState;
    ScriptStateBase() : mnState(0) {}
};
struct ScriptStateView : ScriptStateBase {
    ScriptTextureRef mInvalidTexture;     // +0x004
    ScriptNameTable mVertexFragmentIDs;   // +0x008
    ScriptNameTable mPixelFragmentIDs;    // +0x028
    ScriptNameTable mDirectShaderIDs;     // +0x048
    ScriptNameTable mFragmentShaderIDs;   // +0x068
    VecA mDirectShaders;                  // +0x088
    uint32_t mReserved94[2];
    ScriptTextureTable mDirectShaderTextures;             // +0x09c
    ScriptDirectShaderTable mExplicitDirectShaders;       // +0x0bc
    VecB mFragmentShaders;                // +0x0dc
    uint32_t mReservedE8[2];
    ScriptFragmentShaderTable mExplicitFragmentShaders;   // +0x0f0
    ScriptLabel mLabelName;               // +0x110
    uint8_t mCounts[0x1c];                // +0x120
    ScriptVariantTable mVariantFragments; // +0x13c
    uint32_t mTail15C[2];
    ScriptStateView();
    ~ScriptStateView();
};
struct MaterialManagerImpl {
    void* mpVtblA;
    void* mpVtblB;
    uint32_t mReserved8;
    IRefCounted* mpListener;
    ScriptStateView mScriptState;
    MaterialMap mMaterialsMap;
    StateIdMap mCompiledStateToIDMap;
    uint32_t mReserved1B4;
    uint8_t mb1B8;
    uint8_t mReserved1B9[0x13];
    uint32_t mn1CC;
    int32_t mn1D0;
    uint32_t mn1D4;
    PtrVec mPtrVec;
    void* mLocalBuf[4];
    uint32_t mn200;
    ResourceObject* mpResource;
    StopwatchView mStopwatch;
    uint8_t mReserved209[0x17];
    uint32_t mn220;
    uint32_t mn224, mn228, mn22C, mn230, mn234, mn238;
    uint8_t mb23C;
    uint8_t mAlign23D[3];
    uint32_t mnNextMaterialId;
    EntryVec mRegistered;
    uint32_t mReserved250, mReserved254;
    MutexView mMutex;

    MaterialManagerImpl();
    ~MaterialManagerImpl();
    uint32_t GetIDFromCompiledState(uint32_t state, uint32_t id);
    void RegisterMaterial(uint32_t key, int nFlags, const uint32_t* flags, uint32_t nTex, void** texRes);
    bool ReadExternalReferences(ResourceDatabaseStub* db);
};

// @ 0x006e54d0
void ShaderDispatch(int count, SpriteRef* refs, bool flag, int softState, bool dirty)
{
    for (int i = 0; i < count; ++i) {
        ((SpriteDispatchSlot*)g_shaderFns)[refs[i].type].fn(refs[i].f3, refs[i].f2, flag);
    }
}

// @ 0x006e5520
int SP_DirectShaderDispatchCallback()
{
    int idx = 0;
    ShaderState* ss = (ShaderState*)g_16f6568;
    if (gActiveShaderContext) {
        idx = ((CurShader*)gActiveShaderContext)->index;
    }
    if (!ss->vs[idx] || !ss->ps[idx]) {
        idx = 0;
    }
    Res* v = ss->vs[idx];
    bool vsChanged = g_vertexShader != v;
    if (g_vertexShader != v) {
        D3DDevice()->SetVertexShader(v);
        g_vertexShader = v;
    }
    Res* p = ss->ps[idx];
    bool psChanged = g_activePS != (IPixelShader*)p;
    if (g_activePS != (IPixelShader*)p) {
        D3DDevice()->SetPixelShader(p);
        g_activePS = (IPixelShader*)p;
    }
    ShaderDispatch(ss->GetTabA(idx).size(), ss->GetTabA(idx).begin(), true, g_softStateUpdated, vsChanged);
    ShaderDispatch(ss->GetTabB(idx).size(), ss->GetTabB(idx).begin(), false, g_softStateUpdated, psChanged);
    for (int k = 0; k < 64; ++k) {
        g_shaderDirty[k] = 0;
    }
    FUN_011f7850();
    FUN_011f6920();
    if (g_texTable) {
        TexBindList* tb = (TexBindList*)g_texTable;
        for (int i = 0; i < tb->count; ++i) {
            int slot = tb->items[i].slot;
            if (tb->items[i].tex) {
                ActiveState_SetTexture(slot, *tb->items[i].tex);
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
__declspec(noinline) ShaderState::~ShaderState()
{
    for (int i = 0; i < 16; ++i) {
        if (vs[i]) vs[i]->Release();
        if (ps[i]) ps[i]->Release();
    }
}

// @ 0x006e5760
extern "C" void FillFloat3N(Vector3* dst, unsigned int count, const Vector3* value) throw(...)
{
    Vector3* p = dst;
    while (count > 0) {
        if (p) {
            *p = *value;
        }
        --count;
        ++p;
    }
}

// @ 0x006e5790
extern "C" void __fastcall ZeroTriple(uint32_t* p) throw(...)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

// @ 0x006e57a0
__declspec(noinline) int __fastcall ShaderState_Release(ShaderState* self)
{
    int n = *(int*)((char*)self + 0x3c) - 1;
    ShaderStateUnlockHook();
    if (n == 0) {
        self->~ShaderState();
        operator delete[](self);
    }
    return n;
}

// @ 0x006e57d0
__declspec(noinline) ShaderState::ShaderState()
: f38(0), f3c(0), f40(0), f44(0)
{
    memset(vs, 0, sizeof(vs));
    memset(ps, 0, sizeof(ps));
}

// @ 0x006e5870
void __thiscall Float3Vec::FillInsert(Vector3* pos, unsigned int n, const Vector3* val)
{
    if ((unsigned int)(c - e) >= n) {
        if (n) {
            Vector3 tmp = *val;
            Vector3* oldEnd = e;
            unsigned int after = oldEnd - pos;
            if (n < after) {
                Vector3* mid = oldEnd - n;
                UninitCopyImpl(&pos, mid, oldEnd, oldEnd, pos);
                e += n;
                CopyBackward(pos, mid, oldEnd);
                FillRange(pos, pos + n, &tmp);
            } else {
                unsigned int extra = n - after;
                FillFloat3N(oldEnd, extra, &tmp);
                e += extra;
                Vector3* start = pos;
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
        Vector3* nb = 0;
        if (need) {
            nb = (Vector3*)AllocatorAllocate(need * 12, "Graphics", 0, 0, kAllocFile, 0xd1);
        }
        Vector3* p = CopyRange(b, pos, nb);
        FillFloat3N(p, n, val);
        Vector3* q = CopyRange(pos, e, p + n);
        if (b && ((int*)b)[-1] != 0) {
            operator delete[](b);
        }
        b = nb;
        e = q;
        c = nb + need;
    }
}

namespace port_006e5a30 {
typedef unsigned int   u32;
typedef unsigned char  u8;
extern "C" void *memcpy(void *d, const void *s, u32 n);                 // 0x011e0744
extern "C" void *memset(void *d, int c, u32 n);                         // 0x011e073e
namespace port_00b860d0 {
#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
template<class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
extern "C" __declspec(dllimport) void* __cdecl ImportedMemmove(void* dest, const void* src, unsigned int n);   // memmove
template<class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)ImportedMemmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
static __forceinline void FillWords(u8* first, u8* last, const u8& value)
{
    memset(first, (u8)value, (unsigned)(last - first));
}
template<class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCap - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)::operator new[]((int)(nNewSize * sizeof(T)), "Graphics", 0, 0, ALLOC_FILE, 0xd1) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && self->mpBegin != self->mpBuffer)
            ::operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCap = pNewData + nNewSize;
    }
}
// eastl::vector<u8>::insert(pos, n, value)
struct Vec1 {
    void insert(u8* pos, unsigned n, const u8& value);   // 0x006e5a30
    u8* mpBegin;    // +0x00
    u8* mpEnd;      // +0x04
    u8* mpCap;      // +0x08
    int mAlloc;
    u8* mpBuffer;   // +0x10
};

// @ 0x006e5a30
__declspec(noinline) void Vec1::insert(u8* pos, unsigned n, const u8& value)
{
    InsertWords(this, pos, n, value);
}
}
}  // namespace port_006e5a30
__forceinline void ByteVec::FillInsert(unsigned char* pos, unsigned int n, const unsigned char* val) { ((port_006e5a30::port_00b860d0::Vec1*)this)->insert(pos, n, *val); }

struct ElementVector_006e5bd0 {
    SpriteRef* mpBegin;
    SpriteRef* mpEnd;
    SpriteRef* mpCapacity;
    static SpriteRef* CopyElements(SpriteRef* first, SpriteRef* last, SpriteRef* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(SpriteRef* first, SpriteRef* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    SpriteRef* erase(SpriteRef* first, SpriteRef* last)
    {
        SpriteRef* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
// @ 0x006e5bd0
__declspec(noinline) void ShaderState::Reset()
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
        ((ElementVector_006e5bd0&)tabA[i]).clear();
        ((ElementVector_006e5bd0&)tabB[i]).clear();
    }
}

// @ 0x006e5d50
__declspec(noinline) bool ShaderState::Read(Stream* s, int a, int b)
{
    if (!BaseRead(s, a, b)) {
        return false;
    }
    dispatchCb = (void*)SP_DirectShaderDispatchCallback;
    ByteVec buf;
    unsigned char op;
    ReadExact(s, &op, 1);
    while (op != 0xff) {
        int len;
        ReadInt32(s, &len, 1, 0);
        buf.Resize(len);
        s->Read(buf.b, len);
        D3DDevice()->CreateVertexShader(buf.b, &vs[op]);
        ReadInt32(s, &len, 1, 0);
        buf.Resize(len);
        s->Read(buf.b, len);
        D3DDevice()->CreatePixelShader(buf.b, &ps[op]);
        ReadInt32(s, &len, 1, 0);
        tabA[op].Resize(len);
        for (int i = 0, n = len; i < n; ++i) {
            ReadUInt16(s, &tabA[op].b[i].type, 1, 0);
            ReadUInt16(s, &tabA[op].b[i].f1, 1, 0);
            ReadUInt16(s, &tabA[op].b[i].f2, 1, 0);
            ReadUInt16(s, &tabA[op].b[i].f3, 1, 0);
            ReadInt32(s, (int*)&tabA[op].b[i].f4, 1, 0);
        }
        ReadInt32(s, &len, 1, 0);
        tabB[op].Resize(len);
        for (int i = 0, n = len; i < n; ++i) {
            ReadUInt16(s, &tabB[op].b[i].type, 1, 0);
            ReadUInt16(s, &tabB[op].b[i].f1, 1, 0);
            ReadUInt16(s, &tabB[op].b[i].f2, 1, 0);
            ReadUInt16(s, &tabB[op].b[i].f3, 1, 0);
            ReadInt32(s, (int*)&tabB[op].b[i].f4, 1, 0);
        }
        ReadExact(s, &op, 1);
    }
    return true;
}

extern "C" int FUN_00777740(int* pShader) throw(...);                      // 0x00777740, the size of a shader's code
extern "C" void FUN_00777720(int* pShader, int size, int pData) throw(...); // 0x00777720, copies the code
static __forceinline void WriteByte(EA::IO::IStream* stream, uint8_t value) { EA::IO::StreamWrite(stream, &value, 1); }
static __forceinline void WriteWord(EA::IO::IStream* stream, uint16_t value) { EA::IO::WriteUint16(stream, &value, 1, 0); }
static __forceinline void WriteDword(EA::IO::IStream* stream, uint32_t value) { EA::IO::WriteUint32(stream, &value, 1, 0); }

// @ 0x006e6100
// Writes what Read reads: for every vertex shader in use its index, the code of both shaders and their constants.
bool ShaderState::Write(EA::IO::IStream* stream)
{
    if (!((SP::cShaderBase*)this)->SP::cShaderBase::Write(stream))
        return false;
    ByteVec buf;
    for (int i = 0; i < 16; ++i) {
        if (!vs[i])
            continue;
        WriteByte(stream, (uint8_t)i);
        uint32_t size;
        size = FUN_00777740((int*)vs[i]);
        buf.Resize(size);
        FUN_00777720((int*)vs[i], size, (int)buf.b);
        WriteDword(stream, size);
        EA::IO::StreamWrite(stream, buf.b, size);
        size = FUN_00777740((int*)ps[i]);
        buf.Resize(size);
        FUN_00777720((int*)ps[i], size, (int)buf.b);
        WriteDword(stream, size);
        EA::IO::StreamWrite(stream, buf.b, size);
        WriteDword(stream, tabA[i].size());
        for (int j = 0, n = tabA[i].size(); j < n; ++j) {
            WriteWord(stream, tabA[i].b[j].type);
            WriteWord(stream, tabA[i].b[j].f1);
            WriteWord(stream, tabA[i].b[j].f2);
            WriteWord(stream, tabA[i].b[j].f3);
            WriteDword(stream, *(const uint32_t*)&tabA[i].b[j].f4);
        }
        WriteDword(stream, tabB[i].size());
        for (int j = 0, n = tabB[i].size(); j < n; ++j) {
            WriteWord(stream, tabB[i].b[j].type);
            WriteWord(stream, tabB[i].b[j].f1);
            WriteWord(stream, tabB[i].b[j].f2);
            WriteWord(stream, tabB[i].b[j].f3);
            WriteDword(stream, *(const uint32_t*)&tabB[i].b[j].f4);
        }
    }
    WriteByte(stream, 0xff);
    return true;
}

// @ 0x0070e2c0
int MaterialManagerIdHelper::GetIDFromMaterial(Mat* m)
{
    return m->mID;
}

// @ 0x0070e2d0
void MaterialManagerIdHelper::GetIDsFromMaterials(int n, Mat** mats, unsigned* ids)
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
        ((cFragmentShader*)mpObject)->Release();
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
                ((S_006e54c0*)src)->f();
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
                ((S_006e54c0*)src)->f();
            *dst = src;
            if (old != 0)
                ((cFragmentShader*)old)->Release();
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
                ((S_006e54c0*)s)->f();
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
                ((S_006e54c0*)s)->f();
            *dstEnd = s;
            if (old != 0)
                ((cFragmentShader*)old)->Release();
        }
    }
    return dstEnd;
}

// @ 0x0070e480 ?MakeFixedArray@FixedArrayMaker@@QAE?AUResDesc4@@XZ
struct ResDesc4 {
    rw::BaseResourceDescriptor m_baseResourceDescriptors[4];
    ResDesc4(unsigned int size, unsigned int alignment) {
        struct Pair { unsigned int s, a; };
        Pair p = { size, alignment };
        *(Pair*)&m_baseResourceDescriptors[0] = p;
    }
};
struct FixedArrayMaker {
    unsigned int mSize;
    ResDesc4 MakeFixedArray();
};
ResDesc4 FixedArrayMaker::MakeFixedArray()
{
    return ResDesc4(mSize, 0x10);
}

// @ 0x0070e4c0
int Holder::Get()
{
    VObj* p = mpObject;
    if (p != 0)
        return p->v5();
    return 0;
}
void ShutdownShaders();
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013eb8a4[];
// @ 0x0070e4e0
void SP::cMaterialManager::RecreateShaders()
{
    ShutdownShaders();
    int t1055 = 0;
    int t28 = (((int)(*(int*)((char*)this + 156))) - *(int*)((char*)this + 152)) >> 2;
    if (t28 > 0) {
        do {
            int t1014 = *(volatile int*)((char*)(((int)(*(int*)((char*)this + 152)))) + t1055*4);
            int t1015 = t1014 + 136;
            int t1016 = 16;
            do {
                int t1017 = *(int*)((char*)t1015 - 64);
                if (t1017 != 0) {
                    int t1018 = (int)((int(__cdecl*)(...))&FUN_00777740)((unsigned int)(t1017));
                    int t1022 = (int)operator new[]((unsigned int)t1018, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
                    ((void(__cdecl*)(...))&FUN_00777720)((unsigned int)*(int*)((char*)t1015 - 64), t1018, t1022);
                    int t1030 = *(int*)((char*)t1015 - 64);
                    ((void (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)t1030))) + 8)))((unsigned int)(t1030));
                    *(int*)((char*)t1015 - 64) = t1022;
                }
                int t1036 = *(int*)t1015;
                if (t1036 != 0) {
                    int t1037 = (int)((int(__cdecl*)(...))&FUN_00777740)((unsigned int)(t1036));
                    int t1041 = (int)operator new[]((unsigned int)t1037, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
                    ((void(__cdecl*)(...))&FUN_00777720)((unsigned int)*(int*)t1015, t1037, t1041);
                    int t1049 = *(int*)t1015;
                    ((void (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)t1049))) + 8)))((unsigned int)(t1049));
                    *(int*)t1015 = t1041;
                }
                t1015 = t1015 + 4;
                t1016 = t1016 - 1;
            } while (t1016 != 0);
            t1055 = t1055 + 1;
        } while (t1055 < t28);
    }
}

static __forceinline void Delete_0070e5e0(void** slot, int method)
{
    void* a = *slot;
    if (a != 0) {
        ((void(__stdcall**)(void*, void*, void*))*(void**)g_d3dDevice)[method](g_d3dDevice, a, slot);
        operator delete[](a);
    }
}
// @ 0x0070e5e0
void __fastcall RebuildResources2(int self)
{
    int n = (*(int*)(self + 0x9c) - *(int*)(self + 0x98)) >> 2;
    for (int i = 0; i < n; i++) {
        char* material = (*(char***)(self + 0x98))[i];
        for (int j = 0; j < 0x10; j++) {
            Delete_0070e5e0((void**)(material + 0x48) + j, 0x16c / 4);
            Delete_0070e5e0((void**)(material + 0x88) + j, 0x1a8 / 4);
        }
    }
}

struct HashNodePtr {
    void* mpKey;
    RC3c* mpRef;
    void* mpNext;
    static void* operator new(size_t, void* mem) { return mem; }
    static void operator delete(void*, void*) {}
    HashNodePtr(void** s) : mpKey(s[0]), mpRef((RC3c*)s[1]) {
        if (mpRef != 0)
            ((S_006e54c0*)mpRef)->f();
    }
};

// @ 0x0070e6b0
void** __stdcall MakeHashNode(void** src)
{    void** p = (void**)operator new[](0xc, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
    new (p) HashNodePtr(src);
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
struct MMRef {
    RC3c* p;
    MMRef(const MMRef& o) : p(o.p) { if (p) ((S_006e54c0*)p)->f(); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct MMRefIt {
    MMRef* p;
    MMRefIt(MMRef* q) : p(q) {}
    MMRef& operator*() const { return *p; }
    MMRefIt& operator++() { ++p; return *this; }
    bool operator!=(const MMRefIt& o) const { return p != o.p; }
};

// @ 0x0070e8c0
MMRefIt MMRefUninitCopy(MMRefIt first, MMRefIt last, MMRefIt dest)
{
    MMRefIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) MMRef(*first);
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
                ((S_006e54c0*)s)->f();
            *first = s;
            if (old != 0)
                ((RC3c*)old)->Release();
        }
        ++first;
    }
}

// @ 0x0070e9a0
void MMRefFillN(MMRefIt first, unsigned n, const MMRef& value)
{
    MMRefIt cur(first);
    for (; 0 < n; --n, ++cur)
        new (&*cur) MMRef(value);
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
                ((S_006e54c0*)s)->f();
            *first = s;
            if (old != 0)
                ((cFragmentShader*)old)->Release();
        }
        ++first;
    }
}

struct AtomicRef {
    void* p;
    AtomicRef(const AtomicRef& o) : p(o.p) { if (p) _InterlockedIncrement((volatile long*)((char*)p + 8)); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct AtomicIt {
    AtomicRef* p;
    AtomicIt(AtomicRef* q) : p(q) {}
    AtomicRef& operator*() const { return *p; }
    AtomicIt& operator++() { ++p; return *this; }
    bool operator!=(const AtomicIt& o) const { return p != o.p; }
};

// @ 0x0070ea70
AtomicIt UninitCopyAtomic8(AtomicIt first, AtomicIt last, AtomicIt dest)
{    AtomicIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) AtomicRef(*first);
    return result;}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x0070eac0
void FillAtomic8(void** first, void** last, void** value)
{
    int t1009, t1016, t1018, t1021;
    int t17 = (int)first;
    if (t17 != (int)last) {
        do {
            int t1007 = *(int*)(char*)value;
            int t1008 = *(int*)(char*)t17;
            if (t1007 != t1008) {
                if (t1007 != 0) {
                    int t1010 = 1;
                    _InterlockedIncrement((long volatile*)(((int)(t1007 + 8))));
                }
                *(int*)(char*)t17 = t1007;
                if (t1008 != 0) {
                    int t1012 = t1008 + 8;
                    int t1014 = -1;
                    _InterlockedDecrement((long volatile*)(t1012));
                    if (((int)_InterlockedExchangeAdd((long volatile*)(t1012), (long)(0))) < 1) {
                        int t1019 = 1;
                        _InterlockedIncrement((long volatile*)(t1012));
                    } else {
                        _InterlockedExchangeAdd((long volatile*)(t1012), (long)(0));
                    }
                }
            }
            t17 = t17 + 4;
        } while (t17 != (int)last);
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

struct WeakRef {
    void* p;
    WeakRef(const WeakRef& o) : p(o.p) { if (p) ++*(int*)((char*)p + 0x14); }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct WeakIt {
    WeakRef* p;
    WeakIt(WeakRef* q) : p(q) {}
    WeakRef& operator*() const { return *p; }
    WeakIt& operator++() { ++p; return *this; }
    bool operator!=(const WeakIt& o) const { return p != o.p; }
};

// @ 0x0070eb70
WeakIt UninitCopyWeak14(WeakIt first, WeakIt last, WeakIt dest)
{    WeakIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) WeakRef(*first);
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
extern "C" void** CopyBackwardWeak14(void** first, void** last, void** dstEnd) throw(...)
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

#include "EA/Variant.h"
#include "rw/graphics/BuildState.h"
extern bool g_psFlag;                                                   // 0x015345ac
extern "C" int g_psMax;                                                 // 0x015345b0
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(union _LARGE_INTEGER* count);
struct AppPropertyList { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03(); virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07(); virtual void p08(); virtual bool GetProperty(unsigned id, EA::Variant*& result); };   // +0x24
static __forceinline bool ReadAppProperty(unsigned id, bool& value)
{
    EA::Variant* property;
    if (SP::sAppProperties && ((AppPropertyList*)SP::sAppProperties)->GetProperty(id, property) && property->mTypeId == 1) {
        value = *property->GetBool();
        return true;
    }
    return false;
}
static __forceinline bool ReadAppProperty(unsigned id, int& value)
{
    EA::Variant* property;
    if (SP::sAppProperties && ((AppPropertyList*)SP::sAppProperties)->GetProperty(id, property) && property->mTypeId == 9) {
        value = *property->GetInt();
        return true;
    }
    return false;
}
struct StateColor { float r, g, b, a; };
struct RenderState {                    // rw::graphics::EmbeddedState as it is first filled in
    unsigned   mSet[2];                 // +0x00
    char       pad8[0x64 - 8];
    StateColor mColor;                  // +0x64
    char       pad74[0x434 - 0x74];
    unsigned   mTextureSet[2];          // +0x434
    void*      mTextures[4];            // +0x43c
    __forceinline void SetColor(const StateColor& color) { mSet[0] |= 0x10; mSet[1] |= 0x10; mColor = color; }
    __forceinline void SetTexture(int stage, void* texture) { mTextureSet[0] |= 1 << stage; mTextureSet[1] |= 1 << stage; mTextures[stage] = texture; }
};
struct FrameTimer {                  // EA::Stopwatch
    unsigned __int64 mStart;            // +0x00
    unsigned __int64 mTotal;            // +0x08
    int              mUnits;            // +0x10
    float            mScale;            // +0x14
    __forceinline void Start()
    {
        if (!mStart) {
            if (mUnits == 1) {
                mStart = __rdtsc();
            } else {
                unsigned __int64 now;
                QueryPerformanceCounter((union _LARGE_INTEGER*)&now);
                mStart = now;
            }
        }
    }
};
struct TextureManager70ec80 { virtual void t00(); virtual void t01(); virtual void t02(); virtual void t03(); virtual void t04(); virtual void t05(); virtual void t06(); virtual void t07(); virtual void t08(); virtual void t09(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void* CreateTexture(void* source, int flags); };   // +0x48
struct CrossTextureRef { void* p; };
struct D0_s7610;
void* __cdecl FUN_007616f0(int a, int b);                               // 0x007616f0
extern "C" void* __cdecl FUN_007617a0(int a) throw(...);                // 0x007617a0
void __cdecl FUN_00761150(D0_s7610* p);                                 // 0x00761150
void* __cdecl FUN_00761b40();                                           // 0x00761b40
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }   // 0x0067dd60
void __cdecl FUN_0077e6d0();                                            // 0x0077e6d0
void FUN_0067d0c0();                                                    // 0x0067d0c0
struct MaterialManagerInit {
    char          pad0[0x14];
    CrossTextureRef mCrossTexture;        // +0x14
    char          pad18[0x1b4 - 0x18];
    void*         mDefaultState;        // +0x1b4
    bool          mStateValid;          // +0x1b8
    void*         mCurrentState;        // +0x1bc
    char          pad1c0[0x1d0 - 0x1c0];
    int           mCurrentMaterial;     // +0x1d0
    char          pad1d4[0x208 - 0x1d4];
    FrameTimer mTimer;               // +0x208
    int           mFrame;               // +0x220
    bool Init();                                                        // 0x0070ec80
};
// @ 0x0070ec80
bool MaterialManagerInit::Init()
{
    ActiveStateFlushX();
    bool invalid = false;
    ReadAppProperty(0x5fb85a3, g_psFlag);
    ReadAppProperty(0x5fb85a4, g_psMax);
    RenderState* state;
    if (ReadAppProperty(0x179ada3, invalid) && invalid) {
        RegisterInvalidShader();
        state = (RenderState*)FUN_007616f0(0x7ffffffe, 0);
    } else {
        state = (RenderState*)FUN_007616f0(0x80000002, 0);
    }
    const StateColor white = { 1.0f, 1.0f, 1.0f, 1.0f };
    state->SetColor(white);
    state->SetTexture(0, 0);
    state->SetTexture(1, 0);
    state->SetTexture(2, 0);
    state->SetTexture(3, 0);
    ((rw::graphics::BuildState*)state)->SetPrimitiveType((rw::graphics::PrimitiveType)4, (rw::graphics::Behaviour)0);   // 0x011f9c10
    void* const compiled = FUN_007617a0((int)state);
    mDefaultState = compiled;
    mStateValid = true;
    mCurrentState = compiled;
    mCurrentMaterial = -1;
    FUN_00761150((D0_s7610*)state);
    void* const cross = FUN_00761b40();
    ((ImageRef*)&mCrossTexture)->SetFromResource(((TextureManager70ec80*)SP::TextureManager())->CreateTexture(cross, 0));
    FUN_0077e6d0();
    FUN_0067d0c0();
    mTimer.Start();
    mFrame = 0;
    return true;
}

// The two shader lists hold counted references.
struct DirectShaderRecord {
    char mReserved[0x38];
    uint32_t mID;   // +0x38
    bool Write(EA::IO::IStream* stream) { return ((ShaderState*)this)->Write(stream); }   // 0x006e6100 (SP::cDirectShader::Write)
};
struct FragmentShaderRecord {
    char mReserved[0x38];
    uint32_t mID;   // +0x38
    bool Write(EA::IO::IStream* stream) { return ((cFragmentShader*)this)->Write(stream); }   // 0x006fcf90 (cFragmentShader::Write)
};
template <typename T> struct ShaderRef {
    T* mpObject;
    T* operator->() const { return mpObject; }
};
template <typename T> struct ShaderRefList {
    ShaderRef<T>* mpBegin;
    ShaderRef<T>* mpEnd;
    ShaderRef<T>* mpCapacity;
    int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    ShaderRef<T>& operator[](int i) { return mpBegin[i]; }
};
// A record of the shader cache package, and a counted reference to it.
struct IShaderRecord {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();              // +0x08
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual EA::IO::IStream* GetStream();  // +0x18
    virtual void Slot7();
    virtual void Slot8();
    virtual void Close();                // +0x24
};
struct ShaderRecordRef {
    IShaderRecord* mpObject;
    ShaderRecordRef() : mpObject(0) {}
    ~ShaderRecordRef() { if (mpObject) mpObject->Release(); }
    IShaderRecord* operator->() const { return mpObject; }
};
struct IShaderDatabase {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual bool OpenRecord(const EA::ResourceMan::Key& key, IShaderRecord** record, int access, int creation, int sharing, int flags);  // +0x34
};
struct ShaderManagerView {
    char mReserved000[0x98];
    ShaderRefList<DirectShaderRecord> mDirectShaders;      // +0x098
    char mReserved0ac[0x40];
    ShaderRefList<FragmentShaderRecord> mFragmentShaders;  // +0x0ec
    char mReserved100[0x20];
    char* mpDataBegin;                  // +0x120
    char* mpDataEnd;                    // +0x124
    char mReserved128[0xd8];
    int mCurrentShaderPath;             // +0x200
};

// @ 0x0070eea0
bool SP::cMaterialManager::WriteShaders(EA::ResourceMan::Database* database)
{
    ShaderManagerView& self = *(ShaderManagerView*)this;
    ShaderRecordRef record;
    const EA::ResourceMan::Key key(self.mCurrentShaderPath, 0x469a3f7, gGroupShaders);
    if (!((IShaderDatabase*)database)->OpenRecord(key, &record.mpObject, 2, 6, 1, 0))
        return false;
    EA::IO::IStream* const stream = record->GetStream();
    const uint32_t version = 1;
    EA::IO::WriteUint32(stream, &version, 1, 0);
    WriteVSFragments(stream);
    cPixelFragmentInfo::Serialize(stream);
    record->Close();
    return true;
}

static const uint32_t kShaderVersionMin = 1;
static const uint32_t kShaderVersionMax = 1;
// @ 0x0070efa0
bool SP::cMaterialManager::ReadShaders(EA::ResourceMan::Database* database)
{
    ShaderManagerView& self = *(ShaderManagerView*)this;
    ShaderRecordRef record;
    const EA::ResourceMan::Key key(self.mCurrentShaderPath, 0x469a3f7, gGroupShaders);
    if (!((IShaderDatabase*)database)->OpenRecord(key, &record.mpObject, 1, 6, 1, 0))
        return true;
    EA::IO::IStream* const stream = record->GetStream();
    uint32_t version;
    EA::IO::ReadInt32(stream, (int32_t*)&version, 1, 0);
    if (version >= kShaderVersionMin && version <= kShaderVersionMax) {
        ((void (__cdecl*)(EA::IO::IStream*, uint32_t))FUN_006ff750)(stream, version);
        ((void (__cdecl*)(EA::IO::IStream*, uint32_t))ReadFragmentTable)(stream, version);
        record->Close();
        return true;
    }
    return false;
}

// 0x0070f0d0, thiscall (ecx = the manager, one stack argument); the dummy edx parameter keeps __fastcall's layout
void __cdecl FUN_006ff170(EA::IO::IStream* io);                                          // 0x006ff170 SP::cVertexFragmentTable::Write
extern "C" void __cdecl WriteShaderCache(void* io) throw(...);                                          // 0x006fbf70 WriteShaderCache

static inline void WriteValue(EA::IO::IStream* stream, uint32_t value) { EA::IO::WriteUint32(stream, &value, 1, 0); }

// @ 0x0070f0d0
char __fastcall cMaterialManager_WriteShaders(void* manager, int, void* database)
{
    ShaderManagerView& self = *(ShaderManagerView*)manager;
    const EA::ResourceMan::Key key(self.mCurrentShaderPath, 0x469a3f7, g_1535f6c);
    ShaderRecordRef record;
    if (!((IShaderDatabase*)database)->OpenRecord(key, &record.mpObject, 2, 6, 1, 0))
        return false;
    EA::IO::IStream* const stream = record->GetStream();
    bool result = true;
    WriteValue(stream, 7);
    WriteValue(stream, self.mDirectShaders.size());
    for (int i = 0, count = self.mDirectShaders.size(); i < count; ++i) {
        WriteValue(stream, self.mDirectShaders[i]->mID);
        if (!self.mDirectShaders[i]->Write(stream))
            result = false;
    }
    WriteValue(stream, self.mFragmentShaders.size());
    for (int i = 0, count = self.mFragmentShaders.size(); i < count; ++i) {
        WriteValue(stream, self.mFragmentShaders[i]->mID);
        if (!self.mFragmentShaders[i]->Write(stream))
            result = false;
    }
    FUN_006ff170(stream);
    WriteShaderCache(stream);
    WriteValue(stream, self.mpDataEnd - self.mpDataBegin);
    EA::IO::StreamWrite(stream, self.mpDataBegin, self.mpDataEnd - self.mpDataBegin);
    record->Close();
    return result;
}

// @ 0x0070f320
VecA::~VecA()
{
    void** last = mpEnd;
    void** first = mpBegin;
    for (; first < last; ++first)
    {
        if (*first != 0)
            ((RC3c*)*first)->Release();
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
            ((cFragmentShader*)*first)->Release();
    }
}

// @ 0x0070f520
__declspec(noinline) void VecBase::DestroyRange(void** first, void** last)
{
    for (; first < last; ++first)
    {
        void* p = *first;
        if (p != 0)
        {
            volatile long* rc = (volatile long*)((char*)p + 8);
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedIncrement(rc);
            else
                _InterlockedExchangeAdd(rc, 0);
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
        operator delete[](p);
}

struct G16 { uint32_t w[4]; };
struct G16Vec { G16* mpBegin; G16* mpEnd; G16* mpCapacity; void* mpAllocName; G16* mpBuffer; };
struct G16It { G16* mpCurrent; G16It() : mpCurrent(0) {} };
struct G16NotTrivial {};
G16It G16UninitCopyImpl(const G16* first, const G16* last, G16* dest, G16NotTrivial);  // 0x007f1890
G16*  G16UninitCopyPtrImpl(G16* first, G16* last, G16* dest);                          // 0x00c7ea30
void  G16UninitFillNImpl(G16* dest, unsigned n, const G16* value, G16NotTrivial);     // 0x0088f820
G16*  G16CopyBackward(G16* first, G16* last, G16* dest);                               // 0x00edba80
void  G16Fill(G16* first, G16* last, const G16* value);                                // 0x00898580
static __forceinline G16* G16UninitCopy(G16* first, G16* last, G16* dest)
{
    G16NotTrivial tag;
    const G16It i(G16UninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void G16UninitFillN(G16* dest, unsigned n, const G16* value)
{
    G16NotTrivial tag;
    G16UninitFillNImpl(dest, n, value, tag);
}
static __forceinline G16* G16UninitCopyPtr(G16* first, G16* last, G16* dest) { return G16UninitCopyPtrImpl(first, last, dest); }
template <class V, class T>
static __forceinline void G16DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                G16UninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                G16CopyBackward(position, pEnd - n, pEnd);
                G16Fill(position, position + n, &temp);
            } else {
                G16UninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                G16UninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                G16Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Graphics", 0, 0, ALLOC_FILE, 0xd1) : 0;
        T* pNewEnd = G16UninitCopyPtr(self->mpBegin, position, pNewData);
        G16UninitFillN(pNewEnd, n, &value);
        pNewEnd = G16UninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpBuffer)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0070f6f0
void __fastcall Vec16_Insert(Vec16* self, int, char* pos, unsigned n, void* value)
{
    G16DoInsertValues((G16Vec*)self, (G16*)pos, n, *(const G16*)value);
}

// @ 0x0070f890
void FVecB::Teardown()
{
    VecBase* v = (VecBase*)((char*)this + 0x20);
    v->DestroyRange(v->mpBegin, v->mpEnd);
    void* p = v->mpBegin;
    if ((p != 0) && (p != *(void**)((char*)v + 0x10)))
        operator delete[](p);
}

// The material map's iterator (node and bucket) and its find, which does not throw.
struct MaterialMapIter_0070f8c0 {
    char*  mpNode;
    char** mpBucket;
    MaterialMapIter_0070f8c0() {}
    MaterialMapIter_0070f8c0(char** bucket) : mpNode(*bucket), mpBucket(bucket) {}
};
struct MaterialMapView_0070f8c0 {
    int    m00;
    char** mpBucketArray;   // +0x04
    int    mnBucketCount;   // +0x08
    void* find(MaterialMapIter_0070f8c0* out, const int* key) throw();   // 0x0070f690
};

// @ 0x0070f8c0
bool __fastcall cMaterialManager_HasMaterial(void* self, int, int key, unsigned flags)
{
    // One block of three words: the map iterator (node, bucket) while the map is searched, then the resource key.
    int words[3];
    if (flags == 0)
    {
        MutexGuard lock((MutexView*)((char*)self + 600));
        MaterialMapView_0070f8c0* map = (MaterialMapView_0070f8c0*)((char*)self + 0x174);
        MaterialMapIter_0070f8c0* it = (MaterialMapIter_0070f8c0*)words;
        map->find(it, &key);
        const MaterialMapIter_0070f8c0 end(map->mpBucketArray + map->mnBucketCount);
        if (it->mpNode != end.mpNode)
            return *(it->mpNode + 4) != 0;
    }
    else
    {
        if ((flags & 0xc0000000) != 0x40000000)
            return false;
        flags &= 0xffffff00;
    }
    words[0] = key;
    words[1] = 0x2f4e681b;
    words[2] = flags;
    void* mgr = SP::ResourceManager();
    void** vt = *(void***)mgr;
    return ((bool(__thiscall*)(void*, int*, int, int, int, int, int))vt[0xc / 4])
           (mgr, words, 0, 0, 0, 0, 0);
}

// @ 0x0070fa30
void FVecC::Teardown()
{
    VecBase* v = (VecBase*)((char*)this + 0x24);
    v->DestroyRange(v->mpBegin, v->mpEnd);
    void* p = v->mpBegin;
    if ((p != 0) && (p != *(void**)((char*)v + 0x10)))
        operator delete[](p);
}

// @ 0x0070fa60
__declspec(noinline) void** VecA::Shrink(void** arg1, void** arg2)
{    void** oldEnd = mpEnd;
    void** const pos = AssignCopyA(arg2, oldEnd, arg1);
    void** end = mpEnd;
    void** p = pos;
    if (pos < end)
    {
        do
        {
            if (*p != 0)
                ((RC3c*)*p)->Release();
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
                ((cFragmentShader*)*cur)->Release();
            ++cur;
        } while (cur < end);
    }
    mpEnd -= last - first;
    return first;
}

// @ 0x0070fb00
void __fastcall VecARef_Insert(VecARef* self, int, void** pos, unsigned n, void** value)
{
    unsigned cap = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
    if (cap < n)
    {
        unsigned prev = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
        unsigned grow = prev ? prev * 2 : 1;
        unsigned nw = prev + n;
        if (nw < grow) nw = grow;
        void** nd = (nw == 0) ? 0 : (void**)operator new[](nw * 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        void** p = (void**)MemCopyThunk(nd, self->mpBegin, (char*)pos - (char*)self->mpBegin);
        p = (void**)((char*)p + ((pos - self->mpBegin)));
        // construct n copies of *value
        for (unsigned i = 0; i < n; i++)
            *p++ = *value;
        p = (void**)MemCopyThunk(p, pos, (char*)self->mpEnd - (char*)pos);
        if (self->mpBegin != 0 && *(int*)((char*)self->mpBegin - 4) != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = nd;
        self->mpEnd = p;
        self->mpCap = nd + nw;
    }
}

// @ 0x0070fd00
__declspec(noinline) void ScriptDirectShaderTable::FreeNodes(void** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; i++)
    {
        HashNodeA* node = (HashNodeA*)buckets[i];
        while (node != 0)
        {
            HashNodeA* p = node;
            RC3c* ref = p->mpRef;
            node = p->mpNext;
            if (p->mpRef != 0)
                ref->Release();
            operator delete[](p);
        }
        buckets[i] = 0;
    }
}

// @ 0x0070fd50
void __fastcall VecBRef_Insert(VecARef* self, int, void** pos, unsigned n, void** value)
{
    unsigned cap = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
    if (cap < n)
    {
        unsigned prev = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
        unsigned grow = prev ? prev * 2 : 1;
        unsigned nw = prev + n;
        if (nw < grow) nw = grow;
        void** nd = (nw == 0) ? 0 : (void**)operator new[](nw * 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        void** p = (void**)MemCopyThunk(nd, self->mpBegin, (char*)pos - (char*)self->mpBegin);
        p = (void**)((char*)p + ((pos - self->mpBegin)));
        for (unsigned i = 0; i < n; i++)
            *p++ = *value;
        p = (void**)MemCopyThunk(p, pos, (char*)self->mpEnd - (char*)pos);
        if (self->mpBegin != 0 && *(int*)((char*)self->mpBegin - 4) != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = nd;
        self->mpEnd = p;
        self->mpCap = nd + nw;
    }
}

// @ 0x0070ff50
__declspec(noinline) void ScriptFragmentShaderTable::FreeNodes(void** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; i++)
    {
        HashNodeB* node = (HashNodeB*)buckets[i];
        while (node != 0)
        {
            HashNodeB* p = node;
            RC3b* ref = p->mpRef;
            node = p->mpNext;
            if (p->mpRef != 0)
                ((cFragmentShader*)ref)->Release();
            operator delete[](p);
        }
        buckets[i] = 0;
    }
}

// @ 0x0070ffa0
void __fastcall VecAtom_Insert(VecARef* self, int, void** pos, unsigned n, void** value)
{
    unsigned cap = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
    if (cap < n)
    {
        unsigned prev = (unsigned)((self->mpEnd - self->mpBegin) >> 2);
        unsigned grow = prev ? prev * 2 : 1;
        unsigned nw = prev + n;
        if (nw < grow) nw = grow;
        void** nd = (nw == 0) ? 0 : (void**)operator new[](nw * 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        void** p = (void**)MemCopyThunk(nd, self->mpBegin, (char*)pos - (char*)self->mpBegin);
        p = (void**)((char*)p + ((pos - self->mpBegin)));
        for (unsigned i = 0; i < n; i++) { *p = *value; if (*p) ++*(volatile long*)((char*)*p + 8); ++p; }
        p = (void**)MemCopyThunk(p, pos, (char*)self->mpEnd - (char*)pos);
        if (self->mpBegin != 0 && *(int*)((char*)self->mpBegin - 4) != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = nd;
        self->mpEnd = p;
        self->mpCap = nd + nw;
    }
}

// @ 0x007101f0
Tex4& MapA::operator[](const uint32_t& key)
{
    const A7101f0::Iterator it = find(key);
    if (it != end())
        return it->second;
    return insert(A7101f0::Value(key, Tex4())).first->second;
}

// @ 0x007102b0
Mat4& MapB::operator[](const uint32_t& key)
{
    const A7102b0::Iterator it = find(key);
    if (it != end())
        return it->second;
    return insert(A7102b0::Value(key, Mat4())).first->second;
}

// @ 0x007103e0
void VecFixed::DoInsertValue(AutoRef14Copy* position, const AutoRef14Copy& value)
{
    if (mpEnd != mpCapacity) {
        const AutoRef14Copy* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) AutoRef14Copy(*(mpEnd - 1));
        CopyBackwardRef(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = GetNewCapacity(nPrevSize);
        AutoRef14Copy* const pNewData = DoAllocate(nNewSize);
        AutoRef14Copy* pNewEnd = UninitializedMovePtr(mpBegin, position, pNewData);
        ::new (pNewEnd) AutoRef14Copy(value);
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
    char* const at = at;
    if ((uint32_t)(mpCapacity - mpEnd) >> 2 < n) {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin) >> 2;
        uint32_t nGrowSize = nPrevSize * 2;
        if (nPrevSize == 0) nGrowSize = 1;
        uint32_t nNewSize = nPrevSize + n;
        if (nNewSize < nGrowSize) nNewSize = nGrowSize;
        char* pNewData = nNewSize ? (char*)operator new[](nNewSize * 4, "Graphics", 0, 0,
                                             "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                                  : 0;
        char* pNewEnd = (char*)MemMove(pNewData, mpBegin, (uint32_t)(at - mpBegin)) + (at - mpBegin);
        UninitFillRef(pNewEnd, n, value);
        pNewEnd = (char*)MemMove(pNewEnd + n * 4, position, (uint32_t)(mpEnd - at)) + (mpEnd - at);
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize * 4;
    } else if (n != 0) {
        const int32_t* pValue = (const int32_t*)value;
        int32_t v = *pValue;
        if (v) {
            void* p = (void*)v;
            if (p) ++((RefObj8*)p)->mnRefCount;
        }
        const uint32_t nExtra = (uint32_t)(mpEnd - at) >> 2;
        if (n < nExtra) {
            UninitCopyRef(mpEnd - n * 4, mpEnd, mpEnd);
            mpEnd = mpEnd + n * 4;
            CopyBackwardRef(position, mpEnd - n * 4, mpEnd);
            FillRef(position, at + n * 4, &v);
        } else {
            UninitFillRef(mpEnd, n - nExtra, &v);
            UninitCopyRef(position, mpEnd, mpEnd + (n - nExtra) * 4);
            FillRef(position, mpEnd, &v);
            mpEnd = mpEnd + n * 4;
        }
    }
}

// @ 0x007106d0
// eastl::vector::DoAssignFromIterator for a forward range.
void VecAsn::assign(const VecAsnRef* first, const VecAsnRef* last, const void*)
{
    const uint32_t n = (uint32_t)(last - first);
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        VecAsnRef* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && mpBegin != (VecAsnRef*)mAllocator[1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        VecAsnRef* const pNewEnd = VecAsnCopy(first, last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const VecAsnRef* const position = first + (mpEnd - mpBegin);
        VecAsnCopy(first, position, mpBegin);
        VecAsnTag tag;
        const VecAsnGenIter<VecAsnRef*> i(VecAsnUninitCopy(VecAsnGenIter<const VecAsnRef*>(position), VecAsnGenIter<const VecAsnRef*>(last), VecAsnGenIter<VecAsnRef*>(mpEnd), tag));
        mpEnd = i.base();
    }
}

struct ReferenceList { __declspec(noalias) void FUN_0079ace0(ExternalRef* pos, const ExternalRef& value); };   // 0x0079ace0 vector<ExternalRef>::DoInsertValue
struct ReferenceRecord {
    uint32_t       mWord4;
    void*          mpObject;                     // +0x08
    uint32_t       mWords0c[5];
    ResourceRef*   mpResource;                   // +0x20
    uint32_t       mWords24[10];
};
struct ReferenceNode {                           // a node of the material map
    uint32_t        mID;
    ReferenceRecord mRecord;
    ReferenceNode* mpNext;                       // +0x4c
};
struct ReferenceIteratorBase {
    ReferenceNode*  mpNode;
    ReferenceNode** mpBucket;
    ReferenceIteratorBase(ReferenceNode* node, ReferenceNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct ReferenceIterator : ReferenceIteratorBase {
    ReferenceIterator(ReferenceNode* node, ReferenceNode** bucket) : ReferenceIteratorBase(node, bucket) {}
    ReferenceIterator(ReferenceNode** bucket) : ReferenceIteratorBase(*bucket, bucket) {}
    ReferenceIterator(const ReferenceIterator& other) : ReferenceIteratorBase(other.mpNode, other.mpBucket) {}
};
struct ReferenceTable {
    uint32_t        mHash;
    ReferenceNode** mpBucketArray;
    uint32_t        mnBucketCount;
    ReferenceNode* DoFindNode(ReferenceNode* node, const uint32_t& key) const
    {
        for (; node; node = node->mpNext) {
            if (key == node->mID)
                return node;
        }
        return 0;
    }
    ReferenceIterator find(const uint32_t& key)
    {
        const uint32_t n = key % mnBucketCount;
        ReferenceNode* const node = DoFindNode(mpBucketArray[n], key);
        return node ? ReferenceIterator(node, mpBucketArray + n) : ReferenceIterator(mpBucketArray + mnBucketCount);
    }
    ReferenceIterator end() { return ReferenceIterator(mpBucketArray + mnBucketCount); }
};
struct ReferenceResource { uint32_t mVtbl, mWord4, mInstance, mType, mGroup, mWord14; Arena* mpArena; };   // a ResourceRef's key, +0x08
struct ReferenceKey { uint32_t mInstance, mType, mGroup; };
static inline void PushReference(SpFixedRefVec* list, const ExternalRef& ref)
{
    if (list->mpEnd < list->mpCapacity)
        new (list->mpEnd++) ExternalRef(ref);
    else
        ((ReferenceList*)list)->FUN_0079ace0(list->mpEnd, ref);
}

// @ 0x00710790
// Lists where the materials with these ids are stored. An id whose material isn't exported from its arena becomes -1.
int32_t MaterialManagerBig::GetExternalReferences(int32_t n, uint32_t* ids, void* pVec, void* pExtra)
{
    SpFixedRefVec* const list = (SpFixedRefVec*)pVec;
    const ReferenceKey* const own = (const ReferenceKey*)pExtra;
    ReferenceTable& table = *(ReferenceTable*)((char*)this + 0x174);
    int32_t found = 0;
    for (int32_t i = 0; i < n; ++i) {
        const ReferenceIterator it = table.find(ids[i]);
        if (it.mpNode == ReferenceIterator((ReferenceNode**)mpBucketArray + mnBucketCount).mpNode || !it.mpNode->mRecord.mpResource)
            continue;
        const int32_t known = (int32_t)(list->mpEnd - list->mpBegin);
        int32_t k = 0;
        while (k < known && ids[i] != list->mpBegin[k].mSourceID)
            ++k;
        if (k == known) {
            const ReferenceRecord& record = it.mpNode->mRecord;
            const ReferenceResource* const resource = (const ReferenceResource*)record.mpResource;
            Arena* const arena = resource->mpArena;
            const int32_t count = (int32_t)arena->GetNumExportedObjects();
            bool exported = false;
            for (int32_t j = 0; j < count; ++j) {
                rw::core::arena::ArenaExportedObject object;
                arena->GetExportedObjectByIndex(j, &object);                         // 0x011e28e0
                if (object.typeId == 0x2000b && object.ptr == record.mpObject) {
                    ExternalRef ref;
                    ref.mSourceID = ids[i];
                    ref.mIndex = (uint16_t)j;
                    ref.mGroup = resource->mGroup;
                    ref.mInstance = resource->mInstance;
                    if (own && resource->mGroup == own->mGroup) {
                        ref.mGroup = 0xffffffff;
                        if (resource->mInstance == own->mInstance)
                            ref.mInstance = 0xffffffff;
                    }
                    PushReference(list, ref);
                    exported = true;
                    break;
                }
            }
            if (!exported)
                ids[i] = 0xffffffff;
        }
        ++found;
    }
    return found;
}

struct Elem38;
struct FixedVec38 {
    void DoInsertValue(Elem38* pos, const Elem38& value); // 0x006c13f0
};
namespace MaterialExport {
typedef rw::core::arena::ArenaExportedObject Object;
struct Node {
    unsigned key;
    SP::cMaterialInternal material;
    Node* next;
};
// The retail texture manager returns the key through slot 11.
struct TextureLookup {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10();
    virtual EA::ResourceMan::Key GetKeyFromTexture(SP::cTextureInstance const*);
};
template<class T> struct Storage {
    T *first, *last, *limit;
    unsigned allocator;
    T* local;
    unsigned alignment;  // fixed buffer starts after the 24-byte vector header
    Storage(T* buffer, unsigned n) : first(buffer), last(buffer), limit(buffer+n), local(buffer) {}
    ~Storage() { if (first && first != local) ::operator delete[](first); }
};
struct Types : Storage<unsigned> {
    unsigned buffer[8];
    Types() : Storage<unsigned>(buffer,8) { *last++ = 0x2000b; }
};
struct Objects : Storage<Object> {
    unsigned char buffer[sizeof(Object)*32];
    Objects() : Storage<Object>(reinterpret_cast<Object*>(buffer),32) {}
    __forceinline ~Objects() { for (Object *p = first, *end = last; p < end; ++p) p->~Object(); }
    void Append(const Object& object) {
        if (last < limit) new (last++) Object(object);
        else reinterpret_cast<FixedVec38*>(this)->DoInsertValue(
            reinterpret_cast<Elem38*>(last), reinterpret_cast<const Elem38&>(object));
    }
};
// Serialized arena resource, with its key immediately after the reference count.
struct Asset {
    virtual void AddRef();
    virtual void Release();
    unsigned refs;
    EA::ResourceMan::Key key;
};
struct AssetRef {
    Asset* ptr;
    AssetRef() : ptr(0) {}
    ~AssetRef() { if (ptr) ptr->Release(); }
};
}
inline rw::core::arena::ArenaExportedObject::ArenaExportedObject(unsigned id, void* p, rw::Resource const& data, rw::ResourceDescriptor const& desc)
    : typeId(id), ptr(p), resource(data), resourceDescriptor(desc) {}
extern "C" const char g_140c8a0[];
extern "C" void SP_SaveResource(void*, uint32_t, char) throw(...);
void RegisterKDTreeAsset(void*, void*, void*, int, int, int, const char*);

// @ 0x00710a50
bool SP::cMaterialManager::WriteMaterials(EA::ResourceMan::Database* database)
{
    using namespace MaterialExport;
    ShaderManagerView& self = *reinterpret_cast<ShaderManagerView*>(this);
    MaterialManagerBig& materials = *reinterpret_cast<MaterialManagerBig*>(this);
    const EA::ResourceMan::Key key(self.mCurrentShaderPath, 0x469a3f7, gGroupMaterialsB);
    ShaderRecordRef record;
    if (!reinterpret_cast<IShaderDatabase*>(database)->OpenRecord(key, &record.mpObject, 2, 6, 1, 0))
        return false;
    EA::IO::IStream* stream = record->GetStream();
    WriteDword(stream, 0);
    Types types;
    Objects objects;
    TextureLookup* lookup = reinterpret_cast<TextureLookup*>(SP::TextureManager());
    {
        Node** slot = reinterpret_cast<Node**>(materials.mpBucketArray);
        Node* node = *slot;
        if (!node) {
            do { ++slot; } while (!*slot);
            node = *slot;
        }
        Node* end = reinterpret_cast<Node**>(materials.mpBucketArray)[materials.mnBucketCount];
        while (node != end) {
            SP::cMaterialInternal& mat = node->material;
            if (!mat.mArenaResource) {
                WriteDword(stream, mat.mID);
                WriteByte(stream, mat.mNumPasses);
                WriteByte(stream, mat.mTextures.mpEnd - mat.mTextures.mpBegin);
                for (int j = 0, n = mat.mTextures.mpEnd - mat.mTextures.mpBegin; j < n; ++j) {
                    if (mat.mTextures.mpBegin[j].get()) {
                        EA::ResourceMan::Key k = lookup->GetKeyFromTexture(mat.mTextures.mpBegin[j].get());
                        WriteDword(stream, k.mInstance);
                        WriteDword(stream, k.mGroup);
                    } else {
                        WriteDword(stream, ~0u);
                        WriteDword(stream, ~0u);
                    }
                }
                if (mat.mNumPasses)
                    for (int j = 0, n = mat.mTextures.mpEnd - mat.mTextures.mpBegin; j < n; ++j)
                        reinterpret_cast<rw::graphics::EmbeddedState*>(mat.mStates[0])->SetRaster(j, 0);
                for (int j = 0; j < mat.mNumPasses; ++j) {
                    FixedArrayMaker* state = reinterpret_cast<FixedArrayMaker*>(mat.mStates[j]);
                    objects.Append(MaterialExport::Object(0x2000b, mat.mStates[j], rw::Resource(state),
                        reinterpret_cast<const rw::ResourceDescriptor&>(static_cast<const ResDesc4&>(state->MakeFixedArray()))));
                }
            }
            node = node->next;
            while (!node) node = *++slot;
        }
    }
    WriteDword(stream, ~0u);
    record->Close();
    AssetRef asset;
    RegisterKDTreeAsset(&asset.ptr, 0, objects.first, objects.last - objects.first,
        reinterpret_cast<int>(types.first), types.last - types.first, g_140c8a0);
    asset.ptr->key = EA::ResourceMan::Key(self.mCurrentShaderPath, 0x2f4e681b, gGroupMaterialsA);
    SetCachingType(2, asset.ptr);
    SP_SaveResource(asset.ptr, reinterpret_cast<uint32_t>(database), 0);
    {
        Node** slot = reinterpret_cast<Node**>(materials.mpBucketArray);
        Node* node = *slot;
        if (!node) {
            do { ++slot; } while (!*slot);
            node = *slot;
        }
        Node* end = reinterpret_cast<Node**>(materials.mpBucketArray)[materials.mnBucketCount];
        while (node != end) {
            SP::cMaterialInternal& mat = node->material;
            if (!mat.mArenaResource)
                for (int j = 0, n = mat.mTextures.mpEnd - mat.mTextures.mpBegin; j < n; ++j) {
                    SP::cTextureInstance* tex = mat.mTextures.mpBegin[j].get();
                    if (tex) reinterpret_cast<rw::graphics::EmbeddedState*>(mat.mStates[0])->SetRaster(j, tex->mRaster);
                }
            node = node->next;
            while (!node) node = *++slot;
        }
    }
    return true;
}

// @ 0x00711070
__declspec(noinline) void VecResizeA::resize(uint32_t n)
{
    if (n > size())
        insert(mpEnd, n - size(), R711070::ObjectRef());
    else
        erase(mpBegin + n, mpEnd);
}

// @ 0x007110f0
__declspec(noinline) void VecResizeB::resize(uint32_t n)
{
    if (n > size())
        insert(mpEnd, n - size(), R7110f0::ObjectRef());
    else
        erase(mpBegin + n, mpEnd);
}

// @ 0x00711170
void VecSp::push_back()
{
    if (mpEnd < mpCapacity) {
        ::new (mpEnd++) AutoRef8();
    } else {
        AutoRef8 temp;
        ((::RefPtrVec*)this)->DoInsertValue((TextureRefPtr*)(mpEnd), (*(TextureRefPtr const*)&(temp)));
    }
}

// @ 0x00711220
__declspec(noinline) void VecResize::resize(uint32_t n)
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
__declspec(noinline) void ScriptVariantTable::FreeNodes(void** buckets, unsigned n) throw()
{
    FreeNode** const pNodeArray = (FreeNode**)buckets;

    for (uint32_t i = 0; i < n; ++i) {
        FreeNode* pNode = pNodeArray[i];
        while (pNode) {
            FreeNode* const pTempNode = pNode;
            pNode = pNode->mpNext;
            if (pTempNode->m8 - pTempNode->m0 > 1 && pTempNode->m0 != 0)
                operator delete[]((void*)pTempNode->m0);
            operator delete[](pTempNode);
        }
        pNodeArray[i] = 0;
    }
}

// @ 0x00711380
__declspec(noinline) void FixedClear::clear()
{
    if (mFlag1c != 0) {
        mFlag1c = 0;
    } else {
        for (int i = 0; i < (int)mCount; ++i) {
            ReleaseObject(mItems[i]);
            mItems[i] = 0;
        }
    }
    VecBase* tail = (VecBase*)&mpBegin;
    void** first = (void**)tail->mpBegin;
    void** last = (void**)tail->mpEnd;
    void* pNewEnd = AssignCopyRef(last, last, first);
    tail->DestroyRange((void**)pNewEnd, (void**)tail->mpEnd);
    tail->mpEnd -= (int32_t)(last - first);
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
        ResKey k;
        k.mType = 0x2F4E681B;
        k.mGroup = refs.mpBegin[i].mGroup;
        k.mInstance = refs.mpBegin[i].mInstance;
        out->push_back(k);
    }
    return result;
}

// @ 0x00711780
int32_t MaterialManagerBig::ReadMaterials(Stream* stream, int32_t count, uint32_t* ids, void** pAutoList, ResKey* defKey)
{
    MutexGuard guard(&mMutex);
    uint32_t n;
    if (!ReadUint32(stream, &n, 1, 0))
        return -1;
    if (n >= 200)
        return -1;
    if (n == 0)
        return 0;
    FixedRefVec refs(n);
    for (uint32_t i = 0; i < n; ++i) {
        if (!ReadUint32(stream, &refs[i].mSourceID, 1, 0) ||
            !EA::IO::ReadUint16((EA::IO::IStream*)stream, &refs[i].mIndex, 1, 0) ||
            !ReadUint32(stream, &refs[i].mGroup, 1, 0) ||
            !ReadUint32(stream, &refs[i].mInstance, 1, 0))
            return -1;
    }
    int32_t found = 0;
    ResourceManager* mgr = (ResourceManager*)SP::ResourceManager();
    for (uint32_t j = 0; j < n; ++j) {
        EA::ResourceMan::Key key;
        key.mType = 0x2F4E681B;
        key.mInstance = refs[j].mInstance;
        key.mGroup = refs[j].mGroup;
        if (defKey && key.mGroup == 0xFFFFFFFF) {
            key.mGroup = defKey->mGroup;
            if (key.mInstance == 0xFFFFFFFF)
                key.mInstance = defKey->mInstance;
        }
        int32_t resolved = -1;
        ResPtr res;
        if (mgr->GetResource(&key, &res, 0, 0, 0, 0) && res.p->mpArena) {
            SetCachingType(2, res.p);
            uint32_t idx = refs[j].mIndex & 0xFF;
            rw::core::arena::ArenaExportedObject desc;
            res.p->mpArena->GetExportedObjectByIndex(idx, &desc);
            if (desc.typeId == 0x2000B && desc.ptr != 0) {
                // virtual slot 0x40/4 of the manager: (object, resource)
                resolved = ((int32_t (__thiscall*)(MaterialManagerBig*, void*, ResourceRef*))
                            (*(void***)this)[0x40 / 4])(this, desc.ptr, res.p);
                if (pAutoList) {
                    if (*pAutoList == 0) {
                        AutoList* l = new ("Graphics", 0, 0, 0, 0) AutoList;
                        *pAutoList = l;
                        l->AddRef();
                    }
                    ((AdapterList*)*pAutoList)->Remove(res.p);
                }
            }
        }
        for (int32_t k = 0; k < count; ++k) {
            if (ids[k] == refs[j].mSourceID) {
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
        rw::core::arena::ArenaExportedObject desc;
        arena->mpArena->GetExportedObjectByIndex(i, &desc);
        if (desc.typeId == 0x2000B) {
            uint32_t key = (uint32_t)desc.ptr;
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

namespace s00711de0 {
__forceinline void Release(ShaderState* shader) { ShaderState_Release(shader); }
__forceinline void Release(cFragmentShader* shader) { shader->Release(); }
template <class Ref, class T> __forceinline void Assign(Ref& ref, T* object)
{
    if (object != (T*)ref.mpObject) {
        T* const old = (T*)ref.mpObject;
        if (object)
            ((S_006e54c0*)object)->f();
        *(T**)&ref.mpObject = object;
        if (old)
            Release(old);
    }
}

extern "C" __declspec(dllimport) void* __cdecl ImportedMemmove(void* dest, const void* src, unsigned int n);   // memmove
// eastl::basic_string<char>
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    __forceinline const char* c_str() const { return mpBegin; }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void erase(char* first, char* last)
    {
        if (first != last) {
            ImportedMemmove(first, last, (size_t)(mpEnd - last) + 1);
            mpEnd -= (last - first);
        }
    }
    __forceinline void resize(uint32_t n)
    {
        const uint32_t length = (uint32_t)(mpEnd - mpBegin);
        if (n < length)
            erase(mpBegin + n, mpEnd);
        else if (n > length)
            ((D_0047bf30*)this)->FUN_0047bf30(n - length, 0);
    }
};
// Shader ids from 0x70000000 to 0x7fffffff are not kept in the maps.
__forceinline bool IsMapped(uint32_t id) { return id < 0x70000000u || (id & 0x80000000u); }
}

static const int kCompiledShadersVersionMin = 6;
static const int kCompiledShadersVersionMax = 7;
// Reads what cMaterialManager_WriteShaders (0x0070f0d0) writes. False if a shader could not be read.
// @ 0x00711de0
bool MaterialManagerCore::ReadCompiledShaders(EA::ResourceMan::Database* database)
{
    ShaderManagerView& self = *(ShaderManagerView*)this;
    const EA::ResourceMan::Key key(self.mCurrentShaderPath, 0x469a3f7, g_1535f6c);
    ShaderRecordRef record;
    if (!((IShaderDatabase*)database)->OpenRecord(key, &record.mpObject, 1, 6, 1, 0))
        return false;
    EA::IO::IStream* const stream = record->GetStream();
    bool result = true;
    int32_t version;
    EA::IO::ReadInt32(stream, &version, 1, 0);
    if (version >= kCompiledShadersVersionMin && version <= kCompiledShadersVersionMax) {
        VecResizeA& directShaders = (VecResizeA&)self.mDirectShaders;
        ((VecA&)directShaders).Shrink((void**)directShaders.mpBegin, (void**)directShaders.mpEnd);
        int32_t size;
        EA::IO::ReadInt32(stream, &size, 1, 0);
        directShaders.resize(size);
        for (int i = 0, count = self.mDirectShaders.size(); i < count; ++i) {
            MapA& shadersByID = *(MapA*)((char*)this + 0xcc);
            uint32_t id;
            EA::IO::ReadInt32(stream, (int32_t*)&id, 1, 0);
            ShaderState* shader;
            const A7101f0::Iterator it = shadersByID.find(id);
            if (it != shadersByID.end()) {
                shader = (ShaderState*)it->second.mpObject;
                shader->Reset();
            } else {
                shader = new ("Graphics", 0, 0, 0, 0) ShaderState;
                if (s00711de0::IsMapped(id))
                    s00711de0::Assign(shadersByID[id], shader);
            }
            if (!shader->Read((Stream*)stream, id, version))
                result = false;
            s00711de0::Assign(self.mDirectShaders[i], shader);
            s00711de0::Release(shader);
        }

        EA::IO::ReadInt32(stream, &size, 1, 0);
        ((VecResizeB&)self.mFragmentShaders).resize(size);
        for (int i = 0, count = self.mFragmentShaders.size(); i < count; ++i) {
            MapB& shadersByID = *(MapB*)((char*)this + 0x100);
            uint32_t id;
            EA::IO::ReadInt32(stream, (int32_t*)&id, 1, 0);
            cFragmentShader* shader;
            const A7102b0::Iterator it = shadersByID.find(id);
            if (it != shadersByID.end()) {
                shader = (cFragmentShader*)it->second.mpObject;
            } else {
                shader = new ("Graphics", 0, 0, 0, 0) cFragmentShader;
                if (s00711de0::IsMapped(id))
                    s00711de0::Assign(shadersByID[id], shader);
            }
            if (!((StreamCtx*)shader)->ReadDecls(stream, id, (void*)version))
                result = false;
            s00711de0::Assign(self.mFragmentShaders[i], shader);
            s00711de0::Release(shader);
        }

        ReadVSFragments(stream);
        ReadShaderCache(stream);
        if ((uint32_t)version > 3) {
            int32_t length;
            EA::IO::ReadInt32(stream, &length, 1, 0);
            s00711de0::String& data = *(s00711de0::String*)&self.mpDataBegin;
            data.resize(length);
            EA::IO::ReadBytes(stream, (void*)data.c_str(), data.size());
        }
        record->Close();
        return result;
    }
    return false;
}

// @ 0x00712320
void __stdcall DoFreeNodes24(FreeNode24** pArray, uint32_t n)
{
    int i = 0;
    if ((unsigned int)n > 0) {
        do {
            int base = (int)pArray;
            int node = *(int*)((char*)base + i * 4);
            if (node != 0) {
                do {
                    int cur = node;
                    int end = *(int*)((char*)cur + 40);
                    int begin = *(int*)((char*)cur + 36);
                    node = *(int*)((char*)node + 76);
                    int vec = cur + 36;
                    ((VecBase*)vec)->DestroyRange((void**)begin, (void**)end);
                    int stored = *(int*)vec;
                    if (stored != 0) {
                        if (stored != *(int*)((char*)vec + 16)) {
                            operator delete[]((void*)stored);
                        }
                    }
                    operator delete[]((void*)cur);
                } while (node != 0);
            }
            int base2 = (int)pArray;
            *(int*)((char*)base2 + i * 4) = 0;
            i = i + 1;
        } while ((unsigned int)i < (unsigned int)n);
    }
}

// @ 0x007123a0
bool MaterialManagerCore::Shutdown()
{    ((MaterialManagerBig*)this)->RemoveAllRegisteredMaterials();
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
        ClearVertexFragmentInfo(i);
    for (int i = 1; i < 0x100; ++i)
        SP::ClearPSFragment(i);
    return true;}

// EA::AutoRefCount<cMaterialInternal> as far as resize uses it: the fill value is an empty one.
struct MaterialRef_s00712280 {
    IFileParserW* mpObject;
    MaterialRef_s00712280() : mpObject(0) {}
    ~MaterialRef_s00712280() { if (mpObject) mpObject->Release(); }
};

// @ 0x0120ff90
// (the unwind funclet of resize below)
// @ 0x00712280
// eastl::vector<AutoRefCount<cMaterialInternal>>::resize(n)
void MatRefVec::resize(uint32_t n)
{
    SP::cMaterialInternal** pEnd = mpEnd;
    uint32_t nSize = (uint32_t)(pEnd - mpBegin);
    if (n > nSize) {
        {
            const MaterialRef_s00712280 zero;
            ((VecIns*)this)->DoInsertValues(pEnd, n - nSize, &zero);
            __assume(zero.mpObject == 0);
        }
        return;
    }
    SP::cMaterialInternal** first = mpBegin + n;
    void** pos = AssignWeak14((void**)pEnd, (void**)pEnd, (void**)first);
    // __stdcall, but retail passes the vector in ecx as if it were a member.
    union {
        void (__stdcall* mpFree)(RC14**, RC14**);
        void (MatRefVec::*mpMember)(RC14**, RC14**);
    } release;
    release.mpFree = &RangeWeakRelease;
    (this->*release.mpMember)((RC14**)pos, (RC14**)mpEnd);
    mpEnd -= (pEnd - first);
}

// @ 0x00712450
void MaterialManagerCore::Update()
{
    const Stopwatch& timer = mFrameTimer;
    SP::cShaderDataFrameInfo& frame = mFrameInfo;
    long long ticks = timer.GetElapsedTimeCycles();
    float elapsed = (float)ticks * timer.mfStopwatchCyclesToUnitsCoefficient;
    mFrameInfo.mFrameNumber = mFrameCount++;
    frame.mFrameTime = elapsed;
    FUN_00777ae0(SP::cShaderDataFrameInfo::kID, &frame, 0);
    FUN_00777ae0(0x256, (void*)1, 0);

    const int* dims = static_cast<ViewportSource*>(SP::Renderer_0067dd50())->GetDimensions();
    mScreenInfo.mScreenWidth = (float)dims[0];
    mScreenInfo.mScreenHeight = (float)dims[1];
    if (mScreenInfo.mScreenWidth > 0.0f)
        mScreenInfo.mInvScreenWidth = 1.0f / mScreenInfo.mScreenWidth;
    else
        mScreenInfo.mInvScreenWidth = 0.0f;
    if (mScreenInfo.mScreenHeight > 0.0f)
        mScreenInfo.mInvScreenHeight = 1.0f / mScreenInfo.mScreenHeight;
    else
        mScreenInfo.mInvScreenHeight = 0.0f;
    FUN_00777ae0(SP::cShaderDataScreenInfo::kID, &mScreenInfo, 0);

    MatRefVec& loading = mMaterialsWithLoadingTextures;
    int keep = 0;
    for (int i = 0, n = loading.mpEnd - loading.mpBegin; i < n; ++i) {
        SP::cMaterialInternal* mat = loading.mpBegin[i];
        int nTex = mat->mTextures.mpEnd - mat->mTextures.mpBegin;
        bool stale = false;
        for (int j = 0; j < nTex; ++j) {
            SP::cTextureInstance* tex = mat->mTextures.mpBegin[j].get();
            if (tex) {
                if (tex->mFlags & SP::cTextureInstance::kFlagLoaded)
                    reinterpret_cast<rw::graphics::EmbeddedState*>(mat->mStates[0])->SetRaster(j, tex->mRaster);
                else
                    stale = true;
            }
        }
        if (stale) {
            if (keep < i) {
                SP::cMaterialInternal** entries = loading.mpBegin;
                SP::cMaterialInternal* src = entries[i];
                SP::cMaterialInternal* dst = entries[keep];
                if (src != dst) {
                    if (src)
                        ++src->mRefCount;
                    entries[keep] = src;
                    if (dst && dst->mRefCount > 1)
                        --dst->mRefCount;
                }
            }
            ++keep;
        }
    }
    loading.resize(keep);

    cDirectPropertyList* props = SP::sAppProperties;
    int path = props->GetIntProperty(0x1a34e253u);
    int limit = props->GetIntProperty(0xe1408308u);
    if (limit >= 0 && path > limit)
        path = limit;

    if (mCount != path || (mpFileParser && reinterpret_cast<EA::ArgScript::cIFileParser*>(mpFileParser)->FilesModified()))
        reinterpret_cast<SP::cMaterialManager*>(this)->LoadMaterials();
}

// @ 0x00712670
bool MaterialManagerCore::Update2670()
{
    cDirectPropertyList* props = SP::sAppProperties;
    int a = props->GetIntProperty(0x1a34e253u);
    int b = props->GetIntProperty(0xe1408308u);
    if (b >= 0 && a > b)
        mCount = b;
    else
        mCount = a;

    bool ok = false;

    if (*(void**)((char*)this + 0x180) != 0) {
        ((MaterialManagerBig*)this)->RemoveAllRegisteredMaterials();
        ShutdownShaders();
    }

    struct PkgKey { uint32_t a; uint32_t b; uint32_t c; };
    PkgKey key;
    key.a = (uint32_t)mCount;
    key.b = 0x469a3f7u;
    key.c = g_1535f60;

    void* mgr = SP::ResourceManager();
    void* res = ((void* (__thiscall*)(void*, void*))*(void**)(*(char**)mgr + 0x58))(mgr, &key);
    if (res != 0) {
        ok = ((bool (__thiscall*)(void*, void*))*(void**)(*(char**)this + 0x80))(this, res);
        ok = ((bool (__thiscall*)(void*, void*))*(void**)(*(char**)this + 0x78))(this, res) && ok;
        ok = ((bool (__thiscall*)(void*, void*))*(void**)(*(char**)this + 0x7c))(this, res) && ok;
    }

    if (!ok)
        FUN_006bb1c0("Could not find a needed package.\n\nThe data directory is missing or corrupt.",
                     0x3ec, 1, 0);
    return ok;
}

// @ 0x00712760
TailVec::TailVec(const TailVec& src) : TailVecBase(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCapacity = (char*)mpBegin + 16;
    FalseType tag;
    DoAssign(src.mpBegin, src.mpEnd, tag);
}

// The copy constructor is called directly to avoid the placement-new EH cleanup.

// @ 0x007127d0
State27D0* State27D0::CopyFrom(const State27D0& src)
{
    int self = (int)this;
    int s = (int)&src;
    int v;
    v = *(int*)s;           *(int*)self = v;
    v = *(int*)(s + 4);     *(int*)(self + 4) = v;
    v = *(int*)(s + 8);     *(int*)(self + 8) = v;
    v = *(int*)(s + 12);    *(int*)(self + 12) = v;
    v = *(int*)(s + 16);    *(int*)(self + 16) = v;
    v = *(int*)(s + 20);    *(int*)(self + 20) = v;
    v = *(int*)(s + 24);    *(int*)(self + 24) = v;
    v = *(int*)(s + 28);    *(int*)(self + 28) = v;
    v = *(int*)(s + 32);    *(int*)(self + 32) = v;
    int srcVec = s + 36;
    int dstVec = self + 36;
    ((TailVec*)dstVec)->TailVec::TailVec(*(const TailVec*)srcVec);
    return this;
}

// A material (SP::cMaterialInternal) and eastl's hash_map from a material ID to it.
struct MaterialState {
    uint8_t mnFlags;
    uint32_t mFlags[4];
    int mnRefCount;
};
struct MaterialRecord : MaterialState {
    uint32_t mnID;
    uint32_t mnExternalID;
    TailVec mTextures;
    MaterialRecord() : mnID(0xffffffffu), mnExternalID(0) { mnFlags = 0; mnRefCount = 1; }
};
struct MaterialPair {
    const uint32_t first;
    MaterialRecord second;
    __declspec(noinline) MaterialPair(const uint32_t& key, const MaterialRecord& value);
};
struct UniqueKeysTag {};
template <class Node> struct TableIteratorBase {
    Node* mpNode;
    Node** mpBucket;
    TableIteratorBase(Node* node, Node** bucket) : mpNode(node), mpBucket(bucket) {}
};
template <class Node> inline bool operator!=(const TableIteratorBase<Node>& a, const TableIteratorBase<Node>& b) { return a.mpNode != b.mpNode; }
template <class Node> inline bool operator==(const TableIteratorBase<Node>& a, const TableIteratorBase<Node>& b) { return a.mpNode == b.mpNode; }
template <class Node> struct TableIterator : TableIteratorBase<Node> {
    TableIterator(Node* node = 0, Node** bucket = 0) : TableIteratorBase<Node>(node, bucket) {}
    TableIterator(Node** bucket) : TableIteratorBase<Node>(*bucket, bucket) {}
    TableIterator(const TableIterator& other) : TableIteratorBase<Node>(other.mpNode, other.mpBucket) {}
};
struct MaterialTable {
    struct Node {
        MaterialPair mValue;
        Node* mpNext;   // +0x4c
    };
    typedef MaterialPair value_type;
    typedef TableIterator<Node> iterator;
    struct insert_return_type {
        iterator first;
        bool second;
        insert_return_type();
    };
    uint32_t mHash;
    Node** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    Node* DoFindNode(Node* node, const uint32_t& key) const
    {
        for (; node; node = node->mpNext) {
            if (key == node->mValue.first)
                return node;
        }
        return 0;
    }
    iterator find(const uint32_t& key)
    {
        const uint32_t n = key % mnBucketCount;
        Node* const node = DoFindNode(mpBucketArray[n], key);
        return node ? iterator(node, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    MaterialRecord& operator[](const uint32_t& key);
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, UniqueKeysTag()); }
    insert_return_type DoInsertValue(const value_type& value, UniqueKeysTag);   // 0x00712920
    Node* InsertNode(const value_type& value) { return insert(value).first.mpNode; }
};

// @ 0x00712850
MaterialPair::MaterialPair(const uint32_t& key, const MaterialRecord& value) : first(key), second(value)
{
}

// @ 0x007129e0 ??AMaterialTable@@QAEAAUMaterialRecord@@ABI@Z
__declspec(noinline) MaterialRecord& MaterialTable::operator[](const uint32_t& key)
{
    const iterator it = find(key);
    if (it != end())
        return it.mpNode->mValue.second;
    return InsertNode(value_type(key, MaterialRecord()))->mValue.second;
}
__forceinline uint8_t& MatMap::operator[](const uint32_t& key) { return *(uint8_t*)&(*(MaterialTable*)this)[key]; }
__forceinline MaterialEntry* MaterialMap::operator_index(const uint32_t* key) { return (MaterialEntry*)&(*(MaterialTable*)this)[*key]; }

// @ 0x00712b20
__declspec(noinline) void ScriptTextureTable::FreeNodes(void** buckets, unsigned n) throw()
{
    FreeNodeStr** const pArray = (FreeNodeStr**)buckets;
    for (uint32_t i = 0; i < n; ++i) {
        FreeNodeStr* pNode = pArray[i];
        while (pNode) {
            FreeNodeStr* const pTempNode = pNode;
            pNode = pNode->mpNext;
            HashStr* h = (HashStr*)((char*)pTempNode + 4);
            ((HTable*)h)->DoFreeNodes((HashStrNode**)h->mpBucketArray, h->mnBucketCount);
            h->mnElementCount = 0;
            if (h->mnBucketCount > 1)
                operator delete[](h->mpBucketArray);
            operator delete[](pTempNode);
        }
        pArray[i] = 0;
    }}

// @ 0x00712ba0
bool MaterialManagerLookup::HasMaterial(uint32_t key)
{
    MutexLock lock(mMutex, kMutexTimeout);
    return mMap[key] != 0;
}

// @ 0x00712c20
uint8_t* MaterialManagerLookup::GetMaterial(uint32_t key)
{
    MutexLock lock(mMutex, kMutexTimeout);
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
void MaterialManagerLookup::GetMaterials(int32_t n, const uint32_t* keys, void** out)
{
    MutexLock lock(mMutex, kMutexTimeout);
    for (int32_t i = 0; i < n; ++i) {
        uint8_t* p = &mMap[keys[i]];
        if (*p == 0) {
            *(uint32_t*)(p + 0x18) = keys[i];
            void* invalid = mpInvalidState;
            if (*(void**)(p + 4) != invalid)
                *(void**)(p + 4) = invalid;
        }
        out[i] = p;
    }
}

// @ 0x00712d60
uint8_t* MaterialManagerLookup::GetMaterialInstance(uint32_t key, void* param3)
{
    if (param3 == 0) {
        MutexLock lock(mMutex, kMutexTimeout);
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

// The compiled-state map, as the function below uses it.
struct StateIDPair {
    const uint32_t first;
    uint32_t second;
    StateIDPair(const uint32_t& key, const uint32_t& value) : first(key), second(value) {}
};
struct StateIDTable {
    struct Node {
        StateIDPair mValue;
        Node* mpNext;
    };
    typedef TableIterator<Node> iterator;
    uint32_t mHash;
    Node** mpBucketArray;
    uint32_t mnBucketCount;
    struct insert_return_type {
        iterator first;
        bool second;
        insert_return_type();
    };
    Node* DoFindNode(Node* node, const uint32_t& key) const
    {
        for (; node; node = node->mpNext) {
            if (key == node->mValue.first)
                return node;
        }
        return 0;
    }
    __declspec(noinline) iterator find(const uint32_t& key)                    // 0x00645ed0
    {
        const uint32_t n = key % mnBucketCount;
        Node* const node = DoFindNode(mpBucketArray[n], key);
        return node ? iterator(node, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    __declspec(noinline) uint32_t& operator[](const uint32_t& key)             // 0x0070f9d0
    {
        const iterator it = find(key);
        if (it != end())
            return it.mpNode->mValue.second;
        return insert(StateIDPair(key, 0)).first.mpNode->mValue.second;
    }
    insert_return_type insert(const StateIDPair& value) { return DoInsertValue(value, UniqueKeysTag()); }
    insert_return_type DoInsertValue(const StateIDPair& value, UniqueKeysTag);   // 0x0070f850
};

// @ 0x00712e10
uint32_t MaterialManagerImpl::GetIDFromCompiledState(uint32_t state, uint32_t id)
{
    MutexLock lock(mMutex, kMutexTimeout);
    {
        const StateIDTable::iterator it = ((StateIDTable&)mCompiledStateToIDMap).find(state);
        if (it != ((StateIDTable&)mCompiledStateToIDMap).end())
            return it.mpNode->mValue.second;
    }
    for (;;) {
        const uint32_t newID = mnNextMaterialId++;
        const MaterialTable::iterator found = ((MaterialTable&)mMaterialsMap).find(newID);
        if (found == ((MaterialTable&)mMaterialsMap).end()) {
            MaterialRecord& material = ((MaterialTable&)mMaterialsMap)[newID];
            material.mnExternalID = id;
            material.mnFlags = 1;
            material.mFlags[0] = state;
            material.mnID = newID;
            ((StateIDTable&)mCompiledStateToIDMap)[state] = newID;
            return newID;
        }
    }
}

// @ 0x00712f50
// eastl intrusive-pointer copy dispatch (first,last,dest); AddRefs each copied handle.

void MaterialManagerImpl::RegisterMaterial(uint32_t key, int nFlags, const uint32_t* flags, uint32_t nTex, void** texRes)
{
    MutexGuard guard(&mMutex);
    MaterialEntry* e = mMaterialsMap.operator_index(&key);
    e->Unregister();
    e->mnFlags = (uint8_t)nFlags;
    for (int i = 0; i < nFlags; i++)
        e->mFlags[i] = flags[i];
    e->mnId = key;
    TexVec& textures = e->mTextures;
    textures.resize(nTex);
    // eastl::copy of the texture resources into the (just resized) texture vector
    CopyRefPtrRange((void**)texRes, (void**)(texRes + nTex), (void**)textures.begin());
    {
        EntryRef ref(e);
        mRegistered.push_back(ref);
    }
}

// @ 0x00713070
bool MaterialManagerImpl::ReadExternalReferences(ResourceDatabaseStub* db)
{
    mMutex.Lock(kMutexTimeout);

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
    ResourceManagerStub* mgr = (ResourceManagerStub*)SP::ResourceManager();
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
            obj.mReserved8 = 0;
            obj.mReservedC = 0;
            obj.mReserved10 = 0;
            obj.mReserved14 = 0;
            obj.elems[0].a = 0;
            obj.elems[0].b = 1;
            ((Arena*)mpResource->mpArena)->GetExportedObjectByIndex(exportIndex, reinterpret_cast<rw::core::arena::ArenaExportedObject*>(&obj));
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
ScriptStateView::~ScriptStateView()
{
}

// @ 0x00713780
MaterialManagerImpl::~MaterialManagerImpl()
{
    mpVtblA = vtblMaterialManagerA;
    mpVtblB = vtblMaterialManagerB;
    mMutex.Destroy();

    mRegistered.DoDestroy(mRegistered.mpBegin, mRegistered.mpEnd);
    MaterialEntry** p = mRegistered.mpBegin;
    if (p && ((int*)p)[-1])
        operator delete[](p);

    if (mpResource)
        mpResource->Release();

    mPtrVec.DoDestroy(mPtrVec.mpBegin, mPtrVec.mpEnd);
    if (mPtrVec.mpBegin && mPtrVec.mpBegin != mPtrVec.mpLocal)
        operator delete[](mPtrVec.mpBegin);

    mCompiledStateToIDMap.FreeNodes693230(mCompiledStateToIDMap.mpBuckets,
                                          mCompiledStateToIDMap.mnBuckets);
    mCompiledStateToIDMap.mnElements = 0;
    if (mCompiledStateToIDMap.mnBuckets > 1)
        operator delete[](mCompiledStateToIDMap.mpBuckets);

    mMaterialsMap.FreeNodes712320(mMaterialsMap.mpBuckets, mMaterialsMap.mnBuckets);
    mMaterialsMap.mnElements = 0;
    if (mMaterialsMap.mnBuckets > 1)
        operator delete[](mMaterialsMap.mpBuckets);

    mScriptState.~ScriptStateView();

    if (mpListener)
        mpListener->Release();
    mpVtblA = vtbl_cEditorResource;
    mpVtblB = (void*)kRefCountBaseVtbl;
}

// @ 0x007138f0
// Every member builds itself; the tables start on the shared empty bucket.
ScriptStateView::ScriptStateView()
{
}

struct Object_00713a80 {
    virtual ~Object_00713a80();
};
struct Counted_00713a80 {
    int mnRefCount;   // +0x08
    Counted_00713a80() : mnRefCount(0) {}
    virtual ~Counted_00713a80() {}
};
struct Target_00713a80 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00713a80 {
    Target_00713a80* mpObject;
    Ref_00713a80(Target_00713a80* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00713a80()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Policy_00713a80 {
    float mMaxLoad;
    float mGrowth;
    int mNextResize;
    Policy_00713a80(float load = 1.0f) : mMaxLoad(load), mGrowth(2.0f), mNextResize(0) {}
};
struct Table_00713a80 {
    int mPad;
    void** mBuckets;        // +0x04
    int mBucketCount;       // +0x08
    int mElementCount;      // +0x0c
    Policy_00713a80 mPolicy;   // +0x10
    int mAllocator;         // +0x1c
    Table_00713a80() : mBucketCount(0), mElementCount(0), mPolicy() { Reset(); }
    ~Table_00713a80();
    void Reset()
    {
        mBucketCount = 1;
        mBuckets = (void**)&gEmptyBucketArray;
        mElementCount = 0;
        mPolicy.mNextResize = 0;
    }
};
struct Vector_00713a80 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    Vector_00713a80() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~Vector_00713a80();
};
struct Lock_00713a80 : MutexView {
    Lock_00713a80() { Construct(0, 1); }
    ~Lock_00713a80();
};
struct Counters_00713a80 {
    uint32_t mValue[6];
};
struct Passes_00713a80 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void* m0c;
    void* mpLocal;   // +0x10
    void* m14;
    char mBuffer[0x10];
    Passes_00713a80()
    {
        mpLocal = mBuffer;
        mpEnd = mpLocal;
        mpBegin = mpLocal;
        mpCapacity = (char*)mpLocal + sizeof(mBuffer);
    }
    ~Passes_00713a80();
};
struct Current_00713a80 {
    bool mbActive;       // +0x00
    char mPad[0x13];
    uint32_t mnCount;    // +0x14
    int32_t mnId;        // +0x18
    uint32_t mnFlags;    // +0x1c
    Passes_00713a80 mPasses;   // +0x20
    Current_00713a80() : mnId(-1), mnFlags(0)
    {
        mbActive = false;
        mnCount = 1;
    }
};
struct MaterialManager_00713a80 : Object_00713a80, Counted_00713a80 {
    Ref_00713a80 mpListener;   // +0x0c
    ScriptStateView mScriptState;   // +0x10
    Table_00713a80 mMaterials;   // +0x174
    Table_00713a80 mStateToId;   // +0x194
    uint32_t m1b4;   // +0x1b4
    Current_00713a80 mCurrent;   // +0x1b8
    uint32_t m200;   // +0x200
    Ref_00713a80 mpResource;   // +0x204
    Stopwatch mStopwatch;   // +0x208
    uint32_t m220;   // +0x220
    Counters_00713a80 mCounters;   // +0x224
    bool m23c;   // +0x23c
    uint32_t mnNextMaterialId;   // +0x240
    Vector_00713a80 mRegistered;   // +0x244
    uint32_t pad250[2];   // +0x250
    Lock_00713a80 mMutex;   // +0x258
    MaterialManager_00713a80();
    virtual ~MaterialManager_00713a80();
};
// @ 0x00713a80
MaterialManager_00713a80::MaterialManager_00713a80()
    : m1b4(0),
      m200(0),
      mStopwatch(5, false),
      m220(0),
      mCounters(),
      m23c(false),
      mnNextMaterialId(0x200)
{
}

// @ 0x0120fe00 __unwindfunclet$?WriteMaterials@cMaterialManager@SP@@UAE_NPAVDatabase@ResourceMan@EA@@@Z$0
// MSVC emits the exception cleanups for the record, export vectors and arena resource in WriteMaterials.
