// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Slice s00f21850 (batch gold1) — SP drama-event / held-object helpers.
// Module "Spore" (VS2008 SP1). /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast.

#include "types.h"

static inline void* VFN(void* obj, int off) { return *(void**)(*(unsigned int*)obj + off); }

extern "C" {
    unsigned int DAT_016c7aa4, DAT_016c8328, DAT_016c832c, DAT_016c8330;
    unsigned int DAT_016c8374, DAT_016c8398, DAT_016c839c, DAT_016c83a0;
    unsigned int DAT_016c83a4, DAT_016c83b8, DAT_016c83d0, DAT_016c83d4, DAT_016c83e0;
    unsigned int DAT_016c83b8_;

    unsigned int SP_PropertyManager();
    unsigned int SP_EffectsManager();
    unsigned int SP_GetPropertyAsFloat();
    unsigned int SP_GonzagoModelWorld();
    int   SPIDFromName(const char*);
    int   SPIDFromName2(const char*, unsigned int);
    unsigned int FUN_00ac8fa0(unsigned int, unsigned int, unsigned int);
    unsigned int FUN_00ac8fa0b(unsigned int, unsigned int);
    unsigned int FUN_00eede20(void*, void*, void*, ...);
    float FUN_00f200c0(unsigned int, int);
    void  FUN_00eed0b0(unsigned int, void*, void*);
    void  FUN_00f20be0(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);
    void* FUN_00f20c60(void*, void*, unsigned int);
    unsigned int FUN_004a9b40(void*, unsigned int);
    void  FUN_00f202b0(unsigned int, int);
    unsigned int FUN_00f20260(void*, void*, unsigned int);
    void  SP_Matrix3FromQuaternion_();     // placeholder
    unsigned int FUN_00b3d240();
    char  FUN_0069b910(void*, void*, unsigned int, void*);
    int   EA_RefCountRelease(const char*, unsigned int, int);
    float FUN_00e696a0(unsigned int, unsigned int, unsigned int, unsigned int);
}
struct SimObj74 {
    void* FUN_00f3e8a0(unsigned int);                  // 0x00f3e8a0
};
struct HeldObj {
    char FUN_00f27670();                               // 0x00f27670
    void FUN_00f25110(void* pOut, char* pFlag);        // 0x00f25110
};
struct CivData {
    unsigned int FUN_006c0200();                       // 0x006c0200
};
static inline SimObj74* Sim74() { return (SimObj74*)*(unsigned int*)(DAT_016c7aa4 + 0x74); }

namespace eastl {
    void vector_cSpatialObject_dtor(void*);
    void basic_string_DeallocateSelf();
}

struct Prop_00f21850 {
    char pad[0x12];
    unsigned short type;                       // +0x12
    float* __thiscall GetFloat();              // 0x0041ea70
    unsigned* __thiscall GetUInt();            // 0x0041ea00
};
typedef bool (__thiscall *HasPropFn_00f21850)(void* self, unsigned id, Prop_00f21850** out);

// reads one float property of the property-manager entry, if present
#define F21850_REF_RELEASE(p) ((void(__thiscall*)(void*))VFN((p), 4))((p))

// @ 0x00f21850
void FUN_00f21850(unsigned int* param_1, float* param_2, float* param_3, float* param_4,
                  float* param_5, float* param_6)
{
    *param_6 = 1.0f;
    *param_3 = 1.0f;
    *param_2 = 1.0f;
    void* local = 0;
    void* mgr = (void*)SP_PropertyManager();
    if (local) {
        void* t = local;
        local = 0;
        F21850_REF_RELEASE(t);
    }
    if (!((bool(__thiscall*)(void*, unsigned, unsigned, void**))VFN(mgr, 0x2c))(mgr, param_1[0], param_1[2], &local)) {
        if (local)
            F21850_REF_RELEASE(local);
        return;
    }
    Prop_00f21850* prop;
    void* o = local;
    if (o) {
        if (((HasPropFn_00f21850)VFN(o, 0x24))(o, 0x7611535u, &prop) && prop->type == 0xd)
            *param_6 = *prop->GetFloat();
        o = local;
        if (o) {
            if (((HasPropFn_00f21850)VFN(o, 0x24))(o, 0x7611549u, &prop) && prop->type == 0xd)
                *param_2 = *prop->GetFloat();
            o = local;
            if (o) {
                if (((HasPropFn_00f21850)VFN(o, 0x24))(o, 0x761154fu, &prop) && prop->type == 0xd)
                    *param_3 = *prop->GetFloat();
                o = local;
            }
        }
    }
    *param_4 = *param_2;
    *param_5 = *param_3;
    if (param_1[9] != 2) {
        if (local)
            F21850_REF_RELEASE(local);
        return;
    }
    unsigned kind;
    if (local && ((HasPropFn_00f21850)VFN(local, 0x24))(local, DAT_016c83b8, &prop) && prop->type == 0xa)
        kind = *prop->GetUInt();
    else
        kind = (unsigned)param_1;
    float scale = FUN_00f200c0(param_1[0xb], (int)kind);
    *param_6 = *param_6 * scale;
    *param_2 = *param_2 * scale;
    *param_3 = *param_3 * scale;
    *param_4 = *param_2;
    *param_5 = *param_3;
    if (kind == 8 || kind == 0xf || kind == 0xb) {
        float lo, hi;
        FUN_00eed0b0((unsigned)((char*)param_1 + 0x28), &lo, &hi);
        const float* m1 = (*param_2 > lo) ? &lo : param_2;
        *param_2 = *m1;
        const float* m2 = (hi > *param_3) ? &hi : param_3;
        *param_3 = *m2;
    }
    if (local)
        F21850_REF_RELEASE(local);
}

// @ 0x00f21a90
unsigned int FUN_00f21a90(int* param_1)
{
    int iVar1 = ((int(__thiscall*)(void*))VFN(param_1, 4))(param_1);
    int iVar2 = (int)Sim74()->FUN_00f3e8a0(*(unsigned int*)(iVar1 + 0x1c));
    iVar1 = param_1[1];
    if (iVar1 == 0xe)
    {
        iVar1 = *(int*)(iVar2 + 0x48);
        if (-1 < iVar1)
        {
            if (iVar1 < 2)
                return 0;
            if (iVar1 == 2)
                return (unsigned int)EA_RefCountRelease("ep1_powerup_skinned_supporting", 0x811c9dc5u, 1);
        }
        return (unsigned int)EA_RefCountRelease("ep1_powerup", 0x811c9dc5u, 1);
    }
    iVar2 = *(int*)(iVar2 + 0x24);
    if (iVar2 == 0)
    {
        if (iVar1 == 0x10)
            return (unsigned int)EA_RefCountRelease("ep1_teleporter_exit", 0x811c9dc5u, 1);
    }
    else
    {
        if (iVar2 != 1)
        {
            if (iVar2 == 2)
            {
                if (iVar1 != 0x10)
                {
                    unsigned int k = SPIDFromName("ep1_powerup");
                    k = SPIDFromName2("physicsPropSkinned", k);
                    return FUN_00ac8fa0b(param_1[6], k);
                }
                return (unsigned int)SPIDFromName("ep1_powerup");
            }
            return (unsigned int)EA_RefCountRelease("ep1_powerup", 0x811c9dc5u, 1);
        }
        if (iVar1 == 0x10)
            return 0;
    }
    unsigned int uVar3 = (unsigned int)EA_RefCountRelease("ep1_powerup", 0x811c9dc5u, 1);
    unsigned int uVar4 = (unsigned int)EA_RefCountRelease("physicsProp", 0x811c9dc5u, 1);
    return FUN_00ac8fa0(param_1[6], uVar4, uVar3);
}

// @ 0x00f21bb0
unsigned int* FUN_00f21bb0(unsigned int param_1, unsigned int* param_2)
{
    void* local = 0;
    void* piVar2 = (void*)SP_PropertyManager();
    char cVar1 = ((char(__thiscall*)(void*, float, float, void**))VFN(piVar2, 0x2c))
                     (piVar2, *(float*)param_2, *(float*)(param_2 + 2), (void**)&local);
    if (cVar1 == 0)
    {
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        return param_2;
    }
    unsigned int iVar3 = FUN_00ac8fa0b((unsigned int)local, DAT_016c83b8);
    unsigned int ebp = 0;
    void* pv = 0;
    if (iVar3 == 8)
    {
        unsigned char tmp[0x30];
        FUN_00f20be0(tmp, (void*)local, DAT_016c83d4, 0, 0, 0);
    }
    else if (iVar3 == 0xb)
    {
        unsigned char au[16];
        unsigned int* puVar4 = (unsigned int*)FUN_00f20c60(au, (void*)local, DAT_016c83d0);
        ebp = puVar4[0];
        pv = (void*)puVar4[2];
    }
    param_2[0] = ebp;
    param_2[1] = 0xb1b104u;
    param_2[2] = (unsigned int)pv;
    if (local != 0)
        ((void(__thiscall*)(void*))VFN(local, 4))(local);
    return param_2;
}

// @ 0x00f21cd0  eastl::multimap<unsigned int,EA::AutoRefCount<SP::cDramaEventInstanceData>,
//                              eastl::less<unsigned int>,eastl::allocator>::equal_range
namespace eastl {
struct DramaEventMultiMap
{
    void equal_range(void** out, const unsigned int* key);
};
}
void eastl::DramaEventMultiMap::equal_range(void** out, const unsigned int* key)
{
    void** root = *(void***)((char*)this + 0xc);
    void** lower = (void**)((char*)this + 4);
    void** upper = lower;
    void** node = root;
    if (node != 0)
    {
        do
        {
            void** next;
            if (*key < (unsigned int)node[4]) { next = (void**)node[1]; upper = node; }
            else next = (void**)*node;
            node = next;
        } while (node != 0);
    }
    node = root;
    if (node != 0)
    {
        do
        {
            void** next;
            if ((unsigned int)node[4] < *key) next = (void**)*node;
            else { next = (void**)node[1]; lower = node; }
            node = next;
        } while (node != 0);
    }
    out[1] = upper;
    out[0] = lower;
}

struct Vec3_f21d { float x, y, z; };
struct Quat_f21d { float x, y, z, w; };
struct Mat3_f21d {
    float m[9];
    Mat3_f21d& __thiscall Assign(const Mat3_f21d& other);                  // 0x0041cb40
};
struct TransformData_f21d {                                                // 0x38 bytes
    unsigned short flags;
    unsigned short count;
    Vec3_f21d pos;
    float scale;
    Mat3_f21d rot;
};
Mat3_f21d& __cdecl QuaternionToMatrix_f21d(Mat3_f21d& out, const Quat_f21d& q);   // 0x004a9b40
void* __cdecl EffectsManagerPtr_f21d();                                    // 0x0067ddd0
typedef char  (__thiscall *VFnSpawn_f21d)(void*, unsigned, int, void**);

struct Transform_f21d : TransformData_f21d {                               // identity transform + setters
    inline Transform_f21d()
    {
        flags = 0;
        count = 0;
        pos.x = *(float*)&DAT_016c8398;
        pos.y = *(float*)&DAT_016c839c;
        pos.z = *(float*)&DAT_016c83a0;
        scale = 1.0f;
        rot.Assign(*(const Mat3_f21d*)&DAT_016c8374);
    }
    inline void SetOffset(const Vec3_f21d& v) { pos = v; flags |= 4; count++; }
    inline void SetRotation(const Quat_f21d& q) { Mat3_f21d tmp; rot = QuaternionToMatrix_f21d(tmp, q); count++; flags |= 2; }
    inline void SetScale(float s) { count++; scale = s; }
};

struct IEffect_f21d {                                                      // spawned effect instance
    virtual void v0(); virtual void Release(); virtual void Start(int);
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void SetTransform(void*);
};

// @ 0x00f21d30
void FUN_00f21d30(Vec3_f21d* pos, Quat_f21d* orient, float scale, unsigned int spid)
{
    void* local = 0;
    void* mgr = EffectsManagerPtr_f21d();
    if (local) {
        void* t = local;
        local = 0;
        ((IEffect_f21d*)t)->Release();
    }
    if (!((VFnSpawn_f21d)(*(void***)mgr)[0x2c / 4])(mgr, spid, 0, &local)) {
        if (local)
            ((IEffect_f21d*)local)->Release();
        return;
    }
    {
        Transform_f21d t;
        t.SetOffset(*pos);
        t.SetRotation(*orient);
        t.SetScale(scale);
        ((IEffect_f21d*)local)->SetTransform(&t);
        ((IEffect_f21d*)local)->Start(0);
    }
    if (local)
        ((IEffect_f21d*)local)->Release();
}

// @ 0x00f21e60
unsigned int FUN_00f21e60(int* param_1)
{
    int* piVar4 = (int*)((int(__thiscall*)(void*))VFN(param_1, 8))(param_1);
    unsigned int* puVar5 = (unsigned int*)((unsigned int(__thiscall*)(void*))VFN(piVar4, 0x2c))(piVar4);
    unsigned int uStack_28 = puVar5[0], uStack_24 = puVar5[1], uStack_20 = puVar5[2];
    piVar4 = (int*)((int(__thiscall*)(void*))VFN(param_1, 8))(param_1);
    puVar5 = (unsigned int*)((unsigned int(__thiscall*)(void*))VFN(piVar4, 0x30))(piVar4);
    unsigned int uStack_10 = puVar5[0], uStack_c = puVar5[1];
    void* piStack_8 = (void*)puVar5[2];
    unsigned int uStack_4 = puVar5[3];
    piVar4 = (int*)((int(__thiscall*)(void*))VFN(param_1, 8))(param_1);
    float fVar9 = ((float(__thiscall*)(void*))VFN(piVar4, 0x34))(piVar4);
    int iVar1 = param_1[0xb];
    int* puVar5b = (int*)Sim74()->FUN_00f3e8a0(iVar1);
    unsigned int uStack_1c = 0, uStack_18 = 0, uStack_14 = 0;
    char cVar3 = ((HeldObj*)puVar5b)->FUN_00f27670();
    if (cVar3 == 0)
    {
        unsigned int uVar6 = FUN_00ac8fa0b(param_1[6], DAT_016c83a4);
        FUN_00f21d30((Vec3_f21d*)&uStack_28, (Quat_f21d*)&uStack_10, fVar9, uVar6);
    }
    if (puVar5b == 0)
    {
        return FUN_00eede20(&uStack_1c, &uStack_28, &uStack_10, fVar9, 0, 0xffffffff, 0, 0,
                            *(unsigned int*)(*(int*)(DAT_016c7aa4 + 0x78) + 0xb8));
    }
    unsigned int uVar6;
    if (piStack_8 != 0)
    {
        int iVar8 = FUN_00ac8fa0b((unsigned int)piStack_8, DAT_016c83b8);
        if (iVar8 == 9)
        {
            unsigned char tmp[0x30];
            return FUN_00f20260(tmp, &uStack_1c, (unsigned int)puVar5b);
        }
    }
    void* civ = ((void*(__thiscall*)(void*, int, unsigned int))VFN(param_1, 4))(param_1, 0,
        *(unsigned int*)(*(int*)(DAT_016c7aa4 + 0x78) + 0xb8));
    uVar6 = ((CivData*)civ)->FUN_006c0200();
    uVar6 = FUN_00eede20(puVar5b, 0, &uStack_1c, (unsigned int)puVar5b, 0, iVar1, uVar6, 0);
    FUN_00f202b0(uVar6, iVar1);
    if (piStack_8 != 0)
        ((void(__thiscall*)(void*))VFN(piStack_8, 4))(piStack_8);
    return uVar6;
}

// @ 0x00f22070  (SP::UpdateHeldObject)
unsigned int FUN_00f22070(int* param_1)
{
    HeldObj* hobj = (HeldObj*)Sim74()->FUN_00f3e8a0((unsigned int)param_1[0xb]);
    unsigned int f0 = (unsigned int)hobj;
    void* civ = ((void*(__thiscall*)(void*))VFN(param_1, 4))(param_1);
    int iVar5 = (int)((CivData*)civ)->FUN_006c0200();
    unsigned int held = 0;
    unsigned int outVec[3];
    hobj->FUN_00f25110(outVec, (char*)&held + 3);
    if (((unsigned char*)&held)[3] != 0)
        return 0;

    int* piVar6 = (int*)SP_GonzagoModelWorld();
    int* obj = (int*)((int(__thiscall*)(void*))VFN(piVar6, 0xc))(piVar6);
    if (obj == 0)
        return 0;

    float cx = (float)obj[0x1c];
    float cy = (float)obj[0x1d];
    float cz = (float)obj[0x1e];
    float ex = (float)obj[0x1f];
    float ey = (float)obj[0x20];
    float ez = (float)obj[0x21];
    ((void(__thiscall*)(void*))VFN(obj, 0x16c))(obj);

    // orientation + position of the query volume (built from the held object's transform)
    unsigned char q[0x44];
    *(float*)(q + 0x00) = *(float*)&DAT_016c8328;
    *(float*)(q + 0x04) = *(float*)&DAT_016c832c;
    *(float*)(q + 0x08) = *(float*)&DAT_016c8330;
    *(float*)(q + 0x14) = 1.0f;
    *(float*)(q + 0x00) = *(float*)(iVar5 + 4);
    *(float*)(q + 0x04) = *(float*)(iVar5 + 8);
    *(float*)(q + 0x08) = *(float*)(iVar5 + 0xc);
    *(unsigned short*)(q + 0x10) = 0;
    *(unsigned short*)(q + 0x10) = *(unsigned short*)(q + 0x10) | 4;
    *(float*)(q + 0x14) = *(float*)(iVar5 + 0x20);

    float midz = (cz + cx) * 0.5f;
    float midx = (ex + cy) * 0.5f;
    float midy = (cy + ex) * 0.5f;
    (void)midz;

    int* world = (int*)FUN_00b3d240();
    float dx = ex - cx;
    float dy = ey - cy;
    float dz = ez - cz;
    float len;
    float len2 = dx * dx + dy * dy + dz * dz;
    __asm { fld len2 }
    __asm { fsqrt }
    __asm { fstp len }
    ((void(__thiscall*)(void*, void*, float, void*, int, int))VFN(world, 0x48))
        (world, q, len, 0, 0, 0);
    (void)midx; (void)midy; (void)f0;
    return 0;
}
