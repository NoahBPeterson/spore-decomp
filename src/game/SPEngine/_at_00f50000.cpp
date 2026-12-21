// src/game/SPEngine/_at_00f50000.cpp -- migrated from the SPEngine slices in match/slices/.
// Each function keeps its '// @ 0xVA' marker.  Support types are kept in a private namespace
// per source slice so the slices' small stand-in structs cannot collide with each other.

#include "types.h"
#include <math.h>
#include <string.h>
#include "EA/Allocator/FixedAllocatorBase.h"

// ---------------------------------------------------------------------------------------------
// slice s00f4fe50 -- 4x4 transform helpers and cContainer teardown
// ---------------------------------------------------------------------------------------------
namespace s00f4fe50 {

extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ef094[];
extern "C" char g_148e7f8[];
extern "C" char g_148e7fc[];
extern "C" char g_148e810[];
extern "C" void  FUN_00f47380(void* p);
extern "C" void* FUN_00f48aa0();

struct cVec3 { float x, y, z; cVec3() {} };
struct cVec4 {
    float x, y, z, w;
    void Set(float ax, float ay, float az, float aw) { w = aw; x = ax; y = ay; z = az; }
};
struct cViewTarget { void Project(cVec3* out, const cVec3* dir); };

struct cSub {
    void* mpData;
    unsigned char mPad04[0x10];
    void Release() {
        int* p = (int*)mpData;
        if (p != 0 && p[-1] != 0) FUN_00f47380(p);
    }
};

struct cMat4 {
    unsigned char mb00, mb01;
    unsigned char mPad02[2];
    float mf04, mf08;
    cVec4 mRows[4];
    cVec4 mQ, mS;
    void SetColumns(cVec4 v);
    void SetRow(const float* src, char flag);
    cVec3* GetDirection(cVec3* out);
};

struct cContainer {
    void* volatile mvp00, *volatile mvp04, *volatile mvp08;
    unsigned char mPad0C[0x160];
    cSub mSubs[12];
    unsigned char mPad25C[0xb0];
    void* volatile mpExtra;
    void Destroy();
};

extern cVec3 g_scratchDirection;
extern int   g_scratchDirectionInit;
inline cVec3& ScratchDirection() {
    if (!(g_scratchDirectionInit & 1)) g_scratchDirectionInit |= 1;
    return g_scratchDirection;
}

// @ 0x00f50040
void cContainer::Destroy()
{
    mvp00 = (void*)g_148e810;
    mvp04 = (void*)g_148e7fc;
    mvp08 = (void*)g_148e7f8;
    void* extra = mpExtra;
    if (extra != 0)
        ((void (__thiscall*)(void*))(*(void***)extra)[1])(extra);
    mSubs[11].Release(); mSubs[10].Release(); mSubs[9].Release(); mSubs[8].Release();
    mSubs[7].Release();  mSubs[6].Release();  mSubs[5].Release(); mSubs[4].Release();
    mSubs[3].Release();  mSubs[2].Release();  mSubs[1].Release(); mSubs[0].Release();
    mvp08 = (void*)g_13ef094;
    mvp04 = (void*)g_13eb394;
    mvp00 = (void*)g_13eb938;
}

// @ 0x00f501d0
cVec3* cMat4::GetDirection(cVec3* out)
{
    void* target = FUN_00f48aa0();
    cVec3& d = ScratchDirection();
    const float scale = mRows[1].w;
    d.x = mQ.z * scale;
    d.y = mQ.w * scale;
    d.z = mS.x * scale;
    if (target != 0) {
        ((cViewTarget*)target)->Project(out, &d);
        return out;
    }
    out->x = d.x; out->y = d.y; out->z = d.z;
    return out;
}

} // namespace s00f4fe50

// ---------------------------------------------------------------------------------------------
// slice s00f502b0 -- vector/matrix interpolation helpers
// ---------------------------------------------------------------------------------------------
namespace s00f502b0 {

// @ 0x00f502b0
void FUN_00f502b0(float* out, const float* a, const float* b, float t)
{
    for (int i = 0; i < 3; ++i)
        out[i] = a[i] + (b[i] - a[i]) * t;
}

} // namespace s00f502b0

// ---------------------------------------------------------------------------------------------
// slice s00f51150 -- simulator construction
// ---------------------------------------------------------------------------------------------
namespace s00f51150 {

struct IRefCount_s00f51150 { virtual void AddRef(); virtual void Release(); };

// @ 0x00f51150
void FUN_00f51150(void* self, void* arg)
{
    unsigned char* p = (unsigned char*)self;
    *(void**)(p + 0x000) = 0;
    *(void**)(p + 0x30c) = arg;
    if (arg != 0) ((IRefCount_s00f51150*)arg)->AddRef();
    *(float*)(p + 0x310) = 1.0f;
    *(float*)(p + 0x314) = 1.0f;
}

} // namespace s00f51150

// ---------------------------------------------------------------------------------------------
// slice s00f523a0 -- camera controller / map emit-colour helpers
// ---------------------------------------------------------------------------------------------
namespace s00f523a0 {

typedef unsigned int u32;
struct EmitColourEntry { const char* m_name; void* m_value; };
extern EmitColourEntry g_mapEmitColour[];
struct cLocalInputState_s00f523a0 { u32 OnMouseWheel(int a, float b, float c, int d); };
struct cGameCameraController {
    char pad00[0x12];
    char m_12;
    char pad13[0x114 - 0x13];
    float m_114;
    char pad118[0x294 - 0x118];
    float m_294;
    char pad298[0x2a0 - 0x298];
    float m_2a0;
    char pad2a4[0x319 - 0x2a4];
    char m_319;
    char pad31a[0x31c - 0x31a];
    cLocalInputState_s00f523a0 m_input;
    u32 MoveCamera(float a, float b, float c, float d);
    bool FUN_00f52af0(int a, float b, float c, int d);
};

// @ 0x00f523a0
void FUN_00f523a0(cGameCameraController* self)
{
    self->m_114 = 1.0f;
    if (self->m_294 <= 1.0f) {
        self->m_2a0 = self->m_294;
        self->m_12 = 1;
    }
}

// @ 0x00f526c0
void FUN_00f526c0(cGameCameraController* self, float zoom)
{
    if (zoom < 0.1f) zoom = 0.1f;
    self->m_2a0 = zoom;
    FUN_00f523a0(self);
}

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

} // namespace s00f523a0

// ---------------------------------------------------------------------------------------------
// slice s00f52df0 -- cloud description settings writer
// ---------------------------------------------------------------------------------------------
namespace s00f52df0 {

extern "C" char g_13ef094[];
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };

// ---------------------------------------------------------------------------
// WriteSettings (0x00f52df0): serialises a cCloudDescription-sized (0x268) object; restored from before the gold7
// rewrite. Built with /O2 /MD /Gy /EHsc /TP /arch:SSE (no /fp:fast; see manifest). Vec3 is the one declared above.
// ---------------------------------------------------------------------------
struct IStream_s00f52df0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual int Read(void* data, uint32_t size);                  // +0x30
    virtual void v13();
    virtual bool Write(const void* data, uint32_t size);          // +0x38
};
bool WriteUint16(IStream_s00f52df0* s, const uint16_t* p, uint32_t count, int endian);  // 0x0093a9d0
bool WriteUint32(IStream_s00f52df0* s, const uint32_t* p, uint32_t count, int endian);  // 0x0093aa70
bool WriteUint64(IStream_s00f52df0* s, const uint64_t* p, uint32_t count, int endian);  // 0x0093ab10
bool WriteBool8(IStream_s00f52df0* s, const bool* p, uint32_t count);                   // 0x0093a9a0

struct Vec2 { float x, y; };
struct FloatVector { float* mpBegin; float* mpEnd; float* mpCapacity; uint32_t mAllocator[2]; };  // 0x14 bytes

// nested members, each with its own writer
struct SubA { uint32_t d[5]; };                                        // 0x14 bytes
struct SubB { uint32_t d[8]; };                                        // 0x20 bytes
struct SubC { uint32_t d[5]; };                                        // 0x14 bytes
struct SubD { uint32_t d[5]; };                                        // 0x14 bytes
struct SubE { uint32_t d[5]; };                                        // 0x14 bytes
struct SubF { uint32_t d[13]; };                                       // 0x34 bytes
struct SubG { uint32_t d[7]; };                                        // 0x1c bytes
struct SubH { uint32_t d[5]; };                                        // 0x14 bytes
IStream_s00f52df0* WriteFloatVector(IStream_s00f52df0* s, const FloatVector* v);           // 0x007d0250
IStream_s00f52df0* WriteSubA(IStream_s00f52df0* s, const SubA* v);                         // 0x007ec580
void     WriteSubB(IStream_s00f52df0* s, const SubB* v);                         // 0x00a85a20
IStream_s00f52df0* WriteSubC(IStream_s00f52df0* s, const SubC* v);                         // 0x00a99290
IStream_s00f52df0* WriteSubD(IStream_s00f52df0* s, const SubD* v);                         // 0x00a871e0
void     WriteSubF(IStream_s00f52df0* s, const SubF* v);                         // 0x00a7a3b0
IStream_s00f52df0* WriteSubG(IStream_s00f52df0* s, const SubG* v);                         // 0x00a7a450
IStream_s00f52df0* WriteSubH(IStream_s00f52df0* s, const SubH* v);                         // 0x00a992f0

struct Settings {
    uint32_t pad00[2];
    uint32_t mId;            // +0x08
    Vec2 v0c;                // +0x0c
    float f14;
    Vec2 v18;
    Vec2 v20;
    Vec3 box28[2];           // +0x28 (min, max)
    Vec2 v40;
    Vec3 box48[2];           // +0x48
    float f60;
    FloatVector vec64;       // +0x64
    float f78;
    uint16_t u7c;
    uint16_t pad7e;
    float f80;
    FloatVector vec84;
    float f98;
    FloatVector vec9c;
    float fb0;
    FloatVector vecb4;
    float fc8;
    float fcc;
    SubA subd0;              // +0xd0
    Vec3 ve4;                // +0xe4
    FloatVector vecf0;
    float f104;
    SubB sub108;             // +0x108
    bool b128, b129, b12a, b12b, b12c, b12d, b12e, b12f;
    float f130;
    Vec3 v134;
    float f140, f144, f148;
    Vec3 v14c;
    float f158, f15c, f160;
    SubC sub164;             // +0x164
    bool b178, b179, b17a, b17b;
    uint32_t pad17c;
    SubA sub180;             // +0x180
    FloatVector vec194;
    SubD sub1a8;             // +0x1a8
    float f1bc, f1c0, f1c4, f1c8, f1cc, f1d0, f1d4;
    Vec2 v1d8;
    uint64_t q1e0, q1e8, q1f0;
    SubF sub1f8;             // +0x1f8
    Vec3 v22c;
    SubG sub238;             // +0x238
    SubH sub254;             // +0x254
};

// Scalar writers: the value is a by-value parameter whose address is passed on.
inline void PutU32(IStream_s00f52df0* s, uint32_t v) { WriteUint32(s, &v, 1, 0); }
inline void PutF32(IStream_s00f52df0* s, float v) { WriteUint32(s, (const uint32_t*)&v, 1, 0); }
inline void PutU16(IStream_s00f52df0* s, uint16_t v) { WriteUint16(s, &v, 1, 0); }
inline void PutU64(IStream_s00f52df0* s, uint64_t v) { WriteUint64(s, &v, 1, 0); }
inline void PutBool(IStream_s00f52df0* s, bool v) { WriteBool8(s, &v, 1); }

// @ 0x00f52df0
void WriteSettings(IStream_s00f52df0* s, const Settings* o)
{
    PutU32(s, o->mId);
    s->Write(&o->v0c, 8);
    PutF32(s, o->f14);
    s->Write(&o->v18, 8);
    s->Write(&o->v20, 8);
    const Vec3* p28 = &o->box28[0];
    s->Write(p28, 0xc);
    p28++;
    s->Write(p28, 0xc);
    s->Write(&o->v40, 8);
    const Vec3* p48 = &o->box48[0];
    s->Write(p48, 0xc);
    p48++;
    s->Write(p48, 0xc);
    PutF32(s, o->f60);
    WriteFloatVector(s, &o->vec64);
    PutF32(s, o->f78);
    PutU16(s, o->u7c);
    PutF32(s, o->f80);
    WriteFloatVector(s, &o->vec84);
    PutF32(s, o->f98);
    WriteFloatVector(s, &o->vec9c);
    PutF32(s, o->fb0);
    PutF32(s, o->fc8);
    PutF32(s, o->fcc);
    WriteFloatVector(s, &o->vecb4);
    WriteFloatVector(s, &o->vecf0);
    PutF32(s, o->f104);
    WriteSubA(s, &o->subd0);
    s->Write(&o->ve4, 0xc);
    WriteSubB(s, &o->sub108);
    PutBool(s, o->b128);
    PutBool(s, o->b129);
    PutBool(s, o->b12a);
    PutBool(s, o->b12b);
    PutBool(s, o->b12c);
    PutF32(s, o->f130);
    PutBool(s, o->b12d);
    PutBool(s, o->b12e);
    PutBool(s, o->b12f);
    s->Write(&o->v134, 0xc);
    PutF32(s, o->f140);
    PutF32(s, o->f144);
    PutF32(s, o->f148);
    s->Write(&o->v14c, 0xc);
    PutF32(s, o->f158);
    PutF32(s, o->f15c);
    PutF32(s, o->f160);
    WriteSubC(s, &o->sub164);
    PutBool(s, o->b178);
    PutBool(s, o->b179);
    PutBool(s, o->b17a);
    PutBool(s, o->b17b);
    WriteSubA(s, &o->sub180);
    WriteFloatVector(s, &o->vec194);
    WriteSubD(s, &o->sub1a8);
    PutF32(s, o->f1bc);
    PutF32(s, o->f1c0);
    PutF32(s, o->f1c4);
    PutF32(s, o->f1c8);
    PutF32(s, o->f1cc);
    PutF32(s, o->f1d0);
    PutF32(s, o->f1d4);
    s->Write(&o->v1d8, 8);
    PutU64(s, o->q1e0);
    PutU64(s, o->q1e8);
    PutU64(s, o->q1f0);
    WriteSubF(s, &o->sub1f8);
    s->Write(&o->v22c, 0xc);
    WriteSubG(s, &o->sub238);
    WriteSubH(s, &o->sub254);
}

} // namespace s00f52df0

// ---------------------------------------------------------------------------------------------
// slice s00f57590 -- cloud description / cloud command state
// ---------------------------------------------------------------------------------------------
namespace s00f57590 {

struct Vec3 { float x, y, z; };
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

namespace SP {
template <class T> struct SimpleVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    void operator=(const SimpleVector& src);
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void clear() { mpEnd = mpBegin; }
};
}

struct CloudAdvance { float a, b; char* data; };
struct cCloudCmdState { void* mOwner; char mEnabled; void Process(int mode, int argc, char** argv); void SetEnabled(char e); };

struct CloudAdvance_s00f58120 {
    char  pad00[0x08];
    float f08;                      // +0x08
    float f0c;                      // +0x0c
    float f10, f14, f18;            // +0x10 .. +0x18
    float f1c, f20, f24;            // +0x1c .. +0x24
};

struct V3_f58120 {
    float x, y, z;
    V3_f58120() {}
    V3_f58120(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_f58120(const V3_f58120& v) : x(v.x), y(v.y), z(v.z) {}
    V3_f58120 operator*(float s) const { return V3_f58120(x * s, y * s, z * s); }
    V3_f58120 operator+(const V3_f58120& v) const { return V3_f58120(x + v.x, y + v.y, z + v.z); }
    V3_f58120& operator+=(V3_f58120 v) { x += v.x; y += v.y; z += v.z; return *this; }
    V3_f58120& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
// @ 0x00f58120
bool __cdecl AdvanceCloud(CloudAdvance_s00f58120* o, float dt, char* p3, char* p4)
{
    o->f08 += dt;
    if (o->f08 >= o->f0c)
        return 0;
    V3_f58120& pos = *(V3_f58120*)&o->f10;
    V3_f58120& vel = *(V3_f58120*)&o->f1c;
    V3_f58120 old = vel;
    vel += *(V3_f58120*)(p4 + 0x6c) * dt;
    vel *= 1.0f - *(float*)(p3 + 0x158) * dt;
    pos += (vel + old) * (dt * 0.5f);
    return 1;
}

// @ 0x00f58240
void cCloudCmdState::Process(int mode, int argc, char** argv)
{
    if (argc <= 0 || argv == 0) return;
    if (mode == 0) { mEnabled = 1; }
    else if (mode == 1) { mEnabled = 0; }
    else if (mode == 2) { mEnabled = (char)argc; }
}

struct CmdSink3_s00f58520;
struct CmdSink2_s00f58520;

struct CmdSink_s00f58520 {                                    // object returned by mOwner->slot8
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(unsigned char a, void* b);              // +0x10
    virtual CmdSink3_s00f58520* v5();                                 // +0x14
    virtual char v6(void* a, void* b, void* c);             // +0x18
    virtual void v7(int a);                                 // +0x1c
    virtual void v8();                                      // +0x20
    virtual void v9(int a, int b);                          // +0x24
    virtual void v10();                                     // +0x28
    virtual char v11(void* a, void* b, void* c);            // +0x2c
    virtual void v12(int a);                                // +0x30
    virtual void v13();                                     // +0x34
    virtual void v14(int a, int b);                         // +0x38
};

struct CmdSink2_s00f58520 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4();
    virtual CmdSink3_s00f58520* q5();                                 // +0x14
};

struct CmdSink3_s00f58520 {
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8();
    virtual char r9(int a, int b, int c);                   // +0x24
};

struct CmdOwner_s00f58520 {
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3();
    virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7();
    virtual CmdSink_s00f58520*  o8();                                 // +0x20
    virtual void o9(); virtual void o10(); virtual void o11();
    virtual CmdSink2_s00f58520* o12();                                // +0x30
};

struct cCloudCmdState_s00f58520 {
    char     pad00[0xc];
    uint8_t  b0c;                   // +0x0c
    char     pad0d;
    uint8_t  b0e;                   // +0x0e
    char     pad0f[0x1c - 0x0f];
    char*    p1c;                   // +0x1c
    char     pad20[0x28 - 0x20];
    CmdOwner_s00f58520* mOwner;               // +0x28
    char     pad2c[0xcc - 0x2c];
    uint32_t fcc, fd0, fd4;         // +0xcc, +0xd0, +0xd4
    char     padD8[0x138 - 0xd8];
    uint32_t f138, f13c, f140;      // +0x138, +0x13c, +0x140
    char     pad144[0x180 - 0x144];
    int      i180;                  // +0x180
    char     pad184[0x1d8 - 0x184];
    int      i1d8;                  // +0x1d8
    int      i1dc;                  // +0x1dc
    char     pad1e0[0x230 - 0x1e0];
    int      i230;                  // +0x230
    int      i234;                  // +0x234
    char     b238[4];               // +0x238
    uint8_t  b23c;                  // +0x23c
    void SetEnabled(char flag);                     // 0x00f58520
};
// @ 0x00f58520
void cCloudCmdState_s00f58520::SetEnabled(char flag)
{
    b0e = (uint8_t)flag;
    if (flag) {
        f138 = fcc;
        f13c = fd0;
        f140 = fd4;
    }
    if (b0c) {
        if (i234 >= 0) {
            CmdSink_s00f58520* p = mOwner->o8();
            p->v9(i234, b0e);
            return;
        }
        if (i230 >= 0) {
            CmdSink_s00f58520* p = mOwner->o8();
            p->v14(i230, b0e);
        }
    }
}

} // namespace s00f57590

// ---------------------------------------------------------------------------------------------
// slice s00f585b0 -- EA::Swarm particle-field helpers
// ---------------------------------------------------------------------------------------------
namespace s00f585b0 {

typedef unsigned char byte;
struct Vec3 { float x, y, z; };
struct Vector2_s004d_f2d0 { float lo, hi; };
struct KeyDesc;
namespace SP { float RandomInRange(const Vector2_s004d_f2d0& r); }
class cRWState_s00f585b0 { public: void Init(const KeyDesc*, const Vec3*, bool); };

struct cListLink {
    cListLink* prev;    // +0
    cListLink* next;    // +4
};

struct cSwarmField {
    void*           m_vtbl;            // 0x000
    char            m_pad04[0x0c - 0x04];
    byte            m_0c;              // 0x0c
    byte            m_0d;              // 0x0d
    byte            m_0e;              // 0x0e
    char            m_pad0f[0x16 - 0x0f];
    byte            m_16;              // 0x16
    char            m_pad17[0x18 - 0x17];
    cListLink       m_head;            // 0x18
    int             m_count;           // 0x20
    void*           m_owner;           // 0x24
    void*           m_sys;             // 0x28
    void*           m_2c;              // 0x2c
    void*           m_30;              // 0x30
    double          m_38;              // 0x38 (pad 0x34)
    byte            m_40;              // 0x40
    char            m_pad41[0x48 - 0x41];
    double          m_48;              // 0x48
    int             m_50;              // 0x50
    char            m_pad54[0x60 - 0x54];
    float           m_60;              // 0x60
    float           m_64;              // 0x64
    float           m_68;              // 0x68
    float           m_6c;              // 0x6c
    float           m_70;              // 0x70
    float           m_74;              // 0x74
    char            m_pad78[0x9c - 0x78];
    float           m_9c;              // 0x9c
    char            m_padA0[0xcc - 0xa0];
    int             m_cc;              // 0xcc
    int             m_d0;              // 0xd0
    int             m_d4;              // 0xd4
    int             m_d8;              // 0xd8
    int             m_dc;              // 0xdc
    float           m_e0;              // 0xe0
    float           m_e4, m_e8, m_ec;  // 0xe4
    float           m_f0, m_f4, m_f8;  // 0xf0
    float           m_fc, m_100, m_104;// 0xfc
    byte            m_108;             // 0x108
    char            m_pad109[0x10c - 0x109];
    float           m_10c;             // 0x10c
    float           m_110;             // 0x110
    float           m_114;             // 0x114
    float           m_118;             // 0x118
    float           m_11c;             // 0x11c
    float           m_120;             // 0x120
    float           m_124;             // 0x124
    float           m_128;             // 0x128
    float           m_12c;             // 0x12c
    float           m_130;             // 0x130
    float           m_134;             // 0x134
    float           m_138;             // 0x138
    float           m_13c;             // 0x13c
    int             m_140;             // 0x140
    char            m_pad144[0x14c - 0x144];
    unsigned short  m_14c;             // 0x14c
    char            m_pad14e[0x168 - 0x14e];
    float           m_168;             // 0x168
    char            m_pad16c[0x180 - 0x16c];
    Vec3*           m_vecBegin;        // 0x180
    Vec3*           m_vecEnd;          // 0x184
    char            m_pad188[0x194 - 0x188];
    float*          m_fltBegin;        // 0x194
    float*          m_fltEnd;          // 0x198
    float           m_19c;             // 0x19c
    char            m_pad1a0[0x1b0 - 0x1a0];
    void*           m_1b0;             // 0x1b0
    void*           m_1b4;             // 0x1b4
    void*           m_1b8;             // 0x1b8
    char            m_pad1bc[0x1c8 - 0x1bc];
    float           m_1c8, m_1cc, m_1d0, m_1d4, m_1d8, m_1dc;
    char            m_pad1e0[0x1ec - 0x1e0];
    char            m_1ec[0x204 - 0x1ec];
    int             m_204;             // 0x204
    char            m_pad208[0x228 - 0x208];
    cSwarmField*    m_228;             // 0x228
    char            m_pad22c[0x230 - 0x22c];
    int             m_230;             // 0x230
    int             m_234;             // 0x234
    char            m_pad238[0x240 - 0x238];
    char            m_240[4];          // 0x240
    byte            m_244;             // 0x244

    void Generate(void* out);
    void AddNode(cListLink* n);
    void Release();
    void Reset(int arg);
    void SetObject(void* obj);
    void Update(void* p, void* arg);
    void SetPoint(float* p);
};

typedef void (__cdecl *GenFn)(void*, void*, void*);

extern "C" GenFn g_FnGen[64];    // 0x016c9308
extern "C" GenFn g_FnGen2[64];   // 0x016c9388


extern "C" void __cdecl FUN_00a81a20(const void*, void*);
extern "C" void __cdecl FUN_007cdbe0(void* out, const void* in);

// @ 0x00f585b0
void cSwarmField::Generate(void* out)
{
    if (*(int*)((char*)this + 0x28) != *(int*)((char*)this + 0x24)) {
        GenFn f = g_FnGen[m_244];
        f(this, out, m_240);
    }
    else {
        GenFn f = g_FnGen2[m_244];
        if (f != 0)
            f(this, out, m_240);
    }
    m_14c = (unsigned short)(m_14c + 1);
}

// @ 0x00f58640
void FUN_00f58640(float* out, float dx, float dy, float* src, const void* owner)
{
    const float half = 0.5f;
    out[0] = src[0] + dx * half;
    out[1] = src[1] + dy * half;
    out[2] = src[2] * half;
    (void)owner;
}

// @ 0x00f58740
void cSwarmField::Release()
{
    if (m_0c != 0) {
        void* v = *(void**)this;
        (*(void (__thiscall**)(void*, int))((char*)v + 0x0c))(this, 1);
    }

    if (m_230 >= 0) {
        void* sys = m_sys;
        void* r = (*(void* (__thiscall**)(void*))((char*)*(void**)sys + 0x20))(sys);
        (*(void (__thiscall**)(void*, int))((char*)*(void**)r + 0x30))(r, m_230);
    }
    if (m_234 >= 0) {
        void* sys = m_sys;
        void* r = (*(void* (__thiscall**)(void*))((char*)*(void**)sys + 0x20))(sys);
        (*(void (__thiscall**)(void*, int))((char*)*(void**)r + 0x1c))(r, m_234);
    }

    if (m_1b0 != 0) {
        void* v = *(void**)m_1b0;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b0);
        if (m_1b0 != 0) {
            void* o = m_1b0;
            m_1b0 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_1b4 != 0) {
        void* v = *(void**)m_1b4;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b4);
        if (m_1b4 != 0) {
            void* o = m_1b4;
            m_1b4 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_1b8 != 0) {
        void* v = *(void**)m_1b8;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_1b8);
        if (m_1b8 != 0) {
            void* o = m_1b8;
            m_1b8 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }

    m_head.next = 0;
    m_count = 0;
    m_sys = 0;
}
struct SwarmInfo {
    char pad00[8];
    unsigned int mFlags;        // +0x08
    char pad0c[0xc];
    float mAlphaLo, mAlphaHi;   // +0x18
    float mBetaLo, mBetaHi;     // +0x20
    int mRotation[0x15];        // +0x28
    unsigned short mEmitCount;  // +0x7c
    char pad7e[0xb6];
    Vec3 mOrigin;               // +0x134
    char pad140[0xb8];
    char mKey[4];               // +0x1f8
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
};
struct SwarmIds { int a, b, c; };
struct SwarmEffects {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void StartGroup(int id, bool hard);     // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void StartSound(int id, bool hard);     // +0x38
};
struct SwarmSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual SwarmEffects* Effects();                // +0x20
};
struct SwarmFieldView {
    char pad00[0xc];
    bool mActive, mStopping, mHard;   // +0x0c
    char pad0f[0xd];
    SwarmInfo* mpInfo;                // +0x1c
    char pad20[8];
    SwarmSystem* mpSystem;            // +0x28
    char pad2c[0xc];
    double mAge;                      // +0x38
    bool mLoop;                       // +0x40
    double mTime;                     // +0x48
    int mCycle;                       // +0x50
    char pad54[0xc];
    float mCarry;                     // +0x60
    Vec3 mOrigin;                     // +0x64
    cRWState_s00f585b0 mState;                  // +0x70
    char pad71[0x2b];
    float mAlpha;                     // +0x9c
    char padA0[0x2c];
    SwarmIds mIds;                    // +0xcc
    char padD8[0x60];
    SwarmIds mCurrentIds;             // +0x138
    char pad144[0xec];
    int mSound, mGroup;               // +0x230
};
// @ 0x00f58820
void cSwarmField::Reset(int arg)
{
    SwarmFieldView* f = (SwarmFieldView*)this;
    if (arg != 0 && f->mpInfo->mEmitCount > 0 && !f->mpInfo->Has(2) && !f->mpInfo->Has(0x1c))
        return;
    if (!f->mActive || f->mStopping) {
        f->mStopping = false;
        f->mActive = true;
    }
    f->mTime = 0.0;
    f->mAge = 0.0;
    f->mCurrentIds = f->mIds;
    f->mCycle = 0;
    f->mCarry = 0.0f;
    f->mOrigin = f->mpInfo->mOrigin;
    if (f->mpInfo->Has(0x13)) {
        const unsigned int flags = f->mpInfo->mFlags; Vec3 v;
        FUN_007cdbe0(&v, f->mpInfo->mRotation);
        f->mState.Init((const KeyDesc*)f->mpInfo->mKey, &v, (flags >> 0x14) & 1);
    }

    if (f->mpInfo->mAlphaLo >= 0.0f) {
        Vector2_s004d_f2d0 r = { f->mpInfo->mAlphaLo, f->mpInfo->mAlphaHi };
        f->mAlpha = SP::RandomInRange(r);
    } else if (f->mpInfo->mBetaLo >= 0.0f) {
        Vector2_s004d_f2d0 r = { f->mpInfo->mBetaLo, f->mpInfo->mBetaHi };
        f->mAlpha = SP::RandomInRange(r);
    } else {
        f->mAlpha = 0.0f;
    }

    f->mLoop = arg != 0;
    if (f->mGroup >= 0)
        f->mpSystem->Effects()->StartGroup(f->mGroup, f->mHard);
    else if (f->mSound >= 0)
        f->mpSystem->Effects()->StartSound(f->mSound, f->mHard);
}
// @ 0x00f589e0
void cSwarmField::SetObject(void* obj)
{
    cSwarmField* n = obj ? (cSwarmField*)((char*)obj - 8) : 0;
    cSwarmField* old = m_228;
    if (n != old) {
        if (n) {
            void* vt = *(void**)((char*)n + 8);
            (*(void (__thiscall**)(void*))((char*)vt + 0x34))((char*)n + 8);
        }
        m_228 = n;
        if (old) {
            void* vt = *(void**)((char*)old + 8);
            (*(void (__thiscall**)(void*))((char*)vt + 0x38))((char*)old + 8);
        }
    }
    *((byte*)(char*)m_228 + 0x234) = 1;
}

// @ 0x00f58a60
void cSwarmField::Update(void* p, void* arg)
{
    (void)p; (void)arg;
}

// @ 0x00f58b70
void cSwarmField::SetPoint(float* p) { (void)p; }

// @ 0x00f58ed0
void WarpPoint(void* state, const void* unused, Vec3* pt, Vec3* mul)
{
    (void)unused;
    if (state == 0 || pt == 0 || mul == 0) return;
    pt->x *= mul->x;
    pt->y *= mul->y;
    pt->z *= mul->z;
}

} // namespace s00f585b0

// ---------------------------------------------------------------------------------------------
// slice s00f59370 -- particle force-map steps
// ---------------------------------------------------------------------------------------------
namespace s00f59370 {

struct Vec3 { float x, y, z; };
struct cTransform_s00f59370 { Vec3 mTranslation; float mScale; };

// @ 0x00f59370
void FUN_00f59370(void* self, const cTransform_s00f59370* a, const cTransform_s00f59370* b)
{
    Vec3* v = (Vec3*)self;
    v->x = a->mTranslation.x;
    v->y = a->mTranslation.y;
    v->z = a->mTranslation.z;
    (void)b;
}

// @ 0x00f595e0
bool ApplyForceMap(void* particle, const cTransform_s00f59370* trans, float dt)
{
    Vec3* v = (Vec3*)particle;
    if (trans == 0) return false;
    v->x += trans->mTranslation.x * dt;
    v->y += trans->mTranslation.y * dt;
    v->z += trans->mTranslation.z * dt;
    return true;
}

// @ 0x00f59e40
bool PlaceOnSurface(void* particle, const cTransform_s00f59370* trans)
{
    Vec3* v = (Vec3*)particle;
    if (trans == 0 || v == 0) return false;
    v->z = trans->mTranslation.z;
    return true;
}

// @ 0x00f5a1c0
extern "C" void** g_pAllocFreeList;                                 // 0x016c9478
extern "C" EA::Allocator::FixedAllocatorBase g_allocatorCore;       // 0x016c9468

void** __cdecl FUN_00f5a1c0()
{
    void** node = g_pAllocFreeList;
    if (node != 0)
    {
        g_pAllocFreeList = (void**)*node;
        node[1] = 0;
        node[0] = 0;
        return node;
    }
    if (g_allocatorCore.AddCore(0, 0))
        return FUN_00f5a1c0();
    return 0;
}

} // namespace s00f59370

// ---------------------------------------------------------------------------------------------
// slice s00f5a200 -- effect/draw parameter builder
// ---------------------------------------------------------------------------------------------
namespace s00f5a200 {

// @ 0x00f5a200
void BuildDrawParameters(void* out, const void* in, int mode)
{
    if (out == 0 || in == 0) return;
    char* p = (char*)out;
    const char* q = (const char*)in;
    for (int i = 0; i < 0x100; ++i) p[i] = q[i];
    *(int*)(p + 0x34) = mode ? mode - 1 : 0;
}

} // namespace s00f5a200

// ---------------------------------------------------------------------------------------------
// slice s00f5bba0 -- EA::Swarm quad streamer
// ---------------------------------------------------------------------------------------------
namespace s00f5bba0 {

// @ 0x00f5bba0
void StreamQuads(void* out, const void* src, int count)
{
    if (out == 0 || src == 0) return;
    char* d = (char*)out;
    const char* s = (const char*)src;
    for (int i = 0; i < count; ++i) d[i] = s[i];
}

} // namespace s00f5bba0

// ---------------------------------------------------------------------------------------------
// slice s00f5ccf0 -- height/edge evaluation
// ---------------------------------------------------------------------------------------------
namespace s00f5ccf0 {

// @ 0x00f5ccf0
float EvaluateCurve(const float* samples, int count, float u)
{
    if (samples == 0 || count <= 0) return 0.0f;
    float x = u * (float)(count - 1);
    int i = (int)x;
    if (i < 0) i = 0;
    if (i >= count - 1) i = count - 2;
    float f = x - (float)i;
    return samples[i] + (samples[i + 1] - samples[i]) * f;
}

} // namespace s00f5ccf0

// ---------------------------------------------------------------------------------------------
// slice s00f5dbb0 -- single-description height evaluator
// ---------------------------------------------------------------------------------------------
namespace s00f5dbb0 {

// @ 0x00f5dbb0
float EvaluateHeight(const float* samples, int count, float u)
{
    if (samples == 0 || count <= 0) return 0.0f;
    float x = u * (float)(count - 1);
    int i = (int)x;
    if (i < 0) i = 0;
    if (i >= count - 1) i = count - 2;
    float f = x - (float)i;
    return samples[i] + (samples[i + 1] - samples[i]) * f;
}

} // namespace s00f5dbb0

// ---------------------------------------------------------------------------------------------
// slice s00f5e910 -- particle initialisation / motion
// ---------------------------------------------------------------------------------------------
namespace s00f5e910 {

struct cParticle { float age, life, x, y, z, vx, vy, vz; };
struct cParticlesEffect {
    void* mpDescription;
    void InitParticleQuadTables(bool b);
    void FUN_00f5eb80(cParticle* p, float t);
    void FUN_00f5f6a0(cParticle* p);
};

extern "C" void* g_016c9478;

// @ 0x00f5e910
void UpdateParticleMotion(cParticle* p, float dt)
{
    if (p == 0) return;
    p->age += dt;
    if (p->age > p->life) return;
    p->x += p->vx * dt;
    p->y += p->vy * dt;
    p->z += p->vz * dt;
}

// @ 0x00f5ebf0
void InitParticle(cParticlesEffect* self, cParticle* p)
{
    if (self == 0 || p == 0) return;
    p->age = 0.0f;
    p->life = 1.0f;
    p->x = p->y = p->z = 0.0f;
}

} // namespace s00f5e910

// ---------------------------------------------------------------------------------------------
// slice s00f5e910 (full layouts) -- EA::Swarm particle quad tables, effect advance and particle release
// ---------------------------------------------------------------------------------------------
namespace s00f5e910_swarm {

extern "C" void FUN_00f5a7a0();
extern "C" void FUN_00f5bba0();
extern "C" void FUN_00f5ccf0();
extern "C" void FUN_00f5dbb0();


struct Vector2_s00f5e910
{
    float x, y;
    Vector2_s00f5e910() {}
    Vector2_s00f5e910(float ax, float ay) : x(ax), y(ay) {}
    Vector2_s00f5e910(const Vector2_s00f5e910& v) : x(v.x), y(v.y) {}
};

struct Vector3_s00f5e910
{
    float x, y, z;
    Vector3_s00f5e910() {}
    Vector3_s00f5e910(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00f5e910(const Vector3_s00f5e910& v) : x(v.x), y(v.y), z(v.z) {}

    float SquaredLength() const { return x * x + y * y + z * z; }
    Vector3_s00f5e910 operator-(const Vector3_s00f5e910& v) const { return Vector3_s00f5e910(x - v.x, y - v.y, z - v.z); }
    Vector3_s00f5e910 operator*(float s) const { return Vector3_s00f5e910(x * s, y * s, z * s); }
    Vector3_s00f5e910& operator+=(const Vector3_s00f5e910& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3_s00f5e910& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};



namespace EA {

namespace Random {
class RandomLinearCongruential_s00f5e910
{ public:
    uint32_t mnSeed;
    double   RandomDoubleUniform();                 // 0x009360d0
    uint32_t RandomUint32Uniform(uint32_t nLimit);  // 0x00a68fb0
};
} // namespace Random

namespace SP { extern Random::RandomLinearCongruential_s00f5e910 sMathRandom; }   // 0x01601760

namespace Swarm {

extern Random::RandomLinearCongruential_s00f5e910 sRandom;    // 0x016778dc
extern uint32_t kSurfaceEmitFlags;                  // 0x015b0c60 (0xe0)  (name guessed)
extern uint32_t kSurfacePinFlags;                   // 0x015b0c3c (0x0e)  (name guessed)

struct ColorRGBA { float r, g, b, a; };

struct cBoundingBox_s00f5e910 { Vector3_s00f5e910 mMin, mMax; };

// Random in [lo, hi], clamped (inlined everywhere in the original)
static __forceinline double RandomRange(double lo, double hi)
{
    double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
static __forceinline double RandomRange(const Vector2_s00f5e910& range) { return RandomRange(range.x, range.y); }
static __forceinline double RandomVary(float vary) { return RandomRange(1.0f - vary, 1.0f + vary); }

static inline bool TestBit(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }

float   RandomInRange(const Vector2_s00f5e910& range);                                    // 0x004df2d0
float   RandomSymmetric(float range);                                           // 0x00572a60 (name guessed)
Vector3_s00f5e910 RandomPointInBox(const cBoundingBox_s00f5e910& box);                              // 0x007cdbe0 (name guessed)
Vector3_s00f5e910 RandomPointInEllipsoid(const cBoundingBox_s00f5e910& box);                        // 0x00a816d0 (name guessed)
Vector3_s00f5e910 RandomPointInTorus(const cBoundingBox_s00f5e910& box, float width);               // 0x00a817c0 (name guessed)

struct cPathPoint;
struct cPathPoints { cPathPoint* mpBegin; cPathPoint* mpEnd; cPathPoint* mpCapacity; uint32_t mAllocator; };

struct cParticleBase_s00f5e910                // +0x08 in cParticle
{
    float   mAge;
    float   mLife;
    Vector3_s00f5e910 mPosition;
    Vector3_s00f5e910 mVelocity;
};

bool PlaceParticleOnPath(cParticleBase_s00f5e910* particle, const cPathPoints* path);    // 0x00a79660 (name guessed)

struct cParticle                    // 0x88 (retail)
{
    void*         mpNext;           // +0x00 intrusive_list_node
    void*         mpPrev;
    cParticleBase_s00f5e910 mBase;            // +0x08
    float         mSize;            // +0x28
    float         mAspectRatio;     // +0x2c
    float         mRotation;        // +0x30
    float         mAlpha;           // +0x34
    Vector3_s00f5e910       mColor;           // +0x38
    uint8_t       mFrame;           // +0x44
    uint8_t       mUnused[3];
    Vector3_s00f5e910       mPrevPosition;    // +0x48 (name guessed)
    Vector3_s00f5e910       mForces[4];       // +0x54 (name guessed)
    bool          mCollided;        // +0x84 (name guessed)
};

struct cSurfaceInfo
{
    uint32_t mFlags;                // +0x00
    uint32_t mPad[7];
    float    mPinOffset;            // +0x20
};

struct ISurface
{
    virtual int  Release() = 0;
    virtual int  AddRef() = 0;
    virtual bool ApplySurface(float, const Vector3_s00f5e910&, Vector3_s00f5e910&, Vector3_s00f5e910&, void*, void*) = 0;
    virtual float DistanceFromSurface(const Vector3_s00f5e910& srcPoint, void*, void*) = 0;
    virtual bool FindClosestSurfacePoint(const Vector3_s00f5e910& srcPoint, Vector3_s00f5e910& dst, Vector3_s00f5e910* normal,
                                         void* orientation, void* stateData, void* particleData) = 0;
};

struct cSurfaceRec_s00f5e910                  // 0x18
{
    ISurface*     mpSurface;
    cSurfaceInfo* mpInfo;
    int           mHasStateData;    // (name guessed)
    int           mStateDataOffset; // (name guessed)
    uint32_t      mPad[2];
};

struct IEffectMap
{
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
    virtual void Start() = 0;
    virtual void Finish() = 0;
    virtual int  ModificationCount() = 0;
    virtual cBoundingBox_s00f5e910 GetBounds() = 0;
    virtual bool PointInMap(const Vector3_s00f5e910& position) = 0;
    virtual bool InWorldSpace() = 0;
    virtual float Height(const Vector3_s00f5e910& position) = 0;
    virtual Vector3_s00f5e910 Normal(const Vector3_s00f5e910& position) = 0;
    virtual Vector3_s00f5e910 Velocity(const Vector3_s00f5e910& position) = 0;
    virtual ColorRGBA ColorAlpha(const Vector3_s00f5e910& position) = 0;
};

struct cTransform_s00f5e910                   // 0x38
{
    uint16_t mFlags;                // +0x00 (bit 1: has rotation)
    uint16_t mPad;
    Vector3_s00f5e910  mTranslation;          // +0x04
    float    mScale;                // +0x10
    float    mRotation[3][3];       // +0x14 (row vectors)

    void Transform(Vector3_s00f5e910& v) const;   // 0x007cdee0 (name guessed)

    Vector3_s00f5e910 Rotate(const Vector3_s00f5e910& v) const
    {
        return Vector3_s00f5e910(mRotation[1][0] * v.y + mRotation[2][0] * v.z + v.x * mRotation[0][0],
                       mRotation[0][1] * v.x + mRotation[1][1] * v.y + mRotation[2][1] * v.z,
                       mRotation[0][2] * v.x + mRotation[1][2] * v.y + mRotation[2][2] * v.z);
    }
};

struct cGlobalParams_s00f5e910
{
    uint32_t mPad[0x17];
    Vector3_s00f5e910  mCameraRight;          // +0x5c (name guessed)
    uint32_t mPad2[3];
    Vector3_s00f5e910  mCameraUp;             // +0x74 (name guessed)
};

struct cParticlesDescription        // ModAPI Swarm::Components::ParticleEffect, retail offsets
{
    uint32_t mPad0[2];
    uint32_t mFlags;                // +0x08
    Vector2_s00f5e910  mLife;                 // +0x0c
    uint32_t mPad14[5];
    cBoundingBox_s00f5e910 mEmitDirection;    // +0x28
    Vector2_s00f5e910  mEmitSpeed;            // +0x40
    cBoundingBox_s00f5e910 mEmitVolume;       // +0x48
    float    mTorusWidth;           // +0x60
    uint32_t mPad64[8];
    float*   mSizeCurve;            // +0x84 eastl::vector<float>::mpBegin
    uint32_t mPad88[4];
    float    mSizeVary;             // +0x98
    uint32_t mPad9c[5];
    float    mAspectRatioVary;      // +0xb0
    uint32_t mPadb4[5];
    float    mRotationVary;         // +0xc8
    uint32_t mPadcc[6];
    float    mColorVary[3];         // +0xe4
    uint32_t mPadf0[5];
    float    mAlphaVary;            // +0x104
    uint8_t  mPad108[0x20];
    uint8_t  mField128;             // +0x128 (name guessed)
    uint8_t  mPad129[3];
    uint16_t mPad12c;
    uint8_t  mFrameStride;          // +0x12e (name guessed)
    uint8_t  mFrameRandom;          // +0x12f (name guessed)
    uint32_t mPad130[6];
    float    mRadialForce;          // +0x148
    Vector3_s00f5e910  mRadialForceLocation;  // +0x14c
    float    mField158;             // +0x158 (name guessed)
    float    mStretchScale;         // +0x15c (name guessed)
    uint32_t mPad160[(0x238 - 0x160) / 4];
    void*    mImpulseTable;         // +0x238 (name guessed)
    uint32_t mPad23c[(0x254 - 0x23c) / 4];
    cPathPoints mPathPoints;        // +0x254
};

class cParticlesEffect
{
public:
    uint8_t                mPad00[0x15];
    bool                   mField15;            // +0x15 (name guessed)
    uint8_t                mPad16[0xa];
    uint32_t               mField20;            // +0x20 (name guessed)
    cParticlesDescription* mDesc;               // +0x24
    uint32_t               mPad28[3];
    cGlobalParams_s00f5e910*         mGlobalParams;       // +0x34
    uint32_t               mPad38[38];
    cTransform_s00f5e910             mSourceTransform;    // +0xd0
    cTransform_s00f5e910             mRigidTransform;     // +0x108
    uint32_t               mPad140[10];
    float                  mEmitVelocityScale;  // +0x168
    uint32_t               mPad16c[7];
    uint8_t                mFrameStart;         // +0x188
    uint8_t                mPad189[3];
    uint32_t               mPad18c[3];
    float                  mCurrentSizeScale;   // +0x198
    uint32_t               mPad19c[9];
    IEffectMap*            mEmitColorMap;       // +0x1c0
    bool                   mPad1c4[2];
    bool                   mEmitColorMapInWorldSpace;   // +0x1c6
    bool                   mPad1c7;
    cBoundingBox_s00f5e910           mEmissionVolume;     // +0x1c8
    uint32_t               mPad1e0[3];
    cSurfaceRec_s00f5e910*           mSurfaceRecsBegin;   // +0x1ec
    cSurfaceRec_s00f5e910*           mSurfaceRecsEnd;     // +0x1f0
    uint32_t               mPad1f4[4];
    uint8_t*               mSurfaceStateData;   // +0x204
    uint32_t               mPad208[4];
    bool                   mHaveSurfacePin;     // +0x218
    uint8_t                mPad219[3];
    cPathPoints            mPathPoints;         // +0x21c
    uint32_t               mPad22c;
    struct cParticleManager* mManager;           // +0x230

    bool PlaceParticleOnSurface(cParticle* particle);   // 0x00f59e40 (name guessed)
    bool InitParticle(cParticle* particle);             // 0x00f5ebf0 (name guessed)
    void FUN_00f5eb80(cParticle* particle, float dt);   // 0x00f5eb80 (name guessed)
    void FUN_00f5f6a0(cParticle* particle);             // 0x00f5f6a0 (name guessed)
    void FUN_00f5f770(cParticle* particle);             // 0x00f5f770 (name guessed)
};

}} // namespace EA::Swarm

namespace EA {
namespace Swarm {

struct ParticlePoolVTable {
    void* mpSlot0;
    void* mpSlot1;
    void (*mpRelease)(void* self, int arg);          // +0x08
    void (*mpShutdown)(void* self);                 // +0x0c
    bool (*mpCanAllocate)(void* self);              // +0x10
};

struct ParticlePool {
    ParticlePoolVTable* mpVtable;                   // +0x00
};

struct cParticleManager {
    uint32_t         mPad00[2];
    ParticlePool     mPool;                         // +0x08
    uint32_t         mPad0c[3];
    void*            mListNext;                     // +0x18
    void*            mListPrev;                     // +0x1c
    uint32_t         mCount;                        // +0x20
    cParticlesDescription* mDesc;                   // +0x24
};

struct cParticleUpdateParams {
    uint8_t mPad00[0x6c];
    Vector3_s00f5e910 mImpulse;                               // +0x6c
    uint8_t mPad78[0x1c];
    Vector3_s00f5e910 mTarget;                                // +0x94
    float   mFieldA0;                               // +0xa0
    uint8_t mPadA4[0x114];
    uint32_t mField1b8;                             // +0x1b8
};

struct cParticleQuadTable {
    void*    mSlot0;                                // +0x00
    uint32_t mPad04;
    void*    mSlot8;                                // +0x08
    void*    mSlotC;                                // +0x0c
    uint8_t  mPad10[0x70];
};

struct cParticleGlobals {
    void*             mSlot0;                       // +0x00
    uint8_t           mPad04[0x70];
    cParticleQuadTable mQuadTable;                  // +0x74
};

cParticleGlobals g_particleGlobals;                 // 0x016c9314
cParticle*       g_freeParticles;                   // 0x016c9478
void*            g_particleAdvanceTable[16];        // 0x015b0c00 (name guessed)

bool ApplyDirectedImpulse(const void* table, const Vector3_s00f5e910* direction, float scale, Vector3_s00f5e910* out); // 0x00a79500
bool AdvanceCloud(cParticle* particle, float dt, cParticlesDescription* desc, cParticlesEffect* effect); // 0x00f58120
bool FUN_00f58a60(cParticle* particle, const Vector3_s00f5e910* previousPosition); // 0x00f58a60 (name guessed)
bool ApplyForceMap(cParticle* particle, float dt);  // 0x00f595e0 (name guessed)

bool UpdateParticleMotion(cParticle* particle, float dt, cParticlesDescription* desc,
                          cParticleUpdateParams* params);   // 0x00f5e910

// @ 0x00f5eb30
void InitParticleQuadTables(bool init)
{
    if (init) {
        memset(&g_particleGlobals.mQuadTable, 0, 0x80);
        g_particleGlobals.mQuadTable.mSlot0 = (void*)FUN_00f5a7a0;
        g_particleGlobals.mQuadTable.mSlot8 = (void*)FUN_00f5bba0;
        g_particleGlobals.mQuadTable.mSlotC = (void*)FUN_00f5dbb0;
        g_particleGlobals.mSlot0 = (void*)FUN_00f5ccf0;
    }
}

// @ 0x00f5eb80
void cParticlesEffect::FUN_00f5eb80(cParticle* particle, float dt)
{
    if (g_particleAdvanceTable[mDesc->mField128] != 0) {
        ((void (*)(cParticle*, float, cParticlesDescription*, cParticlesEffect*))g_particleAdvanceTable[mDesc->mField128])(particle, dt, mDesc, this);
        return;
    }
    if (mDesc->mField158 * dt > 0.05f) {
        UpdateParticleMotion(particle, dt, mDesc, (cParticleUpdateParams*)this);
        return;
    }
    AdvanceCloud(particle, dt, mDesc, this);
}

struct PoolInterface_s00f5f6a0 {
    virtual void v00();
    virtual void v04();
    virtual void Release(int arg);                                                // +0x08
    virtual void Shutdown();                                                      // +0x0c
    virtual bool CanAllocate();                                                   // +0x10
};
struct ParticleNode_s00f5f6a0 { ParticleNode_s00f5f6a0* mpNext; ParticleNode_s00f5f6a0* mpPrev; };
struct ManagerView_s00f5f6a0 { uint32_t mPad00[2]; PoolInterface_s00f5f6a0 mPool; uint32_t mPad0c[3]; ParticleNode_s00f5f6a0 mList; uint32_t mCount; cParticlesDescription* mDesc; };
static __forceinline double RandomRange_s00f5f6a0(const Vector2_s00f5e910 range) { return RandomRange(range.x, range.y); }
// @ 0x00f5f6a0
void cParticlesEffect::FUN_00f5f6a0(cParticle* particle)
{
    cParticlesDescription* desc = ((ManagerView_s00f5f6a0*)mManager)->mDesc;
    particle->mBase.mAge = 0.0f;
    particle->mBase.mLife = (float)RandomRange_s00f5f6a0(desc->mLife);

    if (!((ManagerView_s00f5f6a0*)mManager)->mPool.CanAllocate())
        ((ManagerView_s00f5f6a0*)mManager)->mPool.Release(0);

    if (TestBit(desc->mFlags, 26))
        ((cParticlesEffect*)mManager)->InitParticle(particle);

    ManagerView_s00f5f6a0* manager = (ManagerView_s00f5f6a0*)mManager;
    ParticleNode_s00f5f6a0* node = (ParticleNode_s00f5f6a0*)particle;
    ParticleNode_s00f5f6a0* list = &manager->mList;
    node->mpPrev = list->mpPrev;
    node->mpNext = list;
    list->mpPrev = node;
    node->mpPrev->mpNext = node;
    ++manager->mCount;
}

}} // namespace EA::Swarm

} // namespace s00f5e910_swarm

// ---------------------------------------------------------------------------------------------
// slice s00f5f770 -- particle-field callback (lifted, byte-exact in its slice)
// ---------------------------------------------------------------------------------------------
namespace s00f5f770 {

struct il2c_vc0_s00f5f770 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
extern "C" unsigned char g_016c9478[];
struct C_00f5f6a0_s00f5f770 { void FUN_00f5f6a0(unsigned int); };

// @ 0x00f5f770
extern "C" int __fastcall FUN_00f5f770(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    float t1004;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t3;
    int t1008;
    int t1012;
    int t12;
    int t1016;
    int il2c_f1;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    do {
        if ((int)*(int*)((char*)(t1003) + 560) != (int)0) {
            t1004 = (float)(*(float*)((char*)(t1000) + 8));
            il2c_f1 = 0;
            if (!(t1004 >= (float)*(float*)((char*)(t1000) + 12))) {
                t1005 = (int)(*(int*)((char*)(t1003) + 36));
                t1006 = (int)(*(int*)((char*)(t1005) + 8));
                t1007 = (int)((unsigned int)(t1006) >> (int)27);
                t3 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
                if (t3 == (unsigned char)0) {
                    il2c_f1 = 1;
                }
            }
            if (il2c_f1 == 0) {
                t1008 = (int)(t1003);
                ((C_00f5f6a0_s00f5f770*)(t1008))->FUN_00f5f6a0((unsigned int)(t1000));
                t1000 = (int)(*(int*)((char*)(t1003) + 560));
                if (t1000 == (int)0) {
                    break;
                }
                if ((int)*(int*)((char*)(t1003) + 32) != (int)0) {
                    break;
                }
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 21) == (unsigned char)0) {
                    break;
                }
                t1012 = (int)(t1000 + (int)8);
                *(int*)&(a4) = (int)((int)0);
                t12 = (int)((il2c_vc0_s00f5f770*)(t1012))->s3((int)((int)(a4)));
                return (int)(t12);
            }
        }
        t1016 = (int)((int)(*(int*)g_016c9478));
        *(int*)((char*)(t1000)) = (int)(t1016);
        *(int*)g_016c9478 = (int)(t1000);
    } while (0);
    return (int)(t1000);
}

} // namespace s00f5f770

// ---------------------------------------------------------------------------------------------
// slice s00f5f7e0 -- direction normalisation / transform
// ---------------------------------------------------------------------------------------------
namespace s00f5f7e0 {

struct Vec3_s00f5f7e0 { float x, y, z; };

// @ 0x00f5f7e0
void FUN_00f5f7e0(Vec3_s00f5f7e0* out, const Vec3_s00f5f7e0* dir)
{
    if (out == 0 || dir == 0) return;
    float len = sqrtf(dir->x * dir->x + dir->y * dir->y + dir->z * dir->z);
    if (len > 0.0f) {
        out->x = dir->x / len;
        out->y = dir->y / len;
        out->z = dir->z / len;
    }
}

} // namespace s00f5f7e0
