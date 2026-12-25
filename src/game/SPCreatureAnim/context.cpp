// src/game/SPCreatureAnim/context.cpp -- migrated from slice(s) s009afda0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/context.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "nSPCreatureAnim/context_target.h"
#include "sse_helpers.h"
#include <float.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
void AddUnique(int *, unsigned int *, int);

// ---- items of slice s009afda0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPCreatureAnim {
void MirrorSagittalContextTarget(uint32_t* src, uint32_t* dst);
}
// ---- items of slice s009afda0 end

// @ 0x009b0280
void __cdecl nSPCreatureAnim::MirrorSagittalContextTarget(uint32_t* src, uint32_t* dst)
{

  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];

  uint32_t f = src[0] & 0x2000c;
  switch (f) {
  case 4:
    f = 8;
    break;
  case 8:
    f = 4;
    break;
  case 0x20000:
    f = 0x20004;
    break;
  case 0x20004:
    f = 0x20000;
    break;
  }
  dst[0] = (dst[0] & 0xfffdfff3) | f;

  uint32_t g = src[0] & 0xe000;
  switch (g) {
  case 0x2000:
    g = 0x4000;
    break;
  case 0x4000:
    g = 0x2000;
    break;
  }

  dst[0] = (dst[0] & 0xffff1fff) | g;
}

// ---- items of slice s009b1d80 begin
namespace nSPCreatureAnim {

// stand-ins from slice s009b1d80 (no canonical header defines these)
struct Elem_s009b1d80;

struct Mgr_s009b1d80 {
    uint8_t pad000[0x384];
    char* base384;
    char* end388;
};

struct Msg_s009b1d80 {
    uint32_t code;
    uint32_t f04;
    int      handle;
};

struct Arr_s009b1d80 {
    bool FUN_009b30e0(int handle);
};

struct Elem_s009b1d80 {
    uint8_t pad000[0x150];
    uint8_t pad150[0x04];
    uint8_t flags154;
    uint8_t pad155[0x1f8 - 0x155];
    int     f1f8;
    int     f1fc;
    uint8_t pad200[0x204 - 0x200];
    int     f204;
    int     f208;
    int     f20c;
    int     f210;
    Elem_s009b1d80* f214;
    uint8_t pad218[0x468 - 0x218];
};

struct creature_bone_node_s009b05b0;
void __cdecl FUN_009b05b0(creature_bone_node_s009b05b0* node, uint32_t* out, uint32_t* count);

static __inline void push_unique(int* arr, uint32_t* count, int value)
{
    uint32_t c = *count;
    uint32_t k = 0;
    if (c != 0) {
        do {
            if (arr[k] == value) return;
            k++;
        } while (k < c);
    }
    arr[c] = value;
    ++*count;
}

// @ 0x009b1d80
void FUN_009b1d80(int* param_1, uint32_t* param_2, Mgr_s009b1d80* param_3, Elem_s009b1d80* param_4, Msg_s009b1d80* param_5)
{
    Elem_s009b1d80* elem = param_4;
    int* out = param_1;
    uint32_t* count = param_2;
    int n = (int)((param_3->end388 - param_3->base384) / 0x468);
    int first = elem->f1f8;

    switch (param_5->code & 0x801c00) {
    case 0x800: {
        int i = elem->f1fc;
        if (i >= 0 && i < n) {
            --*count;
            int a = i; int b = i; int c = 0;
            do {
                if (i >= n) break;
                Elem_s009b1d80* e = (Elem_s009b1d80*)(param_3->base384 + i * 0x468);
                if (e->flags154 & 8) break;
                b = a; a = i; i = e->f1fc; c++;
            } while (i >= 0);
            if (c >= 3) AddUnique(out, count, b);
            else AddUnique(out, count, a);
        }
        return;
    }
    case 0x400: {
        int i = first;
        if (i >= 0 && i < n) {
            --*count;
            int a = i; int b = i; int c = 0;
            do {
                if (i >= n) break;
                Elem_s009b1d80* e = (Elem_s009b1d80*)(param_3->base384 + i * 0x468);
                if (e->flags154 & 8) break;
                if (c % 2 != 0) {
                    b = a;
                    a = ((Elem_s009b1d80*)(param_3->base384 + a * 0x468))->f1fc;
                }
                i = e->f1fc; c++;
            } while (i >= 0);
            if (c % 2 == 0) a = b;
            AddUnique(out, count, a);
        }
        return;
    }
    case 0xc00: {
        int i = elem->f1fc;
        if (i >= 0 && i < n) {
            --*count;
            int a = i;
            do {
                if (i >= n) break;
                Elem_s009b1d80* e = (Elem_s009b1d80*)(param_3->base384 + i * 0x468);
                if (e->flags154 & 8) break;
                a = i; i = e->f1fc;
            } while (i >= 0);
            AddUnique(out, count, a);
        }
        return;
    }
    case 0x1000: {
        int i = elem->f1fc;
        if (i >= 0 && i < n) {
            --*count;
            do {
                if (i >= n) break;
                Elem_s009b1d80* e = (Elem_s009b1d80*)(param_3->base384 + i * 0x468);
                if (e->flags154 & 8) break;
                i = e->f1fc;
            } while (i >= 0);
            AddUnique(out, count, i);
        }
        return;
    }
    case 0x1400: {
        int i = elem->f1fc;
        if (i >= 0) {
            for (;;) {
                if (i >= n) return;
                Elem_s009b1d80* e = (Elem_s009b1d80*)(param_3->base384 + i * 0x468);
                if (e->flags154 & 8) return;
                uint32_t c = *count;
                uint32_t k = 0;
                bool found = false;
                if (c != 0) {
                    do {
                        if (out[k] == i) { found = true; break; }
                        k++;
                    } while (k < c);
                }
                if (!found) {
                    out[c] = i;
                    ++*count;
                }
                i = e->f1fc;
                if (i < 0) return;
            }
        }
        return;
    }
    case 0x1800: {
        --*count;
        Elem_s009b1d80* t = elem;
        Elem_s009b1d80* p = elem->f214;
        if (p != 0 && p->f210 == elem->f210) {
            t = p;
        } else if (((Arr_s009b1d80*)((char*)elem + 0x150))->FUN_009b30e0(param_5->handle)) {
            AddUnique(out, count, elem->f1f8);
        }
        int i = t->f204;
        int end = t->f20c + i;
        if (i == end) return;
        int off = i * 0x468;
        do {
            Elem_s009b1d80* e = (Elem_s009b1d80*)(param_3->base384 + off);
            if (((Arr_s009b1d80*)((char*)e + 0x150))->FUN_009b30e0(param_5->handle)) {
                push_unique(out, count, i);
            }
            i++; off += 0x468;
        } while (i != end);
        return;
    }
    case 0x800000: {
        --*count;
        Elem_s009b1d80* t = elem;
        Elem_s009b1d80* p = elem->f214;
        if (p != 0 && p->f210 == elem->f210) t = p;
        FUN_009b05b0(reinterpret_cast<creature_bone_node_s009b05b0*>(t), reinterpret_cast<uint32_t*>(out), count);
        return;
    }
    case 0x1c00:
    case 0x800400: {
        --*count;
        Elem_s009b1d80* p = elem->f214;
        if (p == 0) return;
        Elem_s009b1d80* g = p->f214;
        if (g == 0) return;
        int next = g->f1f8;
        int prev = elem->f1fc;
        bool deep = ((param_5->code & 0x801c00) == 0x800400);
        if (next == -1) return;
        for (;;) {
            int i = next;
            Elem_s009b1d80* e = (Elem_s009b1d80*)(param_3->base384 + i * 0x468);
            if (((Arr_s009b1d80*)((char*)e + 0x150))->FUN_009b30e0(param_5->handle)) {
                push_unique(out, count, i);
            }
            int r0 = e->f204;
            int r1 = e->f208 + r0;
            int cur = r0;
            if (r0 != r1) {
                int off = r0 * 0x468;
                do {
                    if (cur != prev) {
                        Elem_s009b1d80* f = (Elem_s009b1d80*)(param_3->base384 + off);
                        if (((Arr_s009b1d80*)((char*)f + 0x150))->FUN_009b30e0(param_5->handle)) {
                            push_unique(out, count, cur);
                        }
                        if (deep) {
                            int s0 = f->f204;
                            int s1 = f->f20c + s0;
                            int j = s0;
                            if (s0 != s1) {
                                int off2 = s0 * 0x468;
                                do {
                                    Elem_s009b1d80* h = (Elem_s009b1d80*)(param_3->base384 + off2);
                                    if (((Arr_s009b1d80*)((char*)h + 0x150))->FUN_009b30e0(param_5->handle)) {
                                        push_unique(out, count, j);
                                    }
                                    j++; off2 += 0x468;
                                } while (j != s1);
                            }
                        }
                    }
                    cur++; off += 0x468;
                } while (cur != r1);
            }
            Elem_s009b1d80* link = (Elem_s009b1d80*)(param_3->base384 + i * 0x468);
            prev = i;
            next = link->f1fc;
            if (next == -1) return;
        }
    }
    default:
        return;
    }
}

}  // namespace nSPCreatureAnim
// ---- items of slice s009b1d80 end

// ---- items of slice s009b2340 begin
namespace nSPCreatureAnim {

// Retail-layout stand-ins from the 0x009b2340 slice.  The generated headers re-laid these classes from the dev PDB
// (unverified in retail), so their offsets differ from the retail ones this query walks; keep the slice's layout under
// stand-in names rather than defining a second copy of a header class.
struct vector_3_s009b2340 {
  float x, y, z;
  vector_3_s009b2340() {}
  vector_3_s009b2340(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
  vector_3_s009b2340(const vector_3_s009b2340& v) : x(v.x), y(v.y), z(v.z) {}
  vector_3_s009b2340& operator=(const vector_3_s009b2340& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

inline float rmin_s009b2340(float a, float b) { return (a < b) ? a : b; }
inline float rmax_s009b2340(float a, float b) { return (a > b) ? a : b; }
inline vector_3_s009b2340 vmin_s009b2340(const vector_3_s009b2340& a, const vector_3_s009b2340& b) {
  vector_3_s009b2340 r;
  r.x = rmin_s009b2340(a.x, b.x);
  r.y = rmin_s009b2340(a.y, b.y);
  r.z = rmin_s009b2340(a.z, b.z);
  return r;
}
inline vector_3_s009b2340 vmax_s009b2340(const vector_3_s009b2340& a, const vector_3_s009b2340& b) {
  vector_3_s009b2340 r;
  r.x = rmax_s009b2340(a.x, b.x);
  r.y = rmax_s009b2340(a.y, b.y);
  r.z = rmax_s009b2340(a.z, b.z);
  return r;
}

// creature_part_caps lives at +8 of this holder; GetCapCreature looks a FOURCC up in NameFOURCCs[32]
// (0-terminated) and returns Values[i], or the default if absent.  Retail 0x009b3050 (thiscall).
struct creature_part_caps_holder {
  unsigned long mFlags;                        // +0x00: OR of flags for all listed caps
  unsigned long mFlagsOn;                      // +0x04: OR of flags for enabled caps
  unsigned long mNames[32];                    // +0x08: FOURCC list (0-terminated)
  bool mValues[32];                            // +0x88: per-slot enabled byte

  bool GetCapCreature(unsigned long fourcc, bool bDefault) const;  // 0x009b3050
};

struct creature_body_static_data_s009b2340 {            // retail size 0x468
  char pad_000[0x10c];
  vector_3_s009b2340 rest_center__SCALABLE;              // +0x10c
  char pad_118[0x138 - 0x118];
  vector_3_s009b2340 local_half_extents__SCALABLE;       // +0x138
  char pad_144[0x150 - 0x144];
  creature_part_caps_holder caps;              // +0x150 (size 0xa8)
  char pad_1f8[0x210 - 0x1f8];
  unsigned long context_flags;                           // +0x210 (retail-only; masked with 0x610300)
  char pad_214[0x468 - 0x214];
};

struct creature_body_vector_s009b2340 {
  creature_body_static_data_s009b2340* mpBegin;          // +0x384
  creature_body_static_data_s009b2340* mpEnd;            // +0x388
  creature_body_static_data_s009b2340* mpCapacity;
  unsigned long size() const { return (unsigned long)(mpEnd - mpBegin); }
  const creature_body_static_data_s009b2340& operator[](unsigned long i) const { return mpBegin[i]; }
};

struct creature_static_data_s009b2340 {
  char pad_000[0x360];
  float local_aabb_origin_z;                   // +0x360
  char pad_364[0x36c - 0x364];
  float local_aabb_extent_z;                   // +0x36c
  char pad_370[0x384 - 0x370];
  creature_body_vector_s009b2340 Bodies;       // +0x384
};

inline int FixedUpmult_s009b2340(float f) { return SseFloorToInt(f * 100.0f); }
inline unsigned long min_s009b2340(unsigned long a, unsigned long b) { return (b < a) ? b : a; }

}  // namespace nSPCreatureAnim
// ---- items of slice s009b2340 end

namespace nSPCreatureAnim {

// @ 0x009b2340
unsigned long __cdecl EvaluateContextTargetQuery(unsigned long* pResult, unsigned long nMaxResults,
                                          const creature_static_data_s009b2340& data, const context_target& target_in,
                                          unsigned long bMirror, bool bNoRecurse) {
  unsigned long result[256];
  const unsigned long numBodies = data.Bodies.size();
  context_target target = target_in;
  if (bMirror)
    MirrorSagittalContextTarget((uint32_t*)&target_in, (uint32_t*)&target);

  const unsigned long type = target.TypeAndFlags & 0x100003;
  unsigned long nResult = 0;
  switch (type) {
  case 1:
  case 0x100000:
  case 0x100001:
    result[0] = 0;
    nResult = 1;
    break;
  case 0:
  case 3:
  case 0x100002: {
    vector_3_s009b2340 bbMin(FLT_MAX, FLT_MAX, FLT_MAX);
    vector_3_s009b2340 bbMax(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    bool bNeedBounds = false;
    const unsigned long xMode = target.TypeAndFlags & 0x2000c;
    switch (xMode) {
    case 0x20000:
    case 0x20004:
    case 0x20008:
      bNeedBounds = true;
    }
    const unsigned long yMode = target.TypeAndFlags & 0x40030;
    switch (yMode) {
    case 0x40000:
    case 0x40010:
    case 0x40020:
      bNeedBounds = true;
    }
    const unsigned long zMode = target.TypeAndFlags & 0x800c0;
    switch (zMode) {
    case 0x80000:
    case 0x80040:
    case 0x80080:
      bNeedBounds = true;
    }
    if (bNeedBounds) {
      for (unsigned long i = 0; i < numBodies; ++i) {
        const creature_body_static_data_s009b2340& body = data.Bodies[i];
        if (type == 0x100002 || body.caps.GetCapCreature(target.Query, false)) {
          bbMin = vmin_s009b2340(bbMin, body.rest_center__SCALABLE);
          bbMax = vmax_s009b2340(bbMax, body.rest_center__SCALABLE);
        }
      }
    }

    for (unsigned long i = 0; i < numBodies; ++i) {
      const creature_body_static_data_s009b2340& body = data.Bodies[i];
      if (!(type == 0x100002 || body.caps.GetCapCreature(target.Query, false) || (type == 3 && i == target.Query)))
        continue;

      const vector_3_s009b2340& c = body.rest_center__SCALABLE;
      const vector_3_s009b2340& h = body.local_half_extents__SCALABLE;
      const float radius = (h.z + h.y + h.x) * 0.15f;
      bool bReject = false;

      switch (xMode) {
      case 0:
        break;  // no constraint on this axis
      case 0xc:
        if (!(fabs(c.x) - radius <= 0.0)) bReject = true;
        break;
      case 4:
        if (!(c.x >= -radius)) bReject = true;
        break;
      case 8:
        if (!(c.x <= radius)) bReject = true;
        break;
      case 0x20000:
        if (FixedUpmult_s009b2340(c.x) < FixedUpmult_s009b2340(bbMax.x - (bbMax.x - bbMin.x) * 0.525f)) bReject = true;
        break;
      case 0x20004:
        if (FixedUpmult_s009b2340(c.x) > FixedUpmult_s009b2340((bbMax.x - bbMin.x) * 0.525f + bbMin.x)) bReject = true;
        break;
      case 0x20008:
        if (abs(FixedUpmult_s009b2340(c.x - ((bbMax.x - bbMin.x) * 0.5f + bbMin.x))) > 10) bReject = true;
        break;
      }

      switch (yMode) {
      case 0:
        break;  // no constraint on this axis
      case 0x30:
        if (!(fabs(c.y) - radius <= 0.0)) bReject = true;
        break;
      case 0x10:
        if (!(c.y <= 0.0f)) bReject = true;
        break;
      case 0x20:
        if (!(c.y >= 0.0f)) bReject = true;
        break;
      case 0x40000:
        if (FixedUpmult_s009b2340(c.y) > FixedUpmult_s009b2340((bbMax.y - bbMin.y) * 0.525f + bbMin.y)) bReject = true;
        break;
      case 0x40010:
        if (FixedUpmult_s009b2340(c.y) < FixedUpmult_s009b2340(bbMax.y - (bbMax.y - bbMin.y) * 0.525f)) bReject = true;
        break;
      case 0x40020:
        if (abs(FixedUpmult_s009b2340(c.y - ((bbMax.y - bbMin.y) * 0.5f + bbMin.y))) > 10) bReject = true;
        break;
      }

      const float midZ = data.local_aabb_extent_z * 0.5f + data.local_aabb_origin_z;
      switch (zMode) {
      case 0:
        break;  // no constraint on this axis
      case 0xc0:
        if (!(fabs(c.z - midZ) <= radius)) bReject = true;
        break;
      case 0x40:
        if (!(c.z >= midZ)) bReject = true;
        break;
      case 0x80:
        if (!(c.z <= midZ)) bReject = true;
        break;
      case 0x80000:
        if (FixedUpmult_s009b2340(c.z) < FixedUpmult_s009b2340(bbMax.z - (bbMax.z - bbMin.z) * 0.525f)) bReject = true;
        break;
      case 0x80040:
        if (FixedUpmult_s009b2340(c.z) > FixedUpmult_s009b2340((bbMax.z - bbMin.z) * 0.525f + bbMin.z)) bReject = true;
        break;
      case 0x80080:
        if (abs(FixedUpmult_s009b2340(c.z - ((bbMax.z - bbMin.z) * 0.5f + bbMin.z))) > 10) bReject = true;
        break;
      }

      const unsigned long flags = target.TypeAndFlags;
      if ((flags & 0x610300) != 0 && (body.context_flags & flags & 0x610300) != body.context_flags)
        continue;
      if (bReject)
        continue;

      if (nResult == 0) {
        result[0] = i;
        nResult = 1;
      } else {
        switch (flags & 0xe000) {
        case 0:
          result[nResult++] = i;
          break;
        case 0x2000:
          if (c.x > data.Bodies[result[0]].rest_center__SCALABLE.x) result[nResult - 1] = i;
          break;
        case 0x4000:
          if (data.Bodies[result[0]].rest_center__SCALABLE.x > c.x) result[nResult - 1] = i;
          break;
        case 0x6000:
          if (data.Bodies[result[0]].rest_center__SCALABLE.y > c.y) result[nResult - 1] = i;
          break;
        case 0x8000:
          if (c.y > data.Bodies[result[0]].rest_center__SCALABLE.y) result[nResult - 1] = i;
          break;
        case 0xa000:
          if (c.z > data.Bodies[result[0]].rest_center__SCALABLE.z) result[nResult - 1] = i;
          break;
        case 0xc000:
          if (data.Bodies[result[0]].rest_center__SCALABLE.z > c.z) result[nResult - 1] = i;
          break;
        }
      }
      if (!bNoRecurse)
        // 0x009b1d80 (cdecl, 5 args): called for each accepted body unless bNoRecurse.
        FUN_009b1d80(reinterpret_cast<int*>(result), reinterpret_cast<uint32_t*>(&nResult),
                     reinterpret_cast<Mgr_s009b1d80*>(const_cast<creature_static_data_s009b2340*>(&data)),
                     reinterpret_cast<Elem_s009b1d80*>(const_cast<creature_body_static_data_s009b2340*>(&body)),
                     reinterpret_cast<Msg_s009b1d80*>(const_cast<context_target*>(&target)));
    }
    break;
  }
  }

  const unsigned long n = min_s009b2340(nMaxResults, nResult);
  if (n != 0 && pResult != 0)
    memcpy(pResult, result, n * sizeof(unsigned long));
  return n;
}

}  // namespace nSPCreatureAnim
