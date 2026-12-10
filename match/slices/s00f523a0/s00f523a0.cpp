// slice s00f523a0 -- SP camera-controller / map emit-colour helpers

#include <math.h>
#include <intrin.h>
typedef unsigned int u32;

// ---- globals ----
struct EmitColourEntry { const char* m_name; void* m_value; };
extern EmitColourEntry g_mapEmitColour[];

// @ 0x00f52b70
void FUN_00f52b70(int index, const char* name)
{
    g_mapEmitColour[index].m_name = name;
}

// ---- classes ----
struct cLocalInputState {
    u32 OnMouseWheel(int a, float b, float c, int d);
};

struct cGameCameraController {
    char  pad00[0x12];
    char  m_12;                 // +0x12
    char  pad13[0x114 - 0x13];
    float m_114;                // +0x114
    char  pad118[0x294 - 0x118];
    float m_294;                // +0x294
    char  pad298[0x2a0 - 0x298];
    float m_2a0;                // +0x2a0
    char  pad2a4[0x319 - 0x2a4];
    char  m_319;                // +0x319
    char  pad31a[0x31c - 0x31a];
    cLocalInputState m_input;   // +0x31c

    u32 MoveCamera(float a, float b, float c, float d);
    bool FUN_00f52af0(int a, float b, float c, int d);
    void FUN_00f526c0(int ms, struct cViewer* viewer);   // 0x00f526c0
    void FUN_00f4fb80(float dt);                         // 0x00f4fb80
    void FUN_00f502b0(float dt);                         // 0x00f502b0
    void FUN_00f4fb00();                                 // 0x00f4fb00
};

// @ 0x00f52af0
bool cGameCameraController::FUN_00f52af0(int a, float b, float c, int d)
{
    m_input.OnMouseWheel(a, b, c, d);
    if (m_319 == 0) {
        MoveCamera(0.0f, 0.0f, (float)a * m_2a0, 0.0f);
        m_294 = m_114;
        m_12 = 1;
    }
    return false;
}

// ---- ArgScript effect-option parsing ----
namespace EA { namespace ArgScript {
struct cArguments {
    const char** OptionArguments(const char* name, int* count, int min, int max);
    const char** OptionArguments(const char* name, int min);
    bool HasFlag(const char* name);
};
}}

struct cIArgEvaluator {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual float EvalFloat(const char* s);             // vtable 0x98
    virtual void v39();
    virtual unsigned short EvalUShort(const char* s);   // vtable 0xa0
};

float* ParseVector2(float* out, cIArgEvaluator* eval, const char*** p, int count);

struct EffectParams {
    char  pad00[8];
    unsigned m_flags;       // +0x08
    char  pad0c[0x18 - 0x0c];
    float m_delayX;         // +0x18
    float m_delayY;         // +0x1c
    float m_triggerX;       // +0x20
    float m_triggerY;       // +0x24
    char  pad28[0x78 - 0x28];
    float m_value;          // +0x78
    unsigned short m_7c;    // +0x7c
    char  pad7e[2];
    float m_speedScale;     // +0x80
};

// @ 0x00f52b80
void FUN_00f52b80(EA::ArgScript::cArguments* args, EffectParams& out, cIArgEvaluator& eval)
{
    int count;
    const char** p;
    unsigned short u16;

    p = args->OptionArguments("loop", &count, 1, 2);
    if (p != 0) {
        out.m_value = eval.EvalFloat(p[0]);
        if (count > 1) u16 = eval.EvalUShort(p[1]);
        else u16 = 0;
    }
    else {
        p = args->OptionArguments("single", &count, 0, 1);
        if (p != 0) {
            if (count > 0) out.m_value = eval.EvalFloat(p[0]);
            else out.m_value = 0.01f;
            u16 = 1;
        }
        else {
            p = args->OptionArguments("sustain", &count, 1, 2);
            if (p == 0) {
                p = args->OptionArguments("hold", &count, 1, 2);
                if (p == 0) {
                    p = args->OptionArguments("kill", &count, 1, 2);
                    if (p == 0) goto after_mode;
                    out.m_flags |= 0x8000000;
                }
                else {
                    out.m_flags |= 0x10000000;
                }
            }
            else {
                out.m_flags |= 4;
            }
            out.m_value = eval.EvalFloat(p[0]);
            if (count > 1) u16 = eval.EvalUShort(p[1]);
            else u16 = 1;
        }
    }
    out.m_7c = u16;

after_mode:
    if (args->HasFlag("sizeScale"))   out.m_flags |= 0x100;
    if (args->HasFlag("areaScale"))   out.m_flags |= 0x200;
    if (args->HasFlag("volumeScale")) out.m_flags |= 0x400;

    p = args->OptionArguments("speedScale", 1);
    if (p != 0) out.m_speedScale = eval.EvalFloat(p[0]);

    const char** q;
    q = args->OptionArguments("delay", &count, 1, 0x7fffffff);
    if (q != 0) {
        float vec[2];
        float* v = ParseVector2(vec, &eval, &q, count);
        out.m_delayX = v[0];
        out.m_delayY = v[1];
    }
    q = args->OptionArguments("trigger", &count, 1, 0x7fffffff);
    if (q != 0) {
        float vec[2];
        float* v = ParseVector2(vec, &eval, &q, count);
        out.m_triggerX = v[0];
        out.m_triggerY = v[1];
    }
}

// ================= 00f523a0 : camera-controller transform update =================
struct Vec3f { float x, y, z; };
struct Matrix33 { float m[9]; };

struct cTransform {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    Vec3f          mTranslation;        // +0x04
    float          mScale;              // +0x10
    Matrix33       mRotation;           // +0x14
};

struct cSPTransform {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    Vec3f          mTranslation;        // +0x04
    float          mScale;              // +0x10
    Matrix33       mRotation;           // +0x14
};

struct cQuaternion { float x, y, z, w; };

extern float DAT_016c9058, DAT_016c905c, DAT_016c9060;
extern float DAT_016c91a4, DAT_016c91a8, DAT_016c91ac;
extern float DAT_016c9170;
extern float DAT_016c91b4, DAT_016c91b8, DAT_016c91bc;
extern unsigned DAT_016c91c0;
extern Matrix33 DAT_016c9174;

void Matrix3_Assign(Matrix33* dst, const Matrix33* src);
void Matrix3FromQuaternion(Matrix33* dst, const cQuaternion* q);
void ComposeTransforms(cTransform* t);
void XForm2_PreRotateX(cTransform* t, float angle);
void XForm2_PreRotateY(cTransform* t, float angle);
void cXform_PreRotateX(cTransform* t, float angle);
void EA_Swarm_cTransform_PreRotateY(cTransform* t, float angle);
void cSPTransformOps_Assign(cSPTransform* dst, const void* src);

// @ 0x00f523a0
void __fastcall FUN_00f523a0(int param_1)
{
    cTransform   local_a8;
    cSPTransform local_38;
    Matrix33     local_5c;
    Matrix33     local_24;
    float        local_6c, local_68, local_64;
    unsigned     local_60;
    unsigned short local_70, local_6e;

    local_a8.mTranslation.x = DAT_016c9058;
    local_a8.mTranslation.y = DAT_016c905c;
    local_a8.mModificationCount = 0;
    local_a8.mTranslation.z = DAT_016c9060;
    local_a8.mFlags = 0;
    local_a8.mScale = 1.0f;
    Matrix3_Assign(&local_a8.mRotation, &DAT_016c9174);

    local_a8.mFlags |= 4;
    local_a8.mModificationCount++;

    float f = -*(float*)(param_1 + 0x10c);
    local_a8.mTranslation.x += DAT_016c91a4 * f;
    local_a8.mTranslation.y += DAT_016c91a8 * f;
    local_a8.mTranslation.z += DAT_016c91ac * f;

    XForm2_PreRotateX(&local_a8, *(float*)(param_1 + 0x130));
    XForm2_PreRotateY(&local_a8, *(float*)(param_1 + 0x154));

    if (*(float*)(param_1 + 0xb8) <= 1.0f && *(float*)(param_1 + 0xb8) != 1.0f) {
        local_6c = DAT_016c9058;
        local_68 = DAT_016c905c;
        local_70 = 0;
        local_6e = 0;
        local_64 = DAT_016c9060;
        local_60 = 0x3f800000;
        Matrix3_Assign(&local_5c, &DAT_016c9174);
        Matrix3FromQuaternion(&local_38.mRotation, (const cQuaternion*)(param_1 + 0xac));
        for (int i = 0; i < 9; ++i)
            local_5c.m[i] = local_38.mRotation.m[i];
        local_70 |= 2;
        local_38.mTranslation.x = local_6c;
        local_6e++;
        local_38.mTranslation.y = local_68;
        local_38.mTranslation.z = local_64;
        local_38.mScale = *(float*)&local_60;
        local_38.mFlags = local_70;
        local_38.mModificationCount = local_6e;
        Matrix3_Assign(&local_24, &local_5c);
        ComposeTransforms(&local_a8);
        cSPTransformOps_Assign((cSPTransform*)&local_a8, &local_38);
    }

    if ((DAT_016c91c0 & 1) == 0) DAT_016c91c0 |= 1;

    DAT_016c91b4 = *(float*)(param_1 + 0x28);
    local_a8.mFlags |= 4;
    local_a8.mModificationCount++;
    DAT_016c91b8 = *(float*)(param_1 + 0x58) * DAT_016c91b4;
    DAT_016c91bc = *(float*)(param_1 + 0x5c) * DAT_016c91b4;
    DAT_016c91b4 = DAT_016c91b4 * *(float*)(param_1 + 0x54);
    local_a8.mTranslation.x += DAT_016c91b4;
    local_a8.mTranslation.y += DAT_016c91b8;
    local_a8.mTranslation.z += DAT_016c91bc;

    cXform_PreRotateX(&local_a8, *(float*)(param_1 + 0x26c));
    EA_Swarm_cTransform_PreRotateY(&local_a8, *(float*)(param_1 + 0x270));
    cSPTransformOps_Assign((cSPTransform*)(param_1 + 0x2cc), &local_a8);
    *(unsigned char*)(param_1 + 0x304) = 0;
}

// ================= 00f526c0 : SendZoomChangedMessage =================
struct cTerrainSphere {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual struct cTerrainMapSet* GetMapSet(float* position);      // vtable +0x0c
};
struct cTerrainMapSet { float GetHeightAt(); };                     // 0x00f927c0
cTerrainSphere* __cdecl GetActiveTerrainSphere();                   // 0x00f48aa0
float __fastcall FUN_00f987f0(cTerrainSphere* sphere, int unused);  // 0x00f987f0 (this in ecx)
void  __cdecl FUN_006f32e0(int, float);                             // 0x006f32e0

namespace SP {
    struct cMessageServer {
        virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
        virtual void Send(unsigned key, void* message, int flags);   // vtable +0x14
    };
    cMessageServer* MessageServer();                                 // 0x0067dcc0
}

struct cViewer {
    void SetBasis(void* xform);      // 0x007c4d00
    void FUN_007c4ba0(float v);      // 0x007c4ba0
    void FUN_007c4bc0(float v);      // 0x007c4bc0
};

extern float g_13f9428;     // 0x013f9428  0.001f
extern float g_1488874;     // 0x01488874  0.1f
extern float g_1485378;     // 0x01485378  0.0f
extern float g_13fec70;     // 0x013fec70  zoom message limit
extern char  g_13eb90c[];   // 0x013eb90c  RefBase vtable
extern char  g_13eb844[];   // 0x013eb844  zoom message vtable

struct SlotMessage {
    void* vtbl;
    long  mRef;
    float mZoom;            // +0x08
    unsigned pad0c;
    float mLimit;           // +0x10
    char  pad14[0x30 - 0x14];
    unsigned m30;           // +0x30
    unsigned pad34;
    unsigned m38;           // +0x38
    void Destruct();        // 0x00421cf0
};

// @ 0x00f526c0
void cGameCameraController::FUN_00f526c0(int ms, cViewer* viewer)
{
    char* base = (char*)this;

    float dt = (float)(unsigned)ms * g_13f9428;
    float cap = g_1488874;
    const float* sel0 = &dt;
    if (!(g_1488874 > dt)) sel0 = &cap;
    dt = *sel0;

    FUN_00f4fb80(dt);

    float fVar10 = DAT_016c9170;
    float* pfVar7 = (float*)(base + 0x154);
    float* pfVar1 = (float*)(base + 0x28c);
    float* pfVar4 = (float*)(base + 0x15c);
    float* pfVar8 = pfVar4;
    if (*pfVar7 < *pfVar4 || *pfVar7 == *pfVar4) pfVar8 = pfVar7;
    if (*pfVar1 <= *pfVar8 && *pfVar8 != *pfVar1) pfVar8 = pfVar1;
    if (*pfVar8 <= DAT_016c9170) {
        pfVar8 = pfVar4;
        if (*pfVar4 < *pfVar7 || *pfVar4 == *pfVar7) pfVar8 = pfVar7;
        if (*pfVar8 <= *pfVar1 && *pfVar1 != *pfVar8) pfVar8 = pfVar1;
        if (*pfVar8 <= -DAT_016c9170 && -DAT_016c9170 != *pfVar8) {
            *pfVar7 += DAT_016c9170;
            *pfVar4 += fVar10;
            *pfVar1 += fVar10;
        }
    }
    else {
        *pfVar7 -= DAT_016c9170;
        *pfVar4 -= fVar10;
        *pfVar1 -= fVar10;
    }

    if (g_1485378 < dt) FUN_00f502b0(dt);

    cTerrainSphere* sphere = GetActiveTerrainSphere();
    if (sphere != 0) {
        float a = *(float*)(base + 0x2d0);
        float b = *(float*)(base + 0x2d4);
        float c = *(float*)(base + 0x2d8);
        float len = (float)sqrt((double)(a * a + b * b + c * c));
        float h = FUN_00f987f0(sphere, 0);
        *(float*)(base + 0x274) = len - h;
        FUN_006f32e0(*(int*)(base + 0x30c), len - h);
    }

    FUN_00f523a0((int)this);

    if (*(char*)(base + 0x365) != 0)
        (**(void (__thiscall**)(void*, float))(*(int*)this + 0x58))(this, dt);

    if (*(char*)(base + 0x31a) != 0) {
        *(char*)(base + 0x31a) = 0;
        FUN_00f4fb00();
    }

    if (sphere != 0) {
        float pos[3];
        pos[0] = *(float*)(base + 0x2d0);
        pos[1] = *(float*)(base + 0x2d4);
        pos[2] = *(float*)(base + 0x2d8);
        float hv = sphere->GetMapSet(pos)->GetHeightAt();
        float hz = FUN_00f987f0(sphere, 0);
        float* sel = &hz;
        if (hz <= hv) sel = &hv;
        float radius = *(float*)(base + 0x2b4) + *sel;
        float len = (float)sqrt((double)(pos[0] * pos[0] + (pos[1] * pos[1] + pos[2] * pos[2])));
        if (len < radius) {
            *(unsigned short*)(base + 0x2cc) |= 4;
            *(short*)(base + 0x2ce) += 1;
            float inv = 1.0f / len;
            *(float*)(base + 0x2d0) = (inv * pos[0]) * radius;
            *(float*)(base + 0x2d4) = (pos[1] * inv) * radius;
            *(float*)(base + 0x2d8) = (pos[2] * inv) * radius;
            float d = radius - len;
            if (*(float*)(base + 0x20) <= *(float*)(base + 0x1c)) {
                d = *(float*)(base + 0x30) + d;
                *(float*)(base + 0x30) = d;
                *(float*)(base + 0x2c) = d;
                *(float*)(base + 0x28) = d;
                *(float*)(base + 0x24) = d;
                *(float*)(base + 0x34) = d * g_1485378;
                *(float*)(base + 0x38) = d * g_1485378;
                *(char*)(base + 0x18) = 0;
                *(char*)(base + 0x19) = 0;
            }
            else {
                int n = (*(int*)(base + 0x184) - *(int*)(base + 0x180)) >> 2;
                for (int i = 0; i < n; ++i) {
                    float* e = (float*)(*(int*)(base + 0x180) + i * 4);
                    *e = d + *e;
                }
                *(float*)(base + 0x28) = *(float*)(base + 0x28) + d;
                *(float*)(base + 0x2c) = *(float*)(base + 0x2c) + d;
                *(float*)(base + 0x30) = *(float*)(base + 0x30) + d;
                float zero = 0.0f;
                float* pfD = (float*)(base + 0x34);
                float* sel2 = pfD;
                if (*pfD <= 0.0f) sel2 = &zero;
                *pfD = *sel2;
            }
        }
    }

    viewer->SetBasis(base + 0x2cc);
    viewer->FUN_007c4ba0(*(float*)(base + 0x310));
    viewer->FUN_007c4bc0(*(float*)(base + 0x314));

    SP::cMessageServer* server = SP::MessageServer();
    if (server != 0) {
        SlotMessage msg;
        msg.m38 = 0;
        msg.vtbl = g_13eb90c;
        _InterlockedExchange(&msg.mRef, 0);
        msg.m30 = 0;
        msg.mZoom = *(float*)(base + 0x10c);
        msg.mLimit = g_13fec70;
        msg.vtbl = g_13eb844;
        server->Send(0x60e4e46e, &msg, 0);
        msg.Destruct();
    }
}
