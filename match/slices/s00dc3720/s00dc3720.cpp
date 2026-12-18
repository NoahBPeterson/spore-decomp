#include "game/types.h"

struct Vec3_00dc3720 { float x, y, z; };

struct NounVec_00dc3720 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
};

struct IntVec_00dc3720 {
    uint32_t pad;
    NounVec_00dc3720 mData;
};

struct cGameNounManager_00dc3720 {
    IntVec_00dc3720* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, uint32_t id);
};

cGameNounManager_00dc3720* NounManager_00dc3720();

struct RandLCG_00dc3720 {
    double RandomDoubleUniform();
};

extern char g_1601760_00dc3720;
extern void* F_00cd7d10_00dc3720;
extern void* F_00d3d420_00dc3720;
extern void* F_00ad48b0_00dc3720;
extern void* F_00b1e500_00dc3720;

extern const float gAxisA_00dc3720[3];
extern const float gAxisB_00dc3720[3];
extern const float gOffsets_00dc3720[][3];
extern const float gOut_00dc3720[3];
extern const float g6b4_00dc3720;
extern const float g6b8_00dc3720;

// @ 0x00dc3720
char __cdecl FUN_00dc3720(void* owner, int, int, int, void* self, float* out)
{
    IntVec_00dc3720* vec = NounManager_00dc3720()->GetGameDataVector((void*)&F_00cd7d10_00dc3720, (void*)&F_00d3d420_00dc3720,
                                                   (void*)&F_00ad48b0_00dc3720, (void*)&F_00b1e500_00dc3720, 0x18ebadc);
    NounVec_00dc3720& v = vec->mData;
    void** p = v.mpBegin;
    void** end = v.mpEnd;
    int i = 0;
    for (; p != end; ++p) {
        char* o = (char*)*p;
        if (*(int*)(o + 0x68c) != *(int*)((char*)self + 0x68c) || *(int*)(o + 0x714) != *(int*)((char*)self + 0x714))
            continue;
        double ra = ((RandLCG_00dc3720*)&g_1601760_00dc3720)->RandomDoubleUniform() * 0.2;
        ra -= 0.1;
        if (0.1 <= ra)
            ra = 0.1;
        else if (ra < -0.1)
            ra = -0.1;
        float a = (float)ra;
        double rb = ((RandLCG_00dc3720*)&g_1601760_00dc3720)->RandomDoubleUniform() * 0.2;
        rb -= 0.1;
        if (0.1 <= rb)
            rb = 0.1;
        else if (rb < -0.1)
            rb = -0.1;
        float b;
        float* pb = &b;
        *pb = (float)rb;
        float py = gOffsets_00dc3720[i][1] + (gAxisA_00dc3720[1] * a + gAxisB_00dc3720[1] * b);
        float pz = gOffsets_00dc3720[i][2] + (gAxisA_00dc3720[2] * a + gAxisB_00dc3720[2] * b);
        float px = gOffsets_00dc3720[i][0] + (gAxisA_00dc3720[0] * a + gAxisB_00dc3720[0] * b);
        float* po = (float*)(o + 0x694);
        po[0] = px;
        po[1] = py;
        po[2] = pz;
        *(int*)(o + 0x6b0) = i;
        ++i;
    }
    *(Vec3_00dc3720*)out = *(const Vec3_00dc3720*)gOut_00dc3720;
    double r = ((RandLCG_00dc3720*)&g_1601760_00dc3720)->RandomDoubleUniform() * 1.2;
    r -= 0.6;
    if (0.6 <= r)
        r = 0.6;
    else if (r < -0.6)
        r = -0.6;
    out[3] = (float)r;
    *(float*)((char*)owner + 0x6b4) = g6b4_00dc3720;
    *(float*)((char*)owner + 0x6b8) = g6b8_00dc3720;
    *((char*)owner + 0x690) = 1;
    *((char*)owner + 0x624) = 1;
    return 1;
}
