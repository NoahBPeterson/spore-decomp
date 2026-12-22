// ---- migrated from slice s00eeebd0 (behavioural reconstructions) ----
struct Profile18_s00ee_ebd0 { char pad0[0x56c]; float mField56c; };
struct ResourceHandle_s00ee_ebd0 { void* mpObj; };
struct ResourceMgr18_s00ee_ebd0 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void Lookup(const void* key, ResourceHandle_s00ee_ebd0* out, int a, int b, int c, int d);
};
struct EditorResEntry_s00ee_ebd0 { char pad0[0x18]; float mScale; char pad1c[0x24 - 0x1c]; uint32_t mTypeId; };
struct ResEntryVec_s00ee_ebd0 { void** mpBegin; void** mpEnd; void** mpCapacity; };
struct SpeciesManager_s00ee_ebd0 { void* GetProfile(void* key); };
struct PlanetSurface18_s00ee_ebd0 {
    Vec3_s00ee_ebd0* BuildPoint(Vec3_s00ee_ebd0* out, const Vec3_s00ee_ebd0* pos);
    float* BuildFrame(Vec3_s00ee_ebd0* out, const Vec3_s00ee_ebd0* pos);
};
struct Vec3List_s00ee_ebd0 {
    Vec3_s00ee_ebd0* mpBegin;
    Vec3_s00ee_ebd0* mpEnd;
    Vec3_s00ee_ebd0* mpCapacity;
    void* mAllocData[2];
    uint32_t mExtra;
    void PushBack(const Vec3_s00ee_ebd0& v) {
        if (mpEnd >= mpCapacity) {
            ((void(__thiscall*)(Vec3List_s00ee_ebd0*, Vec3_s00ee_ebd0*, const Vec3_s00ee_ebd0*))0x4b5ad0)(
                this, mpEnd, &v);
        } else {
            Vec3_s00ee_ebd0* slot = mpEnd;
            mpEnd = (Vec3_s00ee_ebd0*)((char*)slot + 12);
            if (slot)
                *slot = v;
        }
    }
};
struct ModelRecord_s00ee_ebd0 {
    float mColor;
    char pad04[0x1c - 0x04];
    Vec3List_s00ee_ebd0 mPoints;
};
struct EditorModel_s00ee_ebd0 {
    int mId;
    Vec3_s00ee_ebd0 mBase, mDir;
    char pad1c[0x20 - 0x1c];
    float mField20;
    char pad24[0x28 - 0x24];
    ModelRecord_s00ee_ebd0* mpRecords;
    char pad2c[0x1e8 - 0x2c];
    Vec3_s00ee_ebd0 mSurfacePoint;
    float mSurface1, mSurface2, mSurface3, mSurface4, mField204;
};
struct Gadget_s00ee_ebd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Get(uint32_t id);
    virtual void* s4(int); virtual void* s5(int); virtual void* s6(int);
    virtual void* s7(int); virtual void* s8(int); virtual void* s9(int);
    virtual void* s10(int);
    virtual void* Select(void* x);
    virtual void* Build(void* a, void* b, void* c, void* d);
    char pad0[0x4c];
    unsigned mFlags50;
};

extern "C" void* FUN_00401090_s00ee_ebd0();
extern "C" int   FUN_00c028b0_s00ee_ebd0(void* p, int a);
extern "C" float FUN_004d12a0_s00ee_ebd0(int x);
extern "C" float FUN_00bcd420_s00ee_ebd0();
extern "C" void* FUN_0067dcd0_s00ee_ebd0();
extern "C" void* FUN_00421eb0_s00ee_ebd0(void* h);
extern "C" void  FUN_00433210_s00ee_ebd0(void* entry, ResEntryVec_s00ee_ebd0* out);
extern "C" void  FUN_004e7610_s00ee_ebd0(ResEntryVec_s00ee_ebd0* in, ResEntryVec_s00ee_ebd0* out, float field18);
extern "C" Vec3_s00ee_ebd0* FUN_0059aed0_s00ee_ebd0(Vec3_s00ee_ebd0* out, const int* tag, const Vec3_s00ee_ebd0* dir);
extern "C" PlanetSurface18_s00ee_ebd0* FUN_00b3d350_s00ee_ebd0();
extern "C" void FUN_006a0ae0_s00ee_ebd0(void* a, void* b, Key_s00ee_ebd0** outBegin, unsigned* outCount);
extern "C" void* FUN_00ac0d80_s00ee_ebd0(void* first, void* last, void* key);
extern "C" void FUN_006a0ee0_s00ee_ebd0(void* a, void* b, int n, void* p);
extern "C" char FUN_00eedc10_s00ee_ebd0(void* a, void* b);
extern "C" void FUN_00eee530_s00ee_ebd0(void* a, void* b);
extern float g_16c7a04_s00ee_ebd0, g_16c7a14_s00ee_ebd0, g_16c79f4_s00ee_ebd0;
extern int   g_16c7a4c_s00ee_ebd0, g_16c7a58_s00ee_ebd0;
extern float g_16c78cc_s00ee_ebd0, g_16c78d0_s00ee_ebd0, g_16c78d4_s00ee_ebd0;
extern float g_15ac960_s00ee_ebd0, g_15ac964_s00ee_ebd0, g_15ac968_s00ee_ebd0, g_15ac96c_s00ee_ebd0;

static float RoundUpToInt_s00ee_ebd0(float f) {
    int i = (int)f;
    if ((float)i < f) ++i;
    return (float)i;
}

// @ 0x00eeebd0
// Float "editor model value" lookup by resource-key hash.
float FUN_00eeebd0_s00ee_ebd0(int a1, uint32_t key, int a3, float scale) {
    (void)a3;
    switch (key) {
        case 0x476a98c7:
            return RoundUpToInt_s00ee_ebd0(scale * 100.0f);
        case 0x2399be55:
            return RoundUpToInt_s00ee_ebd0(FUN_00bcd420_s00ee_ebd0() * scale);
        case 0x2b978c46: {
            Profile18_s00ee_ebd0* profile = (Profile18_s00ee_ebd0*)((SpeciesManager_s00ee_ebd0*)FUN_00401090_s00ee_ebd0())->GetProfile(&a1);
            if (profile) {
                float v = FUN_004d12a0_s00ee_ebd0(FUN_00c028b0_s00ee_ebd0(profile, 0)) + profile->mField56c;
                return RoundUpToInt_s00ee_ebd0(v * scale);
            }
            break;
        }
        case 0x24682294: {
            ResourceMgr18_s00ee_ebd0* mgr = (ResourceMgr18_s00ee_ebd0*)FUN_0067dcd0_s00ee_ebd0();
            ResourceHandle_s00ee_ebd0 handle = {0};
            mgr->Lookup(&a1, &handle, 0, 0, 0, 0);
            if (!handle.mpObj)
                break;
            EditorResEntry_s00ee_ebd0* entry = (EditorResEntry_s00ee_ebd0*)FUN_00421eb0_s00ee_ebd0(&handle);
            float result = 10.0f;
            if (entry) {
                ResEntryVec_s00ee_ebd0 vec1 = {0, 0, 0};
                FUN_00433210_s00ee_ebd0(entry, &vec1);
                ResEntryVec_s00ee_ebd0 vec2 = {0, 0, 0};
                FUN_004e7610_s00ee_ebd0(&vec1, &vec2, entry->mScale);
                int count = int(vec2.mpEnd - vec2.mpBegin);
                for (int i = 0; i < count; ++i) {
                    EditorResEntry_s00ee_ebd0* e = (EditorResEntry_s00ee_ebd0*)vec2.mpBegin[i];
                    if (e && e->mTypeId == 0x34d6bd1e) {
                        result = RoundUpToInt_s00ee_ebd0(e->mScale * scale);
                        break;
                    }
                }
                ((void(__thiscall*)(void*))0x4b5440)(&vec2);
                ((void(__thiscall*)(void*))0x4cddd0)(&vec1);
            }
            void** vt = *(void***)handle.mpObj;
            ((void(__thiscall*)(void*))vt[1])(handle.mpObj);
            return result;
        }
    }
    return 10.0f;
}

// @ 0x00eef170
__declspec(noinline) void FUN_00eef170_s00ee_ebd0(void* modelRaw, int index) {
    EditorModel_s00ee_ebd0* model = (EditorModel_s00ee_ebd0*)modelRaw;
    ModelRecord_s00ee_ebd0* rec = (ModelRecord_s00ee_ebd0*)((char*)model->mpRecords + index * 0x34);
    rec->mColor = g_16c7a04_s00ee_ebd0;
    ModelMgr_s00ee_ebd0* mgr = (ModelMgr_s00ee_ebd0*)g_16c7aa4;
    EditorResEntry_s00ee_ebd0* type = (EditorResEntry_s00ee_ebd0*)((void*(__thiscall*)(void*, int))0x00f3e8a0)(
        mgr->mpSet, model->mId);
    if (type && type->mTypeId == 0x24682294)
        rec->mColor = g_16c7a14_s00ee_ebd0;
    ((void(__thiscall*)(Vec3List_s00ee_ebd0*, Vec3_s00ee_ebd0*, Vec3_s00ee_ebd0*))0x50f740)(
        &rec->mPoints, rec->mPoints.mpBegin, rec->mPoints.mpEnd);
    const float s = g_16c79f4_s00ee_ebd0;
    Vec3_s00ee_ebd0 tmp;
    Vec3_s00ee_ebd0* d = FUN_0059aed0_s00ee_ebd0(&tmp, &g_16c7a4c_s00ee_ebd0, &model->mDir);
    Vec3_s00ee_ebd0 p;
    p.x = model->mBase.x + d->x * s;
    p.y = model->mBase.y + d->y * s;
    p.z = model->mBase.z + d->z * s;
    rec->mPoints.PushBack(p);
    d = FUN_0059aed0_s00ee_ebd0(&tmp, &g_16c7a4c_s00ee_ebd0, &model->mDir);
    Vec3_s00ee_ebd0 p2;
    p2.x = model->mBase.x + d->x * s;
    p2.y = model->mBase.y + d->y * s;
    p2.z = model->mBase.z + d->z * s;
    model->mSurfacePoint = p2;
    Vec3_s00ee_ebd0 out;
    PlanetSurface18_s00ee_ebd0* surf = FUN_00b3d350_s00ee_ebd0();
    surf->BuildPoint(&out, &model->mSurfacePoint);
    model->mSurfacePoint = out;
    surf = FUN_00b3d350_s00ee_ebd0();
    float* frame = surf->BuildFrame(&out, &model->mSurfacePoint);
    model->mSurface1 = frame[0];
    model->mSurface2 = frame[1];
    model->mSurface3 = frame[2];
    model->mSurface4 = frame[3];
    model->mField204 = model->mField20;
}

// @ 0x00eef330
void FUN_00eef330_s00ee_ebd0(void* param_1, Key_s00ee_ebd0* key) {
    Key_s00ee_ebd0* begin = 0;
    unsigned count = 0;
    FUN_006a0ae0_s00ee_ebd0(param_1, (void*)g_16c7a58_s00ee_ebd0, &begin, &count);
    KeyVector_s00ee_ebd0 tmp;
    tmp.mpBegin = tmp.mpEnd = tmp.mpCapacity = 0;
    tmp.mAllocator.mData[0] = tmp.mAllocator.mData[1] = 0;
    ((void(__thiscall*)(KeyVector_s00ee_ebd0*, Key_s00ee_ebd0*, Key_s00ee_ebd0*, Key_s00ee_ebd0*))0xeee970)(
        &tmp, begin, begin + count, begin);
    Key_s00ee_ebd0* found = (Key_s00ee_ebd0*)FUN_00ac0d80_s00ee_ebd0(tmp.mpBegin, tmp.mpEnd, key);
    if (found != tmp.mpEnd)
        tmp.erase(found);
    else if (size_type_s00ee_ebd0(tmp.mpEnd - tmp.mpBegin) == 0x80)
        tmp.erase(tmp.mpBegin);
    if (tmp.mpEnd < tmp.mpCapacity)
        *tmp.mpEnd++ = *key;
    else
        tmp.DoInsertValue(tmp.mpEnd, *key);
    FUN_006a0ee0_s00ee_ebd0(param_1, (void*)g_16c7a58_s00ee_ebd0,
                            int(tmp.mpEnd - tmp.mpBegin), tmp.mpBegin);
    tmp.DoFree(tmp.mpBegin, size_type_s00ee_ebd0(tmp.mpCapacity - tmp.mpBegin));
}

static ModelRec238_s00ee_ebd0* RecordBegin_s00ee_ebd0(ModelSetColl_s00ee_ebd0* coll) {
    if (coll->mIndex < 0x3fffffffu)
        return coll->mpBegin + coll->mIndex;
    return coll->mpEnd;
}
static ModelRec238_s00ee_ebd0* NextRecord_s00ee_ebd0(ModelRec238_s00ee_ebd0* r) {
    for (;;) {
        unsigned f = r->mFlags0;
        ++r;
        if (f & 0x40000000u)
            return r;
        if (r->mFlags0 & 0x80000000u)
            continue;
        return r;
    }
}

// @ 0x00eef570
void FUN_00eef570_s00ee_ebd0(void* modelRaw, EntryVector_s00ee_ebd0* vec) {
    FUN_00eef4b0(vec);
    ModelMgr_s00ee_ebd0* mgr = (ModelMgr_s00ee_ebd0*)g_16c7aa4;
    ModelSet_s00ee_ebd0* set = mgr->mpSet;
    ModelSetColl_s00ee_ebd0* coll = set->mpColl;
    if (!modelRaw)
        return;
    int ok = ((int(__thiscall*)(void*))0x006c0200)(modelRaw);
    void** vt = *(void***)modelRaw;
    Gadget_s00ee_ebd0* gadget = (Gadget_s00ee_ebd0*)((void*(__thiscall*)(void*, int))vt[3])(modelRaw, 0x1186577);
    if (!ok || !(gadget->mFlags50 & 0x2000))
        return;
    Vec3_s00ee_ebd0 a;
    a.x = g_16c78cc_s00ee_ebd0;
    a.y = g_16c78d0_s00ee_ebd0;
    a.z = g_16c78d4_s00ee_ebd0;
    float b[4] = {g_15ac960_s00ee_ebd0, g_15ac964_s00ee_ebd0, g_15ac968_s00ee_ebd0, g_15ac96c_s00ee_ebd0};
    ModelRec238_s00ee_ebd0* begin = RecordBegin_s00ee_ebd0(coll);
    ModelRec238_s00ee_ebd0* end = coll->mpEnd;
    for (ModelRec238_s00ee_ebd0* r = begin; r != end; r = NextRecord_s00ee_ebd0(r)) {
        if (!FUN_00eedc10_s00ee_ebd0(&r->mPos, gadget))
            continue;
        void* built = gadget->Build(&r->mPos, &r->mDir, &a, b);
        FUN_00eee530_s00ee_ebd0(gadget->Select(built), built);
        Entry32_s00ee_ebd0 e;
        e.mA = (uint32_t)&r->mPos;
        e.mB = g_16c78cc_s00ee_ebd0;
        e.mC = g_16c78d0_s00ee_ebd0;
        e.mD = g_16c78d4_s00ee_ebd0;
        e.mE = g_15ac960_s00ee_ebd0;
        e.mF = g_15ac964_s00ee_ebd0;
        e.mG = g_15ac968_s00ee_ebd0;
        e.mH = g_15ac96c_s00ee_ebd0;
        vec->push_back(e);
        r->mbFlag208 = 1;
    }
    if (((ModelSelection_s00ee_ebd0*(__thiscall*)(void*))0x00ff3f00)(set)) {
        ModelSelection_s00ee_ebd0* sel = (ModelSelection_s00ee_ebd0*)((ModelSelection_s00ee_ebd0*(__thiscall*)(void*))0x00ff3f00)(set);
        if (!FUN_00eedc10_s00ee_ebd0(sel, gadget))
            return;
        void* built = gadget->Build(&sel->mPos, &sel->mDir, &a, b);
        FUN_00eee530_s00ee_ebd0(gadget->Select(built), built);
        Entry32_s00ee_ebd0 e;
        e.mA = (uint32_t)sel;
        e.mB = g_16c78cc_s00ee_ebd0;
        e.mC = g_16c78d0_s00ee_ebd0;
        e.mD = g_16c78d4_s00ee_ebd0;
        e.mE = g_15ac960_s00ee_ebd0;
        e.mF = g_15ac964_s00ee_ebd0;
        e.mG = g_15ac968_s00ee_ebd0;
        e.mH = g_15ac96c_s00ee_ebd0;
        vec->push_back(e);
        sel->mbFlag208 = 1;
    }
}
