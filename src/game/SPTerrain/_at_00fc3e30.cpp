// Functions near 0x00fc3e30 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;

inline int RoundToInt_s00fc_3e30(float f) { return SseRoundToInt(f); }
inline int TruncToInt_s00fc_3e30(float f) { return SseTruncToInt(f); }

struct ColorRGB_s00fc_3e30 { float r, g, b; };

struct MapUV_s00fc_3e30 { int x, y, face; };

struct cTerrainMapBase_s00fc_3e30 {
    void*    mpVtable;    // +0x00
    int      mRefCount;   // +0x04
    int      mFaceSize;   // +0x08
    uint32_t mModCount;   // +0x0c
};
template <class T> struct cTerrainMap_s00fc_3e30 : cTerrainMapBase_s00fc_3e30 {
    T* mpData;            // +0x10

    // Texel at `uv`; the caller has already clamped the coordinates to the face edge.
    __forceinline const T& GetCubeValue(const MapUV_s00fc_3e30& uv) const
    {
        return mpData[(mFaceSize * uv.face + uv.y) * mFaceSize + uv.x];
    }
};

template <class T>
static __forceinline MapUV_s00fc_3e30 DirToMapUV(const Vector3& dir, const cTerrainMap_s00fc_3e30<T>* map)
{
    Vector3 v;
    v.x = dir.x;
    v.y = dir.y;
    v.z = dir.z;
    float ax = fabsf(v.x);
    float ay = fabsf(v.y);
    float az = fabsf(v.z);
    int size = map->mFaceSize;
    float half = (float)size * 0.5f;
    MapUV_s00fc_3e30 r;
    if (az >= ax && az >= ay) {
        r.x = TruncToInt_s00fc_3e30((v.x / v.z + 1.0f) * half);
        r.y = TruncToInt_s00fc_3e30((v.y / az + 1.0f) * half);
        r.face = (v.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.x = TruncToInt_s00fc_3e30((v.z / v.y + 1.0f) * half);
        r.y = TruncToInt_s00fc_3e30((v.x / ay + 1.0f) * half);
        r.face = (v.y >= 0.0f) ? 4 : 5;
    } else {
        r.x = TruncToInt_s00fc_3e30((v.y / v.x + 1.0f) * half);
        r.y = TruncToInt_s00fc_3e30((v.z / ax + 1.0f) * half);
        r.face = (v.x >= 0.0f) ? 2 : 3;
    }
    if (r.x == size) r.x--;
    if (r.y == size) r.y--;
    return r;
}

struct cEffect_s00fc_3e30;

struct AutoRefCount_s00fc_3e30 {
    cEffect_s00fc_3e30* mpObject;   // +0x00

    AutoRefCount_s00fc_3e30& operator=(cEffect_s00fc_3e30* p);
};

struct cEffect_s00fc_3e30 {
    virtual ~cEffect_s00fc_3e30();                // scalar deleting destructor at vtable +0x00
    int mRefCount;                                // +0x04

    void AddRef()  { ++mRefCount; }
    int Release()
    {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};

inline AutoRefCount_s00fc_3e30& AutoRefCount_s00fc_3e30::operator=(cEffect_s00fc_3e30* p)
{
    if (p != mpObject) {
        cEffect_s00fc_3e30* const pTemp = mpObject;
        if (p)
            p->AddRef();
        mpObject = p;
        if (pTemp)
            pTemp->Release();
    }
    return *this;
}

class cWeatherEffector_s00fc_3e30 {
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36(); virtual void slot37();
    virtual void SetEffect(int id, int enable);   // vtable +0x98
};

class cControlMapA_s00fc_3e30 { public: void Process(void* map); };    // 0x00f87ea0
class cControlMapB_s00fc_3e30 { public: void Process(void* other); };  // 0x00f88360
class cControlMapC_s00fc_3e30 { public: void Process(void* other); };  // 0x00f88400

struct cControlMaps_s00fc_3e30 {
    uint32_t pad00[6];                       // +0x00 .. +0x17
    cControlMapC_s00fc_3e30* mp18;           // +0x18
    cControlMapA_s00fc_3e30* mp1c;           // +0x1c
    cControlMapB_s00fc_3e30* mp20;           // +0x20
};

struct cTerrainEditor_s00fc_3e30 {
    void GetCurrentTerrainSphere();   // 0x00f67d90 (dead in 0x00fc4ae0)
};
namespace SP {
cTerrainEditor_s00fc_3e30* TerrainEditor();   // 0x00f48a70 SP::TerrainEditor()
}

class cWeatherManager_s00fc_3e30 {
public:
    void GetCloudColor(ColorRGB_s00fc_3e30* out, float phase);        // 0x00fc3e30
    void SetWeatherOn(bool on);                                       // 0x00fc3f00
    void UpdateTerraformState();                                      // 0x00fc3f30
    void RebuildControlMaps(void* arg);                               // 0x00fc42a0
    float GetTerrainFloat(const Vector3& dir);                           // 0x00fc4380
    void  GetTerrainColor(Vector4& out, const Vector3& dir);             // 0x00fc4540
    float GetTerrainMagnitude(const Vector3& dir);                       // 0x00fc4730
    void  GetTerrainVector(Vector3& out, const Vector3& dir);               // 0x00fc4900
    void  GetTerrainVectorDead(Vector3& out, const Vector3& dir);           // 0x00fc4ae0

    template <class T> __forceinline cTerrainMap_s00fc_3e30<T>* GetTerrainMap()
    {
        return (cTerrainMap_s00fc_3e30<T>*)mpTerrainMap;
    }

    uint32_t pad00[3];                    // +0x00
    void*    mpField0C;                   // +0x0c
    uint32_t pad10[9];                    // +0x10 .. +0x33
    void*    mpTerrainMap;                // +0x34
    uint32_t mLowAtmoEffectID;            // +0x38
    uint32_t mMidAtmoEffectID;            // +0x3c
    uint32_t mHighAtmoEffectID;           // +0x40
    uint32_t mCurrentAmbientID;           // +0x44
    uint32_t mLoopBoxAtmoEffectID;        // +0x48
    uint32_t mLoopBoxGroundEffectID;      // +0x4c
    uint32_t mCurrentStormLoopboxID;      // +0x50
    uint32_t mColdStormLoopboxID;         // +0x54
    uint32_t mWarmStormLoopboxID;         // +0x58
    uint32_t mHotStormLoopboxID;          // +0x5c
    uint32_t mIceAmbientEffectID;         // +0x60
    uint32_t mColdAmbientEffectID;        // +0x64
    uint32_t mAmbientLoopboxID;           // +0x68
    uint32_t mHotAmbientEffectID;         // +0x6c
    uint32_t mLavaAmbientEffectID;        // +0x70
    uint32_t mCurrentStormEffectID;       // +0x74
    uint32_t mColdStormEffectID;          // +0x78
    uint32_t mWarmStormEffectID;          // +0x7c
    uint32_t mHotStormEffectID;           // +0x80
    uint32_t mCurrentLocalStormEffectID;  // +0x84
    uint32_t mColdLocalStormEffectID;     // +0x88
    uint32_t mWarmLocalStormEffectID;     // +0x8c
    uint32_t mHotLocalStormEffectID;      // +0x90
    uint32_t mField94;                    // +0x94
    uint32_t mRainRampMS;                 // +0x98
    float    mRainDarkness;               // +0x9c
    uint32_t mFieldA0;                    // +0xa0
    uint32_t mEvaporationEffectID;        // +0xa4
    uint32_t mFreezeEffectID;             // +0xa8
    uint8_t  mFieldAC;                    // +0xac
    uint8_t  mEffectsStarted;             // +0xad
    uint16_t padAE;                       // +0xae
    uint32_t mFieldB0;                    // +0xb0
    uint32_t padB4[9];                    // +0xb4 .. +0xd7
    cWeatherEffector_s00fc_3e30* mpEffector;   // +0xd8
    uint32_t padDC[3];                    // +0xdc .. +0xe7
    cControlMaps_s00fc_3e30* mpControlMaps;    // +0xe8
    float    mPreviousTempPhase;          // +0xec
    float    mCurrentTempPhase;           // +0xf0
    uint32_t padF4[3];                    // +0xf4 .. +0xff
    ColorRGB_s00fc_3e30 mIceCloudColor;   // +0x100
    ColorRGB_s00fc_3e30 mColdCloudColor;  // +0x10c
    ColorRGB_s00fc_3e30 mWarmCloudColor;  // +0x118
    ColorRGB_s00fc_3e30 mHotCloudColor;   // +0x124
    ColorRGB_s00fc_3e30 mLavaCloudColor;  // +0x130
    int      mPreviousState13C;           // +0x13c
    int      mCurrentState140;            // +0x140
    uint32_t pad144[3];                   // +0x144 .. +0x14f
    int      mPreviousTerraformState;     // +0x150
    int      mCurrentTerraformState;      // +0x154
    uint32_t pad158[2];                   // +0x158, +0x15c
    int      mCurrentMaxNumStorms;        // +0x160
    cControlMapC_s00fc_3e30* mpField164;  // +0x164
    uint32_t pad168;                      // +0x168
    uint8_t  mField16C;                   // +0x16c
    uint8_t  mControlMapsInited;          // +0x16d
    uint8_t  pad16E[0x2e];                // +0x16e .. +0x19b
    int      mMaxNumStorms;               // +0x19c
};

class cOnOffTarget_s00fc_3e30 {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(int state);   // vtable +0x0c
};

// @ 0x00fc3f00
void cWeatherManager_s00fc_3e30::SetWeatherOn(bool on)
{
    cOnOffTarget_s00fc_3e30* target = (cOnOffTarget_s00fc_3e30*)mpField0C;
    if (!target)
        return;
    if (on)
        target->v0c(0);
    else
        target->v0c(2);
}

