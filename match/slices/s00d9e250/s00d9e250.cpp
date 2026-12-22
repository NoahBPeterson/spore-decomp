// Slice s00d9e250 -- 0x00d9e250 (1 function).
//
// Behaviour-tree callback: a creature starts walking to a bundle that it wants to pick up.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

extern "C" double __cdecl sqrt(double);
struct Vec3_s00d9_e250 {
    float x, y, z;
    Vec3_s00d9_e250(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00d9_e250(const Vec3_s00d9_e250& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00d9_e250 operator+(const Vec3_s00d9_e250& o) const { return Vec3_s00d9_e250(x + o.x, y + o.y, z + o.z); }
    Vec3_s00d9_e250 operator-(const Vec3_s00d9_e250& o) const { return Vec3_s00d9_e250(x - o.x, y - o.y, z - o.z); }
    Vec3_s00d9_e250 operator*(float s) const { return Vec3_s00d9_e250(x * s, y * s, z * s); }
};
static inline Vec3_s00d9_e250 Normalize_s00d9_e250(const Vec3_s00d9_e250& v)
{
    float square = v.z * v.z;
    square += v.y * v.y;
    square += v.x * v.x;
    const float inverse = 1.0f / (float)sqrt(square + 1.0e-8f);
    return Vec3_s00d9_e250(v.x * inverse, v.y * inverse, v.z * inverse);
}
struct SpatialObject_s00d9_e250 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual const Vec3_s00d9_e250& GetPosition();                            // +0x2c
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6c();
    virtual float GetBoundingRadius();                          // +0x70
};
struct Object_s00d9_e250 {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08();
    virtual Object_s00d9_e250* Cast(unsigned type);                     // +0x0c
};
struct Bundle_s00d9_e250 : Object_s00d9_e250 {
    char pad04[0x34 - 4];
    SpatialObject_s00d9_e250 mSpatial;                                  // +0x34
};
struct BundlePtr_s00d9_e250 {
    Bundle_s00d9_e250* mpObject;
    BundlePtr_s00d9_e250() : mpObject(0) {}
    BundlePtr_s00d9_e250& operator=(Bundle_s00d9_e250* pObject)
    {
        Bundle_s00d9_e250* const pOld = mpObject;
        if (pObject != pOld) {
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator Bundle_s00d9_e250*() const { return mpObject; }
    Bundle_s00d9_e250* operator->() const { return mpObject; }
};
struct Creature_s00d9_e250 {
    char pad000[0xc0];
    SpatialObject_s00d9_e250 mSpatial;                                  // +0xc0
    void MoveToPointAtSpeed(int gait, const Vec3_s00d9_e250& target, float scale, float distance);     // 0x00c1c1d0
};
struct FetchState_s00d9_e250 {
    int mPhase;
    int mTimer;
    BundlePtr_s00d9_e250 mBundle;                                       // +0x08
    int mReason;                                                // +0x0c
    FetchState_s00d9_e250() {}
};
struct Stimulus_s00d9_e250 {
    char pad00[8];
    Object_s00d9_e250* mpSource;                                        // +0x08
    char pad0c[0x18 - 0xc];
    int mReason;                                                // +0x18
};
struct BundleManager_s00d9_e250 {
    void OnBundleClaimed(Creature_s00d9_e250* pCreature);               // 0x00acd2d0
};
BundleManager_s00d9_e250* GetBundleManager_s00d9_e250();                        // 0x00b3d480
inline void* __cdecl operator new(unsigned, void* p) { return p; }

// @ 0x00d9e250
bool __cdecl StartFetchingBundle_s00d9_e250(Creature_s00d9_e250* pCreature, int, int, int, int, FetchState_s00d9_e250* pState, const Stimulus_s00d9_e250* pStimulus)
{
    new (pState) FetchState_s00d9_e250;
    if (pStimulus) {
        pState->mReason = pStimulus->mReason;
        Object_s00d9_e250* pSource = pStimulus->mpSource;
        pState->mBundle = pSource ? (Bundle_s00d9_e250*)pSource->Cast(0x4ffcdeda) : 0;
        if (pState->mBundle) {
            const Vec3_s00d9_e250 position = pState->mBundle->mSpatial.GetPosition();
            const Vec3_s00d9_e250 direction = Normalize_s00d9_e250(pCreature->mSpatial.GetPosition() - position);
            const Vec3_s00d9_e250 target = position + direction * (pCreature->mSpatial.GetBoundingRadius() * 0.5f);
            pCreature->MoveToPointAtSpeed(2, target, 1.0f, 2.0f);
            pState->mPhase = 0;
            GetBundleManager_s00d9_e250()->OnBundleClaimed(pCreature);
        }
    }
    return true;
}
