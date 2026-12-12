// Slice s00bdca30: SP::cCity::GetVehicleSpawnPoint
#include <math.h>

struct Vec3 { float x, y, z; };

struct cCityWalls {
    char pad[0x25c];
    float mRadius;                                                  // +0x25c
    Vec3* __thiscall GetCenter(Vec3* out);                          // 0xbec190
    Vec3* __thiscall GetGatePosition(Vec3* out, int gate);          // 0xbec2d0
    Vec3* __thiscall GetEntryPosition(Vec3* out);                   // 0xbec760
};

struct cActionCircle {
    float mFacing[3];      // +0x00
    float mRadius;         // +0x0c
    float mSlotRadius;     // +0x10
    Vec3 mCenter;          // +0x14
    char pad20[0x30];
    struct tSlot { int a, b, c; Vec3 pos; };
    tSlot* mSlotsBegin;    // +0x50
    tSlot* mSlotsEnd;      // +0x54
    int mSlotsRest[3];

    void __thiscall Construct();                                     // 0xafba10
    void __thiscall SetAtCenter(const Vec3* center, float radius,
                                const Vec3* facing, float altitude); // 0xaf9cf0
    void __thiscall SetSlotRadius(int index, float radius);          // 0xafef10
    void __thiscall Destroy();                                       // 0xafbad0
};

struct cGameObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();   // +0x2c
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v9a(); virtual void v9b(); virtual void v9c(); virtual void v9d(); virtual void v9e(); virtual void v9f(); virtual void va0(); virtual void va1(); virtual void va2(); virtual void va3(); virtual void va4(); virtual void va5(); virtual void va6(); virtual void va7(); virtual void va8(); virtual void va9(); virtual void vaa(); virtual void vab(); virtual void vac(); virtual void vad(); virtual void vae(); virtual void vaf(); virtual void vb0(); virtual void vb1(); virtual void vb2(); virtual void vb3(); virtual void vb4(); virtual void vb5(); virtual void vb6(); virtual void vb7(); virtual void vb8(); virtual void vb9(); virtual void vba(); virtual void vbb(); virtual void vbc(); virtual void vbd(); virtual void vbe(); virtual void vbf();
    virtual void Release();   // +0xc0
};

struct cObjMgr {
    // vtable +0x48
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual void Query(const Vec3* center, float radius, cGameObj*** out, int, int, int);
};

struct cPlanetModel {
    void __thiscall Refresh();                                       // 0xb88420
    Vec3* __thiscall ClampToSurface(Vec3* out, const Vec3* pos);     // 0xb81630
};

extern "C" void* __cdecl FUN_00b3d240();
extern "C" cPlanetModel* __cdecl FUN_00b3d350();
extern "C" float __cdecl FUN_00c9eb60();
extern "C" char __cdecl FUN_00c9e8e0(int kind, const Vec3* pos);
extern "C" void __cdecl FUN_00f47380(void* p);

extern float g_168bd70[3];
extern float g_13ec4b8;
extern float g_1470f1c;
extern float g_1468468;
extern float g_14686d0;
extern float g_14686cc;

struct cCity {
    char pad[0x324];
    cCityWalls* mpWalls;             // +0x324
    char pad328[4];
    Vec3 mSpawn;                     // +0x32c

    Vec3* __thiscall GetVehicleSpawnPoint(Vec3* out, int kind);      // 0xbdca30
};

static inline void Nrm(Vec3& v, float dx, float dy, float dz)
{
    Vec3 d = { dx, dy, dz };
    float inv = 1.0f / (float)sqrt((double)(d.x * d.x + d.y * d.y + d.z * d.z + g_13ec4b8));
    v.x = d.x * inv; v.y = d.y * inv; v.z = d.z * inv;
}

// @ 0x00bdca30
Vec3* __thiscall cCity::GetVehicleSpawnPoint(Vec3* out, int kind)
{
    Vec3 def = { g_168bd70[0], g_168bd70[1], g_168bd70[2] };
    float limit2;
    Vec3 c, t;

    switch (kind) {
    case 0:
    case 2: {
        Vec3 gate;
        mpWalls->GetGatePosition(&gate, 0);
        mpWalls->GetCenter(&c);
        Vec3 n;
        Nrm(n, gate.x - c.x, gate.y - c.y, gate.z - c.z);
        def.x = n.x * g_1470f1c + gate.x;
        def.y = n.y * g_1470f1c + gate.y;
        def.z = n.z * g_1470f1c + gate.z;
        break;
    }
    case 1: {
        if (mSpawn.x == def.x && mSpawn.y == def.y && mSpawn.z == def.z) {
            out->x = def.x; out->y = def.y; out->z = def.z;
            return out;
        }
        Vec3 e;
        def = *mpWalls->GetEntryPosition(&e);
        mpWalls->GetCenter(&c);
        float dx = def.x - c.x, dy = def.y - c.y, dz = def.z - c.z;
        limit2 = dz * dz + dx * dx + dy * dy;
        break;
    }
    }

    mpWalls->GetCenter(&c);
    Vec3 dir;
    Nrm(dir, def.x - c.x, def.y - c.y, def.z - c.z);

    cActionCircle circle;
    circle.Construct();
    Vec3 at = { dir.x * g_1468468 + c.x, dir.y * g_1468468 + c.y, dir.z * g_1468468 + c.z };
    circle.SetAtCenter(&at, g_14686d0, &dir, 0.0f);
    circle.SetSlotRadius(0, g_1468468);

    cGameObj** objs[3] = { 0, 0, 0 };
    ((cObjMgr*)FUN_00b3d240())->Query(&circle.mCenter, circle.mRadius, (cGameObj***)objs, 0, 0, 0);

    int nSlots = (int)(circle.mSlotsEnd - circle.mSlotsBegin);
    int nObjs = (int)(objs[1] - objs[0]);
    FUN_00b3d350()->Refresh();

    for (int i = 0; i < nSlots; ++i) {
        Vec3 pos = circle.mSlotsBegin[i].pos;
        pos = *FUN_00b3d350()->ClampToSurface(&t, &pos);
        if (kind == 1) {
            mpWalls->GetCenter(&c);
            float dx = pos.x - c.x, dy = pos.y - c.y, dz = pos.z - c.z;
            if (limit2 > dx * dx + dz * dz + dy * dy)
                continue;
        } else if (kind == 2) {
            float s = FUN_00c9eb60();
            Vec3 n;
            Nrm(n, pos.x, pos.y, pos.z);
            pos.x = n.x * s + pos.x;
            pos.y = n.y * s + pos.y;
            pos.z = n.z * s + pos.z;
        }
        float slotR = circle.mSlotRadius;
        if (mpWalls) {
            mpWalls->GetCenter(&c);
            float dx = pos.x - c.x, dy = pos.y - c.y, dz = pos.z - c.z;
            float dist = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
            if (mpWalls->mRadius + slotR > dist)
                continue;
        }
        if (!FUN_00c9e8e0(kind, &pos))
            continue;
        bool blocked = false;
        for (int j = 0; j < nObjs && !blocked; ++j) {
            const Vec3* p = objs[0][j]->GetPosition();
            float dx = p->x - pos.x, dz = p->z - pos.z, dy = p->y - pos.y;
            if (g_14686cc > dx * dx + dz * dz + dy * dy)
                blocked = true;
        }
        if (!blocked) {
            def = pos;
            break;
        }
    }
    *out = def;
    for (cGameObj** it = objs[0]; it < objs[1]; ++it)
        if (*it)
            (*it)->Release();
    if (objs[0] && ((int*)objs[0])[-1])
        FUN_00f47380(objs[0]);
    circle.Destroy();
    return out;
}
