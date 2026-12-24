// src/game/SPTerrain/SPTerrainSphereQuad.cpp -- migrated from slice(s) s00fb39b0, s00fb0100 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainSphereQuad.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainSphereQuad.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int  FUN_006dde90(int count, void** outBuffer, int* outOffset, SP::cRenderStats* param);
void FUN_006ddee0();
#include <math.h>
#include <string.h>
#include "SP/cTerrainSphereDecal.h"
#include "rw/math/vpu/Vector3.h"
#include "rw/graphics/IndexBuffer.h"

// ---- items of slice s00fb0100 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
typedef unsigned int   uint32;
struct QuadRange;            // result of vtable slot 3
struct QuadDrawState;        // result of vtable slot 4
struct QuadScene {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual QuadRange*     GetRange();
    virtual QuadDrawState* GetDrawState();
};
struct QuadRange {
    char  pad00[0x34];
    float mBase0;            // +0x34
    float mBase1;            // +0x38
    float mMinSpan;          // +0x3c
    void ComputeSpan(int level, int id, int x0, int y0, float* outA, float* outB);
};
struct QuadDrawState {
    float ComputeBias();
};
typedef cSPVector3 Vector3;
struct RibbonSrc { Vector3 posA, posB, normal, tangent; };
struct RibbonDst { Vector3 pos, normal, tangent; };
extern "C" int  FUN_006dde90(int count, void** outBuffer, int* outOffset, SP::cRenderStats* param);
void FUN_006ddee0();
// ---- items of slice s00fb0100 end

// ---- items of slice s00fb39b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);                              // 0x011e0744
extern "C" int   __cdecl atexit(void (*)());                                                // 0x011e07ef
extern "C" void __cdecl   DestroyIndexBufferEntry(int) throw(...);                       // 0x00762a30
extern "C" void  __cdecl FUN_013c9d50(void);                                                    // 0x013c9d50
extern "C" int   __cdecl FUN_00762c60(void* pool, unsigned a, unsigned b, int c, int d, int e); // 0x00762c60
unsigned        sScratchIndicesGuard;       // function-local static guard bit for sScratchIndices
char            DAT_015d07b0;               // 0x015d07b0  index-buffer pool
struct cVecU16 {  // defined in SPEngine/SPGraphicsFilterChain.cpp
    void Insert(unsigned short* pos, const unsigned short& val);       // 0x006f5bc0
};
struct IBuf {  // defined in RenderWare
    unsigned int Lock(unsigned int level, void* locked);               // 0x011f4f20
    void* Unlock(void** locked);                                       // 0x011f4fd0
};
struct UShortVec {
    unsigned short* begin;
    unsigned short* end;
    unsigned short* cap;
    void grow(unsigned short* pos, const unsigned short* value)
    {
        reinterpret_cast<cVecU16*>(this)->Insert(pos, *value);
    }
};
struct IndexBuffer {
    void* Lock(unsigned int level, void* locked)
    {
        return reinterpret_cast<void*>(reinterpret_cast<IBuf*>(this)->Lock(level, locked));
    }
    void Unlock(void* locked) { reinterpret_cast<IBuf*>(this)->Unlock(reinterpret_cast<void**>(locked)); }
};
UShortVec sScratchIndices;  // scratch index list rebuilt for every quad
namespace SP {
struct cTerrainSphereQuad_s00fb_39b0 {
    char  pad0[0x18];
    int   mChunkRes;                                               // 0x18
    int   mFace;                                                   // 0x1c
    char  pad1[0x38];                                              // 0x20..0x57
    float field58;                                                 // 0x58
    float field5c;                                                 // 0x5c
    float field60;                                                 // 0x60

    unsigned char RebuildDecalIndices(unsigned int* param_2);  // 0x00fb3f10 (SP::cTerrainSphereQuad::RebuildDecalIndices)
};
}
// ---- items of slice s00fb39b0 end

// @ 0x00fb0100
void SP::cTerrainSphereQuad::BufferDrawRibbonGeometry(SP::cRenderStats* param)
{
    const RibbonSrc* first = (const RibbonSrc*)mRibbonVerts.mpBegin;
    int count = (int)mRibbonVerts.size();
    void* buffer = 0;
    int   offset = 0;

    for (int remaining = count; remaining > 0; ) {
        int got = FUN_006dde90(remaining, &buffer, &offset, param);
        int done = 0;
        float t = mBounds.mMin.x;  // PLACEHOLDER

        if (got > 3) {
            int groups = ((uint32)(got - 4) >> 2) + 1;
            done = groups * 4;
            const RibbonSrc* s = first;
            RibbonDst* d = (RibbonDst*)((char*)buffer + offset);
            for (; groups != 0; --groups) {
                for (int k = 0; k < 4; ++k) {
                    d[k].pos.x    = s[k].posA.x + (s[k].posB.x - s[k].posA.x) * t;
                    d[k].pos.y    = s[k].posA.y + (s[k].posB.y - s[k].posA.y) * t;
                    d[k].pos.z    = s[k].posA.z + (s[k].posB.z - s[k].posA.z) * t;
                    d[k].normal   = s[k].normal;
                    d[k].tangent  = s[k].tangent;
                }
                s += 4;
                d += 4;
            }
        }

        if (done < got) {
            const RibbonSrc* s = first + done;
            RibbonDst* d = (RibbonDst*)((char*)buffer + offset + done * 0x24);
            for (int left = got - done; left != 0; --left, ++s, ++d) {
                d->pos.x   = s->posA.x + (s->posB.x - s->posA.x) * t;
                d->pos.y   = s->posA.y + (s->posB.y - s->posA.y) * t;
                d->pos.z   = s->posA.z + (s->posB.z - s->posA.z) * t;
                d->normal  = s->normal;
                d->tangent = s->tangent;
            }
        }

        FUN_006ddee0();
        first += got;
        remaining -= got;
    }
}

// @ 0x00fb3f10
unsigned char __thiscall SP::cTerrainSphereQuad_s00fb_39b0::RebuildDecalIndices(unsigned int* param_2)
{
    int   chunk  = mChunkRes;
    int   stride = chunk + 3;
    EA::RectT<float> bbox;
    int   iRow;
    int   iCol;
    int   base;

    if (((SP::cTerrainSphereDecal*)*param_2)->GetBBoxForFace(mFace, bbox) == 0) {
        return 0;
    }

    if ((sScratchIndicesGuard & 1) == 0) {
        sScratchIndicesGuard = sScratchIndicesGuard | 1;
        sScratchIndices.begin = 0;
        sScratchIndices.end = 0;
        sScratchIndices.cap = 0;
        atexit(FUN_013c9d50);
    }

    {
        UShortVec* vec = &sScratchIndices;
        unsigned short* first = vec->begin;
        unsigned short* last  = vec->end;
        if (first != last) {
            unsigned short* d = first;
            for (unsigned short* s = last; s != vec->end; ++s, ++d) {
                *d = *s;
            }
            vec->end = (unsigned short*)((int)vec->end - (int)(last - first) * 2);
        }
    }

    if (chunk + 1 > 1) {
        base = stride;
        for (iRow = 1; iRow < chunk + 1; iRow++) {
            for (iCol = 1; iCol < chunk + 1; iCol++) {
                float res   = (float)chunk;
                float morph = field60;
                float a = ((float)(iCol - 1) / res) * morph + field58;
                float b = ((float)(iRow - 1) / res) * morph + field5c;

                if (bbox.mLeft < morph / res + a && a < bbox.mRight &&
                    bbox.mTop < morph / res + b && b < bbox.mBottom) {
                    unsigned int v0 = (unsigned int)(base + iCol);
                    unsigned int v1 = v0 + 1;
                    UShortVec* vec = &sScratchIndices;
                    unsigned short v;

                    v = (unsigned short)v1;
                    if (vec->end < vec->cap) {
                        unsigned short* p = vec->end;
                        vec->end = vec->end + 1;
                        if (p != 0) *p = v;
                    } else {
                        vec->grow(vec->end, &v);
                    }

                    v = (unsigned short)(stride + v0 + 1);
                    if (vec->end < vec->cap) {
                        unsigned short* p = vec->end;
                        vec->end = vec->end + 1;
                        if (p != 0) *p = v;
                    } else {
                        vec->grow(vec->end, &v);
                    }

                    v = (unsigned short)(stride + v0);
                    if (vec->end < vec->cap) {
                        unsigned short* p = vec->end;
                        vec->end = vec->end + 1;
                        if (p != 0) *p = v;
                    } else {
                        vec->grow(vec->end, &v);
                    }

                    v = (unsigned short)(stride + v0);
                    if (vec->end < vec->cap) {
                        unsigned short* p = vec->end;
                        vec->end = vec->end + 1;
                        if (p != 0) *p = v;
                    } else {
                        vec->grow(vec->end, &v);
                    }

                    v = (unsigned short)v0;
                    if (vec->end < vec->cap) {
                        unsigned short* p = vec->end;
                        vec->end = vec->end + 1;
                        if (p != 0) *p = v;
                    } else {
                        vec->grow(vec->end, &v);
                    }

                    v = (unsigned short)v1;
                    if (vec->end < vec->cap) {
                        unsigned short* p = vec->end;
                        vec->end = vec->end + 1;
                        if (p != 0) *p = v;
                    } else {
                        vec->grow(vec->end, &v);
                    }
                }
            }
            base += stride;
        }
    }

    if (sScratchIndices.begin != sScratchIndices.end) {
        int idxBuf = (int)param_2[1];
        unsigned count = (unsigned)((int)sScratchIndices.end - (int)sScratchIndices.begin) >> 1;

        if (idxBuf != 0 && *(int*)(idxBuf + 8) != (int)count) {
            DestroyIndexBufferEntry(idxBuf);
            param_2[1] = 0;
        }
        if (param_2[1] == 0) {
            param_2[1] = (unsigned int)FUN_00762c60(&DAT_015d07b0, count / 3, count, 8, 4, 0);
        }
        {
            int locked[3];
            if (((IndexBuffer*)param_2[1])->Lock(2, locked) == 0) {
                return 0;
            }
            memcpy((void*)locked[0], sScratchIndices.begin,
                   (unsigned)((int)sScratchIndices.end - (int)sScratchIndices.begin) >> 1 << 1);
            ((IndexBuffer*)param_2[1])->Unlock(locked);
            return 1;
        }
    }

    if (param_2[1] != 0) {
        DestroyIndexBufferEntry((int)param_2[1]);
        param_2[1] = 0;
    }
    return 1;
}
