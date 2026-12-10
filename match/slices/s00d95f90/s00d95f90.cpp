// Citizen behavior enter: build a default path query (the planner's default weights), run it on the locomotion,
// point the locomotion at the creature's own current position and interrupt the animation.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Vec3 { float x, y, z; };

struct PathQuery {
    void* mpResult;       // +0x00 vector of results (begin)
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    int mUnk0c;           // +0x0c
    int mUnk10;           // +0x10
    Vec3 mWeights;        // +0x14
    float mScale;         // +0x20
    int mField24;         // +0x24
    char mUnk28[0x4c - 0x28];
    char mFlag;           // +0x4c
    char mPad4d[3];
    float mDir[3];        // +0x50
    int mField5c;         // +0x5c
    float mRange;         // +0x60
    float mAvoidScale;    // +0x64
    float mMaxDist;       // +0x68
    float mField6c;       // +0x6c
    int mField70;         // +0x70
};
struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual void SetTarget(const float* pPos);           // slot 0xe (+0x38)
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e();
    virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e();
    virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void RunQuery(PathQuery* pQuery);            // slot 0x37 (+0xdc)
};
struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
};
extern "C" float* __cdecl FUN_00d917f0(float* pOut, Creature* pCreature);
extern "C" void __cdecl FUN_00f47380(void*);             // operator delete
extern "C" Vec3 g_169f20c;
extern "C" float g_1470f1c;                              // 2.0f
extern "C" float g_1485720;                              // 1.0f
extern "C" float g_13ec4b4;                              // kAvoidDistanceScale
extern "C" float g_147c0f4;

// @ 0x00d95f90
bool __cdecl FUN_00d95f90(Creature* pCreature)
{
    float pos[3];
    FUN_00d917f0(pos, pCreature);
    PathQuery query;
    query.mWeights.x = g_169f20c.x;
    query.mWeights.y = g_169f20c.y;
    query.mWeights.z = g_169f20c.z;
    query.mScale = g_1485720;
    query.mpResult = 0;
    query.mpEnd = 0;
    query.mpCap = 0;
    query.mField24 = 0;
    query.mFlag = 0;
    query.mDir[0] = 0.0f;
    query.mDir[1] = 0.0f;
    query.mDir[2] = 0.0f;
    query.mField5c = 0;
    query.mRange = g_1470f1c;
    query.mAvoidScale = g_13ec4b4;
    query.mMaxDist = g_147c0f4;
    query.mField6c = 0.0f;
    query.mField70 = 0;
    ((Locomotion*)&pCreature->mpLoco)->RunQuery(&query);
    if (query.mpResult && ((int*)query.mpResult)[-1])
        FUN_00f47380(query.mpResult);
    ((Locomotion*)&pCreature->mpLoco)->SetTarget(pos);
    pCreature->InterruptAnimation(0x3cc7f55, -1, 0);
    return true;
}
