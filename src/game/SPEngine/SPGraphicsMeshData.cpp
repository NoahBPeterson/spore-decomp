// src/game/SPEngine/SPGraphicsMeshData.cpp -- migrated from slice(s) s0071e390, s0071d550 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsMeshData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include <intrin.h>
using EA::IO::IStream;
#include "SP/cFaceCluster.h"
using SP::cFaceCluster;
#include "rw/math/vpu/Vector3.h"
using rw::math::vpu::Vector3;
#include "SP/MeshDataFunctions.h"
struct SpUIntVector { void DoInsertValue(unsigned int*, unsigned int const&); };   // UTFSpore_Win32/instantiate.cpp
inline void VecInt::DoInsertValue(int* position, const int& value)   // 0x004558a0
{
    reinterpret_cast<SpUIntVector*>(this)->DoInsertValue(reinterpret_cast<unsigned int*>(position),
                                                        reinterpret_cast<const unsigned int&>(value));
}
void operator delete[](void*);  // 0x00f47380
struct Rend;
struct Stream;
bool WriteStream(Rend*, Stream const*);  // 0x0071dbf0
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
namespace EA { namespace IO { bool HasRoom(EA::IO::IStream*, int, int); } }  // 0x0093a890
extern "C" unsigned int* FUN_00c16090(unsigned int*, unsigned int*, unsigned int*) throw(...);  // 0x00c16090
struct Rec20;
extern "C" Rec20* FUN_00c50ad0(Rec20*, Rec20*, Rec20*) throw(...);  // 0x00c50ad0
void Obj15_20070(void*);  // 0x00720070
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(::EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0

// ---- items of slice s0071e390 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_PrimTab5c[10] = { 0, 1, 2, 2, 3, 3, 0, 4, 4, 5 };         // 0x0140cf5c
extern signed char g_PrimTab84[12]; // 0x0140cf84
extern signed char g_PrimTab90[12]; // 0x0140cf90
extern signed char g_PrimTab9c[12]; // 0x0140cf9c
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
typedef unsigned int size_t_;
#define NEW_ARRAY_BYTES(n) operator new[]((n), "Graphics", 0, 0, \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL\\allocator.h", 0xd1)
int*  CopyInts(int* first, int* last, int* dest);                 // 0x007eb060 (uninitialized_copy)
void  FillInt(int* first, int* last, const int* value);           // 0x0071e5e0
void  FillNInt(int* first, unsigned n, const int* value);         // 0x0071e7a0
struct RefCounted {                 // EA::AutoRefCount target with inline interlocked refcount
    virtual void* Destroy(int flag);
    long mRefCount;
    void AddRef() { _InterlockedExchangeAdd(&mRefCount, 1); }
    int Release()
    {
        long n = _InterlockedExchangeAdd(&mRefCount, -1) - 1;
        if (n == 0) {
            _InterlockedExchange(&mRefCount, 1);
            Destroy(1);
        }
        return n;
    }
};
struct IRef {                       // virtual AddRef/Release (+0, +4)
    virtual int AddRef();
    virtual int Release();
};
struct Prim14 {                     // 0x14 bytes
    int mType;                      // +0x00
    int mEntry;                     // +0x04
    int mStart;                     // +0x08
    int mEnd;                       // +0x0c
    int mAux;                       // +0x10
};
struct Mesh {
    char pad_00[8];
    char* mpVertBegin;              // +0x08  (Vertex20)
    char* mpVertEnd;                // +0x0c
    char pad_10[0x1c - 0x10];
    char* mpEntryBegin;             // +0x1c  (Entry8c)
    char* mpEntryEnd;               // +0x20
    char pad_24[0x30 - 0x24];
    Prim14* mpPrimBegin;            // +0x30
    Prim14* mpPrimEnd;              // +0x34
};
struct PrimCursor {
    RefCounted* mpMesh;             // +0x00
    int mIndex;                     // +0x04
    int mEntry;                     // +0x08
    int mTab5c;                     // +0x0c
    int mOffset;                    // +0x10
    int mSize;                      // +0x14
    int Seek(RefCounted* mesh, int budget);   // 0x0071e600
};
struct AutoRefIRef {                // EA::AutoRefCount<IRef>
    IRef* mp;
    AutoRefIRef& operator=(IRef* p)
    {
        if (p != mp) {
            IRef* const pTemp = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    AutoRefIRef& operator=(const AutoRefIRef& x) { return operator=(x.mp); }
};
struct Rec20 {
    int mF0;                        // +0x00
    int mF4, mF8, mFC, mF10, mF14;  // +0x04 .. +0x14
    short mS18, mS1A;               // +0x18, +0x1a
    AutoRefIRef mRef;               // +0x1c
};
struct Mesh20 {
    char pad_00[8];
    char* mpBegin;                  // +0x08
    char* mpEnd;                    // +0x0c
};
struct KeyPair {
    short mKey;
    short mVal;
};
struct VecKeyPair {
    KeyPair* mpBegin; KeyPair* mpEnd; KeyPair* mpCapacity;
    void DoInsertValue(int* position, const int& v);            // 0x00476fe0
    void DoInsertValue(KeyPair* position, const KeyPair& v)     // a KeyPair is one 4-byte value
    {
        DoInsertValue(reinterpret_cast<int*>(position), reinterpret_cast<const int&>(v));
    }
    void push_back(const KeyPair& v)
    {
        if (mpEnd < mpCapacity) {
            KeyPair* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
cFaceCluster* UninitCopyFC(cFaceCluster** out, cFaceCluster* first, cFaceCluster* last,
                           cFaceCluster* dest, cFaceCluster* ref);                   // 0x008f05f0
cFaceCluster* UninitFillNFC(cFaceCluster* dest, unsigned n, const cFaceCluster* v,
                            cFaceCluster* ref);                                      // 0x008f0640
extern "C" cFaceCluster* uninitialized_copy_Rec20(cFaceCluster* first, cFaceCluster* last, cFaceCluster* dest) throw(...); // 0x00951bb0
extern "C" void FUN_00f96e70(cFaceCluster* first, cFaceCluster* last, const cFaceCluster* v) throw(...);             // 0x00f96e70
struct VecFC {
    cFaceCluster* mpBegin; cFaceCluster* mpEnd; cFaceCluster* mpCapacity;
    void DoInsertValues(cFaceCluster* position, unsigned n, const cFaceCluster* value);   // 0x0071ea40
    void resize(unsigned n);                                                              // 0x0071efa0
};
// ---- items of slice s0071e390 end

// ---- items of slice s0071d550 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl fabs(double);
extern const int8_t g_secTabA[];   // 0x0140cf84
extern const int8_t g_secTabB[];   // 0x0140cf90
#pragma intrinsic(sin, cos, fabs)
struct Stream {                 // vertex/index stream
    int      count;             // +0x00
    char*    data;              // +0x04
    uint16_t format;            // +0x08
    uint16_t stride;            // +0x0A
    int      unk0c;             // +0x0C
};
struct ModelStreamEntry {       // 0x20 bytes
    int    semantic;            // +0x00
    int    usageIdx;            // +0x04
    int    number;              // +0x08
    int    type;                // +0x0C
    Stream stream;              // +0x10
};
struct StreamRef {              // 4 bytes
    short stream;               // +0x00 index into the model's stream array
    short remap;                // +0x02
};
struct Mesh_s0071_d550 {                   // 0x8C bytes
    Stream      mIndices;       // +0x00
    uint32_t    pad10;          // +0x10
    StreamRef*  mStreamMap;     // +0x14
    StreamRef*  mStreamMapEnd;  // +0x18
    uint32_t    pad1c[28];      // +0x1C .. +0x8C
};
struct Sec14 {                  // 0x14 bytes
    int type;                   // +0x00
    int idx;                    // +0x04
    int f8;                     // +0x08
    int fC;                     // +0x0C
    int f10;                    // +0x10
};
struct Model {
    uint32_t          pad00[2];       // +0x00
    ModelStreamEntry* mStreamsBegin;  // +0x08
    ModelStreamEntry* mStreamsEnd;    // +0x0C
    uint32_t          pad10[3];       // +0x10 .. +0x1C
    Mesh_s0071_d550*             mMeshesBegin;   // +0x1C
    Mesh_s0071_d550*             mMeshesEnd;     // +0x20
    uint32_t          pad24[3];       // +0x24 .. +0x30
    Sec14*            mSecBegin;      // +0x30
    Sec14*            mSecEnd;        // +0x34

    int sumSection();                 // 0x0071dcc0
};
struct Obj13 {
    char pad_00[0x1c];
    char* mBase;        // +0x1c
    bool func_dc90(int idx);
    int  findShort(int idx, int key);
};
struct Rend {
    virtual void v0() = 0;                          // +0x00
    virtual void v1() = 0;                          // +0x04
    virtual void v2() = 0;                          // +0x08
    virtual void v3() = 0;                          // +0x0C
    virtual void v4() = 0;                          // +0x10
    virtual void v5() = 0;                          // +0x14
    virtual void v6(Vector3* p) = 0;                // +0x18
    virtual void v7(Vector3* p) = 0;                // +0x1C
    virtual void v8(Vector3* p, int n) = 0;         // +0x20
    virtual void v9() = 0;                          // +0x24
    virtual void v10() = 0;                         // +0x28
    virtual void v11() = 0;                         // +0x2C
    virtual void v12() = 0;                         // +0x30
    virtual void v13() = 0;                         // +0x34
    virtual void v14(const void* p, int n) = 0;     // +0x38
    virtual void v15() = 0;                         // +0x3C
    virtual void v16() = 0;                         // +0x40
    virtual void v17() = 0;                         // +0x44
    virtual void v18() = 0;                         // +0x48
    virtual void v19(int n) = 0;                    // +0x4C
    virtual void v20(int n) = 0;                    // +0x50
    virtual void v21(int n) = 0;                    // +0x54
    virtual void v22(int n) = 0;                    // +0x58
    virtual void v23() = 0;                         // +0x5C
    virtual void v24() = 0;                         // +0x60
    virtual void v25(int a, int b) = 0;             // +0x64
    virtual void v26() = 0;                         // +0x68
    virtual void v27() = 0;                         // +0x6C
    virtual void v28() = 0;                         // +0x70
    virtual void v29() = 0;                         // +0x74
    virtual void v30() = 0;                         // +0x78
    virtual void v31() = 0;                         // +0x7C
    virtual void v32(int n) = 0;                    // +0x80
    virtual void v33() = 0;                         // +0x84
    virtual void v34() = 0;                         // +0x88
    virtual void v35(int a, int b, float f) = 0;    // +0x8C
};
namespace EA { namespace IO { bool WriteUint32(IStream*, const unsigned int*, unsigned int, int); } }   // 0x0093aa70
inline bool WriteUint32(Rend* s, const uint32_t* p, uint32_t n, int flags)
{
    return EA::IO::WriteUint32(reinterpret_cast<EA::IO::IStream*>(s), p, n, flags);
}
inline void WriteUint32(IStream* s, const void* data, unsigned count, int endian)
{
    EA::IO::WriteUint32(s, static_cast<const unsigned int*>(data), count, endian);
}
struct IntVec {                    // eastl-style vector of ints (8 bytes)
    int* mpBegin;                  // +0x00
    int* mpEnd;                    // +0x04
};
// ---- items of slice s0071d550 end

// @ 0x0071dbf0
bool __cdecl WriteStream(Rend* w, const Stream* s)
{
    const Stream* src = s;
    uint32_t& tmp = *(uint32_t*)&s;
    tmp = src->count;
    WriteUint32(w, &tmp, 1, 0);
    tmp = src->format;
    EA::IO::WriteUint16((EA::IO::IStream*)w, (uint16_t*)&tmp, 1, 0);
    if (src->data) {
        if (src->format == src->stride) {
            w->v14(src->data, src->format * src->count);
            return true;
        }
        for (int i = 0; i < src->count; ++i)
            w->v14(src->data + src->stride * i, src->format);
    }
    return true;
}

// @ 0x0071dc90
bool Obj13::func_dc90(int idx)
{
    int* p = (int*)(mBase + idx * 0x8c + 0x44);
    return p[0] != p[1];
}

// @ 0x0071dcc0
int Model::sumSection()
{
    int total = 0;
    int meshIdx = 0;
    int numMeshes = (int)(mMeshesEnd - mMeshesBegin);
    if (numMeshes > 0) {
        do {
            int numSec = (int)(mSecEnd - mSecBegin);
            _ReadWriteBarrier();
            if (numSec > 0) {
                Sec14* p = mSecBegin;
                int j = numSec;
                do {
                    if (p->idx == meshIdx) {
                        int t;
                        if (p->type > 0 && p->type < 10) {
                            if (p->type == 9)
                                t = 1;
                            else
                                t = ((int)g_secTabA[p->type] - p->f8 + p->fC) / (int)g_secTabB[p->type];
                        } else {
                            t = 0;
                        }
                        total += t;
                    }
                    ++p;
                } while (--j);
            }
            ++meshIdx;
        } while (meshIdx < numMeshes);
    }
    return total;
}

// @ 0x0071dd80
int SP::GetEltCount(const SP::cMeshData* meshData, SP::tMDElementClass eltClass)
{
    int n = meshData->mEltArrays.mpEnd - meshData->mEltArrays.mpBegin;
    int i = 0;
    if (n > 0) {
        _ReadWriteBarrier();
        const SP::cMDElementArray* arrays = meshData->mEltArrays.mpBegin;
        do {
            if (arrays[i].mClass == eltClass)
                return arrays[i].mArray.mNumElts;
            ++i;
        } while (i < n);
    }
    return 0;
}

// @ 0x0071ddc0
int SP::FindEltArrayIndex(const SP::cMeshData* meshData, SP::tMDSemantic semantic, int number,
                          SP::tMDDataType type, SP::tMDElementClass eltClass)
{
    int n = meshData->mEltArrays.mpEnd - meshData->mEltArrays.mpBegin;
    if (n > 0) {
        const SP::cMDElementArray* e = meshData->mEltArrays.mpBegin;
        int i = 0;
        do {
            if ((semantic == SP::kMDSemanticNA || e->mSemantic == semantic) &&
                (number == -1 || e->mNumber == number) &&
                (type == SP::kMDDataTypeNA || e->mType == type)) {
                if (eltClass == SP::kMDElementClassNA)
                    return i;
                if (e->mClass == eltClass)
                    return i;
            }
            ++i;
            ++e;
        } while (i < n);
    }
    return -1;
}

// @ 0x0071de40
extern "C" Stream* __cdecl FindStream_0071de40(const Model* m, int semantic, int usageIdx, int number, int type) throw(...)
{
    int n = (int)(m->mStreamsEnd - m->mStreamsBegin);
    if (n > 0) {
        const ModelStreamEntry* e = m->mStreamsBegin;
        int i = 0;
        do {
            if ((semantic == 0 || e->semantic == semantic) &&
                (usageIdx < 0 || e->usageIdx == usageIdx) &&
                (number == 0 || e->number == number) &&
                (type == 0xe || e->type == type))
                return (Stream*)&e->stream;
            ++i;
            ++e;
        } while (i < n);
    }
    return (Stream*)0x162aa80;
}

// @ 0x0071ded0
extern "C" bool __cdecl SelectStreams(const Model* m, int count, int* out, const int* semantics, const int* usageIndex, const int* numbers, const int* types) throw(...)
{
    int nStreams = (int)(m->mStreamsEnd - m->mStreamsBegin);
    int found = 0;
    if (count > 0) {
        int k = 0;
        do {
            bool matched = false;
            if (nStreams < 1) {
                out[k] = -1;
                ++k;
            } else {
                int i = 0;
                do {
                    const ModelStreamEntry* e = &m->mStreamsBegin[i];
                    if ((semantics == 0 || semantics[k] == 0 || e->semantic == semantics[k]) &&
                        (usageIndex == 0 || usageIndex[k] == -1 || e->usageIdx == usageIndex[k]) &&
                        (numbers == 0 || numbers[k] == 0 || e->number == numbers[k]) &&
                        (types == 0 || types[k] == 0xe || m->mStreamsBegin[k].type == types[k])) {
                        out[k] = i;
                        ++found;
                        ++k;
                        matched = true;
                        if (k == count)
                            break;
                    }
                    ++i;
                } while (i < nStreams);
                if (!matched) {
                    out[k] = -1;
                    ++k;
                }
            }
        } while (k < count);
    }
    return found == count;
}

// @ 0x0071e040
int SP::GetFormatIndex(const SP::cMeshData* meshData, int section, int eltArray)
{
    const eastl::fixed_vector<SP::cMDFormatEntry, 6, 1>& format = meshData->mSections.mpBegin[section].mFormat;
    const SP::cMDFormatEntry* begin = format.mpBegin;
    const SP::cMDFormatEntry* entry = begin;
    for (int i = 0; i < format.mpEnd - begin; ++i, ++entry)
        if (entry->mElts == eltArray)
            return i;
    return -1;
}

struct StreamMap_0071e090 {
    const StreamRef* mpBegin;
    const StreamRef* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const StreamRef& operator[](int i) const { return mpBegin[i]; }
};
// @ 0x0071e090
int __cdecl FindMeshStreamIndex(const Model* m, int meshIndex, int semantic, int usageIdx, int number)
{
    const StreamMap_0071e090& map = *(const StreamMap_0071e090*)&m->mMeshesBegin[meshIndex].mStreamMap;
    for (int i = 0, n = map.size(); i < n; ++i) {
        const ModelStreamEntry& e = m->mStreamsBegin[map[i].stream];
        if ((semantic == 0 || e.semantic == semantic) && (number == 0 || e.number == number) &&
            (usageIdx == -1 || e.usageIdx == usageIdx))
            return i;
    }
    return -1;
}

template<class T> struct Vec_71e110 {
    T* mpBegin;
    T* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const T& operator[](int i) const { return mpBegin[i]; }
};
// @ 0x0071e110
bool __cdecl FindMeshStreams(const Model* m, int meshIndex, int count, const int* semantics, const int* usageIndex, const int* formats, int* outIdx)
{
    const Vec_71e110<StreamRef>& refs = *(const Vec_71e110<StreamRef>*)&m->mMeshesBegin[meshIndex].mStreamMap;
    const Vec_71e110<ModelStreamEntry>& streams = *(const Vec_71e110<ModelStreamEntry>*)&m->mStreamsBegin;
    const int nRefs = refs.size();
    int found = 0;
    for (int k = 0; k < count; ) {
        bool matched = false;
        for (int i = 0; i < nRefs; ++i) {
            const ModelStreamEntry& e = streams[refs[i].stream];
            if ((!semantics || !semantics[k] || e.semantic == semantics[k]) &&
                (!formats || !formats[k] || e.number == formats[k]) &&
                (!usageIndex || usageIndex[k] == -1 || e.usageIdx == usageIndex[k])) {
                ++found;
                outIdx[k] = i;
                matched = true;
                if (++k == count)
                    break;
            }
        }
        if (!matched) {
            outIdx[k] = -1;
            ++k;
        }
    }
    return found == count;
}

// @ 0x0071e230
extern "C" bool __cdecl MatchingIndices(const IntVec* v, int limit, const int* keys, int* out) throw(...)
{
    int i = 0;
    int n = (int)(v->mpEnd - v->mpBegin);
    int count = 0;
    for (; i < n; ++i) {
        if (count >= limit)
            break;
        if ((short)v->mpBegin[i] == keys[count]) {
            if (out)
                out[count] = i;
            ++count;
        }
    }
    return count == limit;
}

// @ 0x0071e290
char __cdecl Obj13_e290(void* stream, void* self)
{
    int* p = (int*)self;
    if (EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)p, 1, 0)) {
        uint16_t* format = (uint16_t*)(p + 2);
        if (EA::IO::ReadUint16((EA::IO::IStream*)stream, format, 1, 0)) {
            *(uint16_t*)((char*)p + 10) = *format;
            p[3] = 0;
            _ReadWriteBarrier();
            int count = p[0];
            p[1] = 0;
            if (count > 0) {
                if (EA::IO::HasRoom((EA::IO::IStream*)stream, *format, count)) {
                    Obj15_20070(p);
                    uint32_t c = (uint32_t)p[0];
                    uint32_t n = (uint32_t)*format;
                    self = (void*)p[1];
                    if (EA::IO::ReadBytes((EA::IO::IStream*)stream, self, n * c))
                        return 1;
                }
            } else {
                return 1;
            }
        }
    }
    return 0;
}

// @ 0x0071e320
char __cdecl Obj13_e320(void* stream, void* self)
{
    int* p = (int*)self;
    if (!EA::IO::ReadBytes((EA::IO::IStream*)stream, p, 0x10))
        return 0;
    p[3] = 0;
    _ReadWriteBarrier();
    int count = p[0];
    p[1] = 0;
    if (count > 0) {
        uint16_t* format = (uint16_t*)(p + 2);
        if (!EA::IO::HasRoom((EA::IO::IStream*)stream, *format, count))
            return 0;
        Obj15_20070(p);
        uint32_t c = (uint32_t)p[0];
        uint32_t n = (uint32_t)*format;
        self = (void*)p[1];
        if (!EA::IO::ReadBytes((EA::IO::IStream*)stream, self, n * c))
            return 0;
    }
    return 1;
}

// @ 0x0071e390
extern "C" bool WriteMesh(IStream* stream, Mesh* mesh) throw(...)
{
    union { int d; uint16_t w; } local_4;
    int local_8;
    int local_c;
    unsigned char local_1c;

    local_4.d = 4;
    if (!EA::IO::WriteUint16(stream, &local_4.w, 1, 0))
        return false;

    local_4.d = (int)(mesh->mpVertEnd - mesh->mpVertBegin) >> 5;
    WriteUint32(stream, &local_4.d, 1, 0);

    int nVerts = (int)(mesh->mpVertEnd - mesh->mpVertBegin) >> 5;
    if (nVerts > 0) {
        int off = 0;
        local_c = nVerts;
        do {
            char* v = mesh->mpVertBegin + off;
            local_1c = *(unsigned char*)v;
            EA::IO::StreamWrite(stream, &local_1c, 1);
            local_1c = *(unsigned char*)(v + 4);
            EA::IO::StreamWrite(stream, &local_1c, 1);
            local_1c = *(unsigned char*)(v + 8);
            EA::IO::StreamWrite(stream, &local_1c, 1);
            local_1c = *(unsigned char*)(v + 0xc);
            EA::IO::StreamWrite(stream, &local_1c, 1);
            WriteStream((Rend*)stream, (Stream const*)(v + 0x10));
            off += 0x20;
            --local_c;
        } while (local_c != 0);
    }

    local_4.d = (int)(mesh->mpEntryEnd - mesh->mpEntryBegin) / 0x8c;
    WriteUint32(stream, &local_4.d, 1, 0);

    local_4.d = (int)(mesh->mpEntryEnd - mesh->mpEntryBegin) / 0x8c;
    if (local_4.d > 0) {
        local_c = 0;
        do {
            char* e = mesh->mpEntryBegin + local_c;
            WriteStream((Rend*)stream, (Stream const*)e);
            local_8 = *(int*)(e + 0x10);
            WriteUint32(stream, &local_8, 1, 0);
            local_1c = (unsigned char)((*(int*)(e + 0x18) - *(int*)(e + 0x14)) >> 2);
            EA::IO::StreamWrite(stream, &local_1c, 1);
            EA::IO::WriteUint16(stream, *(uint16_t**)(e + 0x14), ((*(int*)(e + 0x18) - *(int*)(e + 0x14)) >> 2) * 2, 0);
            local_1c = (unsigned char)((*(int*)(e + 0x48) - *(int*)(e + 0x44)) >> 4);
            EA::IO::StreamWrite(stream, &local_1c, 1);
            int n16 = (*(int*)(e + 0x48) - *(int*)(e + 0x44)) >> 4;
            if (n16 > 0) {
                int o16 = 0;
                local_8 = n16;
                do {
                    WriteStream((Rend*)stream, (Stream const*)(*(int*)(e + 0x44) + o16));
                    o16 += 0x10;
                    --local_8;
                } while (local_8 != 0);
            }
            local_c += 0x8c;
            --local_4.d;
        } while (local_4.d != 0);
    }

    local_4.d = (int)(mesh->mpPrimEnd - mesh->mpPrimBegin);
    WriteUint32(stream, &local_4.d, 1, 0);
    {
        unsigned nPrim = (unsigned)(mesh->mpPrimEnd - mesh->mpPrimBegin);
        stream->Write(mesh->mpPrimBegin, nPrim * sizeof(Prim14));
    }
    return true;
}

// @ 0x0071e5e0
void FillInt(int* first, int* last, const int* value)
{
    for (; first != last; ++first)
        *first = *value;
}

// @ 0x0071e600
int PrimCursor::Seek(RefCounted* meshRef, int budget)
{
    Mesh* mesh = (Mesh*)meshRef;
    int nEntries = (int)(mesh->mpEntryEnd - mesh->mpEntryBegin) / 0x8c;
    for (int e = 0; e < nEntries; ++e) {
        int nPrims = (int)(mesh->mpPrimEnd - mesh->mpPrimBegin);
        Prim14* prim = mesh->mpPrimBegin;
        for (int i = 0; i < nPrims; ++i, ++prim) {
            if (prim->mEntry != e)
                continue;
            int type = prim->mType;
            int size;
            if (type > 0 && type < 10) {
                if (type == 9)
                    size = 1;
                else
                    size = (g_PrimTab84[type] - prim->mStart + prim->mEnd) / g_PrimTab90[type];
            } else {
                size = 0;
            }
            if (budget < size) {
                RefCounted* old = mpMesh;
                if (meshRef != old) {
                    meshRef->AddRef();
                    mpMesh = meshRef;
                    if (old)
                        old->Release();
                }
                type = prim->mType;
                if (type > 0 && type < 10)
                    mTab5c = g_PrimTab5c[type];
                else
                    mTab5c = 0;
                mEntry = e;
                mIndex = i;
                type = prim->mType;
                if (type > 0 && type < 10 && type != 6)
                    mOffset = g_PrimTab90[type] * budget + prim->mStart;
                else
                    mOffset = -1;
                type = prim->mType;
                if (type > 0 && type < 10) {
                    if (type != 9)
                        mSize = g_PrimTab9c[type];
                    else
                        mSize = prim->mEnd - prim->mStart;
                } else {
                    mSize = 0;
                }
                return -1;
            }
            budget -= size;
        }
    }
    return budget;
}

// @ 0x0071e7a0
void FillNInt(int* first, unsigned n, const int* value)
{
    int* p = first;
    for (; n > 0; --n, ++p) {
        if (p)
            *p = *value;
    }
}

// @ 0x0071e7d0
void CopyRec20(Rec20* first, Rec20* last, Rec20* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
}

static __forceinline int* UInitCopyI(int* first, int* last, int* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest)
            *dest = *first;
    }
    return dest;
}
static __forceinline void UInitFillNI(int* dest, unsigned n, const int* value)
{
    for (; n > 0; --n, ++dest) {
        if (dest)
            *dest = *value;
    }
}
// @ 0x0071e870
void VecInt::DoInsertValues(int* position, unsigned n, const int* value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const int temp = *value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            int* const oldEnd = mpEnd;
            if (n < nExtra) {
                CopyInts(oldEnd - n, oldEnd, oldEnd);
                mpEnd += n;
                FUN_00c16090((unsigned int*)position, (unsigned int*)(oldEnd - n), (unsigned int*)oldEnd);
                FillInt(position, position + n, &temp);
            } else {
                FillNInt(oldEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                CopyInts(position, oldEnd, mpEnd);
                mpEnd += nExtra;
                FillInt(position, oldEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        int* const pNewData = nNewSize ? (int*)NEW_ARRAY_BYTES(nNewSize * sizeof(int)) : 0;
        int* pNewEnd = UInitCopyI(mpBegin, position, pNewData);
        UInitFillNI(pNewEnd, n, value);
        pNewEnd = UInitCopyI(position, mpEnd, pNewEnd + n);
        if (mpBegin && mpBegin != mpFixed)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// 0x0071ea40 works on 20-byte elements (five ints); the slice calls this Element.
struct FCell_s0071ea40 { int mData[5]; };
struct FVec_s0071ea40 {
    FCell_s0071ea40* mpBegin;
    FCell_s0071ea40* mpEnd;
    FCell_s0071ea40* mpCapacity;
};
struct FCIterator_s0071ea40 { FCell_s0071ea40* mpCurrent; };
struct FCNotTrivial_s0071ea40 {};
FCIterator_s0071ea40 FCUninitCopyImpl(const FCell_s0071ea40* first, const FCell_s0071ea40* last, FCell_s0071ea40* dest, FCNotTrivial_s0071ea40); // 0x008f05f0
void FCUninitFillNImpl(FCell_s0071ea40* dest, unsigned n, const FCell_s0071ea40* value, FCNotTrivial_s0071ea40);                            // 0x008f0640
FCell_s0071ea40* FCCopyBackward(FCell_s0071ea40* first, FCell_s0071ea40* last, FCell_s0071ea40* destEnd);                                   // 0x00c50ad0
void FCFill(FCell_s0071ea40* first, FCell_s0071ea40* last, const FCell_s0071ea40* value);                                                    // 0x00f96e70
FCell_s0071ea40* FCUninitCopyPtrImpl(FCell_s0071ea40* first, FCell_s0071ea40* last, FCell_s0071ea40* dest);                                  // 0x00951bb0
static __forceinline FCell_s0071ea40* FCUninitCopy(FCell_s0071ea40* first, FCell_s0071ea40* last, FCell_s0071ea40* dest)
{
    FCNotTrivial_s0071ea40 tag;
    const FCIterator_s0071ea40 it(FCUninitCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void FCUninitFillN(FCell_s0071ea40* dest, unsigned n, const FCell_s0071ea40* value)
{
    FCNotTrivial_s0071ea40 tag;
    FCUninitFillNImpl(dest, n, value, tag);
}
static __forceinline FCell_s0071ea40* FCUninitCopyPtr(FCell_s0071ea40* first, FCell_s0071ea40* last, FCell_s0071ea40* dest)
{
    return FCUninitCopyPtrImpl(first, last, dest);
}
template <class V, class T>
static __forceinline void DoInsertValuesFC(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                FCUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                FCCopyBackward(position, pEnd - n, pEnd);
                FCFill(position, position + n, &temp);
            } else {
                FCUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                FCUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FCFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)NEW_ARRAY_BYTES(nNewSize * sizeof(T)) : 0;
        T* pNewEnd = FCUninitCopyPtr(self->mpBegin, position, pNewData);
        FCUninitFillN(pNewEnd, n, &value);
        pNewEnd = FCUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0071ea40
void VecFC::DoInsertValues(cFaceCluster* position, unsigned n, const cFaceCluster* value)
{
    DoInsertValuesFC((FVec_s0071ea40*)this, (FCell_s0071ea40*)position, n, *(const FCell_s0071ea40*)value);
}

// @ 0x0071ec20
void CollectVertexIndices(const Mesh20* c, VecInt* out, int a, int b, int cc)
{    int i = 0;
    int n = (int)((c->mpEnd - c->mpBegin) >> 5);
    for (; i < n; ++i) {
        if ((a == 0 || a == *(int*)(c->mpBegin + i * 0x20))
            && (b == 0 || b == *(int*)(c->mpBegin + i * 0x20 + 8))
            && (cc == 0xe || cc == *(int*)(c->mpBegin + i * 0x20 + 0xc)))
        {
            if (out->mpEnd < out->mpCapacity) {
                int* __restrict p = out->mpEnd++;
                if (p)
                    *p = i;
            } else {
                out->DoInsertValue(out->mpEnd, i);
            }
        }
    }
}

// @ 0x0071ecc0
void CollectVertexIndicesByKey(const Mesh20* c, VecInt* out, int key)
{
    int i = 0;
    int n = (int)((c->mpEnd - c->mpBegin) >> 5);
    for (; i < n; ++i) {
        if (*(int*)(c->mpBegin + i * 0x20 + 0xc) == key) {
            if (out->mpEnd < out->mpCapacity) {
                int* __restrict p = out->mpEnd++;
                if (p)
                    *p = i;
            } else {
                out->DoInsertValue(out->mpEnd, i);
            }
        }
    }
}

// @ 0x0071ed30
void MergeKeys(VecKeyPair* vec, int n, const int* keys)
{
    int nExisting = (int)(vec->mpEnd - vec->mpBegin);
    int j = 0;
    int i = 0;
    while (i < nExisting && j < n) {
        int cur = vec->mpBegin[i].mKey;
        KeyPair* pos = &vec->mpBegin[i];
        int want = keys[j];
        if (want <= cur) {
            if (cur != want) {
                KeyPair v;
                v.mKey = (short)want;
                v.mVal = (short)-1;
                if (pos == vec->mpEnd && vec->mpEnd != vec->mpCapacity) {
                    KeyPair* p = vec->mpEnd++;
                    if (p)
                        *p = v;
                } else {
                    vec->DoInsertValue(pos, v);
                }
            }
            ++j;
        }
        ++i;
    }
    for (; j < n; ++j) {
        KeyPair v2;
        v2.mKey = (short)keys[j];
        v2.mVal = (short)-1;
        vec->push_back(v2);
    }
}

// @ 0x0071ee10
void SP::FindPrimitives(const SP::cMeshData* meshData, VecInt* out, int section, SP::tMDPrimType primType, int subset)
{
    out->reserve(meshData->mPrimitives.size());
    if (primType == SP::kMDPrimTypeNA && subset < 0) {
        int i = 0;
        int n = meshData->mPrimitives.mpEnd - meshData->mPrimitives.mpBegin;
        for (; i < n; ++i) {
            if (meshData->mPrimitives.mpBegin[i].mSection == section) {
                if (out->mpEnd < out->mpCapacity) {
                    int* __restrict p = out->mpEnd++;
                    if (p)
                        *p = i;
                } else {
                    out->DoInsertValue(out->mpEnd, i);
                }
            }
        }
    } else {
        int i = 0;
        int n = meshData->mPrimitives.mpEnd - meshData->mPrimitives.mpBegin;
        for (; i < n; ++i) {
            if ((section == -1 || meshData->mPrimitives.mpBegin[i].mSection == section)
                && (primType == SP::kMDPrimTypeNA || meshData->mPrimitives.mpBegin[i].mPrimType == primType)
                && (subset == -1 || meshData->mPrimitives.mpBegin[i].mSubset == subset)) {
                if (out->mpEnd < out->mpCapacity) {
                    int* __restrict p = out->mpEnd++;
                    if (p)
                        *p = i;
                } else {
                    out->DoInsertValue(out->mpEnd, i);
                }
            }
        }
    }
}

// globals this file uses, with the values the game starts with
signed char g_PrimTab9c[12] = { 0, 1, 2, 2, 3, 3, 0, 4, 4, 0, 0, 0 };  // 0x0140cf9c
