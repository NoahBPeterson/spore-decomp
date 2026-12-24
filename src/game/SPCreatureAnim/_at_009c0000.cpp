// src/game/SPCreatureAnim/_at_009c0000.cpp -- migrated from slice(s) s009ccfe0 by tools/migrate/rewrite.py
// Object file: SPCreatureAnim/_at_009c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "nSPCreatureAnim/animation_helpers.h"  // 0x0099c1a0: nSPCreatureAnim::QuatRotate
#include "nSPCreatureAnim/context_target.h"

// unnamed retail callees and globals (address in the comment)
extern float DAT_01485720;   // 1.0f
#include <math.h>
float* FUN_0099c0b0(float*, float const*, float const*);  // 0x0099c0b0

// ---- items of slice s009ccfe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x0099c1a0 is nSPCreatureAnim::QuatRotate (see animation.cpp / animation_helpers.h).  Keep this
// module's out-pointer call sites byte-exact by routing through a local alias that forwards to it.
extern "C" float* fn_0099c1a0(float* out, const float* quat, const float* vec);
extern "C" __declspec(noinline) float* fn_0099c1a0(float* out, const float* quat, const float* vec)
{
    *(cSPVector3*)out = nSPCreatureAnim::QuatRotate(*(const cSPQuaternion*)quat, *(const cSPVector3*)vec);
    return out;
}
// The same for 0x0099c310, nSPCreatureAnim::QuatRotateInverse.
extern "C" float* fn_0099c310(float* out, const float* quat, const float* vec) throw(...);
extern "C" __declspec(noinline) float* fn_0099c310(float* out, const float* quat, const float* vec) throw(...)
{
    *(cSPVector3*)out = nSPCreatureAnim::QuatRotateInverse(*(const cSPQuaternion*)quat, *(const cSPVector3*)vec);
    return out;
}
namespace nSPCreatureAnim {
struct creature_static_data_s009b2340;  // defined in SPCreatureAnim/context.cpp
unsigned long __cdecl EvaluateContextTargetQuery(unsigned long* pResult, unsigned long nMaxResults,
                                                 const creature_static_data_s009b2340& data, const context_target& target_in,
                                                 unsigned long bMirror, bool bNoRecurse);  // 0x009b2340
}
// 0x00572600: EA::RectT<float>::operator= (symbols/pdb_names.json).  The definer names the
// class RectT_s0057_2580; use its spelling here so both sides share one decorated name.
namespace EA {
template <typename T>
class RectT_s0057_2580 { public:
    T mLeft, mTop, mRight, mBottom;
    RectT_s0057_2580<T>& operator=(const RectT_s0057_2580<T>& r);
};
template <typename T>
RectT_s0057_2580<T>& RectT_s0057_2580<T>::operator=(const RectT_s0057_2580<T>& r)
{
    mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom;
    return *this;
}
template class RectT_s0057_2580<float>;
}  // namespace EA
extern float DAT_01485720;   // 1.0f
// ---- items of slice s009ccfe0 end

// @ 0x009cd580
void __cdecl FUN_009cd580(char* self, float* out_pos, void* out_rect, int use_rot)
{
    struct V3 {
        float x, y, z;
        V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
        static V3 Add(const V3& a, const V3& b) { V3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
    };
    struct Q4 {
        float x, y, z, w;
        Q4& operator=(const Q4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
        static Q4 Mul(const Q4& a, const Q4& b) {
            Q4 r;
            r.x = ((a.x * b.w + b.x * a.w) - a.z * b.y) + a.y * b.z;
            r.y = ((a.y * b.w + a.z * b.x) + b.y * a.w) - b.z * a.x;
            r.z = ((a.z * b.w - a.y * b.x) + b.y * a.x) + b.z * a.w;
            r.w = ((b.w * a.w - a.x * b.x) - a.y * b.y) - b.z * a.z;
            return r;
        }
    };
    float local_50[3];
    float local_44[3];
    float local_38[3];
    float local_2c[3];
    float local_20[4];
    float local_10[4];

    switch (*(int*)(self + 0x274)) {
    case 0:
        if (out_pos != 0) {
            float* p = fn_0099c1a0(local_2c, (float*)(self + 0x3c), (float*)(self + 0x278));
            V3 r;
            r.x = *(float*)(self + 0x18) + p[0];
            r.y = *(float*)(self + 0x1c) + p[1];
            r.z = *(float*)(self + 0x20) + p[2];
            *(V3*)out_pos = r;
        }
        if (out_rect != 0) {
            *(Q4*)out_rect = Q4::Mul(*(const Q4*)(self + 0x3c), *(const Q4*)(self + 0x284));
        }
        return;
    case 1:
        if (out_pos != 0) {
            out_pos[0] = *(float*)(self + 0x278);
            out_pos[1] = *(float*)(self + 0x27c);
            out_pos[2] = *(float*)(self + 0x280);
        }
        if (out_rect != 0) {
            ((float*)out_rect)[0] = *(float*)(self + 0x284);
            ((float*)out_rect)[1] = *(float*)(self + 0x288);
            ((float*)out_rect)[2] = *(float*)(self + 0x28c);
            ((float*)out_rect)[3] = *(float*)(self + 0x290);
        }
        return;
    case 2:
        {
            char* tgt = *(char**)(self + 0x294);
            if (tgt != 0 && *(int*)tgt != 0) {
                int key = *(volatile int*)tgt;
                int hitBody;
                if (nSPCreatureAnim::EvaluateContextTargetQuery((unsigned long*)&hitBody, 1, *(const nSPCreatureAnim::creature_static_data_s009b2340*)key, *(const nSPCreatureAnim::context_target*)(self + 0x298), 0, false) != 0) {
                    char* body = *(char**)(tgt + 0x2e4) + hitBody * 0x2bc;
                    if (out_pos != 0) {
                        if (use_rot != 0) {
                            float s = ((float*)tgt)[0x1c];
                            float* q = (float*)(*(char**)body + 0x10c);
                            local_50[0] = q[0] * s;
                            local_50[1] = q[1] * s;
                            local_50[2] = q[2] * s;
                            float* p = fn_0099c1a0(local_44, (float*)(tgt + 0x3c), local_50);
                            const float* pa = p + 3;
                            const float* pb = p + 2;
                            V3 r;
                            r.x = pa[-3] + ((float*)tgt)[6];
                            r.y = pb[-1] + ((float*)tgt)[7];
                            r.z = pa[-1] + ((float*)tgt)[8];
                            *(V3*)out_pos = r;
                        } else {
                            float* p = fn_0099c1a0(local_38, (float*)(tgt + 0x3c), (float*)(body + 0x10));
                            *(V3*)out_pos = V3::Add(*(const V3*)p, *(const V3*)(tgt + 0x18));
                        }
                    }
                    if (out_rect != 0) {
                        void* r;
                        if (use_rot != 0) {
                            r = FUN_0099c0b0(local_20, (float*)(tgt + 0x3c), (float*)(*(char**)body + 0x118));
                        } else {
                            r = FUN_0099c0b0(local_10, (float*)(tgt + 0x3c), (float*)(body + 0x1c));
                        }
                        ((EA::RectT_s0057_2580<float>*)out_rect)->operator=(*(const EA::RectT_s0057_2580<float>*)r);
                    }
                    return;
                }
            }
        }
        break;
    }
    if (out_pos != 0) {
        out_pos[0] = 0.0f; out_pos[1] = 0.0f; out_pos[2] = 0.0f;
    }
    if (out_rect != 0) {
        ((float*)out_rect)[0] = 0.0f;
        ((float*)out_rect)[1] = 0.0f;
        ((float*)out_rect)[2] = 0.0f;
        ((float*)out_rect)[3] = 1.0f;
    }
}

// @ 0x009cd930
void __cdecl FUN_009cd930(char* self, float* pos)
{
    switch (*(int*)(self + 0x274)) {
    case 2:
        {
            char* tgt = *(char**)(self + 0x294);
            if (tgt != 0 && *(int*)tgt != 0) {
                int key = *(volatile int*)tgt;
                int hitBody;
                if (nSPCreatureAnim::EvaluateContextTargetQuery((unsigned long*)&hitBody, 1, *(const nSPCreatureAnim::creature_static_data_s009b2340*)key, *(const nSPCreatureAnim::context_target*)(self + 0x298), 0, false) != 0) {
                    float v[3];
                    float out[3];
                    v[0] = pos[0] - ((float*)tgt)[6];
                    char* body = *(char**)(tgt + 0x2e4) + hitBody * 0x2bc;
                    v[1] = pos[1] - ((float*)tgt)[7];
                    v[2] = pos[2] - ((float*)tgt)[8];
                    float* p = (float*)fn_0099c310(out, (float*)(tgt + 0x3c), v);
                    *(float*)(body + 0x58) = *(float*)(body + 0x58) + p[0];
                    *(float*)(body + 0x5c) = p[1] + *(float*)(body + 0x5c);
                    struct ZWrap { float z; void Add(float v) { z = v + z; } };
                    ((ZWrap*)(body + 0x60))->Add(p[2]);
                    *(float*)(body + 0x64) = *(float*)(body + 0x64) + 1.0f;
                    struct Quat4 {
                        float x, y, z, w;
                        void Set(const Quat4& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
                    };
                    ((Quat4*)(body + 0x68))->Set(*(const Quat4*)(*(char**)body + 0x118));
                    *(float*)(body + 0x78) = 1.0f;
                    unsigned int bitIdx = *(unsigned int*)(*(char**)body + 0x1f8) * 2;
                    unsigned int bitByte = bitIdx >> 3;
                    unsigned char bit = (unsigned char)(1 << (bitIdx & 7));
                    *(unsigned char*)(*(char**)(body + 4) + bitByte + 0x1b8) |= bit;
                }
            }
        }
        break;
    }
}
