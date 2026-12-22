// src/game/SPEngine/SPGraphicsFragmentVS.cpp -- migrated from slice(s) s006ff170, s006fe430, s006fd520 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsFragmentVS.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char gVertexShaderBegin[]; // 0x01628c20
extern "C" char gEmptyStringW[];      // 0x01667bac
extern "C" char gEmptyStringWEnd[];   // 0x01667bad

#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/IO/StreamAdapter.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>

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

// EA/Allocator/StackAllocator.h declares AllocateNewBlock as void (dev), whereas retail (0x00928ba0) returns bool.
struct FragStackAllocator : EA::Allocator::StackAllocator {
    bool AllocateNewBlockBool(unsigned size); // 0x00928ba0
    __forceinline void* AllocateAligned(unsigned n) {
        n = (n + 7) & ~7u;
        if (mpCurrentBlockEnd - mpCurrentObjectBegin - (int)n < 0) {
            if (!AllocateNewBlockBool(n)) return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + n;
        mpCurrentObjectEnd = p + n;
        return p;
    }
};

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
    void Erase(char* first, char* last);                                  // 0x006fae30
    void Reserve(unsigned n);                                             // 0x006faae0
    void Resize(unsigned n);                                              // 0x006ff060
    int Size() const { return (int)(end - begin) / 0x130; }
};

struct VecU8 {
    unsigned char* mpBegin;         // +0x00
    unsigned char* mpEnd;           // +0x04
    unsigned char* mpCap;           // +0x08
    unsigned char* erase(unsigned char* first, unsigned char* last) {
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd -= last - first;
        return first;
    }
    void resize(unsigned n);
    ~VecU8();
};

namespace {
struct EString {
    char* begin;   // +0x00
    char* end;     // +0x04
    char* cap;     // +0x08
    EString() : begin(gEmptyStringW), end(gEmptyStringW), cap(gEmptyStringWEnd) {}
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
    cVertexFragmentInfo() : f00(0), f38(0), f3c(0), b40(0), b41(0), b42(0) {}
    cVertexFragmentInfo& operator=(const cVertexFragmentInfo& o); // 0x006ff100
    ~cVertexFragmentInfo();                                       // 0x006fe830
};
} // namespace

// unnamed retail callees and globals (address in the comment)
extern char*** gFragNamesBegin;           // 0x01628b14
extern char*** gFragNamesEnd;             // 0x01628b18
void* gActiveShaderContext = 0;      // 0x016f6dac
extern unsigned int gShaderDataDirty[];   // 0x016f89f8
extern void*  gShaderFns[];               // 0x016fa604
extern unsigned char gEastlAllocator;     // 0x013ebb38
extern cVertexFragmentInfo gFragInfoTable[]; // 0x01624710, stride 0x44
extern unsigned int  gMaxVsCount;         // 0x015345b0
extern unsigned char gVsDebugDump;        // 0x015345ac
void* gSelectedVsRecord = 0;   // 0x01624568
void* gBoundVertexShader = 0;  // 0x016f6564
extern unsigned int  gCurrentFrameId;     // 0x016f8cf8
extern void*         gD3DDevice;          // 0x016f89d0
int* gVsParamElemBegin = 0;            // 0x01628b14
int* gVsParamElemEnd = 0;              // 0x01628b18
int* gVsParamElemCap = 0;              // 0x01628b1c
int* gVsParamRegBegin = 0;             // 0x016246fc
int* gVsParamRegEnd = 0;               // 0x01624700
int* gVsParamRegCap = 0;               // 0x01624704
extern char* gVsRecordsBegin;             // 0x01628c20
char* gVsRecordsEnd = 0;               // 0x01628c24
extern FragStackAllocator gFragAllocator; // 0x01628b98

void* __cdecl FilterFragmentRegions(int n, void* first, int b);                     // 0x006fcb90
void* __cdecl ZeroFillMem(void* p, int a, unsigned size);                           // 0x011e073e
void* __cdecl CopyDwordRange(void* a, void* b, unsigned c);                         // 0x011e0744
void  __cdecl EASTL_allocator_deallocate(void* p);                                  // 0x00f47380
void* __cdecl EASTL_allocator_allocate(unsigned size, const char* area, int a, int b,
                                       void* allocator, int line);                  // 0x00f473a0
char* __cdecl CopyBlock130Range(char* first, char* last, char* dst);                // 0x006fe2d0
void  __cdecl FillNBlock130(char* dst, unsigned n, void* value);                    // 0x006faa30
void  __cdecl UninitCopyBlock130(void* out, char* first, char* last, char* dst, unsigned n); // 0x006fa800
void  __cdecl MoveBlock130Forward(char* first, char* src, char* last);              // 0x006fe310
void  __cdecl FillBlock130(char* first, char* last, void* value);                   // 0x006fa7d0
void  __cdecl EA_WriteUint32(void* stream, const void* p, int n, int flag);         // 0x0093aa70
void  __cdecl EA_WriteUint16(void* stream, const void* p, int n, int flag);         // 0x0093a9d0
void  __cdecl EA_WriteBytes(void* stream, const void* p, int n);                    // 0x0093a9a0
void  __cdecl EA_WriteCString(void* stream, const void* p, unsigned n, int flag);   // 0x0093adb0
int   __cdecl EA_ReadBlock(void* io, void* p, int n);                               // 0x0093a6c0
int   __cdecl EA_ReadUint32(void* io, void* p, int n, int f);                       // 0x0093a780
int   __cdecl EA_ReadUint16(void* io, void* p, int n, int f);                       // 0x0093a700
int   __cdecl BinaryFindPixelShader(const char* key, const void* begin, unsigned count); // 0x006fdab0
void  __cdecl PixelFrag_PushBack();                                                 // 0x006fb0e0
__declspec(noinline) char* __cdecl SP_TextCopy(char* d, const char* s);             // 0x006fd9a0
extern "C" void StringSetCapacity();                                                // 0x0047d240
extern "C" void FragVecSetCapacity();                                               // 0x006fc540
void  __cdecl Vec130Resize(void* vec, unsigned n);                                  // 0x006ff060
void  __cdecl VecU8DoInsertValues();                                                // 0x004c10e0

void  __cdecl BuildVsName(int a, int b);                                            // 0x006fe3c0
void  __cdecl AppendVsParam(int a, int b);                                          // 0x006fe8f0
void  __cdecl DumpVsSource(int a1, int a2, void* pRec);                            // 0x006fea30
__declspec(noinline) int __cdecl FindOrCreateVertexShader(void* a1, void* a2);      // 0x006fec40
bool  __cdecl SelectVertexShader(void* a1, const char* name);                       // 0x006feee0
bool  __cdecl HasVertexParamName(void* name);                                       // 0x006fe350

inline void VecU8::resize(unsigned n) {
    unsigned size = (unsigned)(mpEnd - mpBegin);
    if (n <= size) {
        erase(mpBegin + n, mpEnd);
    } else {
        unsigned char v = 0;
        ((void(__thiscall*)(void*, unsigned char*, unsigned, const void*))VecU8DoInsertValues)
            (this, mpEnd, (unsigned)(mpBegin - mpEnd) + n, &v);
    }
}
inline VecU8::~VecU8() {
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        EASTL_allocator_deallocate(mpBegin);
}

// @ 0x006fdb90
void __cdecl GenerateInputStruct(char* d, unsigned flags)
{
    d = SP_TextCopy(d, "\nstruct cVertIn\n{\n");
    if ((flags & 3) != 0)
        d = SP_TextCopy(d, "float4 position : POSITION0;\n");
    if ((flags & 4) != 0)
        d = SP_TextCopy(d, "float4 normal : NORMAL0;\n");
    if ((flags & 0x18) != 0)
        d = SP_TextCopy(d, "float4 color : COLOR0;\n");
    for (unsigned i = 0; i < 8; i++) {
        if ((flags & (1u << (i + 6))) != 0)
            d += sprintf(d, "float4 texcoord%d : TEXCOORD%d;\n", i, i);
    }
    if ((flags & 0x4000) != 0)
        d = SP_TextCopy(d, "int4 indices : BLENDINDICES0;\n");
    if ((flags & 0x8000) != 0)
        d = SP_TextCopy(d, "float4 weights : BLENDWEIGHT0;\n");
    if ((flags & 0x20000) != 0)
        d = SP_TextCopy(d, "float4 position2 : POSITION1;\n");
    if ((flags & 0x40000) != 0)
        d = SP_TextCopy(d, "float4 normal2 : NORMAL1;\n");
    if ((flags & 0x400000) != 0)
        d = SP_TextCopy(d, "int4 indices2 : BLENDINDICES1;\n");
    if ((flags & 0x800000) != 0)
        d = SP_TextCopy(d, "float4 weights2 : BLENDWEIGHT1;\n");
    if ((flags & 0x80000) != 0)
        d = SP_TextCopy(d, "float4 tangent : TANGENT0;\n");
    if ((flags & 0x100000) != 0)
        d = SP_TextCopy(d, "float4 binormal : BINORMAL0;\n");
    if ((flags & 0x20) != 0)
        d = SP_TextCopy(d, "float4 color1 : COLOR1;\n");
    if ((flags & 0x200000) != 0)
        d = SP_TextCopy(d, "float fog : FOG;\n");
    if ((flags & 0x10000) != 0)
        d = SP_TextCopy(d, "float pointSize : PSIZE;\n");
    SP_TextCopy(d, "};\n\n");
}

// @ 0x006fdd50
void __cdecl GenerateCurrentStruct(char* d, unsigned flags, unsigned ntex, const unsigned char* sizes)
{
    d = SP_TextCopy(d, "struct cVertCurrent\n{\n");
    d = SP_TextCopy(d, "float4 position;\n");
    if ((flags & 4) != 0)
        d = SP_TextCopy(d, "float4 normal;\n");
    if ((flags & 0x18) != 0)
        d = SP_TextCopy(d, "float4 color;\n");
    for (unsigned i = 0; i < ntex; i++)
        d += sprintf(d, "float%d texcoord%d;\n", sizes[i], i);
    if ((flags & 0x4000) != 0)
        d = SP_TextCopy(d, "int4 indices;\n");
    if ((flags & 0x8000) != 0)
        d = SP_TextCopy(d, "float4 weights;\n");
    if ((flags & 0x20000) != 0)
        d = SP_TextCopy(d, "float4 position2;\n");
    if ((flags & 0x40000) != 0)
        d = SP_TextCopy(d, "float4 normal2;\n");
    if ((flags & 0x400000) != 0)
        d = SP_TextCopy(d, "int4 indices2;\n");
    if ((flags & 0x800000) != 0)
        d = SP_TextCopy(d, "float4 weights2;\n");
    if ((flags & 0x80000) != 0)
        d = SP_TextCopy(d, "float4 tangent;\n");
    if ((flags & 0x100000) != 0)
        d = SP_TextCopy(d, "float4 binormal;\n");
    if ((flags & 0x20) != 0)
        d = SP_TextCopy(d, "float4 color1;\n");
    if ((flags & 0x200000) != 0)
        d = SP_TextCopy(d, "float fog;\n");
    if ((flags & 0x10000) != 0)
        d = SP_TextCopy(d, "float pointSize;\n");
    SP_TextCopy(d, "};\n\n");
}

// @ 0x006fdef0
void __cdecl GenerateOutputStruct(char* d, unsigned flags, unsigned ntex, const unsigned char* sizes)
{
    d = SP_TextCopy(d, "struct cVertOut\n{\n");
    d = SP_TextCopy(d, "float4 position : POSITION;\n");
    if ((flags & 0x18) != 0)
        d = SP_TextCopy(d, "float4 diffuse : COLOR0;\n");
    for (unsigned i = 0; i < ntex; i++)
        d += sprintf(d, "float%d texcoord%d : TEXCOORD%d;\n", sizes[i], i, i);
    if ((flags & 0x20) != 0)
        d = SP_TextCopy(d, "float4 color1 : COLOR1;\n");
    if ((flags & 0x200000) != 0)
        d = SP_TextCopy(d, "float fog : FOG;\n");
    if ((flags & 0x10000) != 0)
        d = SP_TextCopy(d, "float pointSize : PSIZE;\n");
    SP_TextCopy(d, "};\n\n");
}

// @ 0x006fdfc0
char* __cdecl GenerateFillCurrentStruct(char* d, unsigned flags, int ntex)
{
    if ((flags & 3) != 0)
        d = SP_TextCopy(d, "Current.position = In.position;\n");
    if ((flags & 4) != 0)
        d = SP_TextCopy(d, "Current.normal = In.normal;\n");
    if ((flags & 0x18) != 0)
        d = SP_TextCopy(d, "Current.color = In.color;\n");
    for (int i = 0; i < ntex; i++) {
        if ((flags & (1u << (i + 6))) == 0)
            break;
        d += sprintf(d, "Current.texcoord%d = In.texcoord%d;\n", i, i);
    }
    if ((flags & 0x4000) != 0)
        d = SP_TextCopy(d, "Current.indices = In.indices;\n");
    if ((flags & 0x8000) != 0)
        d = SP_TextCopy(d, "Current.weights = In.weights;\n");
    if ((flags & 0x20000) != 0)
        d = SP_TextCopy(d, "Current.position2 = In.position2;\n");
    if ((flags & 0x40000) != 0)
        d = SP_TextCopy(d, "Current.normal2 = In.normal2;\n");
    if ((flags & 0x400000) != 0)
        d = SP_TextCopy(d, "Current.indices2 = In.indices2;\n");
    if ((flags & 0x800000) != 0)
        d = SP_TextCopy(d, "Current.weights2 = In.weights2;\n");
    if ((flags & 0x80000) != 0)
        d = SP_TextCopy(d, "Current.tangent = In.tangent;\n");
    if ((flags & 0x100000) != 0)
        d = SP_TextCopy(d, "Current.binormal = In.binormal;\n");
    if ((flags & 0x20) != 0)
        d = SP_TextCopy(d, "Current.color1 = In.color1;\n");
    if ((flags & 0x200000) != 0)
        d = SP_TextCopy(d, "Current.fog = In.fog;\n");
    if ((flags & 0x10000) != 0)
        d = SP_TextCopy(d, "Current.pointSize = In.pointSize;\n");
    return d;
}

// @ 0x006fe170
char* __cdecl GenerateFillOutputStruct(char* d, unsigned flags, unsigned ntex)
{
    d = SP_TextCopy(d, "\n");
    d = SP_TextCopy(d, "Out.position = Current.position;\n");
    if ((flags & 0x18) != 0)
        d = SP_TextCopy(d, "Out.diffuse = Current.color;\n");
    for (unsigned i = 0; i < ntex; i++)
        d += sprintf(d, "Out.texcoord%d = Current.texcoord%d;\n", i, i);
    if ((flags & 0x20) != 0)
        d = SP_TextCopy(d, "Out.color1 = Current.color1;\n");
    if ((flags & 0x200000) != 0)
        d = SP_TextCopy(d, "Out.fog = Current.fog;\n");
    if ((flags & 0x10000) != 0)
        d = SP_TextCopy(d, "Out.pointSize = Current.pointSize;\n");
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
            (gShaderDataDirty[s->field12 >> 5] & (1u << (s->field12 & 0x1f))) == 0)
            continue;
        void* fn = gShaderFns[(unsigned)s->field10 * 8];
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
    char*** begin = gFragNamesBegin;
    int n = (int)(gFragNamesEnd - begin);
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
    char* r = (char*)FilterFragmentRegions(n, (void*)first, b);
    r[b] = 0;
}

// @ 0x006fe430
void __cdecl WriteVSFragments(void* stream)
{
    unsigned char* p = (unsigned char*)0x0162477C;
    do {
        int v = *(int*)(p + 0x10);
        EA_WriteUint32(stream, &v, 1, 0);
        v = *(int*)(p + 0x14);
        EA_WriteUint32(stream, &v, 1, 0);
        unsigned char c = *(unsigned char*)(p + 0x19);
        EA_WriteBytes(stream, &c, 1);
        c = *(unsigned char*)(p + 0x1a);
        EA_WriteBytes(stream, &c, 1);
        c = *(unsigned char*)(p + 0x18);
        EA_WriteBytes(stream, &c, 1);
        v = *(int*)(p - 0x28);
        EA_WriteUint32(stream, &v, 1, 0);
        EA_WriteCString(stream, *(void**)(p - 0x24),
                        *(int*)(p - 0x20) - *(int*)(p - 0x24), 0);
        EA_WriteCString(stream, *(void**)(p - 0x14),
                        *(int*)(p - 0x10) - *(int*)(p - 0x14), 0);
        v = (*(int*)(p) - *(int*)(p - 4)) / 0x1c;
        EA_WriteUint32(stream, &v, 1, 0);
        v = (*(int*)(p) - *(int*)(p - 4)) / 0x1c;
        if (v > 0) {
            int off = 0;
            do {
                FragElem* e = (FragElem*)(*(int*)(p - 4) + off);
                EA_WriteCString(stream, e->mpBegin, e->mpEnd - e->mpBegin, 0);
                unsigned short u = e->mField10;
                EA_WriteUint16(stream, &u, 1, 0);
                u = e->mField12;
                EA_WriteUint16(stream, &u, 1, 0);
                u = e->mField14;
                EA_WriteUint16(stream, &u, 1, 0);
                u = e->mField16;
                EA_WriteUint16(stream, &u, 1, 0);
                unsigned int d = e->mField18;
                EA_WriteUint32(stream, &d, 1, 0);
                off += 0x1c;
            } while (--v);
        }
        p += 0x44;
    } while ((int)p < 0x1628B38);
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
                MoveBlock130Forward((char*)position, (char*)(pEnd - n), (char*)pEnd);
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
            ? (Block130*)EASTL_allocator_allocate(nNewSize * sizeof(Block130), "Graphics", 0, 0,
                                              &gEastlAllocator, 0xd1)
            : 0;
        Block130* pNewEnd = (Block130*)CopyBlock130Range(begin, (char*)position, (char*)pNewData);
        FillNBlock130((char*)pNewEnd, n, value);
        pNewEnd = (Block130*)CopyBlock130Range((char*)position, end, (char*)(pNewEnd + n));
        if (begin && ((int*)begin)[-1] != 0)
            EASTL_allocator_deallocate(begin);
        begin = (char*)pNewData;
        end = (char*)pNewEnd;
        cap = (char*)(pNewData + nNewSize);
    }
}

// @ 0x006fe7f0
void* __fastcall InitVertexFragmentInfo(cVertexFragmentInfo* info)
{
    info->f00 = 0;
    info->name.cap = gEmptyStringWEnd;
    _ReadWriteBarrier();
    info->name.begin = gEmptyStringW;
    info->name.end = gEmptyStringW;
    info->uni.begin = gEmptyStringW;
    info->uni.end = gEmptyStringW;
    info->uni.cap = gEmptyStringWEnd;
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
void __fastcall DestroyVertexFragmentInfo(cVertexFragmentInfo* info)
{
    Vec130* v = (Vec130*)&info->vec;
    v->Destroy(v->begin, v->end);
    void* q = v->begin;
    if (q && ((int*)q)[-1]) EASTL_allocator_deallocate(q);
    q = info->uni.begin;
    if ((int)(info->uni.cap - (char*)q) > 1 && q) EASTL_allocator_deallocate(q);
    q = info->name.begin;
    if ((int)(info->name.cap - (char*)q) > 1 && q) EASTL_allocator_deallocate(q);
}

struct ShaderWordVector {
    int* begin;
    int* end;
    int* capacity;
    int* erase(int* first, int* last) {
        CopyDwordRange(first, last, (unsigned)(end - last) * sizeof(int));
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

// @ 0x006fe960
char* AddFragmentDeclarations(char* buf, int idx, int* reg)
{
    cVertexFragmentInfo* fi = &gFragInfoTable[idx];
    if (fi->vec.mpBegin != fi->vec.mpEnd) {
        int count = (int)((char*)fi->vec.mpEnd - (char*)fi->vec.mpBegin) / 0x1c;
        if (count > 0) {
            int off = 0;
            do {
                FragElem* e = (FragElem*)((char*)fi->vec.mpBegin + off);
                if (!HasVertexParamName(e)) {
                    AppendVsParam((int)e, *reg);
                    buf += sprintf(buf, "extern uniform %s : register(c%d);\n", e->mpBegin, *reg);
                    *reg += e->mField14;
                }
                off += 0x1c;
            } while (--count);
        }
    }
    if (fi->uni.begin != fi->uni.end)
        buf += sprintf(buf, "\n%s\n\n", fi->uni.begin);
    return buf;
}

// @ 0x006fea30
__declspec(noinline) void __cdecl DumpVsSource(int a1, int a2, void* pRec)
{
    (void)a1; (void)a2; (void)pRec;
    _ReadWriteBarrier();   // keeps the call from being folded away: the retail function writes the generated source
}

// @ 0x006fec40
__declspec(noinline) int __cdecl FindOrCreateVertexShader(void* a1, void* a2)
{
    const char* key = (const char*)a2;
    VsRecord* records = (VsRecord*)gVsRecordsBegin;
    int count = (int)((gVsRecordsEnd - gVsRecordsBegin) / 0x130);
    int idx = BinaryFindPixelShader(key, gVsRecordsBegin, (unsigned)count);
    if (idx < 0) {
        if (gMaxVsCount != 0 && (int)gMaxVsCount <= count) {
            int victim = 0;
            for (int i = 1; i < count; i++) {
                if (records[i].mLastUsedFrame < records[victim].mLastUsedFrame)
                    victim = i;
            }
            VsRecord* slot = &records[victim];
            if (slot->mpShader != 0) {
                ((void(__stdcall*)(void*))(*(void***)slot->mpShader)[2])(slot->mpShader);
                slot->mpShader = 0;
            }
            memmove(slot, (char*)slot + 0x130, (size_t)((count - victim - 1) * 0x130));
            gVsRecordsEnd -= 0x130;
            count = (int)((gVsRecordsEnd - gVsRecordsBegin) / 0x130);
            idx = BinaryFindPixelShader(key, gVsRecordsBegin, (unsigned)count);
        }
        idx = -1 - idx;
        PixelFrag_PushBack();
        if (idx < count)
            memmove(gVsRecordsBegin + idx * 0x130 + 0x130, gVsRecordsBegin + idx * 0x130,
                    (size_t)((count - idx) * 0x130));
        gSelectedVsRecord = gVsRecordsBegin + idx * 0x130;
        ZeroFillMem(gSelectedVsRecord, 0, 0x130);
        if (gVsDebugDump != 0)
            ((void(__cdecl*)(int, int))DumpVsSource)((int)a1, (int)a2);
        VsRecord* rec = (VsRecord*)gSelectedVsRecord;
        rec->mLastUsedFrame = gCurrentFrameId;
        memcpy(rec->mBlob, a2, 0x20);
        int n1 = (int)(gVsParamElemEnd - gVsParamElemBegin);
        rec->mCount = n1;
        CopyDwordRange(rec->mpElems, gVsParamElemBegin, (unsigned)(n1 * 4));
        CopyDwordRange(rec->mRegIndices, gVsParamRegBegin, (unsigned)((int)(gVsParamRegEnd - gVsParamRegBegin) * 4));
        for (int i = 0; i < rec->mCount; i++)
            rec->mShaderFlags |= (int)rec->mpElems[i]->mField18;
        return (int)rec->mpShader;
    }
    gSelectedVsRecord = gVsRecordsBegin + idx * 0x130;
    VsRecord* rec = (VsRecord*)gSelectedVsRecord;
    rec->mLastUsedFrame = gCurrentFrameId;
    return (int)rec->mpShader;
}

// @ 0x006feee0
bool __cdecl SelectVertexShader(void* a1, const char* name)
{
    const char* nm = name;
    VsRecord* cur = (VsRecord*)gSelectedVsRecord;
    void* shader;
    if (cur != 0 && strcmp((const char*)cur, nm) == 0) {
        cur->mLastUsedFrame = gCurrentFrameId;
        shader = ((VsRecord*)gSelectedVsRecord)->mpShader;
    } else {
        shader = (void*)FindOrCreateVertexShader(a1, (void*)nm);
    }
    void* prev = gBoundVertexShader;
    bool changed = (prev != shader);
    if (prev != shader) {
        void* dev = gD3DDevice;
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
    ((Vec130*)gVertexShaderBegin)->Erase(gVsRecordsBegin, gVsRecordsEnd);
    unsigned int n = gMaxVsCount;
    if (n == 0)
        n = 0x200;
    ((Vec130*)gVertexShaderBegin)->Reserve(n);
    gSelectedVsRecord = 0;
}

// @ 0x006fefe0
void __cdecl ReleaseVertexShaders()
{
    int count = (int)(gVsRecordsEnd - gVsRecordsBegin) / 0x130;
    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            void** slot = &((VsRecord*)gVsRecordsBegin)[i].mpShader;
            void* shader = *slot;
            if (shader) {
                void* fn = (*(void***)shader)[2];
                ((void(__stdcall*)(void*))fn)(shader);
                *slot = 0;
            }
        }
    }
    ((Vec130*)gVertexShaderBegin)->Erase(gVsRecordsBegin, gVsRecordsEnd);
    gFragAllocator.Reset();
}

// @ 0x006ff060
void Vec130::Resize(unsigned n)
{
    char temp[0x130];
    char* e = end;
    char* b = begin;
    if (n > (unsigned)Size()) {
        ZeroFillMem(temp, 0, 0x130);
        Insert(e, n - (e - b) / 0x130, temp);
    } else {
        Erase(b + n * 0x130, e);
    }
}

// unnamed retail callees used by the copy-assignment operator (address in the name)
struct EString_s00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); }; // 0x00454cb0: eastl string assign
struct FragVec_s006fb9e0 { void FUN_006fb9e0(unsigned int); };               // 0x006fb9e0: fragment-vector assign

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
        ((EString_s00454cb0*)dName)->FUN_00454cb0((unsigned int)b, (unsigned int)e);
    }
    char* sUni = src + 20;
    char* dUni = dst + 20;
    if (sUni != dUni) {
        int e = *(int*)(sUni + 4);
        int b = *(int*)sUni;
        ((EString_s00454cb0*)dUni)->FUN_00454cb0((unsigned int)b, (unsigned int)e);
    }
    int sVec = (int)(src + 36);
    ((FragVec_s006fb9e0*)(char*)(dst + 36))->FUN_006fb9e0((unsigned int)sVec);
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

// @ 0x006ff170
void __cdecl FUN_006ff170(EA::IO::IStream* io)
{
    struct Out {
        EA::IO::IStream* s;
        int Put(unsigned short v) { return EA::IO::WriteUint16(s, &v, 1, 0); }
        int Put(unsigned v) { return EA::IO::WriteUint32(s, &v, 1, 0); }
        int Put(const unsigned* p, int n) { return EA::IO::WriteUint32(s, p, n, 0); }
        int Write(const void* p, int n) { return EA::IO::StreamWrite(s, p, n); }
    } out = { io };
    out.Put(0u);
    unsigned count = (unsigned)((gVsRecordsEnd - gVsRecordsBegin) / 0x130);
    out.Put(count);
    VecU8 buf;
    buf.mpBegin = 0;
    buf.mpEnd = 0;
    buf.mpCap = 0;
    if ((int)count > 0) {
        unsigned off = 0;
        unsigned n = count;
        do {
            VsRecord* r = (VsRecord*)(gVsRecordsBegin + off);
            out.Write(r->mBlob, 0x20);
            if (r->mpShader == 0) {
                out.Put(0u);
            } else {
                unsigned sz = FUN_00777740(r->mpShader);
                buf.resize(sz);
                FUN_00777720(r->mpShader, (int)sz, buf.mpBegin);
                out.Put(sz);
                out.Write(buf.mpBegin, (int)sz);
            }
            out.Put((unsigned)r->mCount);
            for (int i = 0; i < r->mCount; ++i) {
                FragElem* e = r->mpElems[i];
                out.Put(e->mField10);
                out.Put(e->mField12);
                out.Put(e->mField14);
                out.Put(e->mField16);
                out.Put(e->mField18);
            }
            out.Put(r->mRegIndices, r->mCount);
            out.Put((unsigned)r->mShaderFlags);
            off += 0x130;
        } while (--n != 0);
    }
}

// @ 0x006ff3f0
void __cdecl ReadVSFragments(void* io)
{
    unsigned version;
    unsigned count;
    EA_ReadUint32(io, &version, 1, 0);
    EA_ReadUint32(io, &count, 1, 0);
    ((void(__thiscall*)(void*, unsigned))Vec130Resize)(&gVsRecordsBegin, count);
    if ((int)(count + 0x10) > (int)gMaxVsCount)
        gMaxVsCount = count + 0x10;
    VecU8 buf;
    buf.mpBegin = 0;
    buf.mpEnd = 0;
    buf.mpCap = 0;
    unsigned n = (unsigned)((gVsRecordsEnd - gVsRecordsBegin) / 0x130);
    if ((int)n > 0) {
        unsigned off = 0;
        do {
            VsRecord* r = (VsRecord*)(gVsRecordsBegin + off);
            EA_ReadBlock(io, r->mBlob, 0x20);
            unsigned sz;
            EA_ReadUint32(io, &sz, 1, 0);
            r->mpShader = 0;
            if (sz != 0) {
                buf.resize(sz);
                EA_ReadBlock(io, buf.mpBegin, (int)sz);
                void* dev = gD3DDevice;
                void** vtbl = *(void***)dev;
                ((void(__cdecl*)(void*, void*, void**))vtbl[0x16c / 4])
                    (dev, buf.mpBegin, &r->mpShader);
            }
            EA_ReadUint32(io, &r->mCount, 1, 0);
            {
                char* base = (char*)gFragAllocator.AllocateAligned((unsigned)r->mCount * 0x1c);
                int cnt = r->mCount;
                if (cnt > 0) {
                    int i = 0;
                    FragElem* e = (FragElem*)base;
                    FragElem** slot = r->mpElems;
                    do {
                        EA_ReadUint16(io, &e->mField10, 1, 0);
                        EA_ReadUint16(io, &e->mField12, 1, 0);
                        EA_ReadUint16(io, &e->mField14, 1, 0);
                        EA_ReadUint16(io, &e->mField16, 1, 0);
                        EA_ReadUint32(io, &e->mField18, 1, 0);
                        *slot = e;
                        ++slot;
                        ++e;
                        ++i;
                    } while (i < cnt);
                }
            }
            EA_ReadUint32(io, r->mRegIndices, r->mCount, 0);
            EA_ReadUint32(io, &r->mShaderFlags, 1, 0);
            off += 0x130;
        } while (--n != 0);
    }
}

// @ 0x006ff680
void __cdecl ClearVertexFragmentInfo(int idx)
{
    cVertexFragmentInfo* dst = &gFragInfoTable[idx];
    {
        cVertexFragmentInfo tmp;
        *dst = tmp;
    }
    ((void(__thiscall*)(void*, int))StringSetCapacity)(&dst->name, 0);
    ((void(__thiscall*)(void*, int))StringSetCapacity)(&dst->uni, 0);
    ((void(__thiscall*)(void*, unsigned))FragVecSetCapacity)(&dst->vec, 0);
}
