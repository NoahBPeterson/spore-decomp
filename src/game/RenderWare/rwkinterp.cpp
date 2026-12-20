// RenderWare 4 rwoldanimation interpolator controller (Ctl) and its helpers, plus the key-keyed object
// registry lookup. Built with the 2003 compiler (/vc71).
#include <string.h>
#include <stddef.h>
#include "rw/core/arena/Arena.h"

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;

// ---- image globals ---------------------------------------------------------
extern "C" float g_1485720;           // 0x01485720 (1.0f)
extern "C" char g_15d0968[];          // 0x015d0968 _sm_vTable_Interpolator
extern "C" char g_15d093c[];          // 0x015d093c

// ---- callees outside this file ---------------------------------------------
void* FUN_011ffa40(void*);            // 0x011ffa40 resolve a frame-table handle
void* FUN_01200800(void*);            // 0x01200800
// 0x011fda40 is really __thiscall(this, fmt) with fmt on the stack: model it as a member
// of a stub class so the ABI matches (cl rejects __thiscall on free functions).
struct CtlRaw { void SetDesc(u32 fmt); };
void  FUN_011ff680(void);             // 0x011ff680 (stride handler)
void  FUN_011fed20(void);             // 0x011fed20 (stride handler)



// A packed stream shape: how many 4-float quaternions and plain floats one key holds.
struct KeyShape
{
    u8 m_quats;     // +0x00
    u8 m_floats;    // +0x01
    u8 m_extra;     // +0x02
    u8 m_pad;       // +0x03
};

// Bytes of one key: the shape's floats plus the key's time, rounded up to the key alignment.
__forceinline u32 KeyStride(KeyShape shape)
{
    const u32 bytes = (shape.m_floats + (shape.m_quats * 4 + shape.m_extra)) * 4 + 4;
    u32 align = 4;
    if (shape.m_quats != 0)
        align = 0x10;
    --align;
    return (bytes + align) & ~align;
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

// Ctl::Alloc, called from outside its own source file.
struct CtlLayout
{
    u32 Alloc(u32 baseOff, u32 slots, u32 tracks, KeyShape desc, u32 hasData);  // 0x011fda60
};

// The loose __thiscall functions in this range all operate on the same controller layout; a stub
// class gives them the right `this` ABI (cl rejects __thiscall on free functions).
struct Ctl
{
    int   BuildRemap(int slot, u32* table);
    u8*   FrameAt(u32 index);
    int   Alloc(u32 baseOff, u32 slots, u32 tracks, KeyShape desc, u32 hasData);
    void  SetFrame(u32 handle, float frame);
    void  Advance(float dt);
    void  SetFormat(u32 fmt);
    int   Init(u32 size, KeyShape desc, u32 hasData);
    void  Evaluate(void);
    int   Bind(void* handle);
    int   InitSimple(u32 size, KeyShape desc, u32 hasData);
    int   BuildKeys(u32 handle);
    int   Advance2(float dt);
    void* KeyOf(u32 index);
};

// 011fd860 -- Controller helper: key object for a track index (via the controller handle)
// @ 0x011fd860
void* Ctl::KeyOf(u32 index)
{
    u8* s = (u8*)this;
    return (u8*)(*(u32*)(s + 0x24) * index + *(u32*)(s + 0x2c));
}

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
extern "C" int __fastcall FUN_011fd990(char* self, int edx_unused, int a4, int a8)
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
    t1001 = (int)(*(int*)((char*)((int)(self))));
    t1002 = (int)(*(int*)((char*)(t1001) + 8));
    t1004 = (int)((int)(a8));
    if (t1002 == (int)*(int*)((char*)(t1004) + 8)) {
        *(int*)((char*)((int)(self)) + 4) = (int)((int)0);
        t1007 = (int)((int)1);
        return (int)(t1007);
    }
    t1009 = (int)((int)1);
    *(int*)((char*)((int)(self)) + 4) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)(t1001) + 4));
    t1011 = (int)((int)0);
    t1013 = (int)(*(int*)((char*)(t1004) + 4));
    v_l4 = (int)(t1010);
    v_l8 = (int)(t1009);
    if ((unsigned int)(t1010) > (unsigned int)0) {
        t1015 = (int)((int)(a4));
        for (;;) {
            t1016 = (int)((int)0);
            il2c_f1 = 0;
            if ((unsigned int)(t1013) > (unsigned int)0) {
                t1017 = (int)(*(int*)((char*)((int)(self))));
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
                    t1021 = (int)(*(int*)((char*)((int)(self)) + (t1015)*4 + 8));
                    *(int*)((char*)(t1021) + (t1011)*4) = (int)(t1016);
                }
            }
            if (t1016 == t1013) {
                t1022 = (int)(*(int*)((char*)((int)(self)) + (t1015)*4 + 8));
                *(int*)((char*)(t1022) + (t1011)*4) = (int)((int)(-1));
                v_l8 = (int)((int)0);
            }
            t1023 = (int)(v_l4);
            t1011 = (int)(t1011 + (int)1);
            if ((unsigned int)(t1011) >= (unsigned int)(t1023)) {
                break;
            }
            t1004 = (int)((int)(a8));
        }
    }
    t1025 = (int)(v_l8);
    return (int)(t1025);
}

// 011fda50 -- Controller::FrameAt: key object address for a frame index
// @ 0x011fda50
u8* Ctl::FrameAt(u32 index)
{
    u8* s = (u8*)this;
    return (u8*)(*(u32*)(s + 0x10) * index + *(u32*)(s + 8));
}

// 011fda60 -- layout a track block: base offset, slot count, track count, format, data flag.
// @ 0x011fda60
int Ctl::Alloc(u32 baseOff, u32 slots, u32 tracks, KeyShape shape, u32 hasData)
{
    const u32 desc = *(u32*)&shape;
    u8* s = (u8*)this;
    u32 align = 4;
    if ((u8)desc != 0) align = 0x10;
    u32 stride = ((desc >> 16 & 0xff) + (desc & 0xff) * 4 + (desc >> 8 & 0xff)) * 4 + 4;
    stride = (stride + (align - 1)) & ~(align - 1);

    *(u32*)(s + 0x0c) = desc;
    *(u32*)(s + 0x10) = stride;
    *(u32*)(s + 0x14) = tracks;
    *(u32*)(s + 0x18) = 0;

    if (hasData == 0)
    {
        *(u32*)s = 0;
        return (int)baseOff;
    }

    u32 base = (baseOff + 3) & 0xfffffffc;
    u32 obj = base + (u32)s;
    *(u32*)s = obj;
    *(u32*)(obj + 4) = 0;
    *(u32*)obj = 0;

    u32 a = slots;
    u32 b = tracks;
    u32 c = slots * 4 - 4;
    if (a != 0)
    {
        u32 off = 0xc;
        u32 n = a;
        u32 sl = 8;
        do
        {
            *(u32*)(sl + *(u32*)s) = *(u32*)s + off + c;
            off += b * 4;
            --n;
            sl += 4;
        } while (n != 0);
    }
    return (int)(base + c + b * a * 4 + 0xc);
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
void Ctl::SetFrame(u32 handle, float frame)
{
    u8* s = (u8*)this;
    if (*(u32*)(s + 0x18) != 0)
    {
        memcpy(*(void**)(s + 0x3c), *(void**)(s + 8), *(u32*)(s + 0x14) * *(u32*)(s + 0x10));
        *(float*)(s + 0x44) = frame;
    }
    else
        *(float*)(s + 0x44) = -1.0f;
    ((Ctl*)s)->BuildKeys(handle);
}

// 011fdc00 -- clamp the loop length and advance
// @ 0x011fdc00
void Ctl::Advance(float dt)
{
    u8* s = (u8*)this;
    if (*(float*)(s + 0x44) > 0.0f)
    {
        float t = *(float*)(s + 0x20) + dt;
        if (t > *(float*)(s + 0x44))
            *(float*)(s + 0x44) = 0.0f;
    }
    ((Ctl*)s)->Advance2(dt);
}

// 011fdc30 -- choose the per-key stride handler from the format dword
// @ 0x011fdc30
void Ctl::SetFormat(u32 fmt)
{
    u8* s = (u8*)this;
    ((CtlRaw*)s)->SetDesc(fmt);
    if ((u8)fmt == 1 && ((u8*)&fmt)[1] == 3 && ((u8*)&fmt)[2] == 0)
        *(void**)(s + 0x38) = (void*)FUN_011ff680;
    else
        *(void**)(s + 0x38) = (void*)FUN_011fed20;
}

// 011fdc70 -- construct the controller wrapper over `size` tracks
// @ 0x011fdc70
int Ctl::Init(u32 size, KeyShape desc, u32 hasData)
{
    u8* s = (u8*)this;
    u32 align = desc.m_quats != 0 ? 0x10 : 4;
    const u32 stride = KeyStride(desc);
    const u32 obj = ((CtlLayout*)this)->Alloc(0x48, 1, size, desc, hasData);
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
    *(float*)(s + 0x24) = g_1485720;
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
        return (void*)((Ctl*)h)->Init(size, *(KeyShape*)&desc, hasData);
    return NULL;
}

// 011fdd70 -- walk all tracks and emit keys for the current frame
// @ 0x011fdd70
void __fastcall ControllerEvaluate(void* self)
{
    u8* s = (u8*)self;
    if (*(u32*)(s + 0x18) != 0)
    {
        *(u32*)(s + 0x18) = 1;
        return;
    }

    u32 tracks = *(u32*)(s + 0x14);
    u32 out = *(u32*)(s + 8);
    u32 ctrl = *(u32*)(s + 0x1c);
    u32 flags = ((*(u8*)(ctrl + 0x1c) & 1) << 3) | 4;
    u32 i = 0;

    if (*(float*)(s + 0x20) < *(float*)(s + 0x44))
    {
        float t = (*(float*)(s + 0x44) - *(float*)(s + 0x20)) / *(float*)(s + 0x44);
        u32 l0 = *(u32*)(s + 0x3c);
        if (tracks != 0)
        {
            do
            {
                u32 key = 0;
                u32 tbl = *(u32*)s;
                if (tbl != 0 && *(u32*)(tbl + 4) != 0)
                    key = *(u32*)(*(u32*)(tbl + 8) + i * 4);
                void* k = ((Ctl*)ctrl)->KeyOf(key);
                typedef void (__cdecl *Emit)(u32, void*, u32, float, u32, void*);
                ((Emit)*(void**)(s + 0x2c))(*(u32*)(s + 0x40), (void*)(*(u32*)(s + 0x28) + key * 8),
                                            *(u32*)((u8*)k + 4) - flags, *(float*)(s + 0x20),
                                            *(u32*)(ctrl + 0xc), k);
                typedef void (__cdecl *Emit2)(u32, u32, u32, u32, float);
                ((Emit2)*(void**)(s + 0x38))(out, *(u32*)(s + 0x40), l0, *(u32*)(s + 0xc), t);
                l0 += *(u32*)(s + 0x10);
                out += *(u32*)(s + 0x10);
                ++i;
            } while (i < tracks);
            *(u32*)(s + 0x18) = 1;
            return;
        }
    }
    else if (tracks != 0)
    {
        do
        {
            u32 key = 0;
            u32 tbl = *(u32*)s;
            if (tbl != 0 && *(u32*)(tbl + 4) != 0)
                key = *(u32*)(*(u32*)(tbl + 8) + i * 4);
            void* k = ((Ctl*)ctrl)->KeyOf(key);
            typedef void (__cdecl *Emit)(u32, void*, u32, float, u32, void*);
            ((Emit)*(void**)(s + 0x2c))(out, (void*)(*(u32*)(s + 0x28) + key * 8),
                                        *(u32*)((u8*)k + 4) - flags, *(float*)(s + 0x20),
                                        *(u32*)(ctrl + 0xc), k);
            out += *(u32*)(s + 0x10);
            ++i;
        } while (i < tracks);
    }
    *(u32*)(s + 0x18) = 1;
}

// 011fdf00 -- compute the byte size of a controller block of `size` tracks
// @ 0x011fdf00
MemoryDescriptor __cdecl ControllerLayout(u32 size, KeyShape desc, u32 hasData)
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

u32* __cdecl ControllerLayout_V(u32* o, u32 size, u32 desc, u32 hasData);  // 0x011fdf00

// 011fdfc0 -- return the block size for this controller
// @ 0x011fdfc0
u32 __fastcall ControllerSize(void* self)
{
    u32* s = (u32*)self;
    u32 d[8];
    int has;
    if (*s != 0)
        has = 1;
    else
        has = 0;
    return *ControllerLayout_V(d, s[5], s[3], has);
}

// 011fdff0 -- attach a keyframe table handle to the controller
// @ 0x011fdff0
int Ctl::Bind(void* handle)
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
    Ctl* c = *(Ctl**)s;
    c->BuildRemap(0, (u32*)*(u32*)(s + 0x1c));
}

// 011fe050 -- construct a controller without a key table
// @ 0x011fe050
int Ctl::InitSimple(u32 size, KeyShape desc, u32 hasData)
{
    u8* s = (u8*)this;
    const u32 align = desc.m_quats != 0 ? 0x10 : 4;
    const u32 obj = ((CtlLayout*)this)->Alloc(0x38, 1, size, desc, hasData);
    u32 table = (u32)obj + size * 8;
    if (align > 1)
    {
        const u32 mask = align - 1;
        table += mask;
        table &= ~mask;
    }
    *(float*)(s + 0x20) = 0.0f;
    *(float*)(s + 0x24) = g_1485720;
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
        return (void*)((Ctl*)h)->InitSimple(size, *(KeyShape*)&desc, hasData);
    return NULL;
}

// 011fe100 -- evaluate the current frame into the key table
// @ 0x011fe100
int Ctl::BuildKeys(u32 handle)
{
    u8* s = (u8*)this;
    *(u32*)(s + 0x1c) = handle;
    *(float*)(s + 0x20) = 0.0f;
    if (*(u32*)s != 0 && *(u32*)*(u32*)s != 0)
    {
        typedef void (__fastcall *Fn)(void*, void*);
        ((Fn)*(void**)(*(u32*)(s + 4) + 0x28))((void*)s, 0);
    }
    u32* out = (u32*)*(u32*)(s + 0x28);
    *(u32*)(s + 0x18) = 0;
    u32 count = *(u32*)(s + 0x14);
    u32 i = 0;
    if (count != 0)
    {
        do
        {
            u32* k = (u32*)((Ctl*)handle)->KeyOf(i);
            typedef int (__cdecl *Emit)(u32, u32, u32);
            int r = ((Emit)*(void**)(s + 0x30))(k[2], *(u32*)(handle + 0x1c), *(u32*)(handle + 0xc));
            u32 v = k[0];
            *out = v;
            out[1] = v + (u32)r;
            out += 2;
            ++i;
        } while (i < count);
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
int Ctl::Advance2(float dt)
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
    void* KeyOf(u32 index);     // 0x011fd860 key object for one track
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
    static MemoryDescriptor GetResourceDescriptor(u32 size, BlendCounts desc, int hasData);   // 0x011fe550
    static int  Fixup(Interpolator_s011fe2c0* self, FrameTable* table);                     // 0x011fe680

    int   AdvanceBack(float delta);     // 0x011fe2c0 rewind by delta frames
    void  EmitCurrent();                // 0x011fe3f0 emit every track for the current frame
    float GetInvDuration();             // 0x011fe510 frames -> normalised time
    void  SetPlaybackRate(float rate);  // 0x011fe520
    int   Seek(float frame);            // 0x011fe600
    u32   GetResourceSize();            // 0x011fe650
    int   Advance2(float dt);           // 0x011fe180 forward advance (slice s011fd3a0)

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


// ============================================================ interpolator
// 011fe2c0 -- rewind by `delta` frames; wraps below 0 and hands the positive remainder to the
// forward advance, then re-positions every track's key pointers (searched downwards).
// @ 0x011fe2c0
int Interpolator_s011fe2c0::AdvanceBack(float delta)
{
    float step = m_rate * delta;
    if (step > 0.0f)
    {
        float cur = m_cur;
        Controller* c = m_ctrl;
        float len = c->m_duration;
        u32 n = m_tracks;
        float f = cur - step;
        m_done = 0;
        if (f < 0.0f)
        {
            do
                f += len;
            while (f < 0.0f);
            float over = f - cur;
            if (over > 0.0f)
                return Advance2(over);
        }
        m_cur = f;
        KeySlot* slot = (KeySlot*)m_keys;
        if ((c->m_flags & 1) != 0)
        {
            while (n != 0)
            {
                --n;
                u8* k = (u8*)c->KeyOf(n);
                u32 stride = *(u32*)(k + 4);
                u8* e = (u8*)(slot->m_pos + stride - 0xc);
                while (m_cur < *(float*)e)
                    e += *(u32*)(e + 8);
                slot->m_pos = (u32)e - stride + 0xc;
                slot->m_end = (u32)e + (*(u32*)(e + 4) - stride) + 0xc;
                ++slot;
            }
        }
        else if (n != 0)
        {
            do
            {
                --n;
                u8* k = (u8*)c->KeyOf(n);
                u32 stride = *(u32*)(k + 4);
                u8* e = (u8*)(slot->m_pos + stride - 4);
                while (m_cur < *(float*)e)
                    e -= stride;
                slot->m_pos = (u32)e - stride + 4;
                slot->m_end = slot->m_pos + stride;
                ++slot;
            } while (n != 0);
        }
    }
    return 1;
}

// 011fe3f0 -- emit every track for the current frame (once per frame).
// @ 0x011fe3f0
void Interpolator_s011fe2c0::EmitCurrent()
{
    if (m_done != 0)
    {
        m_done = 1;
        return;
    }
    u32 tracks = m_tracks;
    u32 flags = ((m_ctrl->m_flags & 1) << 3) | 4;
    u8* dest = (u8*)m_dest;
    u32 i = 0;
    if (m_map != NULL && m_map->m_count != 0)
    {
        while (i < tracks)
        {
            u32 key = m_map->m_keys[i];
            u8* k = (u8*)m_ctrl->KeyOf(key);
            ((KeyEmitter)m_emit)(dest, m_keys + key * 2, *(u32*)(k + 4) - flags, m_cur,
                                 m_ctrl->m_id, k);
            dest += m_stride;
            ++i;
        }
        m_done = 1;
        return;
    }
    KeySlot* slot = (KeySlot*)m_keys;
    while (i < tracks)
    {
        u8* k = (u8*)m_ctrl->KeyOf(i);
        ((KeyEmitter)m_emit)(dest, slot, *(u32*)(k + 4) - flags, m_cur, m_ctrl->m_id, k);
        dest += m_stride;
        ++slot;
        ++i;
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
    return (bytes + (align - 1)) & ~(align - 1);
}

// 011fe550 -- the resource descriptor of a keyframe block: {size, alignment} pairs.
// @ 0x011fe550
MemoryDescriptor Interpolator_s011fe2c0::GetResourceDescriptor(u32 size, BlendCounts desc, int hasData)
{
    const u32 align = desc.m_quats != 0 ? 0x10 : 4;
    const u32 stride = KeyStride(desc) * size;
    u32 extra = 0;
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

extern "C" u32* GetResourceDescriptor_V(u32* out, u32 size, u32 desc, int hasData); // 0x011fe550

// 011fe650 -- the byte size this interpolator's keyframe block needs.
// @ 0x011fe650
u32 Interpolator_s011fe2c0::GetResourceSize()
{
    u32 d[8];
    int has;
    if (m_map != 0)
        has = 1;
    else
        has = 0;
    return *GetResourceDescriptor_V(d, m_tracks, m_format, has);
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

// Keyed object of the global registry.
struct RegObj
{
    int mKey;                        // +0x00
};
extern int    g_regCount;            // 0x015d09e0
extern RegObj* g_regList[];          // 0x015d09e8

// 01200800 -- find a registered object by its key
// @ 0x01200800
RegObj* FindObjectByKey(int key)
{
    for (int i = 0; i < g_regCount; i++)
        if (g_regList[i]->mKey == key)
            return g_regList[i];
    return 0;
}
