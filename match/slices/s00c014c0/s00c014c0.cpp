// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// ILaneObject: rebuild the obstacle sphere list (x, y, z on the planet surface plus a radius capped by a limit)
// from the object list its owner hands out.
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, r; };
struct cSphereObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();   // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float GetRadius();           // +0x74
};
struct SphereList { cSphereObj** mpBegin; cSphereObj** mpEnd; };
struct cPlanetModel {
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* dir);   // 0x00b815a0 (ret 8)
};
extern "C" cPlanetModel* __cdecl FUN_00b3d350();                    // 0x00b3d350 SP::PlanetModel()
extern "C" const float g_13eeda0;                                   // 0x013eeda0 radius limit

extern "C" Vec4* __cdecl FUN_00705250(const Vec4* first, const Vec4* last, Vec4* dst);   // 0x00705250 copy
struct Vec4Array {
    Vec4* mpBegin;      // +0x3c of the owner
    Vec4* mpEnd;        // +0x40
    Vec4* mpCap;        // +0x44
    void Reserve(unsigned int n);               // 0x00c00e90 (ret 4)
    void insert(Vec4* pos, const Vec4* v);      // 0x00c67440 (ret 8)
    void clear()
    {
        Vec4* const first = mpBegin;
        Vec4* const last = mpEnd;
        FUN_00705250(last, last, first);
        mpEnd += -(last - first);
    }
    void push_back()
    {
        if (mpEnd < mpCap) {
            mpEnd += 1;
        } else {
            Vec4 junk;
            insert(mpEnd, &junk);
        }
    }
};
struct ILaneObjectX {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual SphereList* GetSpheres();           // +0x68
    char pad[0x3c - 4];
    Vec4Array mObstacles;                       // +0x3c
    char pad2[0x6c - 0x48];
    char mbDirty;                               // +0x6c
    void RebuildObstacles();
};

// @ 0x00c014c0 ?RebuildObstacles@ILaneObjectX@@QAEXXZ
void ILaneObjectX::RebuildObstacles()
{
    SphereList* list = GetSpheres();
    mbDirty = 0;
    mObstacles.clear();
    mObstacles.Reserve((unsigned int)(list->mpEnd - list->mpBegin));
    FUN_00b3d350();
    cSphereObj** it = list->mpBegin;
    cSphereObj** const end = list->mpEnd;
    if (it != end) {
        float lim = g_13eeda0;
        do {
            cSphereObj* o = *it;
            mObstacles.push_back();
            Vec4* e = mObstacles.mpEnd - 1;
            Vec3 buf;
            const Vec3* d = FUN_00b3d350()->DirectionToSurfacePosition(&buf, o->GetPosition());
            *(Vec3*)e = *d;
            float r = o->GetRadius();
            const float* pick = (r > g_13eeda0) ? &lim : &r;
            mObstacles.mpEnd[-1].r = *pick;
        } while (++it != end);
    }
}
