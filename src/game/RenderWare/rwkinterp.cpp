// RenderWare 4 rwoldanimation interpolator controller (cMultiBlender) and its helpers, plus the key-keyed object
// registry lookup. Built with the 2003 compiler (/vc71).
#include <string.h>
#include <stddef.h>
#include "rw/core/arena/Arena.h"
#include <xmmintrin.h>
#include <math.h>
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/collision/Volume.h"
#include "hkVector4.h"
#include "hkRotation.h"
extern const float g_zero;
extern float const kOne;
namespace rw { namespace oldanimation { struct BlendCounts; }}
namespace rw { namespace oldanimation { void BlendSlerpLerp(float *, float const *, float const *, rw::oldanimation::BlendCounts, float); }}

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;

// ---- image globals ---------------------------------------------------------

extern "C" char g_15d0968[];          // 0x015d0968 _sm_vTable_Interpolator
extern "C" char g_15d093c[];          // 0x015d093c

// ---- callees outside this file ---------------------------------------------
void* FUN_01200800(void*);            // 0x01200800
namespace rw { namespace core { namespace arena {
struct rwArena { int ObjectToId(int id); };              // 0x011e3c30
} } }
void* FUN_011ffa40(void*);            // 0x011ffa40 resolve a frame-table handle
// 0x011fda40 is really __thiscall(this, fmt) with fmt on the stack: model it as a member
// of a stub class so the ABI matches (cl rejects __thiscall on free functions).
struct CtlRaw { void SetDesc(u32 fmt); };
void  FUN_011ff680(void);             // 0x011ff680 (stride handler)



// A packed stream shape: how many 4-float quaternions and plain floats one key holds.
struct KeyShape
{
    u8 m_quats;     // +0x00
    u8 m_floats;    // +0x01
    u8 m_extra;     // +0x02
    u8 m_pad;       // +0x03
};

// Rounds `size` up to a power of two.
__forceinline u32 AlignSize(u32 size, u32 align)
{
    if (align <= 1)
        return size;
    --align;
    return (size + align) & ~align;
}

// Bytes of one key: the shape's floats plus the key's time, rounded up to the key alignment.
__forceinline u32 KeyStride(KeyShape shape)
{
    const u32 bytes = (shape.m_floats + (shape.m_quats * 4 + shape.m_extra)) * 4 + 4;
    u32 align = 4;
    if (shape.m_quats != 0)
        align = 0x10;
    return AlignSize(bytes, align);
}

// One size/alignment pair of a resource descriptor.
struct MemorySize
{
    unsigned int size;        // +0x00
    unsigned int alignment;   // +0x04
    MemorySize() : size(0), alignment(1) {}
    MemorySize(const unsigned int& nSize, const unsigned int& nAlign) : size(nSize), alignment(nAlign) {}
};

// Four size/alignment pairs, one per kind of memory.
struct MemoryDescriptor
{
    MemorySize slots[4];
    MemoryDescriptor() {}
    MemoryDescriptor(const unsigned int& size, const unsigned int& alignment) { slots[0].size = size; slots[0].alignment = alignment; }
    MemoryDescriptor(const MemorySize& first) { slots[0] = first; }
};

__forceinline u32 RemapBytes(u32 count, u32 hasData)
{
    u32 bytes = 0;
    if (hasData != 0)
        bytes = count * 4 + 0xc;
    return bytes;
}

// The loose __thiscall functions in this range all operate on the same controller layout; a stub
// class gives them the right `this` ABI (cl rejects __thiscall on free functions).
struct cMultiBlender
{
    __declspec(noinline) int   BuildRemap(int slot, u32* table);
    u8*   FrameAt(u32 index);
    __declspec(noinline) int   Alloc(u32 baseOff, u32 slots, u32 tracks, KeyShape desc, u32 hasData);
    void  SetFrame(u32 handle, float frame);
    void  Advance(float dt);
    void  SetFormat(u32 fmt);
    int   Init(u32 size, KeyShape desc, u32 hasData);
    void  Evaluate(void);
    int   Bind(void* handle);
    int   InitSimple(u32 size, KeyShape desc, u32 hasData);
    int   BuildKeys(u32 handle);
    __declspec(noinline) int   Advance2(float dt);
    // Key object for a track index. Defined in the class so that callers assume it changes
    // every scratch register, as the original does.
    // @ 0x011fd860
    __declspec(noinline) void* KeyOf(u32 index)
    {
        u8* s = (u8*)this;
        return (u8*)(*(u32*)(s + 0x24) * index + *(u32*)(s + 0x2c));
    }
};

// 011fd870 -- shift the controller's pointers forward after a track was reallocated
// @ 0x011fd870
void* __cdecl ControllerShiftForward(void* self, void* track)
{
    u8* s = (u8*)self;
    i32 delta = (i32)s - *(u32*)((u8*)track + 0x20);
    *(u32*)(s + 0x00) -= delta;
    *(u32*)(s + 0x2c) -= delta;
    *(u32*)(s + 0x10) -= delta;
    *(u32*)(s + 0x14) -= delta;
    *(u32*)(s + 0x28) = *(u32*)*(u32*)(s + 0x28);
    *(u32*)(s + 0x0c) = *(u32*)*(u32*)(s + 0x0c);
    return track;
}

// 011fd8b0 -- shift the controller's pointers after the arena block moved
// @ 0x011fd8b0
void __cdecl ControllerShiftBlock(void* self, void* oldbase)
{
    u8* s = (u8*)self;
    i32 delta = (i32)((u8*)s - (u8*)oldbase);
    *(u32*)(s + 0x00) += delta;
    *(u32*)(s + 0x2c) += delta;
    *(u32*)(s + 0x10) += delta;
    *(u32*)(s + 0x14) += delta;
    void* v = *(void**)(s + 0x28);
    v = FUN_011ffa40(v);
    *(void**)(s + 0x28) = v;
    v = *(void**)(s + 0x0c);
    v = FUN_01200800(v);
    *(void**)(s + 0x0c) = v;
}

// 011fd900 -- rebind the controller to a new keyframe table
// @ 0x011fd900
int __cdecl ControllerRebind(void* self, void* table)
{
    u8* s = (u8*)self;
    i32 delta = (i32)((u8*)s - *(u8**)((u8*)table + 0x7c));
    *(u32*)(s + 0x00) += delta;
    *(u32*)(s + 0x2c) += delta;
    *(u32*)(s + 0x10) += delta;
    *(u32*)(s + 0x14) += delta;
    void* v = *(void**)(s + 0x28);
    v = FUN_011ffa40(v);
    *(void**)(s + 0x28) = v;
    v = *(void**)(s + 0x0c);
    v = FUN_01200800(v);
    *(void**)(s + 0x0c) = v;
    return 1;
}


// 011fd990 -- map every frame index of the source table to the target table's index (or -1)
// @ 0x011fd990
int cMultiBlender::BuildRemap(int slot, u32* table)
{
    int t1001;
    int t1002;
    int t1004;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int v_l4;
    int v_l8;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    int il2c_f1;
    t1001 = (int)(*(int*)((char*)((int)this)));
    t1002 = (int)(*(int*)((char*)(t1001) + 8));
    t1004 = (int)((int)table);
    if (t1002 == (int)*(int*)((char*)(t1004) + 8)) {
        *(int*)((char*)((int)this) + 4) = (int)((int)0);
        t1007 = (int)((int)1);
        return (int)(t1007);
    }
    t1009 = (int)((int)1);
    *(int*)((char*)((int)this) + 4) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1001) + 4));
    t1011 = (int)((int)0);
    t1013 = (int)(*(int*)((char*)(t1004) + 4));
    v_l4 = (int)(t1010);
    v_l8 = (int)(t1009);
    if ((unsigned int)(t1010) > (unsigned int)0) {
        t1015 = (int)(slot);
        for (;;) {
            t1016 = (int)((int)0);
            il2c_f1 = 0;
            if ((unsigned int)(t1013) > (unsigned int)0) {
                t1017 = (int)(*(int*)((char*)((int)this)));
                t1018 = (int)(*(int*)((char*)(t1017)));
                t1019 = (int)(*(int*)((char*)(t1018) + (t1011)*4));
                t1020 = (int)(*(int*)((char*)(t1004)));
                for (;;) {
                    if ((int)*(int*)((char*)(t1020)) != t1019) {
                        t1016 = (int)(t1016 + (int)1);
                        t1020 = (int)(t1020 + (int)4);
                        if ((unsigned int)(t1016) < (unsigned int)(t1013)) {
                            continue;
                        }
                        il2c_f1 = 1;
                        break;
                    }
                    break;
                }
                if (il2c_f1 == 0) {
                    t1021 = (int)(*(int*)((char*)((int)this) + (t1015)*4 + 8));
                    *(int*)((char*)(t1021) + (t1011)*4) = (int)(t1016);
                }
            }
            if (t1016 == t1013) {
                t1022 = (int)(*(int*)((char*)((int)this) + (t1015)*4 + 8));
                *(int*)((char*)(t1022) + (t1011)*4) = (int)((int)(-1));
                v_l8 = (int)((int)0);
            }
            t1023 = (int)(v_l4);
            t1011 = (int)(t1011 + (int)1);
            if ((unsigned int)(t1011) >= (unsigned int)(t1023)) {
                break;
            }
            t1004 = (int)((int)table);
        }
    }
    t1025 = (int)(v_l8);
    return (int)(t1025);
}

// 011fda50 -- Controller::FrameAt: key object address for a frame index
// @ 0x011fda50
u8* cMultiBlender::FrameAt(u32 index)
{
    u8* s = (u8*)this;
    return (u8*)(*(u32*)(s + 0x10) * index + *(u32*)(s + 8));
}

// 011fda60 -- layout a track block: base offset, slot count, track count, format, data flag.
// @ 0x011fda60
int cMultiBlender::Alloc(u32 baseOff, u32 slots, u32 tracks, KeyShape shape, u32 hasData)
{
    struct Table { u32 m_0; u32 m_4; u32* m_rows[1]; };
    struct Fields { Table* m_table; u32 m_4; u8* m_8; KeyShape m_shape; u32 m_stride; u32 m_tracks; u32 m_18; };
    Fields* s = (Fields*)this;
    s->m_shape = shape;
    s->m_stride = KeyStride(shape);
    s->m_tracks = tracks;
    s->m_18 = 0;
    u32 end = baseOff;
    if (hasData != 0)
    {
        end = (end + 3) & 0xfffffffc;
        s->m_table = (Table*)((u8*)s + end);
        s->m_table->m_4 = 0;
        s->m_table->m_0 = 0;
        const u32 rest = (slots - 1) * 4;
        for (u32 i = 0; i < slots; ++i)
            s->m_table->m_rows[i] = (u32*)((u8*)(s->m_table + 1) + rest) + i * tracks;
        end += rest + slots * tracks * 4 + sizeof(Table);
    }
    else
        s->m_table = NULL;
    return (int)end;
}

// 011fdb30 -- relocate the controller tables after the block moved by `delta`
// @ 0x011fdb30
__declspec(noinline) void __cdecl ControllerFixup(void* self, void* arena, u32 delta, u32 n)
{
    u8* s = (u8*)self;
    if (delta != 0)
    {
        *(u32*)(s + 8) += delta;
        if (*(u32*)s == 0)
            return;
        *(u32*)s += delta;
        if (n > 0)
        {
            u32 off = 8;
            do
            {
                u32* p = (u32*)(*(u32*)s + off);
                *p = *p + delta;
                off += 4;
            } while (--n != 0);
        }
    }
    u32* obj = (u32*)*(u32*)s;
    if (obj != NULL)
    {
        *obj = (u32)((rw::core::arena::Arena*)arena)->IdToObject(*obj);
    }
}

// 011fdba0 -- store the frame value and (re)build the key chain
// @ 0x011fdba0
void cMultiBlender::SetFrame(u32 handle, float frame)
{
    u8* s = (u8*)this;
    if (*(u32*)(s + 0x18) != 0)
    {
        memcpy(*(void**)(s + 0x3c), *(void**)(s + 8), *(u32*)(s + 0x14) * *(u32*)(s + 0x10));
        *(float*)(s + 0x44) = frame;
    }
    else
        *(float*)(s + 0x44) = -1.0f;
    ((cMultiBlender*)s)->BuildKeys(handle);
}

// 011fdc00 -- clamp the loop length and advance
// @ 0x011fdc00
void cMultiBlender::Advance(float dt)
{
    u8* s = (u8*)this;
    if (*(float*)(s + 0x44) > 0.0f)
    {
        float t = *(float*)(s + 0x20) + dt;
        if (t > *(float*)(s + 0x44))
            *(float*)(s + 0x44) = 0.0f;
    }
    ((cMultiBlender*)s)->Advance2(dt);
}

// 011fdc30 -- choose the per-key stride handler from the format dword
// @ 0x011fdc30
void cMultiBlender::SetFormat(u32 fmt)
{
    u8* s = (u8*)this;
    ((CtlRaw*)s)->SetDesc(fmt);
    if ((u8)fmt == 1 && ((u8*)&fmt)[1] == 3 && ((u8*)&fmt)[2] == 0)
        *(void**)(s + 0x38) = (void*)FUN_011ff680;
    else
        *(void**)(s + 0x38) = (void*)rw::oldanimation::BlendSlerpLerp;
}

// 011fdc70 -- construct the controller wrapper over `size` tracks
// @ 0x011fdc70
int cMultiBlender::Init(u32 size, KeyShape desc, u32 hasData)
{
    u8* s = (u8*)this;
    u32 align = desc.m_quats != 0 ? 0x10 : 4;
    const u32 stride = KeyStride(desc);
    const u32 obj = Alloc(0x48, 1, size, desc, hasData);
    u32 keys = (size + 1) * stride;
    u32 table = obj + size * 8;
    if (align > 1)
    {
        --align;
        table += align;
        table &= ~align;
    }
    u8* const first = s + (keys + table);
    *(float*)(s + 0x20) = 0.0f;
    *(float*)(s + 0x24) = kOne;
    *(u32*)(s + 0x1c) = 0;
    *(u32*)(s + 0x28) = obj + (u32)s;
    *(u8**)(s + 8) = first;
    *(u32*)(s + 0x2c) = 0;
    *(u32*)(s + 0x38) = 0;
    *(u32*)(s + 4) = (u32)g_15d093c;
    *(float*)(s + 0x44) = -1.0f;
    *(u8**)(s + 0x3c) = s + table;
    *(u8**)(s + 0x40) = first - stride;
    return (int)s;
}

// 011fdd40 -- create a controller from an allocation handle
// @ 0x011fdd40
void* __cdecl ControllerCreate(void** handle, u32 size, u32 desc, u32 hasData)
{
    void* h = *handle;
    if (h != NULL)
        return (void*)((cMultiBlender*)h)->Init(size, *(KeyShape*)&desc, hasData);
    return NULL;
}

// 011fdd70 -- walk all tracks and emit keys for the current frame
typedef void (__cdecl *ControllerEmitFn)(u32, void*, u32, float, u32, void*);
typedef void (__cdecl *ControllerBlendFn)(u32, u32, u32, u32, float);

// 1 when the low bit of the controller's flags is set, else 0.
__forceinline u32 ControllerFlagBit(cMultiBlender* ctrl)
{
    if (*((u8*)ctrl + 0x1c) & 1)
        return 1;
    return 0;
}

// Optional track -> key index table.
struct ControllerRemap
{
    u32  m_id;       // +0x00
    u32  m_count;    // +0x04
    u32* m_table;    // +0x08
};

static inline u32 ControllerKeyIndex(ControllerRemap* remap, u32 track)
{
    if (remap != 0 && remap->m_count != 0)
        return remap->m_table[track];
    return track;
}

// @ 0x011fdd70
void __fastcall ControllerEvaluate(void* self)
{
    u8* s = (u8*)self;
    if (*(u32*)(s + 0x18) == 0)
    {
        u32 tracks = *(u32*)(s + 0x14);
        u32 out = *(u32*)(s + 8);
        cMultiBlender* ctrl = *(cMultiBlender**)(s + 0x1c);
        u32 flags = (ControllerFlagBit(ctrl) << 3) | 4;
        u32 i = 0;

        if (*(float*)(s + 0x20) >= *(float*)(s + 0x44))
        {
            for (; i < tracks; ++i)
            {
                u32 key = ControllerKeyIndex(*(ControllerRemap**)s, i);
                void* k = ctrl->KeyOf(key);
                (*(ControllerEmitFn*)(s + 0x2c))(out, (void*)(*(u32*)(s + 0x28) + key * 8),
                                                 *(u32*)((u8*)k + 4) - flags, *(float*)(s + 0x20),
                                                 *(u32*)((u8*)ctrl + 0xc), k);
                out += *(u32*)(s + 0x10);
            }
        }
        else
        {
            float t = (*(float*)(s + 0x44) - *(float*)(s + 0x20)) / *(float*)(s + 0x44);
            u32 l0 = *(u32*)(s + 0x3c);
            for (; i < tracks; ++i)
            {
                u32 key = ControllerKeyIndex(*(ControllerRemap**)s, i);
                void* k = ctrl->KeyOf(key);
                (*(ControllerEmitFn*)(s + 0x2c))(*(u32*)(s + 0x40), (void*)(*(u32*)(s + 0x28) + key * 8),
                                                 *(u32*)((u8*)k + 4) - flags, *(float*)(s + 0x20),
                                                 *(u32*)((u8*)ctrl + 0xc), k);
                (*(ControllerBlendFn*)(s + 0x38))(out, *(u32*)(s + 0x40), l0, *(u32*)(s + 0xc), t);
                out += *(u32*)(s + 0x10);
                l0 += *(u32*)(s + 0x10);
            }
        }
    }
    *(u32*)(s + 0x18) = 1;
}

// 011fdf00 -- compute the byte size of a controller block of `size` tracks
// @ 0x011fdf00
__declspec(noinline) MemoryDescriptor __cdecl ControllerLayout(u32 size, KeyShape desc, u32 hasData)
{
    const u32 align = desc.m_quats != 0 ? 0x10 : 4;
    const u32 stride = KeyStride(desc);
    const u32 keys = (size + 1) * stride;
    const u32 blocks = stride * size;
    const u32 extra = RemapBytes(size, hasData);
    u32 total = extra + size * 8 + 0x48;
    if (align > 1)
    {
        const u32 mask = align - 1;
        total += mask;
        total &= ~mask;
    }
    total += blocks + keys;
    return MemoryDescriptor(total, align);
}

// 011fdfc0 -- return the block size for this controller
// @ 0x011fdfc0
u32 __fastcall ControllerSize(void* self)
{
    u32* s = (u32*)self;
    int has;
    if (*s != 0)
        has = 1;
    else
        has = 0;
    return ControllerLayout(s[5], *(KeyShape*)&s[3], has).slots[0].size;
}

// 011fdff0 -- attach a keyframe table handle to the controller
// @ 0x011fdff0
int cMultiBlender::Bind(void* handle)
{
    u8* s = (u8*)this;
    void* r = FUN_011ffa40(handle);
    if (r == NULL)
        return 0;
    *(u32*)(s + 0x34) = (u32)handle;
    *(u32*)(s + 0x2c) = *(u32*)((u8*)r + 4);
    *(u32*)(s + 0x30) = *(u32*)((u8*)r + 8);
    return 1;
}

// 011fe030 -- the controller handle
// @ 0x011fe030
void* __fastcall ControllerGetTable(void* self)
{
    void* r = NULL;
    void* p = *(void**)((u8*)self + 0x1c);
    if (p != NULL)
        r = p;
    return r;
}

// 011fe040 -- refresh the remap for the current controller handle
// @ 0x011fe040
void __fastcall ControllerRebuild(void* self)
{
    u8* s = (u8*)self;
    cMultiBlender* c = *(cMultiBlender**)s;
    c->BuildRemap(0, (u32*)*(u32*)(s + 0x1c));
}

// 011fe050 -- construct a controller without a key table
// @ 0x011fe050
int cMultiBlender::InitSimple(u32 size, KeyShape desc, u32 hasData)
{
    u8* s = (u8*)this;
    const u32 align = desc.m_quats != 0 ? 0x10 : 4;
    const u32 obj = Alloc(0x38, 1, size, desc, hasData);
    u32 table = (u32)obj + size * 8;
    if (align > 1)
    {
        const u32 mask = align - 1;
        table += mask;
        table &= ~mask;
    }
    *(float*)(s + 0x20) = 0.0f;
    *(float*)(s + 0x24) = kOne;
    *(u32*)(s + 0x1c) = 0;
    *(u8**)(s + 0x28) = s + obj;
    *(u32*)(s + 4) = (u32)g_15d0968;
    *(u8**)(s + 8) = s + table;
    *(u32*)(s + 0x2c) = 0;
    *(u32*)(s + 0x30) = 0;
    return (int)s;
}

// 011fe0d0 -- create a simple controller from an allocation handle
// @ 0x011fe0d0
void* __cdecl ControllerCreateSimple(void** handle, u32 size, u32 desc, u32 hasData)
{
    void* h = *handle;
    if (h != NULL)
        return (void*)((cMultiBlender*)h)->InitSimple(size, *(KeyShape*)&desc, hasData);
    return NULL;
}

// 011fe100 -- evaluate the current frame into the key table
struct il2c_gm0_s011fe100 { void m(); };
typedef void (il2c_gm0_s011fe100::*il2c_gp0_s011fe100)();
struct C_011fd860_s011fe100 { int FUN_011fd860(unsigned int); };
// @ 0x011fe100
int cMultiBlender::BuildKeys(u32 handle)
{
    int t1006 = (int)this;
    *(int*)((char*)t1006 + 28) = (int)handle;
    int* lq1 = (int*)(char*)t1006;
    int t1007 = *lq1;
    int t1008 = 0;
    *(float*)((char*)t1006 + 32) = (float)0;
    if (t1007 != t1008) {
        if (*(int*)t1007 != t1008) {
            (((il2c_gm0_s011fe100*)t1006)->*(*(il2c_gp0_s011fe100*)&(*(int*)((char*)(((int)(*(int*)((char*)t1006 + 4)))) + 40))))();
        }
    }
    int t1015 = *(int*)((char*)t1006 + 40);
    *(int*)((char*)t1006 + 24) = t1008;
    if ((unsigned int)*(int*)((char*)t1006 + 20) > t1008) {
        do {
            int t1021 = ((int)((C_011fd860_s011fe100*)handle)->FUN_011fd860(t1008));
            int t1022 = *(int*)((char*)t1006 + 28);
            int t1026 = (int)((int (__cdecl*)(int, int, int))(*(int*)((char*)t1006 + 48)))((int)(((int)(*(int*)((char*)t1021 + 8)))), (int)(((int)(*(int*)((char*)t1022 + 28)))), (int)(((int)(*(int*)((char*)t1022 + 12)))));
            *(int*)t1015 = (((int)(*(int*)t1021)) + (int)handle);
            *(int*)((char*)t1015 + 4) = ((int)(*(int*)t1015) + t1026);
            t1015 = t1015 + 8;
            t1008 = t1008 + 1;
        } while ((unsigned int)t1008 < (unsigned int)*(int*)((char*)t1006 + 20));
    }
    return 1;
}

// 011fe180 -- integrate dt, wrap the frame and update the key pointers
// The place of one track in the keys: the key before the time and the key after it.
struct TrackCursor { u8* m_before; u8* m_after; };
struct LinkedKey { float m_time; u32 m_toNext; u32 m_toValue; };
struct PlayedSet { char m_pad00[0x1c]; u32 m_flags; float m_length; };
struct TrackShape { u32 m_index; u32 m_size; };
struct PlayedTracks { TrackShape* Shape(u32 index); };     // 0x011fd860
struct TrackPlayer
{
    char         m_pad00[0x14];
    u32          m_tracks;    // +0x14
    u32          m_18;
    PlayedSet*   m_set;       // +0x1c
    float        m_time;      // +0x20
    float        m_speed;     // +0x24
    TrackCursor* m_cursors;   // +0x28
};

// @ 0x011fe180
int cMultiBlender::Advance2(float dt)
{
    TrackPlayer* const player = (TrackPlayer*)this;
    const float step = player->m_speed * dt;
    if (step > 0.0f)
    {
        u32 tracks = player->m_tracks;
        PlayedSet* const set = player->m_set;
        const float length = set->m_length;
        player->m_time += step;
        player->m_18 = 0;
        if (player->m_time > length)
        {
            while (player->m_time > length)
                player->m_time -= length;
            const float wrapped = player->m_time;
            BuildKeys((u32)set);
            player->m_time = wrapped;
        }

        if (player->m_set->m_flags & 1)
        {
            TrackCursor* cursor = player->m_cursors;
            while (tracks)
            {
                --tracks;
                const TrackShape* const shape = ((PlayedTracks*)set)->Shape(tracks);
                const u32 size = shape->m_size;
                LinkedKey* key = (LinkedKey*)(cursor->m_after + size - 12);
                while (player->m_time > key->m_time)
                    key = (LinkedKey*)((u8*)key + key->m_toNext);
                cursor->m_after = (u8*)key - size + 12;
                cursor->m_before = (u8*)key + (key->m_toValue - size) + 12;
                ++cursor;
            }
        }
        else
        {
            TrackCursor* cursor = player->m_cursors;
            while (tracks)
            {
                --tracks;
                const TrackShape* const shape = ((PlayedTracks*)set)->Shape(tracks);
                const u32 size = shape->m_size;
                u8* key = cursor->m_after + size - 4;
                while (player->m_time > *(const float*)key)
                    key += size;
                cursor->m_after = key - size + 4;
                cursor->m_before = cursor->m_after - size;
                ++cursor;
            }
        }
    }
    return 1;
}

namespace rw { namespace oldanimation {

// A packed stream shape: the low byte counts 4-float quaternions, the second the plain floats
// trailing them.  Passed by value in one 4-byte stack slot, exactly like the original.
struct BlendCounts
{
    u8  m_quats;    // +0x00
    u8  m_floats;   // +0x01
    u8  m_pad_lo;   // +0x02
    u8  m_pad;      // +0x03
};

// The frame table header a keyframe block was loaded with.
class FrameTable
{
public:
    u32 m_pad00[0x1e];  // +0x00
    void* m_arena;      // +0x78 rw::core::arena::Arena the block lives in
    u32   m_base;       // +0x7c address the block was built at
};

// The controller description the interpolator points at.
class Controller
{
public:
    u32   m_pad00;      // +0x00
    u32   m_pad04;      // +0x04
    u32   m_pad08;      // +0x08
    u32   m_id;         // +0x0c frame-table id handed to the key emitters
    u32   m_pad10;      // +0x10
    u32   m_pad14;      // +0x14
    u32   m_pad18;      // +0x18
    u8    m_flags;      // +0x1c bit 0: keys use the 12-byte layout
    u8    m_pad1d[3];   // +0x1d
    float m_duration;   // +0x20 loop length in frames
    u32   m_stride;     // +0x24 key stride (used by KeyOf)
    u32   m_pad28;      // +0x28
    void* m_base;       // +0x2c key block base (used by KeyOf)
    void* KeyOf(u32 index) { return ((cMultiBlender*)this)->KeyOf(index); }     // 0x011fd860 key object for one track
};

// The per-track remap table (NULL or empty when the tracks are emitted in order).
class KeyMap
{
public:
    u32  m_pad00;       // +0x00
    u32  m_count;       // +0x04
    u32* m_keys;        // +0x08 track -> keyframe index
};

// One emulated track: the two key pointers written for the current frame.
struct KeySlot
{
    u32 m_pos;          // +0x00
    u32 m_end;          // +0x04
};

typedef void (__cdecl *KeyEmitter)(void* dest, const void* keys, u32 offset, float frame,
                                   u32 id, const void* key);

struct MemorySize
{
    unsigned int size;        // +0x00
    unsigned int alignment;   // +0x04
    MemorySize() : size(0), alignment(1) {}
    MemorySize(const unsigned int& nSize, const unsigned int& nAlign) : size(nSize), alignment(nAlign) {}
};

// Four size/alignment pairs, one per kind of memory.
struct MemoryDescriptor
{
    MemorySize slots[4];
    MemoryDescriptor() {}
    MemoryDescriptor(const unsigned int& size, const unsigned int& alignment) { slots[0].size = size; slots[0].alignment = alignment; }
    MemoryDescriptor(const MemorySize& first) { slots[0] = first; }
};

class Interpolator_s011fe2c0
{
public:
    static __declspec(noinline) MemoryDescriptor GetResourceDescriptor(u32 size, BlendCounts desc, int hasData);   // 0x011fe550
    static int  Fixup(Interpolator_s011fe2c0* self, FrameTable* table);                     // 0x011fe680

    __declspec(noinline) int   AdvanceBack(float delta);     // 0x011fe2c0 rewind by delta frames
    void  EmitCurrent();                // 0x011fe3f0 emit every track for the current frame
    float GetInvDuration();             // 0x011fe510 frames -> normalised time
    void  SetPlaybackRate(float rate);  // 0x011fe520
    int   Seek(float frame);            // 0x011fe600
    u32   GetResourceSize();            // 0x011fe650
    int   Advance2(float dt) { return ((cMultiBlender*)this)->Advance2(dt); }   // 0x011fe180

    KeyMap*     m_map;      // +0x00
    void*       m_vtable;   // +0x04
    void*       m_dest;     // +0x08 destination buffer
    u32         m_format;   // +0x0c track format
    u32         m_stride;   // +0x10 destination stride
    u32         m_tracks;   // +0x14 track count
    u32         m_done;     // +0x18 keys already emitted for this frame
    Controller* m_ctrl;     // +0x1c
    float       m_cur;      // +0x20 current frame
    float       m_rate;     // +0x24 playback rate
    u32*        m_keys;     // +0x28 per-track key pointers
    void*       m_emit;     // +0x2c key emitter
    void*       m_emitFmt;  // +0x30 format emitter
    u32         m_handle;   // +0x34 frame-table handle
};



extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// The barriers emit no code: they make cl read m_ctrl again after KeyOf, as retail does.
// 011fe3f0 -- emit every track for the current frame (once per frame).
// @ 0x011fe3f0
void Interpolator_s011fe2c0::EmitCurrent()
{
    if (m_done == 0)
    {
        u32 tracks = m_tracks;
        u32 i = 0;
        u32 flags;
        if (m_ctrl->m_flags & 1)
            flags = 12;
        else
            flags = 4;
        u8* dest = (u8*)m_dest;
        if (m_map != NULL && m_map->m_count != 0)
        {
            for (; i < tracks; ++i)
            {
                u32 key = m_map->m_keys[i];
                TrackShape* k = (TrackShape*)m_ctrl->KeyOf(key);
                _ReadWriteBarrier();
                ((KeyEmitter)m_emit)(dest, m_keys + key * 2, k->m_size - flags, m_cur,
                                     m_ctrl->m_id, k);
                dest += m_stride;
            }
        }
        else
        {
            KeySlot* slot = (KeySlot*)m_keys;
            for (; i < tracks; ++i)
            {
                TrackShape* k = (TrackShape*)m_ctrl->KeyOf(i);
                _ReadWriteBarrier();
                ((KeyEmitter)m_emit)(dest, slot, k->m_size - flags, m_cur, m_ctrl->m_id, k);
                dest += m_stride;
                ++slot;
            }
        }
    }
    m_done = 1;
}

// 011fe510 -- the reciprocal of the loop length: frames -> normalised time.
// @ 0x011fe510
float Interpolator_s011fe2c0::GetInvDuration()
{
    return 1.0f / m_ctrl->m_duration;
}

// 011fe520 -- scale the playback rate so `rate` is in loop times per second.
// @ 0x011fe520
void Interpolator_s011fe2c0::SetPlaybackRate(float rate)
{
    m_rate = rate / (1.0f / m_ctrl->m_duration);
}

__forceinline u32 KeyStride(BlendCounts shape)
{
    const u32 bytes = (shape.m_floats + (shape.m_quats * 4 + shape.m_pad_lo)) * 4 + 4;
    u32 align = 4;
    if (shape.m_quats != 0)
        align = 0x10;
    return AlignSize(bytes, align);
}

// 011fe550 -- the resource descriptor of a keyframe block: {size, alignment} pairs.
// @ 0x011fe550
MemoryDescriptor Interpolator_s011fe2c0::GetResourceDescriptor(u32 size, BlendCounts desc, int hasData)
{
    const u32 align = desc.m_quats != 0 ? 0x10 : 4;
    const u32 key = KeyStride(desc);
    u32 extra = 0;
    const u32 stride = key * size;
    if (hasData != 0)
        extra = size * 4 + 0xc;
    u32 total = extra + size * 8 + 0x38;
    if (align > 1)
    {
        const u32 mask = align - 1;
        total += mask;
        total &= ~mask;
    }
    total += stride;
    return MemoryDescriptor(total, align);
}

// 011fe600 -- seek to an absolute frame, rewinding through the reverse advance.
// @ 0x011fe600
int Interpolator_s011fe2c0::Seek(float frame)
{
    float d = frame - m_cur;
    if (d < 0.0f)
        AdvanceBack(0.0f - d);
    else
        Advance2(d);
    return 1;
}

// 011fe650 -- the byte size this interpolator's keyframe block needs.
// @ 0x011fe650
u32 Interpolator_s011fe2c0::GetResourceSize()
{
    int has;
    if (m_map != 0)
        has = 1;
    else
        has = 0;
    return GetResourceDescriptor(m_tracks, *(BlendCounts*)&m_format, has).slots[0].size;
}

// 011fe680 -- relocate the interpolator after its frame table moved and rebind the emitters.
// @ 0x011fe680
int Interpolator_s011fe2c0::Fixup(Interpolator_s011fe2c0* self, FrameTable* table)
{
    i32 delta = (i32)self - (i32)table->m_base;
    ControllerFixup(self, table->m_arena, delta, 1);
    self->m_keys = (u32*)((u8*)self->m_keys + delta);

    rw::core::arena::Arena* arena = (rw::core::arena::Arena*)table->m_arena;
    Controller** ctrl = &self->m_ctrl;
    u32 id = (u32)*ctrl;
    *ctrl = (Controller*)arena->IdToObject(id);

    u32 handle = self->m_handle;
    self->m_vtable = g_15d0968;
    u32* bind = (u32*)FUN_011ffa40((void*)handle);
    if (bind != NULL)
    {
        self->m_handle = handle;
        u32 emitter = bind[1];
        self->m_emit = (void*)emitter;
        u32 fmt = bind[2];
        self->m_emitFmt = (void*)fmt;
    }

    u32 n = self->m_tracks;
    Controller* c = self->m_ctrl;
    KeySlot* slot = (KeySlot*)self->m_keys;
    while (n != 0)
    {
        slot->m_pos += (u32)c;
        slot->m_end += (u32)c;
        ++slot;
        --n;
    }
    return 1;
}


}} // namespace rw::oldanimation

// Declarations the functions below use (from s011fe2c0.cpp).
namespace rw {
namespace oldanimation {
class Interpolator_s011f_e2c0
{
public:
    static MemoryDescriptor GetResourceDescriptor(u32 size, BlendCounts desc, int hasData);   // 0x011fe550
    static int  Fixup(Interpolator_s011f_e2c0* self, FrameTable* table);                     // 0x011fe680

    void  EmitCurrent();                // 0x011fe3f0 emit every track for the current frame
    float GetInvDuration();             // 0x011fe510 frames -> normalised time
    void  SetPlaybackRate(float rate);  // 0x011fe520
    int   Seek(float frame);            // 0x011fe600
    u32   GetResourceSize();            // 0x011fe650
    int   Advance2(float dt) { return ((cMultiBlender*)this)->Advance2(dt); }   // 0x011fe180

    KeyMap*     m_map;      // +0x00
    void*       m_vtable;   // +0x04
    void*       m_dest;     // +0x08 destination buffer
    u32         m_format;   // +0x0c track format
    u32         m_stride;   // +0x10 destination stride
    u32         m_tracks;   // +0x14 track count
    u32         m_done;     // +0x18 keys already emitted for this frame
    Controller* m_ctrl;     // +0x1c
    float       m_cur;      // +0x20 current frame
    float       m_rate;     // +0x24 playback rate
    u32*        m_keys;     // +0x28 per-track key pointers
    void*       m_emit;     // +0x2c key emitter
    void*       m_emitFmt;  // +0x30 format emitter
    u32         m_handle;   // +0x34 frame-table handle
};
}}

namespace rw {
namespace oldanimation {
// ============================================================ interpolator
// 011fe2c0 -- rewind by `delta` frames; wraps below 0 and hands the positive remainder to the
// forward advance, then re-positions every track's key pointers (searched downwards).
// @ 0x011fe2c0
int Interpolator_s011fe2c0::AdvanceBack(float delta)
{
    TrackPlayer* const player = (TrackPlayer*)this;
    const float step = player->m_speed * delta;
    if (step > 0.0f)
    {
        u32 tracks = player->m_tracks;
        PlayedSet* const set = player->m_set;
        const float length = set->m_length;
        const float previous = player->m_time;
        float time = previous - step;
        player->m_18 = 0;
        if (time < 0.0f)
        {
            do
                time += length;
            while (time < 0.0f);
            const float over = time - previous;
            if (over > 0.0f)
                return Advance2(over);
        }
        player->m_time = time;
        if (set->m_flags & 1)
        {
            TrackCursor* cursor = player->m_cursors;
            while (tracks)
            {
                --tracks;
                const TrackShape* const shape = ((PlayedTracks*)set)->Shape(tracks);
                const u32 size = shape->m_size;
                LinkedKey* key = (LinkedKey*)(cursor->m_before + size - 12);
                while (player->m_time < key->m_time)
                    key = (LinkedKey*)((u8*)key + key->m_toValue);
                cursor->m_before = (u8*)key - size + 12;
                cursor->m_after = (u8*)key + (key->m_toNext - size) + 12;
                ++cursor;
            }
        }
        else
        {
            TrackCursor* cursor = player->m_cursors;
            while (tracks)
            {
                --tracks;
                const TrackShape* const shape = ((PlayedTracks*)set)->Shape(tracks);
                const u32 size = shape->m_size;
                u8* key = cursor->m_before + size - 4;
                while (player->m_time < *(const float*)key)
                    key -= size;
                cursor->m_before = key - size + 4;
                cursor->m_after = cursor->m_before + size;
                ++cursor;
            }
        }
    }
    return 1;
}
}}

// Keyed object of the global registry.
struct RegObj
{
    int mKey;                        // +0x00
};
extern int    g_regCount;            // 0x015d09e0
extern RegObj* g_regList[];          // 0x015d09e8

// Declarations the functions below use (from _at_01200000.cpp).
typedef rw::core::arena::Arena Arena;

typedef unsigned int uint32_t;

typedef unsigned char uint8_t;

// ---------------------------------------------------------------------------------------------
// Animation-track fixup helpers (0x01200830 .. 0x01201070).
// Records dumped to disk keep object ids; the Init* entry points turn them back into pointers
// through the rw::core arena, and the rebase helpers fix up the self-relative members.

// Context carrying the arena pointer directly at +0x78 (and a relocation base at +0x7c).
struct ArenaCtx
{
	unsigned char pad00[0x78];
	Arena* mpArena;                  // +0x78
	int*   mpBase;                   // +0x7c
};

// Contexts that only provide the relocation base.
struct Base20Ctx
{
	unsigned char pad00[0x20];
	int* mpBase;                     // +0x20
};

// Three int members holding self-relative values.
struct Rel3
{
	int mV0;                         // +0x00
	int mV1;                         // +0x04
	int mV2;                         // +0x08
};

// Fixup record with four serialized object slots; mpFn is the sample/callback handler.
struct Fixup4
{
	void* mpLink;                    // +0x00
	void* mpFn;                      // +0x04
	void* mpData8;                   // +0x08
	void* mpDataC;                   // +0x0c
	void* mpData10;                  // +0x10
};

int FixupCallback(int arg, Fixup4* rec);

// ---------------------------------------------------------------------------------------------
// Animation key-pair track sampler (0x01200010).

extern "C" float g_171e318;   // 0x0171e318 angle below which slerp becomes a normalised lerp

typedef void (__cdecl *DecodeFn)(float* dst, const void* src);

struct KeyFormat
{
	int quantised;          // +0x00  0 = raw vectors
	int componentStride;    // +0x04  distance between the scalars of one translation key
	int keyStride;          // +0x08  size of a quantised rotation key
	int pad0[3];            // +0x0c
	DecodeFn readScalar;    // +0x18
	int pad1;               // +0x1c
	DecodeFn readQuat;      // +0x20
};

// A quantised component is stored as (value - bias) / scale.
struct ComponentRange
{
	float bias, scale;
};

struct TrackInfo
{
	int pad0[2];                          // +0x00
	rw::oldanimation::BlendCounts counts; // +0x08  what a key holds: a rotation, a translation
	ComponentRange ranges[3];             // +0x0c
};

// Four floats in one SSE register; a scalar is a register with the same value in every lane.
struct __declspec(align(16)) Lanes
{
	__m128 v;
	Lanes() {}
	explicit Lanes(const __m128& x) : v(x) {}
};
union LaneAccess { __m128 v; float f[4]; };
template <int Lane>
static __forceinline float GetLane(const __m128& v) { LaneAccess a; a.v = v; return a.f[Lane]; }
static __forceinline __m128 Splat(float f) { return _mm_set_ps1(f); }
template <int Lane>
static __forceinline __m128 SplatLane(const __m128& v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(Lane, Lane, Lane, Lane)); }
static __forceinline __m128 Sin4(const __m128& v) { return Splat((float)sin((double)GetLane<0>(v))); }
static __forceinline __m128 Cos4(const __m128& v) { return Splat((float)cos((double)GetLane<0>(v))); }
static __forceinline __m128 ACos4(const __m128& v) { return Splat((float)acos((double)GetLane<0>(v))); }
static __forceinline bool Greater(const __m128& a, const __m128& b) { return GetLane<0>(a) > GetLane<0>(b); }

template <int Order>
static __forceinline Lanes Shuffle(const Lanes& a, const Lanes& b)
{
	Lanes result;
	result.v = _mm_shuffle_ps(a.v, b.v, Order);
	return result;
}
// Each writes one component and keeps the other three.
static __forceinline void SetX(Lanes& v, const Lanes& x)
{
	v = Shuffle<_MM_SHUFFLE(3, 2, 0, 2)>(Shuffle<_MM_SHUFFLE(0, 0, 1, 1)>(v, x), v);
}
static __forceinline void SetY(Lanes& v, const Lanes& y)
{
	v = Shuffle<_MM_SHUFFLE(3, 2, 2, 0)>(Shuffle<_MM_SHUFFLE(0, 0, 0, 0)>(v, y), v);
}
static __forceinline void SetZ(Lanes& v, const Lanes& z)
{
	v = Shuffle<_MM_SHUFFLE(0, 2, 1, 0)>(v, Shuffle<_MM_SHUFFLE(0, 0, 3, 3)>(v, z));
}

// The same for a vector that is still in memory: it is read once.
static __forceinline void SetFirstX(Lanes& v, const Lanes& x)
{
	const __m128 old = v.v;
	v = Shuffle<_MM_SHUFFLE(3, 2, 0, 2)>(Shuffle<_MM_SHUFFLE(0, 0, 1, 1)>(Lanes(old), x), Lanes(old));
}

static __forceinline __m128 Dot4(const __m128& a, const __m128& b)
{
	return _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatLane<0>(a), SplatLane<0>(b)), _mm_mul_ps(SplatLane<1>(a), SplatLane<1>(b))),
	                             _mm_mul_ps(SplatLane<2>(a), SplatLane<2>(b))), _mm_mul_ps(SplatLane<3>(a), SplatLane<3>(b)));
}

// v / |v|: rsqrt estimate with two Newton-Raphson steps
static __forceinline __m128 Normalize4(__m128 v)
{
	__m128 sq = _mm_mul_ps(v, v);
	__m128 s = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 0x0e));
	s = _mm_add_ps(s, _mm_shuffle_ps(s, s, 0x01));
	s = _mm_shuffle_ps(s, s, 0x00);
	const __m128 half = Splat(0.5f);
	__m128 r = _mm_rsqrt_ps(s);
	r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(Splat(1.0f), _mm_mul_ps(s, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
	r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(Splat(1.0f), _mm_mul_ps(s, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
	return _mm_mul_ps(v, r);
}

// Shortest-path slerp; a normalised lerp when the quaternions are closer than the limit.
static __forceinline void Slerp4(__m128& result, const __m128& qa, const __m128& q1, const __m128& t)
{
	__m128 q0 = qa;
	__m128 dot = Dot4(q0, q1);
	if (Greater(Splat(0.0f), dot))
	{
		q0 = _mm_mul_ps(q0, Splat(-1.0f));
		dot = _mm_sub_ps(_mm_setzero_ps(), dot);
	}
	if (Greater(dot, Cos4(Splat(g_171e318))))
	{
		__m128 d;
		if (Greater(Dot4(q0, q1), Splat(0.0f)))
			d = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(q1, q0), t), q0);
		else
			d = _mm_add_ps(_mm_mul_ps(_mm_add_ps(q1, q0), _mm_sub_ps(_mm_setzero_ps(), t)), q0);
		result = Normalize4(d);
		return;
	}
	const __m128 angle = ACos4(dot);
	const __m128& p0 = _mm_mul_ps(q0, _mm_div_ps(Sin4(_mm_mul_ps(_mm_sub_ps(Splat(1.0f), t), angle)), Sin4(angle)));
	const __m128& p1 = _mm_mul_ps(q1, _mm_div_ps(Sin4(_mm_mul_ps(t, angle)), Sin4(angle)));
	result = _mm_add_ps(p0, p1);
}

// Fixup wrapper destructor: releases the wrapped object through its secondary operator table and
// then runs the recorded callback slot.  cl 13.10 has no usable __thiscall on function pointers, so the
// stored release slot is declared __fastcall (first argument in ecx), the register routing the original
// call site uses.
struct RelVt
{
	void* s00;                        // +0x00
	void* s04;                        // +0x04
	void* s08;                        // +0x08
	void (__fastcall* s0c)(void*);    // +0x0c
};

struct RelObj
{
	void*         pad00;              // +0x00
	RelVt*        mpVt;               // +0x04
	unsigned char pad08[0x18 - 8];
	int           mRefs;              // +0x18
};

struct FixupHolder
{
	RelObj* mpObj;                                    // +0x00
	void (__cdecl* mpFn)(int, FixupHolder*);          // +0x04
	void Commit();
};

// Context carrying an arena-owning object at +0x1c; that object holds the arena at its +0x78.
struct ArenaHost
{
	unsigned char pad00[0x78];
	Arena* mpArena;                  // +0x78
};

struct WorldCtx
{
	unsigned char pad00[0x1c];
	ArenaHost* mpHost;               // +0x1c
};

int FixupCallback(int arg, Fixup4* rec);

// A key holds one translation; its scalars are read in a loop over the translations.
enum { kTranslationsPerKey = 1 };

// Interpolates one bone's rotation and translation between two keys. A quantised key stores packed values.
// @ 0x01200010
void SampleTrackKeys(Lanes* out, const char* const* keys, int timeOffset, float t, const KeyFormat* format,
                     const TrackInfo* info)
{
	const rw::oldanimation::BlendCounts counts = info->counts;
	const float fraction = (t - *(const float*)(keys[0] + timeOffset)) / (*(const float*)(keys[1] + timeOffset) - *(const float*)(keys[0] + timeOffset));
	const char* a = keys[0];
	const char* b = keys[1];

	if (format->quantised != 0)
	{
		if (counts.m_quats != 0)
		{
			__m128 q0, q1;
			format->readQuat((float*)&q0, a);
			format->readQuat((float*)&q1, b);
			__m128 q;
			Slerp4(q, q0, q1, Splat(fraction));
			out->v = q;
			a += format->keyStride;
			b += format->keyStride;
			++out;
		}
		if (counts.m_floats != 0)
		{
			for (int i = 0; i < kTranslationsPerKey; ++i)
			{
				Lanes from, to;
				float value;
				format->readScalar(&value, a);
				SetX(from, Lanes(Splat(value)));
				a += format->componentStride;
				format->readScalar(&value, a);
				SetY(from, Lanes(Splat(value)));
				a += format->componentStride;
				format->readScalar(&value, a);
				SetZ(from, Lanes(Splat(value)));
				a += format->componentStride;
				format->readScalar(&value, b);
				SetX(to, Lanes(Splat(value)));
				b += format->componentStride;
				format->readScalar(&value, b);
				SetY(to, Lanes(Splat(value)));
				b += format->componentStride;
				format->readScalar(&value, b);
				SetZ(to, Lanes(Splat(value)));
				b += format->componentStride;

				const __m128 position = _mm_add_ps(from.v, _mm_mul_ps(_mm_sub_ps(to.v, from.v), Splat(fraction)));
				const ComponentRange* range = info->ranges;
				SetFirstX(*out, Lanes(Splat(range->scale * GetLane<0>(position) + range->bias)));
				++range;
				SetY(*out, Lanes(Splat(range->scale * GetLane<1>(position) + range->bias)));
				++range;
				SetZ(*out, Lanes(Splat(range->scale * GetLane<2>(position) + range->bias)));
				++out;
			}
		}
	}
	else
	{
		if (counts.m_quats != 0)
		{
			__m128 q;
			Slerp4(q, ((const Lanes*)a)->v, ((const Lanes*)b)->v, Splat(fraction));
			out->v = q;
			a += sizeof(Lanes);
			b += sizeof(Lanes);
			++out;
		}
		if (counts.m_floats != 0)
		{
			const __m128& from = ((const Lanes*)a)->v;
			const __m128& to = ((const Lanes*)b)->v;
			out->v = _mm_add_ps(from, _mm_mul_ps(_mm_sub_ps(to, from), Splat(fraction)));
		}
	}
}

// 01200800 -- find a registered object by its key
// @ 0x01200800
RegObj* FindObjectByKey(int key)
{
    for (int i = 0; i < g_regCount; i++)
        if (g_regList[i]->mKey == key)
            return g_regList[i];
    return 0;
}

// @ 0x01200830
int SetFloatValue(float* dst, float v)
{
	*dst = v;
	return 1;
}

// @ 0x01200850
void CopyDword(unsigned int* dst, const unsigned int* src)
{
	*dst = *src;
}

// @ 0x01200860
int CopyVec4(__m128* dst, const __m128* src)
{
	*dst = *src;
	return 1;
}

// @ 0x01200880
void CopyVec4Void(__m128* dst, const __m128* src)
{
	*dst = *src;
}

// Retail keeps the +0x20 relocation base in a register (`push esi; mov esi,[edx+0x20]`), which only the
// Toolkit 2003 compiler emits.
// @ 0x01200890
Base20Ctx* Unbase3(Rel3* p, Base20Ctx* ctx)
{
	int d = (int)p - (int)ctx->mpBase;
	p->mV2 -= d;
	p->mV0 -= d;
	p->mV1 -= d;
	return ctx;
}

// @ 0x012008b0
void Rebase3(Rel3* p, void* from)
{
	int d = (int)p - (int)from;
	p->mV2 += d;
	p->mV0 += d;
	p->mV1 += d;
}

// @ 0x012008d0
int Rebase3FromBase(Rel3* p, ArenaCtx* ctx)
{
	int d = (int)p - (int)ctx->mpBase;
	p->mV2 += d;
	p->mV0 += d;
	p->mV1 += d;
	return 1;
}

// @ 0x01200940
void FixupHolder::Commit()
{
	RelObj* obj = mpObj;
	int refs = obj->mRefs;
	if (!refs)
		obj->mpVt->s0c(obj);
	mpFn(0, this);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x01200960
WorldCtx* FixupToIds(Fixup4* rec, WorldCtx* ctx)
{
	Arena* arena = ctx->mpHost->mpArena;
	void* slot = rec->mpLink;
	rec->mpLink = (void*)((rw::core::arena::rwArena*)arena)->ObjectToId((int)slot);

	ArenaHost* host = ctx->mpHost;
	slot = rec->mpData8;
	arena = host->mpArena;
	_ReadWriteBarrier();
	rec->mpData8 = (void*)((rw::core::arena::rwArena*)arena)->ObjectToId((int)slot);

	host = ctx->mpHost;
	slot = rec->mpDataC;
	arena = host->mpArena;
	_ReadWriteBarrier();
	rec->mpDataC = (void*)((rw::core::arena::rwArena*)arena)->ObjectToId((int)slot);

	arena = ctx->mpHost->mpArena;
	slot = rec->mpData10;
	rec->mpData10 = (void*)((rw::core::arena::rwArena*)arena)->ObjectToId((int)slot);
	return ctx;
}

// @ 0x012009c0
void FixupToPointers(Fixup4* rec, int unknown, ArenaCtx* ctx)
{
	int linkId = (int)rec->mpLink;
	rec->mpLink = ctx->mpArena->IdToObject((unsigned int)linkId);
	int data8Id = (int)rec->mpData8;
	rec->mpData8 = ctx->mpArena->IdToObject((unsigned int)data8Id);
	int dataCId = (int)rec->mpDataC;
	rec->mpDataC = ctx->mpArena->IdToObject((unsigned int)dataCId);
	int data10Id = (int)rec->mpData10;
	rec->mpData10 = ctx->mpArena->IdToObject((unsigned int)data10Id);
}

// @ 0x01200a10
int InitFixup4(Fixup4* rec, ArenaCtx* ctx)
{
	int linkId = (int)rec->mpLink;
	rec->mpFn = (void*)FixupCallback;
	rec->mpLink = ctx->mpArena->IdToObject((unsigned int)linkId);
	int data8Id = (int)rec->mpData8;
	rec->mpData8 = ctx->mpArena->IdToObject((unsigned int)data8Id);
	int dataCId = (int)rec->mpDataC;
	rec->mpDataC = ctx->mpArena->IdToObject((unsigned int)dataCId);
	int data10Id = (int)rec->mpData10;
	rec->mpData10 = ctx->mpArena->IdToObject((unsigned int)data10Id);
	return 1;
}

// Globals this file owns
int g_regCount = 1;   // 0x015d09e0
extern "C" float g_171e318;   // 0x0171e318

// Constants of this file, defined after their users: the original loads them from memory
extern "C" float g_171e318 = 0.0f;   // 0x0171e318
