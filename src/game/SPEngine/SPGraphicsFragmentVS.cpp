// src/game/SPEngine/SPGraphicsFragmentVS.cpp -- migrated from slice(s) s006ff170, s006fe430, s006fd520 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsFragmentVS.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#ifdef SP_FRAGMENT_UNWIND
// Compile the two fragment sources together only for the shared unwind section.
#pragma optimize("gt", on)
#include "SPGraphicsFragmentShader.cpp"
#endif

// addresses retail relocates here, named so the build relocates them too

#include "game/types.h"
#include "rw/graphics/ActiveState.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/IO/StreamAdapter.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>
extern wchar_t gEmptyString16[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char const kEastlAllocFile[];
// The vtable slots of IDirect3DDevice9 used here (d3d9.h clashes with the generated D3D enum headers).
struct IDirect3DDevice9;
struct IDirect3DDevice9Vtbl {
    void* mOtherMethods0[91];
    long (__stdcall* CreateVertexShader)(IDirect3DDevice9* device, const void* code, void** shader);   // +0x16c
};
struct IDirect3DDevice9 {
    IDirect3DDevice9Vtbl* lpVtbl;
};
extern IDirect3DDevice9* g_d3dDevice;
struct ID3DXBuffer {
    virtual long __stdcall QueryInterface(const void* iid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;       // +0x08
    virtual void* __stdcall GetBufferPointer() = 0;      // +0x0c
};
int __stdcall D3DXCompileShader(const char* src, uint32_t len, const void* defines, const void* include, const char* fn,
                                const char* profile, uint32_t flags, ID3DXBuffer** shader, ID3DXBuffer** errors,
                                void** constants);       // 0x011e1fd4
int FilterFragmentRegions(int, void *, char *);
struct Block130;
Block130 * CopyBackwardBlock130(Block130 *, Block130 *, Block130 *);

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

struct FragElem {              // 0x1c
    const char*    mpBegin;    // +0x00
    const char*    mpEnd;      // +0x04
    const char*    mpCap;      // +0x08
    unsigned int   mField0C;   // +0x0c
    unsigned short mField10;   // +0x10
    unsigned short mField12;   // +0x12
    unsigned short mField14;   // +0x14
    unsigned short mField16;   // +0x16
    unsigned int   mField18;   // +0x18
};

struct ShaderRec {
    unsigned int   m00[4];     // +0x00 .. +0x0f
    unsigned short field10;    // +0x10
    unsigned short field12;    // +0x12
    unsigned short field14;    // +0x14 (2 bytes natural padding to +0x18)
    unsigned int   field18;    // +0x18
};

struct ShaderMgr {
    unsigned int m00[10];      // +0x00 .. +0x27
    int          count;        // +0x28
    ShaderRec*   recs[32];     // +0x2c
    void*        objects[32];  // +0xac
    unsigned int field12c;     // +0x12c
};

struct Block130 { unsigned int d[0x4c]; };
struct V1c { char* begin; char* end; };

struct VsRecord {                       // 0x130
    unsigned char mBlob[0x20];          // +0x00
    void*         mpShader;             // +0x20
    unsigned      mLastUsedFrame;       // +0x24
    int           mCount;               // +0x28
    FragElem*     mpElems[0x20];        // +0x2c
    unsigned      mRegIndices[0x20];    // +0xac
    int           mShaderFlags;         // +0x12c
};

struct PixelFragRecordVec {
    void CopyTail(const void* first, const void* last);   // 0x006fae30
    void PushBack();                                      // 0x006fb0e0
};
struct BasicString { BasicString* assign(const char* first, const char* last); };  // 0x00454cb0
struct FragDeclVector {
    FragDeclVector& Assign(const FragDeclVector& x);      // 0x006fb9e0
    void set_capacity(unsigned n);                        // 0x006fc540
};
struct MapStr { void set_capacity(unsigned int n); };     // 0x0047d240
namespace eastl {
template <class T> class vector_s004c_10e0 {
public:
    void DoInsertValues(T* position, unsigned int n, const T& value);   // 0x004c10e0
};
}
namespace SP {
char* TextCopy(char* d, const char* s);                   // 0x006fd9a0
extern unsigned int g_FrameCounter;                       // 0x016f8cf8
}
using SP::TextCopy;
namespace SP { char* VSProfileFromVersion(unsigned int version); }   // 0x007776c0
char* __cdecl SP_TextCopySubstitute(char* d, const char* s, int v, int t, int samplerBase, int u);   // 0x006fd9c0
static const char* kVertexMainBegin = "cVertOut main( cVertIn In )\n{\ncVertCurrent Current;\ncVertOut Out;\n\n";  // 0x01534e44
static const char* kVertexMainEnd = "\nreturn Out;\n}\n";   // 0x01534e40
char gShaderSource_01620300[0x4000];                        // 0x01620300, the generated program; the pixel shaders use it too
extern void* g_shaderFns[];                               // 0x016fa604
extern char* g_vs_begin;                                  // 0x01628c20, the record vector's begin
extern "C" int g_psMax;                                   // 0x015345b0, record limit
extern bool g_psFlag;                                     // 0x015345ac, dumps generated sources
struct VsTableRec { char mBlob[0x44]; };                  // one cVertexFragmentInfo
extern VsTableRec g_fragTable[];                          // 0x01624710
namespace EA { namespace Allocator {
class LinearAllocator { public: bool AllocateNewBlock(unsigned int size); };   // 0x00928ba0
void __fastcall Reset(LinearAllocator* self);             // 0x00928dc0
} }

// EA/Allocator/StackAllocator.h declares AllocateNewBlock as void (dev), whereas retail (0x00928ba0) returns bool.
namespace EA { namespace Allocator { struct FragStackAllocator : EA::Allocator::StackAllocator {
    __forceinline void* AllocateAligned(unsigned n) {
        n = (n + 7) & ~7u;
        if (mpCurrentBlockEnd - mpCurrentObjectBegin - (int)n < 0) {
            if (!((EA::Allocator::LinearAllocator*)this)->AllocateNewBlock(n)) return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin += n;
        mpCurrentObjectEnd = mpCurrentObjectBegin;
        return p;
    }
}; }} using ::EA::Allocator::FragStackAllocator;

struct Vec4 {
    void* begin;
    void* end;
    void* cap;
    void Grow(void* pos, const void* value);
};

struct Vec130 {                // 0x130-byte-element vector
    char* begin;   // +0x00
    char* end;     // +0x04
    char* cap;     // +0x08
    __declspec(noinline) void Insert(char* pos, unsigned n, void* value); // 0x006fe600
    void Destroy(char* first, char* last);                                // 0x006fab90
    __forceinline void Erase(char* first, char* last)                     // 0x006fae30
    { ((PixelFragRecordVec*)this)->CopyTail(first, last); }
    void Reserve(unsigned n);                                             // 0x006faae0
    void Resize(unsigned n);                                              // 0x006ff060
    int Size() const { return (int)(end - begin) / 0x130; }
};

struct VecU8 {
    typedef unsigned char value_type;
    unsigned char* mpBegin;         // +0x00
    unsigned char* mpEnd;           // +0x04
    unsigned char* mpCap;           // +0x08
    uint32_t       mAllocator[2];   // +0x0c
    VecU8() : mpBegin(0), mpEnd(0), mpCap(0) {}
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DoInsertValues(unsigned char* position, unsigned n, const unsigned char& value);  // 0x004c10e0
    unsigned char* erase(unsigned char* first, unsigned char* last) {
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd -= last - first;
        return first;
    }
    void DoDestroyValues(unsigned char* first, unsigned char* last) {
        for (; first < last; ++first)
            first->~value_type();
    }
    void resize(unsigned n);
    ~VecU8();
};

namespace {
struct EString {
    char* begin;   // +0x00
    char* end;     // +0x04
    char* cap;     // +0x08
    EString() : begin(((char*)gEmptyString16)), end(((char*)gEmptyString16)), cap(((char*)gEmptyString16 + 1)) {}
    void assign(const char* first, const char* last);
};

struct FragElemVec {
    FragElem* mpBegin;  // +0x00
    FragElem* mpEnd;    // +0x04
    FragElem* mpCap;    // +0x08
    void*     mField0C; // +0x0c
    void*     mField10; // +0x10
    FragElemVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    void CopyFrom(void* src);
};

struct cVertexFragmentInfo {   // 0x44
    int           f00;         // +0x00
    EString       name;        // +0x04
    int           m10;         // +0x10
    EString       uni;         // +0x14
    int           m20;         // +0x20
    FragElemVec   vec;         // +0x24
    int           f38;         // +0x38
    int           f3c;         // +0x3c
    unsigned char b40;         // +0x40
    unsigned char b41;         // +0x41
    unsigned char b42;         // +0x42
    __forceinline cVertexFragmentInfo() : f00(0), f38(0), f3c(0), b40(0), b41(0), b42(0) {}
    cVertexFragmentInfo& operator=(const cVertexFragmentInfo& o); // 0x006ff100
    ~cVertexFragmentInfo();  // 0x006fe830
};
} // namespace

// unnamed retail callees and globals (address in the comment)
void* gActiveShaderContext = 0;      // 0x016f6dac
void* gSelectedVsRecord = 0;   // 0x01624568
void* gBoundVertexShader = 0;  // 0x016f6564
int* gVsParamElemBegin = 0;            // 0x01628b14
int* gVsParamElemEnd = 0;              // 0x01628b18
int* gVsParamElemCap = 0;              // 0x01628b1c
int* gVsParamRegBegin = 0;             // 0x016246fc
int* gVsParamRegEnd = 0;               // 0x01624700
int* gVsParamRegCap = 0;               // 0x01624704
char* gVsRecordsEnd = 0;               // 0x01628c24
extern FragStackAllocator gFragAllocator; // 0x01628b98

void operator delete[](void* p) throw();  // 0x00f47380
void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
char* __cdecl CopyBlock130Range(char* first, char* last, char* dst);                // 0x006fe2d0
void  __cdecl FillNBlock130(char* dst, unsigned n, void* value);                    // 0x006faa30
void  __cdecl UninitCopyBlock130(void* out, char* first, char* last, char* dst, unsigned n); // 0x006fa800
void  __cdecl FillBlock130(char* first, char* last, void* value);                   // 0x006fa7d0
static __forceinline void EA_WriteUint32(void* stream, const void* p, int n, int flag)       // 0x0093aa70
{ EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)p, n, flag); }
static __forceinline void WriteUint16(void* stream, const void* p, int n, int flag)          // 0x0093a9d0
{ EA::IO::WriteUint16((EA::IO::IStream*)stream, (const uint16_t*)p, n, flag); }
static __forceinline void StreamWrite(void* stream, const void* p, int n)                    // 0x0093a9a0
{ EA::IO::StreamWrite((EA::IO::IStream*)stream, p, n); }
static __forceinline void WriteCString(void* stream, const void* p, unsigned n, int flag)    // 0x0093adb0
{ EA::IO::WriteCString((EA::IO::IStream*)stream, (const char*)p, n, flag); }
static __forceinline void EA_ReadUint32(void* io, void* p, int n, int f)                     // 0x0093a780
{ EA::IO::ReadInt32((EA::IO::IStream*)io, (int32_t*)p, n, f); }
extern "C" int __cdecl BinaryFindPixelShader(const char* key, const void* begin, unsigned count); // 0x006fdab0

void  __cdecl BuildVsName(int a, int b);                                            // 0x006fe3c0
void  __cdecl AppendVsParam(int a, int b);                                          // 0x006fe8f0
__declspec(noinline) int __cdecl FindOrCreateVertexShader(void* a1, void* a2);      // 0x006fec40
bool  __cdecl SelectVertexShader(void* a1, const char* name);                       // 0x006feee0
bool  __cdecl HasVertexParamName(void* name);                                       // 0x006fe350

// 0x004c10e0. This copy is condensed (its helpers are written inline) and not verified against retail.
__declspec(noinline) void VecU8::DoInsertValues(unsigned char* position, unsigned n, const unsigned char& value)
{
    if (n <= (unsigned)(mpCap - mpEnd)) {
        if (n > 0) {
            const unsigned char temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            unsigned char* const pEnd = mpEnd;
            if (n < nExtra) {
                memcpy(mpEnd, mpEnd - n, n);
                mpEnd += n;
                memmove(pEnd - (pEnd - n - position), position, pEnd - n - position);
                memset(position, temp, n);
            } else {
                memset(mpEnd, temp, n - nExtra);
                mpEnd += n - nExtra;
                memcpy(mpEnd, position, pEnd - position);
                mpEnd += nExtra;
                memset(position, temp, pEnd - position);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        unsigned char* const pNewData = nNewSize ? (unsigned char*)operator new[](nNewSize, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        unsigned char* pNewEnd = (unsigned char*)memcpy(pNewData, mpBegin, position - mpBegin) + (position - mpBegin);
        memset(pNewEnd, value, n);
        pNewEnd = (unsigned char*)memcpy(pNewEnd + n, position, mpEnd - position) + (mpEnd - position);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}
inline void VecU8::resize(unsigned n) {
    if (n > size()) {
        unsigned char v = 0;
        DoInsertValues(mpEnd, n - size(), v);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}
inline VecU8::~VecU8() {
    DoDestroyValues(mpBegin, mpEnd);
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        operator delete[](mpBegin);
}

// @ 0x006fdb90
char* __cdecl GenerateInputStruct(char* d, unsigned flags)
{
    d = TextCopy(d, "\nstruct cVertIn\n{\n");
    if ((flags & 3) != 0)
        d = TextCopy(d, "float4 position : POSITION0;\n");
    if ((flags & 4) != 0)
        d = TextCopy(d, "float4 normal : NORMAL0;\n");
    if ((flags & 0x18) != 0)
        d = TextCopy(d, "float4 color : COLOR0;\n");
    for (unsigned i = 0; i < 8; i++) {
        if ((flags & (1u << (i + 6))) != 0)
            d += sprintf(d, "float4 texcoord%d : TEXCOORD%d;\n", i, i);
    }
    if ((flags & 0x4000) != 0)
        d = TextCopy(d, "int4 indices : BLENDINDICES0;\n");
    if ((flags & 0x8000) != 0)
        d = TextCopy(d, "float4 weights : BLENDWEIGHT0;\n");
    if ((flags & 0x20000) != 0)
        d = TextCopy(d, "float4 position2 : POSITION1;\n");
    if ((flags & 0x40000) != 0)
        d = TextCopy(d, "float4 normal2 : NORMAL1;\n");
    if ((flags & 0x400000) != 0)
        d = TextCopy(d, "int4 indices2 : BLENDINDICES1;\n");
    if ((flags & 0x800000) != 0)
        d = TextCopy(d, "float4 weights2 : BLENDWEIGHT1;\n");
    if ((flags & 0x80000) != 0)
        d = TextCopy(d, "float4 tangent : TANGENT0;\n");
    if ((flags & 0x100000) != 0)
        d = TextCopy(d, "float4 binormal : BINORMAL0;\n");
    if ((flags & 0x20) != 0)
        d = TextCopy(d, "float4 color1 : COLOR1;\n");
    if ((flags & 0x200000) != 0)
        d = TextCopy(d, "float fog : FOG;\n");
    if ((flags & 0x10000) != 0)
        d = TextCopy(d, "float pointSize : PSIZE;\n");
    return TextCopy(d, "};\n\n");
}

// @ 0x006fdd50
char* __cdecl GenerateCurrentStruct(char* d, unsigned flags, unsigned ntex, const unsigned char* sizes)
{
    d = TextCopy(d, "struct cVertCurrent\n{\n");
    d = TextCopy(d, "float4 position;\n");
    if ((flags & 4) != 0)
        d = TextCopy(d, "float4 normal;\n");
    if ((flags & 0x18) != 0)
        d = TextCopy(d, "float4 color;\n");
    for (unsigned i = 0; i < ntex; i++)
        d += sprintf(d, "float%d texcoord%d;\n", sizes[i], i);
    if ((flags & 0x4000) != 0)
        d = TextCopy(d, "int4 indices;\n");
    if ((flags & 0x8000) != 0)
        d = TextCopy(d, "float4 weights;\n");
    if ((flags & 0x20000) != 0)
        d = TextCopy(d, "float4 position2;\n");
    if ((flags & 0x40000) != 0)
        d = TextCopy(d, "float4 normal2;\n");
    if ((flags & 0x400000) != 0)
        d = TextCopy(d, "int4 indices2;\n");
    if ((flags & 0x800000) != 0)
        d = TextCopy(d, "float4 weights2;\n");
    if ((flags & 0x80000) != 0)
        d = TextCopy(d, "float4 tangent;\n");
    if ((flags & 0x100000) != 0)
        d = TextCopy(d, "float4 binormal;\n");
    if ((flags & 0x20) != 0)
        d = TextCopy(d, "float4 color1;\n");
    if ((flags & 0x200000) != 0)
        d = TextCopy(d, "float fog;\n");
    if ((flags & 0x10000) != 0)
        d = TextCopy(d, "float pointSize;\n");
    return TextCopy(d, "};\n\n");
}

// @ 0x006fdef0
char* __cdecl GenerateOutputStruct(char* d, unsigned flags, unsigned ntex, const unsigned char* sizes)
{
    d = TextCopy(d, "struct cVertOut\n{\n");
    d = TextCopy(d, "float4 position : POSITION;\n");
    if ((flags & 0x18) != 0)
        d = TextCopy(d, "float4 diffuse : COLOR0;\n");
    for (unsigned i = 0; i < ntex; i++)
        d += sprintf(d, "float%d texcoord%d : TEXCOORD%d;\n", sizes[i], i, i);
    if ((flags & 0x20) != 0)
        d = TextCopy(d, "float4 color1 : COLOR1;\n");
    if ((flags & 0x200000) != 0)
        d = TextCopy(d, "float fog : FOG;\n");
    if ((flags & 0x10000) != 0)
        d = TextCopy(d, "float pointSize : PSIZE;\n");
    return TextCopy(d, "};\n\n");
}

// @ 0x006fdfc0
char* __cdecl GenerateFillCurrentStruct(char* d, unsigned flags, int ntex)
{
    if ((flags & 3) != 0)
        d = TextCopy(d, "Current.position = In.position;\n");
    if ((flags & 4) != 0)
        d = TextCopy(d, "Current.normal = In.normal;\n");
    if ((flags & 0x18) != 0)
        d = TextCopy(d, "Current.color = In.color;\n");
    for (int i = 0; i < ntex; i++) {
        if ((flags & (1u << (i + 6))) == 0)
            break;
        d += sprintf(d, "Current.texcoord%d = In.texcoord%d;\n", i, i);
    }
    if ((flags & 0x4000) != 0)
        d = TextCopy(d, "Current.indices = In.indices;\n");
    if ((flags & 0x8000) != 0)
        d = TextCopy(d, "Current.weights = In.weights;\n");
    if ((flags & 0x20000) != 0)
        d = TextCopy(d, "Current.position2 = In.position2;\n");
    if ((flags & 0x40000) != 0)
        d = TextCopy(d, "Current.normal2 = In.normal2;\n");
    if ((flags & 0x400000) != 0)
        d = TextCopy(d, "Current.indices2 = In.indices2;\n");
    if ((flags & 0x800000) != 0)
        d = TextCopy(d, "Current.weights2 = In.weights2;\n");
    if ((flags & 0x80000) != 0)
        d = TextCopy(d, "Current.tangent = In.tangent;\n");
    if ((flags & 0x100000) != 0)
        d = TextCopy(d, "Current.binormal = In.binormal;\n");
    if ((flags & 0x20) != 0)
        d = TextCopy(d, "Current.color1 = In.color1;\n");
    if ((flags & 0x200000) != 0)
        d = TextCopy(d, "Current.fog = In.fog;\n");
    if ((flags & 0x10000) != 0)
        d = TextCopy(d, "Current.pointSize = In.pointSize;\n");
    return d;
}

// @ 0x006fe170
char* __cdecl GenerateFillOutputStruct(char* d, unsigned flags, unsigned ntex)
{
    d = TextCopy(d, "\n");
    d = TextCopy(d, "Out.position = Current.position;\n");
    if ((flags & 0x18) != 0)
        d = TextCopy(d, "Out.diffuse = Current.color;\n");
    for (unsigned i = 0; i < ntex; i++)
        d += sprintf(d, "Out.texcoord%d = Current.texcoord%d;\n", i, i);
    if ((flags & 0x20) != 0)
        d = TextCopy(d, "Out.color1 = Current.color1;\n");
    if ((flags & 0x200000) != 0)
        d = TextCopy(d, "Out.fog = Current.fog;\n");
    if ((flags & 0x10000) != 0)
        d = TextCopy(d, "Out.pointSize = Current.pointSize;\n");
    return d;
}

// @ 0x006fe230
void __cdecl UpdateShaderConstants(unsigned mask, char flag)
{
    ShaderMgr* m = (ShaderMgr*)gSelectedVsRecord;
    if (flag)
        mask |= m->field12c;
    if ((m->field12c & mask) == 0)
        return;
    for (int i = 0; i < m->count; i++) {
        ShaderRec* s = m->recs[i];
        unsigned int x = s->field18 & mask;
        if (x == 0)
            continue;
        if (x == 8 && flag == 0 &&
            (rw::graphics::ActiveState::m_shaderDataDirty[s->field12 >> 5] & (1u << (s->field12 & 0x1f))) == 0)
            continue;
        void* fn = g_shaderFns[(unsigned)s->field10 * 8];
        ((void(__cdecl*)(void*, unsigned short, int))fn)(m->objects[i], s->field14, 1);
    }
}

// @ 0x006fe310
Block130* __cdecl CopyBackwardBlock130(Block130* first, Block130* last, Block130* dest)
{
    while (last != first) {
        --last;
        --dest;
        *dest = *last;
    }
    return dest;
}

// @ 0x006fe350
bool __cdecl HasVertexParamName(void* name)
{
    char*** begin = (char***)gVsParamElemBegin;
    int n = (int)((char***)gVsParamElemEnd - begin);
    for (int i = 0; i < n; i++) {
        if (strcmp(begin[i][0], *(char**)name) == 0)
            return true;
    }
    return false;
}

// @ 0x006fe3c0
void __cdecl BuildVsName(int a, int b)
{
    int idx = 0;
    int g = (int)(size_t)gActiveShaderContext;
    if (g != 0) {
        idx = *(int*)(g + 4);
        V1c* v = (V1c*)(a + 0x48 + idx * 0x14);
        if (v->begin == v->end)
            idx = 0;
    }
    V1c* v = (V1c*)(a + 0x48 + idx * 0x14);
    int first = (int)v->begin;
    int n = ((int)v->end - first) / 0x1c;
    char* r = (char*)FilterFragmentRegions(n, (void*)first, (char *)b);
    r[b] = 0;
}

inline int NumElems(const FragElemVec& v) { return (int)(v.mpEnd - v.mpBegin); }
inline const char* CStr(const EString& s) { return s.begin; }
inline const char* CStr(const FragElem& s) { return s.mpBegin; }
inline unsigned Length(const EString& s) { return (unsigned)(s.end - s.begin); }
inline unsigned Length(const FragElem& s) { return (unsigned)(s.mpEnd - s.mpBegin); }

// Writes one value to the stream; the parameter is the buffer the stream call reads.
static __forceinline void PutUint8(void* stream, unsigned char value) { StreamWrite(stream, &value, 1); }
static __forceinline void PutUint16(void* stream, unsigned short value) { WriteUint16(stream, &value, 1, 0); }
static __forceinline void PutUint32(void* stream, unsigned int value) { EA_WriteUint32(stream, &value, 1, 0); }

// @ 0x006fe430  saves the vertex fragment table; entry 0 is the "no fragment" entry and is skipped
void __cdecl WriteVSFragments(void* stream)
{
    for (int i = 1; i < 256; i++) {
        const cVertexFragmentInfo& info = (const cVertexFragmentInfo&)g_fragTable[i];
        PutUint32(stream, info.f38);
        PutUint32(stream, info.f3c);
        PutUint8(stream, info.b41);
        PutUint8(stream, info.b42);
        PutUint8(stream, info.b40);
        PutUint32(stream, info.f00);
        WriteCString(stream, CStr(info.name), Length(info.name), 0);
        WriteCString(stream, CStr(info.uni), Length(info.uni), 0);
        PutUint32(stream, NumElems(info.vec));
        for (int j = 0, n = NumElems(info.vec); j < n; j++) {
            const FragElem& elem = info.vec.mpBegin[j];
            WriteCString(stream, CStr(elem), Length(elem), 0);
            PutUint16(stream, elem.mField10);
            PutUint16(stream, elem.mField12);
            PutUint16(stream, elem.mField14);
            PutUint16(stream, elem.mField16);
            PutUint32(stream, elem.mField18);
        }
    }
}

// @ 0x006fe600
__declspec(noinline) void Vec130::Insert(char* pos, unsigned n, void* value)
{
    Block130* const position = (Block130*)pos;
    if (n <= (unsigned)((Block130*)cap - (Block130*)end)) {
        if (n > 0) {
            const Block130 temp = *(const Block130*)value;
            const unsigned nExtra = (unsigned)((Block130*)end - (Block130*)pos);
            Block130* const pEnd = (Block130*)end;
            if (n < nExtra) {
                char* scratch;
                UninitCopyBlock130(&scratch, (char*)(pEnd - n), (char*)pEnd, (char*)pEnd,
                                   (unsigned)(pEnd - n));
                end = (char*)((Block130*)end + n);
                CopyBackwardBlock130((Block130 *)((char*)position), (Block130 *)((char*)(pEnd - n)), (Block130 *)((char*)pEnd));
                FillBlock130((char*)position, (char*)(position + n), (void*)&temp);
            } else {
                FillNBlock130((char*)pEnd, n - nExtra, (void*)&temp);
                end = (char*)((Block130*)end + (n - nExtra));
                char* scratch;
                UninitCopyBlock130(&scratch, (char*)position, (char*)pEnd, end, n - nExtra);
                end = (char*)((Block130*)end + nExtra);
                FillBlock130((char*)position, (char*)pEnd, (void*)&temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)((Block130*)end - (Block130*)begin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        Block130* const pNewData = nNewSize
            ? (Block130*)operator new[](nNewSize * sizeof(Block130), "Graphics", 0, 0,
                                              kEastlAllocFile, 0xd1)
            : 0;
        Block130* pNewEnd = (Block130*)CopyBlock130Range(begin, (char*)position, (char*)pNewData);
        FillNBlock130((char*)pNewEnd, n, value);
        pNewEnd = (Block130*)CopyBlock130Range((char*)position, end, (char*)(pNewEnd + n));
        if (begin && ((int*)begin)[-1] != 0)
            operator delete[](begin);
        begin = (char*)pNewData;
        end = (char*)pNewEnd;
        cap = (char*)(pNewData + nNewSize);
    }
}

// @ 0x006fe7f0
void* __fastcall InitVertexFragmentInfo(cVertexFragmentInfo* info)
{
    info->f00 = 0;
    info->name.cap = ((char*)gEmptyString16 + 1);
    _ReadWriteBarrier();
    info->name.begin = ((char*)gEmptyString16);
    info->name.end = ((char*)gEmptyString16);
    info->uni.begin = ((char*)gEmptyString16);
    info->uni.end = ((char*)gEmptyString16);
    info->uni.cap = ((char*)gEmptyString16 + 1);
    info->vec.mpBegin = 0;
    info->vec.mpEnd = 0;
    info->vec.mpCap = 0;
    info->f38 = 0;
    info->f3c = 0;
    info->b40 = 0;
    info->b41 = 0;
    info->b42 = 0;
    return info;
}

// @ 0x006fe830
__declspec(noinline) cVertexFragmentInfo::~cVertexFragmentInfo()
{
    Vec130* v = (Vec130*)&vec;
    v->Destroy(v->begin, v->end);
    void* q = v->begin;
    if (q && ((int*)q)[-1]) operator delete[](q);
    q = uni.begin;
    if ((int)(uni.cap - (char*)q) > 1 && q) operator delete[](q);
    q = name.begin;
    if ((int)(name.cap - (char*)q) > 1 && q) operator delete[](q);
}

struct ShaderWordVector {
    int* begin;
    int* end;
    int* capacity;
    int* erase(int* first, int* last) {
        memcpy(first, (const void*)(last), (unsigned)(end - last) * sizeof(int));
        end -= last - first;
        return first;
    }
};

// @ 0x006fe890
void __cdecl ClearVsParams()
{
    ShaderWordVector& first = *reinterpret_cast<ShaderWordVector*>(&gVsParamElemBegin);
    first.erase(first.begin, first.end);
    ShaderWordVector& second = *reinterpret_cast<ShaderWordVector*>(&gVsParamRegBegin);
    second.erase(second.begin, second.end);
}

// @ 0x006fe8f0
void __cdecl AppendVsParam(int a, int b)
{
    if (gVsParamElemEnd < gVsParamElemCap) {
        int* pos = gVsParamElemEnd;
        gVsParamElemEnd = gVsParamElemEnd + 1;
        if (pos)
            *pos = a;
    } else {
        ((Vec4*)&gVsParamElemBegin)->Grow(gVsParamElemEnd, &a);
    }
    if (gVsParamRegEnd < gVsParamRegCap) {
        int* pos = gVsParamRegEnd;
        gVsParamRegEnd = gVsParamRegEnd + 1;
        if (pos)
            *pos = b;
    } else {
        ((Vec4*)&gVsParamRegBegin)->Grow(gVsParamRegEnd, &b);
    }
}

inline bool HasElems(const FragElemVec& v) { return v.mpBegin != v.mpEnd; }
inline bool IsEmpty(const EString& s) { return s.begin == s.end; }
// @ 0x006fe960
char* AddFragmentDeclarations(char* buf, int idx, int* reg)
{
    cVertexFragmentInfo& fi = (cVertexFragmentInfo&)g_fragTable[idx];
    if (HasElems(fi.vec)) {
        for (int i = 0, n = NumElems(fi.vec); i < n; ++i) {
            FragElem& e = fi.vec.mpBegin[i];
            if (!HasVertexParamName(&e)) {
                AppendVsParam((int)&e, *reg);
                buf += sprintf(buf, "extern uniform %s : register(c%d);\n", CStr(e), *reg);
                *reg += e.mField14;
            }
        }
    }
    if (!IsEmpty(fi.uni))
        buf += sprintf(buf, "\n%s\n\n", CStr(fi.uni));
    return buf;
}

// @ 0x006fea30  assembles the HLSL source of a fragment list (up to 32 table indices) and compiles it into the record
__declspec(noinline) void __cdecl GenerateVertexShader(void* material, const unsigned char* fragments, VsRecord* record)
{
    char* d = gShaderSource_01620300;
    unsigned inputFlags = 0;
    unsigned outputFlags = 0;
    unsigned numTexcoords = 0;
    unsigned char sizes[8];
    ClearVsParams();
    int nextRegister = 0;
    for (unsigned i = 0; i < 32; i++) {
        unsigned char fragment = fragments[i];
        if (fragment == 0)
            break;
        cVertexFragmentInfo& info = (cVertexFragmentInfo&)g_fragTable[fragment];
        inputFlags |= info.f38;
        outputFlags |= info.f3c;
        if (info.b40 != 0 || !IsEmpty(info.uni))
            d = AddFragmentDeclarations(d, fragment, &nextRegister);
        for (unsigned j = 0; j < info.b41; j++) {
            if (numTexcoords >= 8) {
                numTexcoords = 8;
                break;
            }
            sizes[numTexcoords++] = info.b42;
        }
    }
    d = GenerateInputStruct(d, inputFlags);
    d = GenerateCurrentStruct(d, outputFlags | inputFlags, numTexcoords, sizes);
    d = GenerateOutputStruct(d, outputFlags, numTexcoords, sizes);
    d = TextCopy(d, kVertexMainBegin);
    d = GenerateFillCurrentStruct(d, inputFlags, numTexcoords);
    int numOutputs = 0;
    for (int i = 0; i < 32; i++) {
        int fragment = fragments[i];
        if (fragment == 0)
            break;
        d = SP_TextCopySubstitute(d, CStr(((cVertexFragmentInfo*)g_fragTable)[fragment].name), 0, numOutputs, 0, 0);
        numOutputs += ((cVertexFragmentInfo*)g_fragTable)[fragment].b41;
    }
    d = GenerateFillOutputStruct(d, outputFlags, numOutputs);
    d = TextCopy(d, kVertexMainEnd);
    const unsigned length = (unsigned)(d - gShaderSource_01620300);
    *d = 0;

    const unsigned short version = *(const unsigned short*)((const char*)material + 0xe);
    const char* profile = SP::VSProfileFromVersion(version > 0 ? 0xfffe0000 | version : 0);
    unsigned flags = 0x12;
    if ((*((const unsigned char*)material + 0x44) & 1) != 0)
        flags = 0x32;
    ID3DXBuffer* shader = 0;
    ID3DXBuffer* errors = 0;
    int hr = D3DXCompileShader(gShaderSource_01620300, length, 0, 0, "main", profile, flags, &shader, &errors, 0);
    if (errors != 0) {
        errors->Release();
        errors = 0;
    }
    if (hr >= 0) {
        g_d3dDevice->lpVtbl->CreateVertexShader(g_d3dDevice, shader->GetBufferPointer(), &record->mpShader);
        shader->Release();
    }
}

struct IVsShader {
  virtual long __stdcall QueryInterface();
  virtual long __stdcall AddRef();
  virtual long __stdcall Release();
};

// @ 0x006fec40
__declspec(noinline) int __cdecl FindOrCreateVertexShader(void* a1, void* a2)
{
    VsRecord*& sel = *(VsRecord**)&gSelectedVsRecord;
    VsRecord* base = (VsRecord*)g_vs_begin;
    VsRecord* end = (VsRecord*)gVsRecordsEnd;
    int n = (int)(end - base);
    int idx = BinaryFindPixelShader((const char*)a2, base, n);
    if (idx >= 0) {
        sel = &base[idx];
        sel->mLastUsedFrame = SP::g_FrameCounter;
        return (int)sel->mpShader;
    }
    if (g_psMax != 0 && n >= g_psMax) {
        int oldest = 0, iOldest = 0;
        for (int i = 1; i < n; i++) {
            if (base[i].mLastUsedFrame < base[iOldest].mLastUsedFrame) {
                oldest = i;
                iOldest = i;
            }
        }
        VsRecord* e = &base[oldest];
        if (e->mpShader != 0) {
            ((IVsShader*)e->mpShader)->Release();
            e->mpShader = 0;
            end = (VsRecord*)gVsRecordsEnd;
            base = (VsRecord*)g_vs_begin;
        }
        memmove(&base[oldest], &base[oldest + 1], ((end - base) - oldest - 1) * sizeof(VsRecord));
        gVsRecordsEnd -= sizeof(VsRecord);
        n = (int)((VsRecord*)gVsRecordsEnd - (VsRecord*)g_vs_begin);
        idx = BinaryFindPixelShader((const char*)a2, g_vs_begin, n);
    }
    idx = -1 - idx;
    ((PixelFragRecordVec*)&g_vs_begin)->PushBack();
    if (idx < n)
        memmove(&((VsRecord*)g_vs_begin)[idx + 1], &((VsRecord*)g_vs_begin)[idx], (n - idx) * sizeof(VsRecord));
    sel = &((VsRecord*)g_vs_begin)[idx];
    memset(sel, 0, sizeof(VsRecord));
    if (g_psFlag)
        GenerateVertexShader(a1, (const unsigned char*)a2, sel);
    sel->mLastUsedFrame = SP::g_FrameCounter;
    memcpy(sel, a2, 0x20);
    sel->mCount = (int)(gVsParamElemEnd - gVsParamElemBegin);
    memcpy(sel->mpElems, gVsParamElemBegin, (gVsParamElemEnd - gVsParamElemBegin) * 4);
    memcpy(sel->mRegIndices, gVsParamRegBegin, (gVsParamRegEnd - gVsParamRegBegin) * 4);
    for (int i = 0; i < sel->mCount; i++)
        sel->mShaderFlags |= (int)sel->mpElems[i]->mField18;
    return (int)sel->mpShader;
}

// @ 0x006feee0
bool __cdecl SelectVertexShader(void* a1, const char* name)
{
    const char* nm = name;
    VsRecord* cur = (VsRecord*)gSelectedVsRecord;
    void* shader;
    if (cur != 0 && strcmp((const char*)cur, nm) == 0) {
        cur->mLastUsedFrame = SP::g_FrameCounter;
        shader = ((VsRecord*)gSelectedVsRecord)->mpShader;
    } else {
        shader = (void*)FindOrCreateVertexShader(a1, (void*)nm);
    }
    void* prev = gBoundVertexShader;
    bool changed = (prev != shader);
    if (prev != shader) {
        void* dev = reinterpret_cast<void*&>(g_d3dDevice);
        void* fn = (*(void***)dev)[0x170 / 4];
        ((void(__stdcall*)(void*, void*))fn)(dev, shader);
        gBoundVertexShader = shader;
    }
    return changed;
}

// @ 0x006fef70
void __cdecl SelectVertexShaderByContext(int a)
{
    char buf[32];
    BuildVsName(a, (int)buf);
    SelectVertexShader((void*)a, buf);
}

// @ 0x006fefa0
void __cdecl ResetVertexShaderCache()
{
    ((Vec130*)&g_vs_begin)->Erase(g_vs_begin, gVsRecordsEnd);
    unsigned int n = g_psMax;
    if (n == 0)
        n = 0x200;
    ((Vec130*)&g_vs_begin)->Reserve(n);
    gSelectedVsRecord = 0;
}

// @ 0x006fefe0
void __cdecl ReleaseVertexShaders()
{
    int count = (int)(gVsRecordsEnd - g_vs_begin) / 0x130;
    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            void** slot = &((VsRecord*)g_vs_begin)[i].mpShader;
            void* shader = *slot;
            if (shader) {
                void* fn = (*(void***)shader)[2];
                ((void(__stdcall*)(void*))fn)(shader);
                *slot = 0;
            }
        }
    }
    ((Vec130*)&g_vs_begin)->Erase(g_vs_begin, gVsRecordsEnd);
    EA::Allocator::Reset((EA::Allocator::LinearAllocator*)&gFragAllocator);
}

struct Elem130_s006ff060 { char d[0x130]; };
// @ 0x006ff060
__declspec(noinline) void Vec130::Resize(unsigned n)
{
    if (n > (unsigned)Size()) {
        Elem130_s006ff060 tmp = {};
        Insert(end, n - Size(), &tmp);
    } else {
        Erase(begin + n * 0x130, end);
    }
}


// @ 0x006ff100
cVertexFragmentInfo& cVertexFragmentInfo::operator=(const cVertexFragmentInfo& o)
{
    char* src = (char*)&o;
    char* dst = (char*)this;
    *(int*)dst = *(int*)src;
    char* sName = src + 4;
    char* dName = dst + 4;
    if (sName != dName) {
        int e = *(int*)(sName + 4);
        int b = *(int*)sName;
        ((BasicString*)dName)->assign((const char*)b, (const char*)e);
    }
    char* sUni = src + 20;
    char* dUni = dst + 20;
    if (sUni != dUni) {
        int e = *(int*)(sUni + 4);
        int b = *(int*)sUni;
        ((BasicString*)dUni)->assign((const char*)b, (const char*)e);
    }
    int sVec = (int)(src + 36);
    ((FragDeclVector*)(char*)(dst + 36))->Assign(*(const FragDeclVector*)sVec);
    int v = *(int*)(src + 56);
    *(int*)(dst + 56) = v;
    v = *(int*)(src + 60);
    *(int*)(dst + 60) = v;
    unsigned char c = *(unsigned char*)(src + 64);
    *(unsigned char*)(dst + 64) = c;
    c = *(unsigned char*)(src + 65);
    *(unsigned char*)(dst + 65) = c;
    c = *(unsigned char*)(src + 66);
    *(unsigned char*)(dst + 66) = c;
    return *this;
}

// unnamed retail callees used by 0x006ff170 (shader blob size/serialization)
extern "C" void __cdecl FUN_00777720(void* p, unsigned n, void* out) throw(...);  // 0x00777720
extern "C" unsigned __cdecl FUN_00777740(void* p) throw(...);                     // 0x00777740

inline bool WriteU32(EA::IO::IStream* s, uint32_t v) { return EA::IO::WriteUint32(s, &v, 1, 0); }
inline bool WriteU16(EA::IO::IStream* s, uint16_t v) { return EA::IO::WriteUint16(s, &v, 1, 0); }

// @ 0x006ff170
void __cdecl FUN_006ff170(EA::IO::IStream* io)
{
    WriteU32(io, 0u);
    WriteU32(io, (unsigned)((VsRecord*)gVsRecordsEnd - (VsRecord*)g_vs_begin));
    VecU8 buf;
    int n = (int)((VsRecord*)gVsRecordsEnd - (VsRecord*)g_vs_begin);
    for (int i = 0; i < n; i++) {
        VsRecord* r = &((VsRecord*)g_vs_begin)[i];
        EA::IO::StreamWrite(io, r->mBlob, 0x20);
        if (r->mpShader != 0) {
            unsigned sz = FUN_00777740(r->mpShader);
            buf.resize(sz);
            FUN_00777720(r->mpShader, sz, buf.mpBegin);
            WriteU32(io, sz);
            EA::IO::StreamWrite(io, buf.mpBegin, sz);
        } else {
            WriteU32(io, 0u);
        }
        WriteU32(io, (unsigned)r->mCount);
        for (int j = 0; j < r->mCount; j++) {
            WriteU16(io, r->mpElems[j]->mField10);
            WriteU16(io, r->mpElems[j]->mField12);
            WriteU16(io, r->mpElems[j]->mField14);
            WriteU16(io, r->mpElems[j]->mField16);
            WriteU32(io, r->mpElems[j]->mField18);
        }
        EA::IO::WriteUint32(io, r->mRegIndices, r->mCount, 0);
        WriteU32(io, (unsigned)r->mShaderFlags);
    }
}

// @ 0x006ff3f0
void __cdecl ReadVSFragments(void* io)
{
    int version;
    int count;
    EA::IO::ReadInt32((EA::IO::IStream*)io, &version, 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)io, &count, 1, 0);
    ((Vec130*)&g_vs_begin)->Resize(count);
    if (g_psMax < count + 0x10)
        g_psMax = count + 0x10;
    VecU8 buf;
    int n = (int)((VsRecord*)gVsRecordsEnd - (VsRecord*)g_vs_begin);
    for (int i = 0; i < n; i++) {
        VsRecord* r = &((VsRecord*)g_vs_begin)[i];
        int32_t sz;
        EA::IO::ReadBytes((EA::IO::IStream*)io, r->mBlob, 0x20);
        EA::IO::ReadInt32((EA::IO::IStream*)io, &sz, 1, 0);
        r->mpShader = 0;
        if (sz != 0) {
            buf.resize(sz);
            EA::IO::ReadBytes((EA::IO::IStream*)io, buf.mpBegin, sz);
            ((long(__stdcall*)(IDirect3DDevice9*, const void*, void**))((void**)g_d3dDevice->lpVtbl)[0x16c / 4])
                (g_d3dDevice, buf.mpBegin, &r->mpShader);
        }
        EA::IO::ReadInt32((EA::IO::IStream*)io, &r->mCount, 1, 0);
        FragElem* elems = (FragElem*)gFragAllocator.AllocateAligned((unsigned)r->mCount * sizeof(FragElem));
        for (int j = 0; j < r->mCount; j++) {
            EA::IO::ReadUint16((EA::IO::IStream*)io, &elems[j].mField10, 1, 0);
            EA::IO::ReadUint16((EA::IO::IStream*)io, &elems[j].mField12, 1, 0);
            EA::IO::ReadUint16((EA::IO::IStream*)io, &elems[j].mField14, 1, 0);
            EA::IO::ReadUint16((EA::IO::IStream*)io, &elems[j].mField16, 1, 0);
            EA::IO::ReadInt32((EA::IO::IStream*)io, (int32_t*)&elems[j].mField18, 1, 0);
            r->mpElems[j] = &elems[j];
        }
        EA::IO::ReadInt32((EA::IO::IStream*)io, (int32_t*)r->mRegIndices, r->mCount, 0);
        EA::IO::ReadInt32((EA::IO::IStream*)io, &r->mShaderFlags, 1, 0);
    }
}

#ifdef SP_FRAGMENT_UNWIND
#pragma code_seg(push, ".text$fragment")
#endif
// @ 0x006ff680
void __cdecl ClearVertexFragmentInfo(int idx)
{
    cVertexFragmentInfo* dst = (cVertexFragmentInfo*)&g_fragTable[idx];
    {
        cVertexFragmentInfo tmp;
        *dst = tmp;
    }
    ((MapStr*)&dst->name)->set_capacity(0);
    ((MapStr*)&dst->uni)->set_capacity(0);
    ((FragDeclVector*)&dst->vec)->set_capacity(0);
}
#ifdef SP_FRAGMENT_UNWIND
#pragma code_seg(pop)
#endif

// @ 0x0120f790 __unwindfunclet$??1cFragmentShader@@QAE@XZ$0
// The shader slot array and vertex fragment cleanups occupy 32 and 18 bytes.
