// src/game/Spui/SPUIShader.cpp -- migrated from slice(s) s0082f9a0, s0082ec70, s0082dc00 by tools/migrate/rewrite.py
// Object file: Spui/SPUIShader.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <string.h>
#include "game/types.h"
#include "eastl/vector_map_search.h"
#include "cSPUIShaderProxy.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "SP/Accessor.h"
#include "SP/cTextureInstance.h"
#include "SP/cTextureManager.h"
#include "sse_helpers.h"
#include "rw/graphics/CompiledState.h"
#include "SP/cIPropertyManager.h"
#include "EA/EAString.h"
#include "EA/ArgScript/cArguments.h"
void * BuildStateLookupShader(unsigned int);
int* FUN_00c7ea30(int*, int*, int*);  // 0x00c7ea30
struct D_004548d0 {  // defined in SPBake/_at_004548d0.cpp
    void FUN_004548d0(int);  // 0x004548d0
};
struct SkinOut;
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    void EndUpdate() const;  // 0x007c3c10
    bool BeginUpdate() const;  // 0x007c4fd0
}; }
namespace SP {
struct cCityData {  // defined in SPGonzago/SPClassGetters.cpp
    unsigned int GetCaptureID() const;  // 0x00a1ad10
}; }
struct RawFixed {  // defined in Spui/SPUIXHTMLTools.cpp
    RawFixed* AssignCStr(wchar_t const*);  // 0x008369e0
};
struct SkinBuilder {  // defined in UTFSpore_Win32/Draw2D.cpp
    bool FUN_009528d0(SkinOut*, int);  // 0x009528d0
};
struct S962d10 {  // defined in UTFSpore_Win32/_at_00960000.cpp
    void f();  // 0x00962d10
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace UTFWin { void InternalShutdown2DSystem(); } }  // 0x00956a30
class cSPUIShaderProxy;
bool LayerProcRelease(cSPUIShaderProxy*);  // 0x0082e6c0

using EA::Allocator::FixedAllocatorBase;
typedef EA::Allocator::FixedAllocatorBase::Chunk Chunk;

// ---- forward declarations and retail types
struct SPUIShader2D;
struct IDirect3DDevice9;
struct SPRenderer2;
struct AppPropsConfig;
struct AppProps;
struct LayerObject;
struct RefObj;
struct RelObj;
struct IfaceObj;
struct Global15474a0;
struct CallbackObj;
struct LayerFrame;
struct LayerIdWinProc;
struct MatMgr;
struct AllocEntry;
struct PropValueHolder;
struct ShaderResource;
struct PropertyList;
struct cArguments;
struct cParser;
struct MapEntry;
struct u32vector;
struct Vec4;
struct Vec4vector;
struct KeyVec;

// ---- unnamed retail callees and globals (address in the comment)
extern int* sLayerRCs;                 // 0x154744c : pointer to layer reference counts
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
LayerFrame* g_layerPool = 0;        // 0x164e910
uint8_t g_bRender3D = 0;            // 0x164e90c
extern uint8_t g_bShaderInited;        // 0x164e90d
SPUIShader2D* g_pShader2D = 0;      // 0x164e910
cSPUIShaderProxy* g_pShaderProxy = 0; // 0x164ea4c
extern FixedAllocatorBase* g_pAllocCore; // 0x15474a4
extern "C" void* g_pField154724c;          // 0x154724c
struct ViewerObj {
};
ViewerObj* g_pField164e8fc = 0;              // 0x164e8fc
int g_rectGlobal[4];            // 0x164e8fc
extern IDirect3DDevice9* g_d3dDevice;  // 0x16f89d0
void NoOp();                           // 0xc2e4e0 (SetSerializer tag)
extern char g_obj15474a0;              // 0x15474a0
const wchar_t* g_defaultMaterialName = L"ui_material_default"; // 0x1547250
extern "C" const char kAllocNameUI[];               // 0x13f6b3c
extern "C" char kEastlAllocFile[];             // 0x13ebb38
extern "C" FixedAllocatorBase g_fixedAlloc[]; // 0x164e990
extern char g_vtblBase13fa72c;         // 0x13fa72c
extern char g_vtblProxy141a668;        // 0x141a668
extern char g_vtblMatWinProc;          // 0x141a5e8
extern char g_vtblMatWinProcSec;       // 0x141a5d0
extern char g_vtblEditorResource;      // 0x13eb938
extern char g_vtblLayerIdWinProc;      // 0x141a550
extern char g_vtblLayerIdWinProcSec;   // 0x141a538
extern wchar_t gEmptyString16[];       // 0x1667bac
extern u32vector g_layerVec;           // 0x154744c
extern KeyVec g_keyVec;                // 0x164e9f8
extern "C" float DAT_01485720;                // 0x01485720 (1.0f)

#include "EA/UTFWin/MultiHeapObject.h"
extern "C" void* __cdecl msvc_memmove(void*, const void*, uint32_t);                    // 0x13cc480
extern "C" void __cdecl RegisterCtl(int, void (*)(), void (*)(), void (*)(), void (*)(void*, void*, int));
extern "C" SPRenderer2* __cdecl Canvas_0067cad0() throw(...);                                         // 0x67cad0
extern "C" int __cdecl FUN_0067de10();                                            // 0x67de10
extern "C" void* __cdecl GetPropResolver();                                             // 0x67dd60
extern "C" void __cdecl SetFontMgr(void*) throw(...);                                  // 0x951d10
extern "C" bool __cdecl InternalInit2DSystem(int) throw(...);                                        // 0x9568c0
extern "C" void __cdecl CleanupViewer();                                                // 0x7c3c10
extern "C" void* __cdecl LowerBound16(void*, void*, void*, uint8_t);                    // 0xe23ee0
extern "C" void __cdecl do_copy_00edba80(void* pos, void* last, void* end) throw(...);             // 0xedba80
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" void __cdecl _ReadWriteBarrier(void);
extern "C" MapEntry* __cdecl copy_705250(MapEntry* first, MapEntry* last, MapEntry* result) throw(...); // 0x705250
extern bool __cdecl GetPropertyAsUint32Array(PropertyList* list, uint32_t id, uint32_t& count, uint32_t*& arr); // 0x6a0840
void LayerProcDraw(void* a1, void* a2, int a3);                                         // 0x0082e300

struct AppPropsConfig {
    uint32_t mWords[0x45];
};
struct AppProps {
    uint32_t mWords[0xf];
    AppPropsConfig* mpConfig; // +0x3c
};
static __forceinline AppProps* Props() { return (AppProps*)SP::sAppProperties; }

struct IDirect3DDevice9 {
    void** mpVtbl;
};

struct LayerFrame { void Init(cSPUIShaderProxy* param); };
struct RefObj { virtual void AddRef(); virtual void Release(); };
struct RelObj { virtual void r00(); virtual void r01(); virtual void r02(int); };
struct IfaceObj { virtual void i00(); virtual void i01(); virtual void i02(); virtual void* Query(unsigned); };
struct Global15474a0 { virtual void g00(); virtual void g01(); virtual void g02(); virtual void g03(void*, int); };
struct CallbackObj {
    virtual void c00();
    virtual void c01();
    virtual void c02();
    virtual void c03();
    virtual void c04();
    virtual void* GetX();                       // 0x14
    virtual void c06();
    virtual bool SetCb(void*, void*);           // 0x1c
};
struct SPRenderer2 {
    void Draw(void*, void*, unsigned);
    void DrawC(void*, void*, unsigned);
};
struct UpdObj { };               // 0x7c4fd0
struct BlobObj {
    void* mpData[9];
    unsigned Init();                            // 0x962da0
    bool InitWithTag(void*, int);               // 0x9630e0
    void Reset();                               // 0xc2e4e0
};
struct MatMgr {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void* GetMaterial(uint32_t);
};

typedef void (__stdcall* DevFn3)(void*, unsigned, void*);
typedef void (__stdcall* DevFn2)(void*, void*);

struct R16 { int v[4]; };

struct LayerObject {
    uint32_t mHeader[3];
    char mUseDrawC;
    uint8_t mLayerParam;
    void* mpVtx;
    void* mpQuad;
};

struct Pool5 {
    FixedAllocatorBase* mpUnused;
    FixedAllocatorBase* mpAlloc;   // +4
    Chunk* Pop5(int, int, int, int, int);
};
struct Pool3 {
    FixedAllocatorBase* mpUnused;
    FixedAllocatorBase* mpAlloc;   // +4
    Chunk* Pop3(int, int, int);
};

struct u32vector {
    uint32_t* mpBegin;   // +0x00
    uint32_t* mpEnd;     // +0x04
    uint32_t* mpCap;     // +0x08
    uint32_t* mpUnused;  // +0x0c
    uint32_t* mpPool;    // +0x10
    void insert(uint32_t* pos, const uint32_t& val);  // 0x0082f170
    void push_back(const uint32_t& val)
    {
        if (mpEnd < mpCap)
            ::new (mpEnd++) uint32_t(val);
        else
            insert(mpEnd, val);
    }
};
struct Vec4 { uint32_t v[4]; };
struct Vec4vector {
    Vec4* mpBegin;   // +0x00
    Vec4* mpEnd;     // +0x04
    Vec4* mpCap;     // +0x08
    Vec4* mpUnused;  // +0x0c
    Vec4* mpPool;    // +0x10
    void insert(Vec4* pos, const Vec4& val);   // 0x0082f280
    Vec4* emplace(Vec4* pos, const Vec4& val); // 0x0082f3a0
};

struct IterData {
    int32_t  id;     // +0x00
    int32_t  acc;    // +0x04
    uint32_t u2c;    // +0x08
    int32_t  u28;    // +0x0c
    ShaderResource* p24; // +0x10
};

struct BatchItem {
    float mData[24];
};

struct RenderState {
    uint32_t mWords[6];
    int mHandle; // +0x18
};

struct SPUIShader2D {
    uint8_t   flag0;            // +0x000
    uint32_t  count;            // +0x004
    int32_t   field8;           // +0x008
    uint32_t  flagsC;           // +0x00c
    void*     field10;          // +0x010
    uint32_t  arr14[0x40];      // +0x014
    IterData  mEntries[0x40];   // +0x114  (64 x 0x14)
    int32_t   countB;           // +0x614
    BatchItem mBatches[0x10];   // +0x618  (16 x 0x60)
    int32_t   mClipRect[4];     // +0xc18
    BlobObj   mBatchState;      // +0xc28 (includes RenderState* at +0xc2c)
    int32_t   mSavedScissor[4]; // +0xc4c
    uint32_t  mSavedScissorEnable; // +0xc5c
    int32_t   refC60;           // +0xc60
    void*     mpMaterial;       // +0xc64
    cSPUIShaderProxy* proxy;    // +0xc68

    SPUIShader2D()
    {
        flag0 = 0;
        mClipRect[0] = -1;
        mClipRect[1] = -1;
        mClipRect[2] = -1;
        mClipRect[3] = -1;
        refC60 = 0;
        mpMaterial = 0;
        proxy = 0;
    }
    bool Init()                               // counted: only the first call creates the batch state
    {
        if (refC60 == 0 && !mBatchState.InitWithTag(g_pField154724c, 0x234))
            return false;
        ++refC60;
        return true;
    }
    void Flush();                             // 0x0082e890
    void Process(void* item, uint32_t arg);   // 0x0082ec70
    void Cleanup();                           // 0x0082f020
};

struct AllocEntry {
    int mValue;
    uint8_t mFlags;
};

struct PropValueHolder {
    void** mpVtbl;
    int mValue; // +0x04
    AllocEntry* GetAllocEntry(); // 0x7f54d0
};

struct ShaderResource {
    void* mpUnused;
    PropValueHolder* mpHolder; // +0x04
};

class cSPUIMaterialWinProc {
public:
    void*     vptr;             // +0x00
    void*     vptrSec;          // +0x04
    int32_t   refCount;         // +0x08
    uint8_t   mbRecursive;      // +0x0c
    wchar_t*  nameBegin;        // +0x10
    wchar_t*  nameEnd;          // +0x14
    wchar_t*  nameCap;          // +0x18
    void*     nameAlloc;        // +0x1c
    void*     myWindow;         // +0x20

    cSPUIMaterialWinProc();                     // 0x0082f0b0
    void* Destroy(unsigned flags);              // 0x0082f110
};

struct LayerIdWinProc {
    void*   vptr;               // +0x00
    void*   vptrSec;            // +0x04
    int32_t mRefCount;          // +0x08
    bool    mbRecursive;        // +0x0c
    bool    mbActive;           // +0x0d
    int32_t mUnused10;          // +0x10
    RefObj* mpWindow;           // +0x14
};

struct MapEntry { uint32_t key, a, b, c; };

struct ParamMap {
    uint32_t* mpBegin;   // +0x000
    uint32_t* mpEnd;     // +0x004
    uint32_t  mWords[0x44];
    typedef eastl::pair<uint32_t, cSPUIShaderProxy::cMaterialParamInfo> Entry;
    union {
        uint8_t flag118;                                                        // +0x118
        eastl::map_value_compare<uint32_t, Entry, eastl::less<uint32_t> > mCompare;  // +0x118
    };
    Entry* end() { return (Entry*)mpEnd; }
    Entry* find(const uint32_t& key) { return eastl::find_sorted((Entry*)mpBegin, (Entry*)mpEnd, key, mCompare); }
    uint32_t* findInsert(uint32_t* key);   // 0x0082f930
    void* emplaceHint(void* it, void* val); // 0x0082f680
};

struct FixedWString {
    wchar_t* begin;       // +0x00
    wchar_t* end;         // +0x04
    wchar_t* capacity;    // +0x08
    wchar_t* unused0c;    // +0x0c
    wchar_t* pool;        // +0x10
    wchar_t  buffer[32];  // +0x14
    void assign(const wchar_t* first, const wchar_t* last);   // 0x678ee0
};

// @ 0x0082f0b0
cSPUIMaterialWinProc::cSPUIMaterialWinProc()
{
    *(void* volatile*)((char*)this + 4) = &g_vtblBase13fa72c;
    _ReadWriteBarrier();
    refCount = 0;
    vptr     = &g_vtblMatWinProc;
    vptrSec  = &g_vtblMatWinProcSec;
    mbRecursive = 1;
    _ReadWriteBarrier();
    wchar_t* p = gEmptyString16;
    nameBegin = p;
    nameEnd   = p;
    nameCap   = p + 1;
    myWindow  = 0;
}

struct QueueItem {
    void*   pData;            // +0x00
    uint8_t b4, b5, b6, b7;   // +0x04
    float   f2, f3, f4, f5;   // +0x08..+0x14
    float   mUnused18[4];     // +0x18..+0x24
    float   f10, f11;         // +0x28,+0x2c
    float   mUnused30;        // +0x30
    float   f13, f14;         // +0x34,+0x38
};

struct IterCopy {
    void* container;                     // +0x00
    void* begin;                         // +0x04
    void* end;                           // +0x08
    void* f0c, *f10, *f14, *f18, *f1c;   // +0x0c..
    IterCopy* Set(int* src);             // 0x00951dc0
};

static inline int ToInt(float f) { return (int)f; }
struct ImgSlot { void* p; void GetImageResource(void* r); };
static inline void SetTextureSlot(void* slot, void* r) { ((ImgSlot*)slot)->GetImageResource(r); }

struct Str8 { char* b; char* e; char* c; };       // eastl::string (8 bit), heap only
struct Str16 { wchar_t* b; wchar_t* e; wchar_t* c; };
static __forceinline void ConvertToString8(Str8* out, const wchar_t* src, int len)     // 0x93c440
{
    EA::ConvertToString8((eastl::string8*)out, src, len);
}
static __forceinline Str16* ConvertToString16(Str16* out, const char* src, int len)     // 0x93c5a0
{
    return (Str16*)EA::ConvertToString16((eastl::string16*)out, src, len);
}

struct FixedStr16   // eastl::fixed string of 32 wchar_t (0x54 bytes)
{
    wchar_t* b; wchar_t* e; wchar_t* c; uint32_t alloc; wchar_t* pool; wchar_t buf[32];
    void assign(const wchar_t* first, const wchar_t* last);   // 0x672750
};
struct MemberStr16  // the string at this+0x120 (other fixed allocator instance)
{
    wchar_t* b; wchar_t* e; wchar_t* c;
    void assign(const wchar_t* first, const wchar_t* last);   // 0x678ee0
};
extern bool __cdecl StrEqual(const MemberStr16& a, const wchar_t* b);  // 0x6ab760

struct cArguments
{
    uint32_t mWords[0x11];
    __forceinline EA::ArgScript::cArguments* Real() { return (EA::ArgScript::cArguments*)this; }
    __forceinline cArguments() { Real()->EA::ArgScript::cArguments::cArguments(); }  // 0x837ff0
    ~cArguments();                                 // 0x837fa0
    __forceinline void SplitIntoArguments(const char* s) { Real()->SplitIntoArguments(s); }  // 0x8383c0
    __forceinline void GetArguments(int& count, const char**& argv) { Real()->AsArgV(&count, &argv); }  // 0x837f80
    bool HasArgument(const char* name);            // 0x837ee0
};

// plain results of the parser (no constructors: retail leaves its temporaries uninitialised)
struct ParsedVec2 {
    float x, y;
    ParsedVec2() {}
    ParsedVec2(const ParsedVec2& other) : x(other.x), y(other.y) {}
};
struct ParsedVec3 {
    float x, y, z;
    ParsedVec3() {}
    ParsedVec3(const ParsedVec3& other) : x(other.x), y(other.y), z(other.z) {}
};
struct ParsedVec4 {
    float x, y, z, w;
    ParsedVec4() {}
    ParsedVec4(const ParsedVec4& other) : x(other.x), y(other.y), z(other.z), w(other.w) {}
};

namespace EA { namespace ArgScript {
class cParser {  // defined in UTFSpore_Win32/Parser.cpp
public:
    virtual float* ParseVector2(float* pOut, const char* pText);   // 0x00841540
    virtual float* ParseVector3(float* pOut, const char* pText);   // 0x00841590
    virtual float* ParseRGBA(float* pOut, const char* pText);      // 0x00841610
    virtual float* ParseRGB(float* pOut, const char* pText);       // 0x008416b0
};
} }

struct cParser
{
    __forceinline EA::ArgScript::cParser* Real() { return (EA::ArgScript::cParser*)this; }
    uint32_t mWords[0x70];
    cParser();    // 0x847490
    ~cParser();   // 0x847200
    bool ParseBool(const char* s);       // 0x8413e0
    float ParseFloat(const char* s);     // 0x8413f0
    __forceinline float* ParseVector2(float* out, const char* s) { return Real()->EA::ArgScript::cParser::ParseVector2(out, s); }  // 0x841540
    __forceinline float* ParseVector3(float* out, const char* s) { return Real()->EA::ArgScript::cParser::ParseVector3(out, s); }  // 0x841590
    __forceinline float* ParseRGBA(float* out, const char* s) { return Real()->EA::ArgScript::cParser::ParseRGBA(out, s); }  // 0x841610
    __forceinline float* ParseRGB(float* out, const char* s) { return Real()->EA::ArgScript::cParser::ParseRGB(out, s); }  // 0x8416b0
};

struct PropertyList
{
    virtual void v0();
    virtual void Release();   // 1
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void GetPropertyKeys(void* outVec);   // 0x11 (+0x44)
};


struct PropertyListPtr
{
    PropertyList* p;
    void reset() { PropertyList* o = p; if (o) { p = 0; o->Release(); } }
};

struct KeyVec { uint32_t* b; uint32_t* e; void resize(unsigned n); };   // 0x4cd3c0

// Helper functions implemented on cSPUIShaderProxy (not modifying cSPUIShaderProxy.h)
__declspec(noinline) cSPUIShaderProxy* __fastcall ConstructShaderProxy(cSPUIShaderProxy* self); // 0x0082f410
void __fastcall DestroyShaderProxy(cSPUIShaderProxy* self);                       // 0x0082f500
void __fastcall ShaderProxy_CopyFloats(cSPUIShaderProxy* self, int, float* src, int start, int count); // 0x0082e380
bool __fastcall ShaderProxy_SetFromArgScript(cSPUIShaderProxy* self, int, const wchar_t* args); // 0x0082f9a0

// @ 0x0082e380
void __fastcall ShaderProxy_CopyFloats(cSPUIShaderProxy* self, int, float* src, int start, int count)
{
    float* d = self->mParameters + start;
    float* e = d + count;
    while (d < e) *d++ = *src++;
}

// declarations needed by LayerWinProc::FloatAt below (from _at_00820000.cpp)
struct ImgHolder { int mDummy; void GetImageResource(void* r); };
struct LayerWinProc {
  char pad0[0x178];
  int mLayer;        // +0x178
  int mRefCount;     // +0x17c
  ImgHolder mImg[2]; // +0x180 (two 4-byte image-holder slots)
  float mFloats[0x10];  // +0x188
  bool SetLayer(int v);
  int ReleaseRef();
  void SetImage(unsigned i, void* r);
  float* FloatAt(int i);
  float GetFloat(unsigned i);
  void SetFloat(float v, unsigned i);
  void* AsInterface(int id);
  void CopyFloats(float* src, int start, int count);
  void SetImage2(unsigned* p, unsigned unused);
};

// @ 0x0082e3f0
float* LayerWinProc::FloatAt(int i)
{
  return &mFloats[i];
}

// @ 0x0082e400
bool AppFlagSet()
{
    AppProps* a = Props();
    AppPropsConfig* b = a->mpConfig;
    return b->mWords[0x110 / 4] != 0;
}

// @ 0x0082e420
void* __fastcall ShaderProxy_AsInterface(cSPUIShaderProxy* self, int, int id)
{
    if (id <= 0x838293) {
        if (id == 0x838293) return self;
        if (id == (int)0xae9cb0fa) return self;
        if (id == (int)0xee3f516e) return self;
    } else {
        if (id == 0x5234b49) return self;
        if (id == (int)0x6ed3e59b) return self;
    }
    return 0;
}

// @ 0x0082e470
void RegisterE300()
{
    RegisterCtl(0x234, &NoOp, &NoOp, &NoOp, &LayerProcDraw);
}

// @ 0x0082e4c0
void CopyRectGlobal(int* p)
{
    g_rectGlobal[0] = p[0];
    g_rectGlobal[1] = p[1];
    g_rectGlobal[2] = p[2];
    g_rectGlobal[3] = p[3];
}

// @ 0x0082e4f0
int RectNotEqual(int* a, int* b)
{
    if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2] && a[3] == b[3]) return 0;
    return 1;
}

// @ 0x0082e520
Chunk* Pool5::Pop5(int, int, int, int, int)
{
    FixedAllocatorBase* p = mpAlloc;
    do {
        if (p->mpHeadChunk) {
            Chunk* c = p->mpHeadChunk;
            p->mpHeadChunk = c->mpNext;
            return c;
        }
    } while (p->AddCore(0, 0));
    return 0;
}

// @ 0x0082e550
__declspec(noinline) void LayerFrame::Init(cSPUIShaderProxy* param)
{
    SPUIShader2D* const self = (SPUIShader2D*)this;
    ((SP::cViewer*)g_pField164e8fc)->BeginUpdate();
    self->flag0 = (uint8_t)self->mBatchState.Init();
    self->countB = 0;
    self->count = 0;
    self->field8 = 0;
    self->flagsC = 0;
    self->field10 = 0;
    self->proxy = param;
    void* m;
    if (param->mMaterialID == 0)
        m = 0;
    else
        m = ((MatMgr*)SP::MaterialManager())->GetMaterial(param->mMaterialID);
    self->mpMaterial = m;
    RenderState* state = (RenderState*)self->mBatchState.mpData[1];
    int h = (int)(BuildStateLookupShader(1));
    g_bRender3D = (Props()->mpConfig->mWords[0xb8 / 4] != 0);
    if (g_bRender3D) {
        ((DevFn3)g_d3dDevice->mpVtbl[0xe8 / 4])(g_d3dDevice, 0xae, &self->mSavedScissorEnable);
        int32_t* r = self->mSavedScissor;
        ((DevFn2)g_d3dDevice->mpVtbl[0x130 / 4])(g_d3dDevice, r);
        ((DevFn3)g_d3dDevice->mpVtbl[0xe4 / 4])(g_d3dDevice, 0xae, (void*)1);
        int e = self->mSavedScissor[3], c = self->mSavedScissor[2], b = self->mSavedScissor[1], a = r[0];
        int32_t* d = self->mClipRect;
        d[0] = a; d[1] = b; d[2] = c; d[3] = e;
        h = (int)(BuildStateLookupShader(2));
    }
    state->mHandle = h;
}

// @ 0x0082e670
bool __fastcall ShaderProxy_SetLayer(cSPUIShaderProxy* self, int, int v)
{
    int old = self->mLayerId;
    if (old != v) {
        if ((unsigned)old <= 0xe) --sLayerRCs[old];
        self->mLayerId = v;
        if (v >= 0) {
            if (v < 0xf) ++sLayerRCs[v];
            _ReadWriteBarrier();
        }
    }
    return true;
}

// @ 0x0082e6b0
void __fastcall LayerPoolTick(void* arg)
{
    g_layerPool->Init((cSPUIShaderProxy*)arg);
}

// @ 0x0082e6c0
bool __cdecl LayerProcRelease(cSPUIShaderProxy* p)
{
    unsigned idx = p->mLayerId;
    if (idx <= 0xe) sLayerRCs[idx] = sLayerRCs[idx] - 1;
    ((RelObj*)p)->r02(0);
    ((Global15474a0*)&g_obj15474a0)->g03(p, 0);
    return true;
}

// @ 0x0082e700
bool IsLayerUsed(unsigned v)
{
    if (v <= 0xe) return sLayerRCs[v] > 0;
    return false;
}

// @ 0x0082e750
void RenderLayer(void* p)
{
    LayerObject* o;
    if (p) o = (LayerObject*)((IfaceObj*)p)->Query(0x2f009dd0);
    else o = 0;
    if (o->mpQuad) {
        unsigned u = o->mLayerParam;
        if (o->mUseDrawC) {
            void* v = o->mpVtx;
            Canvas_0067cad0()->DrawC(o->mpQuad, v, u);
        } else {
            void* v = o->mpVtx;
            Canvas_0067cad0()->Draw(o->mpQuad, v, u);
        }
    }
}

static inline void AssignRef_0082e7a0(RefObj*& slot, RefObj* p)
{
    RefObj* old = slot;
    if (p != old) {
        if (p) p->AddRef();
        slot = p;
        if (old) old->Release();
    }
}

static inline void* ObjectCast_0082e7a0(void* p)
{
    return p ? ((IfaceObj*)p)->Query(0xee3f516e) : 0;
}

// @ 0x0082e7a0
bool __fastcall LayerWinProcSetChild(LayerIdWinProc* self, int dummy, CallbackObj* child)
{
    (void)dummy;
    AssignRef_0082e7a0(self->mpWindow, (RefObj*)child);
    CallbackObj* x = (CallbackObj*)child->GetX();
    void* y = ObjectCast_0082e7a0(self);
    x->SetCb((void*)&RenderLayer, y);
    return false;
}

// @ 0x0082e840
Chunk* Pool3::Pop3(int, int, int)
{
    FixedAllocatorBase* p = mpAlloc;
    do {
        if (p->mpHeadChunk) {
            Chunk* c = p->mpHeadChunk;
            p->mpHeadChunk = c->mpNext;
            return c;
        }
    } while (p->AddCore(0, 0));
    return 0;
}

// @ 0x0082e870
void __fastcall Pool_FreeChunk(Pool3* self, int, Chunk* p, unsigned unused)
{
    (void)unused;
    FixedAllocatorBase* fa = self->mpAlloc;
    p->mpNext = fa->mpHeadChunk;
    fa->mpHeadChunk = p;
}

// @ 0x0082eb80
void __fastcall ShaderProxy_SetImage(cSPUIShaderProxy* self, int, unsigned i, void* r)
{
    if (i < 2) SetTextureSlot(&self->mTextures[i], r);
}

// @ 0x0082eba0
int __fastcall ShaderProxy_ReleaseRef(cSPUIShaderProxy* self, int)
{
    int old = self->mRefCount;
    _ReadWriteBarrier();
    int n = old - 1;
    self->mRefCount = n;
    if (n == 0 && g_bShaderInited) LayerProcRelease(self);
    return n;
}

// @ 0x0082ebd0
LayerIdWinProc* __fastcall LayerWinProcCtor(LayerIdWinProc* p)
{
    *(void* volatile*)&p->vptrSec = &g_vtblBase13fa72c;
    _ReadWriteBarrier();
    p->mRefCount = 0;
    p->vptr = &g_vtblLayerIdWinProc;
    p->vptrSec = &g_vtblLayerIdWinProcSec;
    p->mbRecursive = true;
    p->mbActive = true;
    p->mUnused10 = 0;
    p->mpWindow = 0;
    return p;
}

namespace SP { cTextureManager* TextureManager(); }          // 0x0067dd60

// Adds one item's primitives to the 2D shader's batch, flushing whenever the state, texture or scissor changes.
struct EmbeddedStateView : rw::graphics::EmbeddedState {     // defined in RenderWare/rwgdrvcompiledstate.cpp
    void GetDeviceState(unsigned int key, unsigned int value);               // 0x011edab0
    void D3D9HasTextureStageState(int, int, int);            // 0x011eea30
};
struct S962e80 { unsigned f(unsigned a, unsigned b); };      // 0x00962e80
struct S962f00 { void f(); };                                // 0x00962f00
void FUN_00777ae0(unsigned short index, void* value, char force);   // 0x00777ae0
extern unsigned int g_0164e8f8;                              // 0x0164e8f8
namespace port_0082ec70 {
struct Matrix { float m[16]; };
struct Vec2 { float x, y; };
struct Vec4 {
    float x, y, z, w;
    void Set(float fX, float fY, float fZ, float fW) { x = fX; y = fY; z = fZ; w = fW; }
};
struct RectF { float mLeft, mTop, mRight, mBottom; };
struct IntRect {
    int mLeft, mTop, mRight, mBottom;
    IntRect() {}
    IntRect(int nLeft, int nTop, int nRight, int nBottom) : mLeft(nLeft), mTop(nTop), mRight(nRight), mBottom(nBottom) {}
    IntRect& operator=(const IntRect& other)
    {
        mLeft = other.mLeft;
        mTop = other.mTop;
        mRight = other.mRight;
        mBottom = other.mBottom;
        return *this;
    }
};
bool operator!=(const IntRect& a, const IntRect& b);         // 0x0082e4f0

struct cDrawItem {
    const Matrix* mpTransform;                               // +0x00
    uint32_t      mColor;                                    // +0x04, 0xAARRGGBB
    RectF         mClip;                                     // +0x08
    float         mPad18[4];
    Vec2          mOffset;                                   // +0x28
    float         mPad30;
    Vec2          mScale;                                    // +0x34
};
struct IDevice {
    virtual void __stdcall v00();
    virtual void __stdcall v04();
    virtual void __stdcall v08();
    virtual void __stdcall v0c();
    virtual void __stdcall v10();
    virtual void __stdcall v14();
    virtual void __stdcall v18();
    virtual void __stdcall v1c();
    virtual void __stdcall v20();
    virtual void __stdcall v24();
    virtual void __stdcall v28();
    virtual void __stdcall v2c();
    virtual void __stdcall v30();
    virtual void __stdcall v34();
    virtual void __stdcall v38();
    virtual void __stdcall v3c();
    virtual void __stdcall v40();
    virtual void __stdcall v44();
    virtual void __stdcall v48();
    virtual void __stdcall v4c();
    virtual void __stdcall v50();
    virtual void __stdcall v54();
    virtual void __stdcall v58();
    virtual void __stdcall v5c();
    virtual void __stdcall v60();
    virtual void __stdcall v64();
    virtual void __stdcall v68();
    virtual void __stdcall v6c();
    virtual void __stdcall v70();
    virtual void __stdcall v74();
    virtual void __stdcall v78();
    virtual void __stdcall v7c();
    virtual void __stdcall v80();
    virtual void __stdcall v84();
    virtual void __stdcall v88();
    virtual void __stdcall v8c();
    virtual void __stdcall v90();
    virtual void __stdcall v94();
    virtual void __stdcall v98();
    virtual void __stdcall v9c();
    virtual void __stdcall va0();
    virtual void __stdcall va4();
    virtual void __stdcall va8();
    virtual void __stdcall vac();
    virtual void __stdcall vb0();
    virtual void __stdcall vb4();
    virtual void __stdcall vb8();
    virtual void __stdcall vbc();
    virtual void __stdcall vc0();
    virtual void __stdcall vc4();
    virtual void __stdcall vc8();
    virtual void __stdcall vcc();
    virtual void __stdcall vd0();
    virtual void __stdcall vd4();
    virtual void __stdcall vd8();
    virtual void __stdcall vdc();
    virtual void __stdcall ve0();
    virtual void __stdcall ve4();
    virtual void __stdcall ve8();
    virtual void __stdcall vec();
    virtual void __stdcall vf0();
    virtual void __stdcall vf4();
    virtual void __stdcall vf8();
    virtual void __stdcall vfc();
    virtual void __stdcall v100();
    virtual void __stdcall v104();
    virtual void __stdcall v108();
    virtual void __stdcall v10c();
    virtual void __stdcall v110();
    virtual void __stdcall v114();
    virtual void __stdcall v118();
    virtual void __stdcall v11c();
    virtual void __stdcall v120();
    virtual void __stdcall v124();
    virtual void __stdcall v128();
    virtual int __stdcall SetScissorRect(const IntRect* pRect);
};
struct cResource { SP::cTextureInstance* GetInstance(); };   // 0x007f54d0
struct cHolder {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual cResource* Cast(uint32_t uTypeId);
    void* mpTexture;                                         // +0x04
};
struct cTextureRef {
    int      mPad00;
    cHolder* mpHolder;                                       // +0x04
    __forceinline void* GetTexture() const
    {
        cHolder* pHolder = mpHolder;
        if (!pHolder)
            return 0;
        void* pTexture = pHolder->mpTexture;
        if (!pTexture) {
            cResource* pResource = pHolder->Cast(0x0147d84e);
            if (pResource) {
                SP::cTextureInstance* pInstance = pResource->GetInstance();
                if (!(pInstance->mFlags & SP::cTextureInstance::kFlagLoaded))
                    SP::TextureManager()->StallUntilLoaded(pInstance);
                pTexture = pInstance->mRaster;
            }
        }
        return pTexture;
    }
};
struct cPrimitive {
    int          mId;                                        // +0x00
    int          mVertexCount;                               // +0x04
    uint32_t     mFlags;                                     // +0x08
    int          mPad0c;
    cTextureRef* mpTexture;                                  // +0x10
};
struct cPrimitiveIterator {
    int        mPad00;
    const int* mpCur;                                        // +0x04
    const int* mpEnd;                                        // +0x08
    int        mPad0c[5];
    explicit cPrimitiveIterator(const void* pList);          // 0x00951dc0
    bool GetNext(cPrimitive& primitive, bool bAppend);       // 0x009528d0
    bool AtEnd() const { return mpCur == mpEnd; }
};
struct cLayer { int GetId(); };                              // 0x00a1ad10
cLayer* CurrentLayer();                                      // 0x0067cad0
struct cProxy {
    char                  mPad[0x178];
    int                   mLayerId;                          // +0x178
    int                   mPad17c;
    SP::cTextureInstance* mpTextures[2];                     // +0x180
    char                  mMaterialParams[4];                // +0x188
};
struct cVertex { float x, y; uint32_t mColor; float u, v; };
struct cBatchVertex { float x, y; uint32_t mColor; uint32_t mKey; float u, v; };
struct cBatchState { int mPad00; int mPrimitiveType; int mPad08[4]; void* mpShader; };   // an rw::graphics::EmbeddedState
struct cBatchBuffer {
    int          mPad00;
    cBatchState* mpState;                                    // +0x04
};
struct cMaterialState { int mPad00; rw::graphics::CompiledState* mpState; };
struct cPrimitiveInfo { uint32_t mMaxVertexCount; int mType; };
extern const cPrimitiveInfo g_141a520[];                     // 0x0141a520
struct cStatistics { char mPad[0x20]; int mVertexCount; int mPad24; int mDrawCount; };
struct cBatch { Vec4 mColor; Matrix mTransform; Vec4 mClip; };

struct cShader2D {
    bool       mbActive;                                     // +0x000
    uint32_t   mCount;                                       // +0x004
    int        mVertexCount;                                 // +0x008
    uint32_t   mFlags;                                       // +0x00c
    void*      mpTexture;                                    // +0x010
    uint32_t   mKeys[64];                                    // +0x014
    cPrimitive mPrimitives[64];                              // +0x114
    int        mBatchCount;                                  // +0x614
    cBatch     mBatches[16];                                 // +0x618
    IntRect    mClip;                                        // +0xc18
    cBatchBuffer mBuffer;                                    // +0xc28
    char       mPadc30[0x34];
    cMaterialState* mpMaterialState;                         // +0xc64
    cProxy*    mpProxy;                                      // +0xc68
    void Flush();                                            // 0x0082e890
    void Process(const cDrawItem* pItem, const void* pList);
};

// @ 0x0082ec70
void cShader2D::Process(const cDrawItem* pItem, const void* pList)
{
    if (!mbActive)
        return;
    const int nLayer = mpProxy->mLayerId;
    if (nLayer != CurrentLayer()->GetId())
        return;
    if (mBatchCount >= 16)
        Flush();

    if (g_bRender3D) {
        const IntRect clip(SseTruncToInt(pItem->mClip.mLeft), SseTruncToInt(pItem->mClip.mTop),
                           SseTruncToInt(pItem->mClip.mRight), SseTruncToInt(pItem->mClip.mBottom));
        if (mClip != clip) {
            Flush();
            mClip = clip;
            ((IDevice*)g_d3dDevice)->SetScissorRect(&clip);
        }
    }

    cPrimitiveIterator it(pList);
    bool bBatched = false;
    cPrimitive primitive;
    while (!it.AtEnd()) {
        if (!it.GetNext(primitive, mCount > 0)) {
            Flush();
            bBatched = false;
        } else {
            const uint32_t uFlags = primitive.mFlags;
            uint32_t uKey = 0;
            if (((mFlags ^ uFlags) & 2) && mCount) {
                Flush();
                bBatched = false;
            }
            if (mCount && mPrimitives[0].mId != primitive.mId) {
                Flush();
                bBatched = false;
            }
            if (primitive.mpTexture) {
                void* pTexture = primitive.mpTexture->GetTexture();
                if (pTexture) {
                    if (mpTexture && mpTexture != pTexture) {
                        Flush();
                        bBatched = false;
                    }
                    if (mpTexture && ((mFlags ^ uFlags) & 1) && mCount > 0) {
                        Flush();
                        bBatched = false;
                    }
                    mpTexture = pTexture;
                    uKey = 0xff;
                }
            }
            mFlags |= uFlags;

            if (!bBatched) {
                cBatch& batch = mBatches[mBatchCount++];
                batch.mTransform = *pItem->mpTransform;
                const float fScale = 1.0f / 255.0f;
                batch.mColor.Set(((pItem->mColor & 0x00ff0000u) >> 16) * fScale, ((pItem->mColor & 0x0000ff00u) >> 8) * fScale,
                                 (pItem->mColor & 0x000000ffu) * fScale, ((pItem->mColor & 0xff000000u) >> 24) * fScale);
                if (g_bRender3D)
                    batch.mClip.Set(-10000.0f, -10000.0f, 10000.0f, 10000.0f);
                else
                    batch.mClip.Set(pItem->mClip.mLeft * pItem->mScale.x + pItem->mOffset.x,
                                    pItem->mClip.mBottom * pItem->mScale.y + pItem->mOffset.y,
                                    pItem->mClip.mRight * pItem->mScale.x + pItem->mOffset.x,
                                    pItem->mClip.mTop * pItem->mScale.y + pItem->mOffset.y);
                bBatched = true;
            }

            mVertexCount += primitive.mVertexCount;
            mKeys[mCount] = ((mBatchCount - 1) * 0x600) | uKey;
            mPrimitives[mCount] = primitive;
            if (++mCount >= 64) {
                Flush();
                bBatched = false;
            }
        }
    }
}

static __forceinline void* GetRaster(SP::cTextureInstance* pInstance)
{
    if (!(pInstance->mFlags & SP::cTextureInstance::kFlagLoaded))
        SP::TextureManager()->StallUntilLoaded(pInstance);
    return pInstance->mRaster;
}
static __forceinline const uint32_t& Min(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }

// Draws the primitives collected so far: sets the textures and the render states, then copies the vertices into the
// vertex buffer, as many at a time as it takes.
// @ 0x0082e890
void cShader2D::Flush()
{
    if (mCount == 0)
        return;

    cBatchState* const pState = mBuffer.mpState;
    if (pState->mpShader == 0) {
        mCount = 0;
        mVertexCount = 0;
        mFlags = 0;
        mpTexture = 0;
        return;
    }

    const int nType = mPrimitives[0].mId;
    pState->mPrimitiveType = g_141a520[nType].mType;

    SP::cTextureInstance* const pTexture0 = mpProxy->mpTextures[0];
    void* const pRaster0 = pTexture0 ? GetRaster(pTexture0) : mpTexture;
    SP::cTextureInstance* const pTexture1 = mpProxy->mpTextures[1];
    void* const pRaster1 = pTexture1 ? GetRaster(pTexture1) : mpTexture;
    ((rw::graphics::EmbeddedState*)pState)->SetRaster(0, (const rw::graphics::Raster*)pRaster0);
    ((rw::graphics::EmbeddedState*)pState)->SetRaster(1, (const rw::graphics::Raster*)pRaster1);
    if (pRaster0 || pRaster1) {
        if (mFlags & 1) {
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(0, 5, 2);
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(0, 6, 2);
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(1, 5, 2);
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(1, 6, 2);
        } else {
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(0, 5, 1);
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(0, 6, 1);
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(1, 5, 1);
            ((EmbeddedStateView*)pState)->D3D9HasTextureStageState(1, 6, 1);
        }
    }
    if (mFlags & 2)
        ((EmbeddedStateView*)pState)->GetDeviceState(0x13, 2);
    else
        ((EmbeddedStateView*)pState)->GetDeviceState(0x13, 5);
    ((EmbeddedStateView*)pState)->GetDeviceState(0x14, 6);
    ((rw::graphics::CompiledState*)pState)->Dispatch();

    FUN_00777ae0(0x234, &mBatchCount, 1);
    if (mpMaterialState) {
        mpMaterialState->mpState->Dispatch();
        FUN_00777ae0(0x206, mpProxy->mMaterialParams, 1);
    }

    uint32_t nMaxVertexCount = g_141a520[nType].mMaxVertexCount;
    uint32_t nRemaining = mVertexCount;
    uint32_t nSpace = 0;
    cBatchVertex* pTarget = 0;
    if (g_0164e8f8)
        ((cStatistics*)g_0164e8f8)->mVertexCount += mVertexCount;

    for (uint32_t i = 0; i < mCount; ++i) {
        uint32_t nCount = mPrimitives[i].mVertexCount;
        const uint32_t uKey = mKeys[i];
        const cVertex* pSource = (const cVertex*)mPrimitives[i].mPad0c;
        while (nCount > 0) {
            if (!pTarget) {
                nSpace = Min(nRemaining, nMaxVertexCount);
                nRemaining -= nSpace;
                pTarget = (cBatchVertex*)((S962e80*)&mBuffer)->f(nType, nSpace);
                if (!pTarget)
                    break;
            }
            const uint32_t nCopy = Min(nCount, nSpace);
            nSpace -= nCopy;
            nCount -= nCopy;
            uint32_t nLeft = nCopy;
            do {
                pTarget->x = pSource->x;
                pTarget->y = pSource->y;
                pTarget->mColor = pSource->mColor;
                pTarget->mKey = uKey;
                pTarget->u = pSource->u;
                pTarget->v = pSource->v;
                ++pSource;
                ++pTarget;
            } while (--nLeft);
            if (nSpace == 0) {
                pTarget = 0;
                ((S962f00*)&mBuffer)->f();
                if (g_0164e8f8)
                    ++((cStatistics*)g_0164e8f8)->mDrawCount;
            }
        }
    }

    mCount = 0;
    mVertexCount = 0;
    mFlags = 0;
    mpTexture = 0;
    mBatchCount = 0;
    FUN_00777ae0(0x234, 0, 0);
}
}  // namespace port_0082ec70

// @ 0x0082f020
void SPUIShader2D::Cleanup()
{
    if (count != 0)
        Flush();
    mBatchState.Reset();
    flag0 = 0;
    proxy = 0;
    if (g_bRender3D) {
        ((DevFn3)g_d3dDevice->mpVtbl[0xe4 / 4])(g_d3dDevice, 0xae, (void*)mSavedScissorEnable);
        ((DevFn2)g_d3dDevice->mpVtbl[0x12c / 4])(g_d3dDevice, mSavedScissor);
    }
    ((SP::cViewer*)g_pField164e8fc)->EndUpdate();
}

// @ 0x0082f110
void* cSPUIMaterialWinProc::Destroy(unsigned flags)
{
    vptr    = &g_vtblMatWinProc;
    vptrSec = &g_vtblMatWinProcSec;
    _ReadWriteBarrier();
    void* w = myWindow;
    if (w) {
        void** vt = *(void***)w;
        ((void (__thiscall*)(void*))vt[1])(w);
    }
    if ((((int)((char*)nameCap - (char*)nameBegin)) & ~1) > 2 && nameBegin)
        operator delete[](nameBegin);
    vptrSec = &g_vtblEditorResource;
    vptr    = &g_vtblEditorResource;
    if (flags & 1)
        EA::UTFWin::MultiHeapObject::operator delete(this);
    return this;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_0082f170 {
    __forceinline void f_s0082f170() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if (t1054 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1054);
            }
        }
    }
};
// @ 0x0082f170
void u32vector::insert(uint32_t* pos, const uint32_t& val)
{
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1058;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)((int)&val));
        if ((unsigned int)((int)((int)&val)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&val)) < t1004) {
                t1008 = (int)((int)((int)&val) + 4);
            }
        }
        if (t1004 != 0) {
            *(int*)(char*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        int t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1010 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1010 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(int*)(char*)pos = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1027 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1027 > 0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = 1;
    }
    if (t1058 != 0) {
        int t1029 = (int)(t1058 + t1058);
        int t1030 = (int)(t1029 + t1029);
        t1034 = (int)operator new[]((unsigned int)t1030, (char const *)g_013f6b3c, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1034 = 0;
    }
    int t1035 = (int)(*(int*)(char*)t1003);
    int t1043 = (int)((int*)memcpy((void*)t1034, (const void*)(t1035), (unsigned int)((char*)pos - (char*)t1035)) + ((int*)pos - (int*)t1035));
    if (t1043 != 0) {
        *(int*)(char*)t1043 = (int)(((int)(*(int*)((char*)((int)((int)&val))))));
    }
    int t1046 = (int)(*(int*)((char*)t1003 + 4));
    int t1053 = (int)((int*)memcpy((void*)((t1043 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1046 - (char*)pos)) + ((int*)t1046 - (int*)pos));
    ((il2c_m1_0082f170*)t1003)->f_s0082f170();
    *(int*)(char*)t1003 = (int)t1034;
    *(int*)((char*)t1003 + 4) = (int)t1053;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + (int)(t1058 * 4))));
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_0082f280 {
    __forceinline void f_s0082f280() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            if (t1050 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1050);
            }
        }
    }
};
// @ 0x0082f280
void Vec4vector::insert(Vec4* pos, const Vec4& val)
{
    int t1026, t1032;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&val;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 16);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 16;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            char* op1 = il2c_s1 + 12;
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)op1)));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        do_copy_00edba80((void*)pos, (void*)(t1012 + (-16)), (void*)t1012);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)t1003 + 4) += 16;
        return;
    }
    int t1025 = (t1004 - *(int*)t1003) >> 4;
    if ((unsigned int)t1025 > 0) {
        t1026 = t1025 + t1025;
    } else {
        t1026 = 1;
    }
    if (t1026 != 0) {
        int t1027 = t1026;
        int t1029 = (int)operator new[]((unsigned int)(t1027 * 16), (char const *)g_013f6b3c, 0, 0, (char const *)g_013ebb38, 209);
        t1032 = t1029;
    } else {
        t1032 = 0;
    }
    int t1033 = *(int*)t1003;
    int t1036 = (int)((int(__cdecl*)(...))&FUN_00c7ea30)(t1033, pos, t1032);
    if (t1036 != 0) {
        *(int*)t1036 = (int)(((int)(*(int*)((char*)&val))));
        *(int*)((char*)t1036 + 4) = (int)(((int)(*(int*)((char*)&val + 4))));
        *(int*)((char*)t1036 + 8) = (int)(((int)(*(int*)((char*)&val + 8))));
        *(int*)((char*)t1036 + 12) = *(int*)((char*)&val + 12);
    }
    int t1044 = *(int*)((char*)t1003 + 4);
    int t1049 = (int)((int(__cdecl*)(...))&FUN_00c7ea30)(pos, t1044, (unsigned int)(t1036 + 16));
    ((il2c_m1_0082f280*)t1003)->f_s0082f280();
    *(int*)((char*)t1003 + 4) = t1049;
    *(int*)((char*)t1003 + 8) = ((t1026 * 16) + t1032);
    *(int*)t1003 = t1032;
}

// @ 0x0082f3a0
Vec4* Vec4vector::emplace(Vec4* pos, const Vec4& val)
{
    Vec4* end = mpEnd;
    int idx = (int)(pos - mpBegin);
    if (pos == end && end != mpCap) {
        mpEnd = end + 1;
        if (end)
            *end = val;
        return mpBegin + idx;
    }
    insert(pos, val);
    return mpBegin + idx;
}

static inline unsigned int Length_0082f410(const wchar_t* string)
{
    const wchar_t* current = string;
    while (*current)
        ++current;
    return (unsigned int)(current - string);
}
struct ProxyInterface_0082f410 {
    virtual void AddRef();
    virtual void Release();
};
struct ProxyVector_0082f410 {
    char* mpBegin;   // +0x04
    char* mpEnd;   // +0x08
    char* mpCapacity;   // +0x0c
    int mAllocator;   // +0x10
    char* mpPoolBegin;   // +0x14
    int mPad18;   // +0x18
    char mBuffer[0x100];   // +0x1c
    int mPad11c;   // +0x11c
    ProxyVector_0082f410()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + 0x100;
    }
};
struct ProxyName_0082f410 {
    wchar_t* mpBegin;   // +0x120
    wchar_t* mpEnd;   // +0x124
    wchar_t* mpCapacity;   // +0x128
    int mAllocator;   // +0x12c
    wchar_t* mpPoolBegin;   // +0x130
    wchar_t mBuffer[0x20];   // +0x134
    ProxyName_0082f410()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + 0x20;
        *mpBegin = 0;
    }
    ProxyName_0082f410& assign(const wchar_t* first, const wchar_t* last) { ((FixedWString*)this)->assign((wchar_t*)first, (wchar_t*)last); return *this; }
    ProxyName_0082f410& assign(const wchar_t* string) { return assign(string, string + Length_0082f410(string)); }
    ProxyName_0082f410& operator=(const wchar_t* string) { return assign(string, string + Length_0082f410(string)); }
};
struct ShaderProxy_0082f410 : ProxyInterface_0082f410 {
    ProxyVector_0082f410 mItems;   // +0x04
    ProxyName_0082f410 mName;   // +0x120
    int mnMaterial;   // +0x174
    int mnLayer;   // +0x178
    int mnRefCount;   // +0x17c
    struct Texture { void* mpObject; Texture() : mpObject(0) {} } mpTextures[2];   // +0x180
    float mParameters[16];   // +0x188
    ShaderProxy_0082f410();
    virtual void AddRef();
    virtual void Release();
};
// @ 0x0082f410
ShaderProxy_0082f410::ShaderProxy_0082f410()
    : mnLayer(0)
    , mnRefCount(0)
{
    mName = g_defaultMaterialName;
    mnMaterial = 0;
    for (int i = 0; i < 16; ++i)
        mParameters[i] = 0.0f;
}

struct R_s0082f500 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb938[];
struct il2c_m1_0082f500 {
    __forceinline void f_s0082f500() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            if (t1028 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1028);
            }
        }
    }
};
// @ 0x0082f500
void __fastcall DestroyShaderProxy(cSPUIShaderProxy* self)
{
    int t1010, t1012, t1015, t1017;
    int t1002 = (int)self;
    int t1004 = t1002 + 392;
    int t1005 = 1;
    do {
        t1004 = t1004 - 4;
        int t1007 = *(int*)t1004;
        if (t1007 != 0) {
            int t1008 = t1007 + 8;
            _InterlockedDecrement((long volatile*)(t1008));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1008), 0)) < 1) {
                _InterlockedIncrement((long volatile*)(t1008));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1008), 0);
            }
        }
        t1005 = t1005 - 1;
    } while (t1005 >= 0);
    int t1019 = *(int*)((char*)t1002 + 288);
    if (((int)(((int)(((int)(*(int*)((char*)t1002 + 296))) - t1019)) & (-2))) > 2) {
        if (t1019 != 0) {
            if (t1019 != *(int*)((char*)t1002 + 304)) {
                operator delete[]((void *)t1019);
            }
        }
    }
    ((il2c_m1_0082f500*)((int)(t1002 + 4)))->f_s0082f500();
    *(int*)t1002 = (int)g_013eb938;
}

// @ 0x0082f5c0
bool cSPUIShaderProxy::GetMaterialParameterInfo(unsigned int key, unsigned int* start, unsigned int* type, unsigned int* num) const
{
    ParamMap::Entry* it = ((ParamMap*)mMaterialParamInfos)->find(key);
    if (it != ((ParamMap*)mMaterialParamInfos)->end()) {
        if (start) *start = it->second.start;
        if (num) *num = it->second.num;
        if (type) *type = it->second.type;
        return true;
    }
    return false;
}

// @ 0x0082f630
extern "C" cSPUIShaderProxy* AcquireShaderProxy() throw(...)
{
    struct AllocHelper {
        static void* Pop(void* a) {
            int* fl = (int*)((char*)a + 0x10);
            do {
                if (*fl) {
                    void* node = (void*)*fl;
                    *fl = *(int*)node;
                    return ConstructShaderProxy((cSPUIShaderProxy*)node);
                }
            } while (((FixedAllocatorBase*)a)->AddCore(0, 0));
            return 0;
        }
    };
    cSPUIShaderProxy* node = (cSPUIShaderProxy*)AllocHelper::Pop(g_pAllocCore);
    uint32_t layer = node->mLayerId;
    if (layer <= 0xe)
        ++g_layerVec.mpBegin[layer];
    return node;
}

// @ 0x0082f6e0
cSPUIShaderProxy* GetShaderProxy()
{
    if (g_pShaderProxy)
        return g_pShaderProxy;
    cSPUIShaderProxy* p = AcquireShaderProxy();
    if (p != g_pShaderProxy) {
        cSPUIShaderProxy* old = g_pShaderProxy;
        if (p)
            p->AddRef();
        g_pShaderProxy = p;
        if (old)
            old->Release();
    }
    cSPUIShaderProxy* q = g_pShaderProxy;
    uint32_t layer = q->mLayerId;
    if (layer) {
        if (layer <= 0xe)
            --g_layerVec.mpBegin[layer];
        q->mLayerId = 0;
        ++g_layerVec.mpBegin[0];
    }
    return g_pShaderProxy;
}

// @ 0x0082f760
extern "C" bool Init2DSystem() throw(...)
{
    bool bResult = true;
    if (!g_bShaderInited) {
        for (int i = 0; i < 15; ++i)
            g_layerVec.push_back(0);
        g_fixedAlloc->Init(0x1c8, 4, 0x20, 0, 0, 0, 0, 0);
        void* pMemory = operator new[](sizeof(SPUIShader2D), kAllocNameUI, 0, 0, 0, 0);
        g_pShader2D = pMemory ? ::new (pMemory) SPUIShader2D : 0;
        g_bShaderInited = 1;

        const bool bOk = g_pShader2D->Init() && GetShaderProxy()->Init();
        SetFontMgr(GetShaderProxy());
        bResult = bOk && InternalInit2DSystem(FUN_0067de10());
    }
    return bResult;
}

// @ 0x0082f8a0
void Shutdown2DSystem()
{
    if (!g_bShaderInited)
        return;
    EA::UTFWin::InternalShutdown2DSystem();
    SPUIShader2D* o = g_pShader2D;
    *(int*)((char*)g_pShader2D + 0xc60) -= 1;
    if (*(int*)((char*)o + 0xc60) == 0)
        ((S962d10*)((char*)o + 0xc28))->f();
    GetShaderProxy()->Shutdown();
    cSPUIShaderProxy* q = g_pShaderProxy;
    if (q) {
        g_pShaderProxy = 0;
        q->Release();
    }
    operator delete[](g_pShader2D);
    g_pShader2D = 0;
    g_bShaderInited = 0;
    g_fixedAlloc->Shutdown();
}

// @ 0x0082f930
uint32_t* ParamMap::findInsert(uint32_t* key)
{
    uint32_t* end = mpEnd;
    uint32_t* it = (uint32_t*)LowerBound16(mpBegin, end, key, flag118);
    if (it == end || *key < *it) {
        uint32_t local[4];
        local[0] = *key;
        local[1] = 0x10;
        local[2] = 0;
        local[3] = 0xffffffff;
        it = (uint32_t*)emplaceHint(it, local);
    }
    return it + 1;
}

// strings of the parser below with their inlined constructors and destructors
struct OwnedString8 : Str8 {
    uint32_t mAllocator;
    OwnedString8(const wchar_t* text) { ConvertToString8(this, text, -1); }
    ~OwnedString8() { if (c - b > 1 && b) operator delete[](b); }
};
struct OwnedString16 : Str16 {
    uint32_t mAllocator;
    OwnedString16() {}
    ~OwnedString16() { if (c - b > 1 && b) operator delete[](b); }
};
static __forceinline const wchar_t* EndOf(const wchar_t* text)
{
    const wchar_t* p = text;
    while (*p) ++p;
    return text + (p - text);
}
struct NameBuffer : FixedStr16 {   // eastl::fixed_string<wchar_t, 32>
    NameBuffer(const wchar_t* text)
    {
        pool = buf;
        b = e = buf;
        c = b + 32;
        *b = 0;
        assign(text, EndOf(text));
    }
    ~NameBuffer() { if (c - b > 1 && b && b != pool) operator delete[](b); }
    __forceinline void operator=(const wchar_t* text) { ((RawFixed*)this)->AssignCStr(text); }
    uint32_t size() const { return e - b; }
};
struct PropertyListRef {
    PropertyList* p;
    PropertyListRef() : p(0) {}
    ~PropertyListRef() { if (p) p->Release(); }
    SP::cPropertyList** Out()
    {
        if (p) { PropertyList* const old = p; p = 0; old->Release(); }
        return (SP::cPropertyList**)&p;
    }
};
// the function above with the calling convention of the member function it is
static __forceinline void CopyParameters(cSPUIShaderProxy* self, float* values, int start, int count)
{
    ((void (__thiscall*)(cSPUIShaderProxy*, float*, int, int))&ShaderProxy_CopyFloats)(self, values, start, count);
}

// @ 0x0082f9a0
bool __fastcall ShaderProxy_SetFromArgScript(cSPUIShaderProxy* self, int, const wchar_t* args)
{
    g_keyVec.resize(0);
    {
        MapEntry* const first = (MapEntry*)((ParamMap*)self->mMaterialParamInfos)->mpBegin;
        MapEntry* const last = (MapEntry*)((ParamMap*)self->mMaterialParamInfos)->mpEnd;
        copy_705250(last, last, first);
        *(MapEntry**)&((ParamMap*)self->mMaterialParamInfos)->mpEnd -= last - first;
    }
    OwnedString8 text(args);
    NameBuffer name(args);
    cArguments arguments;
    arguments.SplitIntoArguments(text.b);
    int count = 0;
    const char** argv = 0;
    arguments.GetArguments(count, argv);
    if (count > 0) {
        {
            OwnedString16 wide;
            name = EA::ConvertToString16((eastl::string16*)&wide, argv[0], -1)->c_str();
        }
        if (count > 1) {
            PropertyListRef list;
            {
                SP::cIPropertyManager* const manager = SP::PropertyManager();
                SP::cPropertyList** const out = list.Out();
                const char* const materialName = argv[0];
                const uint32_t id = EA::Hash::FNV1_String8(materialName, 0x811c9dc5, 1);
                manager->GetPropertyList(id, out);
            }
            if (!list.p) {
                SP::cIPropertyManager* const manager = SP::PropertyManager();
                SP::cPropertyList** const out = list.Out();
                const uint32_t id = EA::Hash::FNV1_String16(g_defaultMaterialName, 0x811c9dc5, 1);
                manager->GetPropertyList(id, out);
            }
            if (list.p) {
                list.p->GetPropertyKeys(&g_keyVec);
                while (g_keyVec.b != g_keyVec.e) {
                    uint32_t key = g_keyVec.e[-1];
                    --g_keyVec.e;
                    uint32_t n = 0;
                    uint32_t* arr = 0;
                    if (GetPropertyAsUint32Array(list.p, key, n, arr) || n == 2) {
                        const uint32_t type = arr[1];
                        uint32_t comps;
                        switch (type) {
                        case 0: case 1: comps = 1; break;
                        case 2: comps = 2; break;
                        case 3: case 5: comps = 3; break;
                        case 4: case 6: comps = 4; break;
                        default: continue;
                        }
                        const uint32_t start = arr[0];
                        if (start + comps <= 0x10) {
                            uint32_t* const info = ((ParamMap*)self->mMaterialParamInfos)->findInsert(&key);
                            info[0] = start;
                            info[1] = comps;
                            info[2] = type;
                        }
                    }
                }
                cParser parser;
                uint32_t start = 0x10;
                uint32_t type = 0xffffffff;
                for (int i = 1; i < count; ++i) {
                    const char* const arg = argv[i];
                    if (*arg == '-' && arguments.HasArgument(arg + 1)) {
                        start = 0x10;
                        const uint32_t id = EA::Hash::FNV1_String8(arg + 1, 0x811c9dc5, 1);
                        if (!self->GetMaterialParameterInfo(id, &start, &type, 0))
                            start = 0x10;
                    } else if (start < 0x10) {
                        switch (type) {
                        case 1:
                            self->mParameters[start] = parser.ParseBool(arg) ? DAT_01485720 : 0.0f;
                            break;
                        case 0:
                            self->mParameters[start] = parser.ParseFloat(arg);
                            break;
                        case 2: {
                            ParsedVec2 tmp;
                            const ParsedVec2 value(*(const ParsedVec2*)parser.ParseVector2(&tmp.x, arg));
                            float values[4] = { value.x, value.y };
                            CopyParameters(self, values, start, 2);
                            break;
                        }
                        case 3: {
                            ParsedVec3 tmp;
                            const ParsedVec3 value(*(const ParsedVec3*)parser.ParseVector3(&tmp.x, arg));
                            float values[4] = { value.x, value.y, value.z };
                            CopyParameters(self, values, start, 3);
                            break;
                        }
                        case 4: {
                            ParsedVec4 tmp;
                            const ParsedVec4 value(*(const ParsedVec4*)parser.ParseRGBA(&tmp.x, arg));
                            float values[4] = { value.x, value.y, value.z, value.w };
                            CopyParameters(self, values, start, 4);
                            break;
                        }
                        case 5: {
                            ParsedVec3 tmp;
                            const ParsedVec3 value(*(const ParsedVec3*)parser.ParseVector3(&tmp.x, arg));
                            float values[4] = { value.x, value.y, value.z };
                            CopyParameters(self, values, start, 3);
                            break;
                        }
                        case 6: {
                            ParsedVec4 tmp;
                            const ParsedVec4 value(*(const ParsedVec4*)parser.ParseRGB(&tmp.x, arg));
                            float values[4] = { value.x, value.y, value.z, value.w };
                            CopyParameters(self, values, start, 4);
                            break;
                        }
                        }
                    }
                }
            }
        }
    }
    if (name.size() > 0)
        ((MemberStr16*)self->mMaterialName)->assign(name.b, name.e);
    if ((uint32_t)(((MemberStr16*)self->mMaterialName)->e - ((MemberStr16*)self->mMaterialName)->b) < 1)
        ((MemberStr16*)self->mMaterialName)->assign(g_defaultMaterialName, EndOf(g_defaultMaterialName));
    if (StrEqual(*(MemberStr16*)self->mMaterialName, g_defaultMaterialName))
        self->mMaterialID = 0;
    else {
        const wchar_t* const materialName = ((MemberStr16*)self->mMaterialName)->b;
        self->mMaterialID = EA::Hash::FNV1_String16(materialName, 0x811c9dc5, 1);
    }
    return true;
}

// globals this file uses, with the values the game starts with
uint8_t g_bShaderInited = 0;  // 0x0164e90d
KeyVec g_keyVec;  // 0x0164e9f8
