// Slice s00aa9b70 (batch big0, slice 17): unnamed per-mode basis-colour / normal
// builder. __cdecl, default /O2, scalar SSE sqrt.
#include "types.h"
#include <math.h>

static __forceinline double Len3(float a, float b, float c) {
    return sqrt((double)a * a + (double)b * b + (double)c * c);
}

struct V3 { float x, y, z; };

struct VecXform {
    unsigned char data[0x38];
    void Apply(float* v);                                  // 0xa7d6b0 thiscall vector transform
};

struct BasisData {
    unsigned char pad00[0x5c];
    float defaultBasis0, defaultBasis1, defaultBasis2;     // +0x5c
    float caseBasis0, caseBasis1, caseBasis2;              // +0x68
    float defaultNormal0, defaultNormal1, defaultNormal2;  // +0x74
    unsigned char pad80[0x74];
    float caseNormal0, caseNormal1, caseNormal2;           // +0xf4
};

struct EffectParams {
    unsigned char pad00[0x2c];
    float vecA0, vecA1, vecA2;                             // +0x2c
    float vecB0, vecB1, vecB2;                             // +0x38
    unsigned char pad44[0xee];
    unsigned char countX, countY, mode;                    // +0x132
    unsigned char pad135[0x4b];
    unsigned char colorA, colorB, colorC, colorD;          // +0x180
};

struct BasisSource {
    unsigned char pad00[0x30];
    BasisData* data;                                       // +0x30
    unsigned char pad34[0x94];
    VecXform transform0;                                   // +0xc8
    VecXform transform1;                                   // +0x100
};
extern float DAT_01679444, DAT_01679448, DAT_0167944c;     // basis vectors
extern V3 DAT_016794a0[2];// 0x016794a0

struct EffectOutput {
    V3 basis;                           // +0x00
    V3 normal;                          // +0x0c
    float color0, color1, color2, color3; // +0x18
    unsigned char modeFlags;            // +0x28
    unsigned char pad29[3];
    float invCountX, invCountY;         // +0x2c
    int countX, countY, levels;         // +0x34
};

// @ 0x00aa9b70
int FUN_00aa9b70(BasisSource* source, EffectParams* params, EffectOutput* out)
{
    float local_18, local_14, local_10, local_c, local_8, local_4;
    float fVar6, fVar2;
    double dInv;
    int uVar5;
    unsigned char uVar4;

    switch (params->mode) {
    case 1:
    case 5: {
        V3 v;
        v.x = (params->vecB0 + params->vecA0) * 0.5f;
        v.y = (params->vecB1 + params->vecA1) * 0.5f;
        v.z = (params->vecB2 + params->vecA2) * 0.5f;
        if (params->mode == 1) {
            source->transform0.Apply(&v.x);
            source->transform1.Apply(&v.x);
        }
        V3 c;
        c.x = v.y * DAT_0167944c - v.z * DAT_01679448;
        c.y = v.z * DAT_01679444 - v.x * DAT_0167944c;
        c.z = v.x * DAT_01679448 - v.y * DAT_01679444;
        fVar6 = (float)Len3(c.z, c.y, c.x);
        if (!(fVar6 > 0.0001f)) {
            out->basis = DAT_016794a0[0];
            out->normal = DAT_016794a0[1];
        } else {
            fVar6 = 1.0f / fVar6;
            v.x = fVar6 * c.x;
            v.y = c.y * fVar6;
            v.z = c.z * fVar6;
            out->basis = v;
            c.x = out->basis.z * DAT_01679448 - out->basis.y * DAT_0167944c;
            c.y = out->basis.x * DAT_0167944c - out->basis.z * DAT_01679444;
            c.z = out->basis.y * DAT_01679444 - out->basis.x * DAT_01679448;
            out->normal = c;
        }
        if (params->mode == 5) {
            source->transform0.Apply(&out->basis.x);
            source->transform0.Apply(&out->normal.x);
            source->transform1.Apply(&out->basis.x);
            source->transform1.Apply(&out->normal.x);
        }
        break;
    }
    case 6: {
        float* pfVar1 = &out->normal.x;
        *pfVar1 = DAT_01679444;
        out->normal.y = DAT_01679448;
        out->normal.z = DAT_0167944c;
        source->transform0.Apply(pfVar1);
        source->transform1.Apply(pfVar1);
        out->basis.x = source->data->caseBasis0;
        out->basis.y = source->data->caseBasis1;
        out->basis.z = source->data->caseBasis2;
        fVar6 = out->basis.y;
        fVar2 = out->basis.x;
        out->basis.x = out->normal.z * fVar6 - out->normal.y * out->basis.z;
        out->basis.y = *pfVar1 * out->basis.z - out->normal.z * fVar2;
        out->basis.z = out->normal.y * fVar2 - *pfVar1 * fVar6;
        dInv = 1.0 / (Len3(out->basis.x, out->basis.y, out->basis.z) + 0.1f);
        out->basis.x = (float)(dInv * out->basis.x);
        out->basis.y = (float)(out->basis.y * dInv);
        out->basis.z = (float)(dInv * out->basis.z);
        break;
    }
    case 7: {
        out->normal.x = source->data->caseNormal0;
        out->normal.y = source->data->caseNormal1;
        out->normal.z = source->data->caseNormal2;
        out->basis.x = source->data->caseBasis0;
        out->basis.y = source->data->caseBasis1;
        out->basis.z = source->data->caseBasis2;
        fVar6 = out->basis.y;
        fVar2 = out->basis.x;
        out->basis.x = out->normal.z * fVar6 - out->normal.y * out->basis.z;
        out->basis.y = out->normal.x * out->basis.z - out->normal.z * fVar2;
        out->basis.z = out->normal.y * fVar2 - out->normal.x * fVar6;
        dInv = 1.0 / (Len3(out->basis.x, out->basis.y, out->basis.z) + 0.1f);
        out->basis.x = (float)(dInv * out->basis.x);
        out->basis.y = (float)(out->basis.y * dInv);
        out->basis.z = (float)(dInv * out->basis.z);
        break;
    }
    default:
        out->basis.x = source->data->defaultBasis0;
        out->basis.y = source->data->defaultBasis1;
        out->basis.z = source->data->defaultBasis2;
        out->normal.x = source->data->defaultNormal0;
        out->normal.y = source->data->defaultNormal1;
        out->normal.z = source->data->defaultNormal2;
        break;
    }

    if (params->colorA != 0 || params->colorC != 0) {
        out->color0 = (float)params->colorB * 0.003921569f;
        out->color1 = (float)params->colorA * 0.0627451f;
        out->color2 = (float)params->colorD * 0.003921569f;
        out->color3 = (float)params->colorC * 0.0627451f;
    }
    if ((params->countX < 2) && (params->countY < 2)) {
        uVar4 = 0;
    } else {
        uVar4 = 1;
    }
    out->modeFlags = uVar4;
    out->invCountX = 1.0f / (float)params->countX;
    out->invCountY = 1.0f / (float)params->countY;
    out->countX = (int)params->countX - 1;
    out->countY = (int)params->countY - 1;
    out->levels = 0;
    uVar5 = (int)params->countX;
    while (1 < uVar5) {
        uVar5 >>= 1;
        ++out->levels;
    }
    return uVar5;
}
