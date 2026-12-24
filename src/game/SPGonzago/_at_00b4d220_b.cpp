// Functions near 0x00b4d220 whose own source file is not known yet.
#include "types.h"
#include "SP/Accessor.h"
#include <math.h>

typedef unsigned int   u32;

typedef unsigned char  u8;
typedef signed   int   i32;

static inline u32  ld32(char* b, u32 off) { return *(u32*)(b + off); }
static inline void st32(char* b, u32 off, u32 v) { *(u32*)(b + off) = v; }
static inline u8   ld8 (char* b, u32 off) { return *(u8*)(b + off); }
static inline void st8 (char* b, u32 off, u8 v) { *(u8*)(b + off) = v; }
static inline float ldf(char* b, u32 off) { return *(float*)(b + off); }
static inline void stf (char* b, u32 off, float v) { *(float*)(b + off) = v; }

class hkEntity_s0108_4cf0;
enum hkEntityActivation_s0108_4cf0 {};
class hkWorld_s0108_4cf0 {
public:
    void updateCollisionFilterOnEntity(hkEntity_s0108_4cf0* entity, hkEntityActivation_s0108_4cf0 activation, unsigned char rebuild);  // 0x01084fa0
};
struct HkObj {
    void  aef7e0(const float* v);                            // 0x00aef7e0
    float* aef400();                                         // 0x00aef400
    i32*  find961(i32* out, i32 key);                        // 0x00496140 ?Find@D961
    void  c0dd70(const float* src, float v);                  // 0x00c0dd70
    void  c41d60(const float* v);                            // 0x00c41d60
    float* politicalID();                                    // 0x0097e850 (returns this+0x10)
    void  b4d140();                                          // 0x00b4d140
    void  b72080(int a, int b);                              // 0x00b72080
    void  b4b1d0(char* a, char* b);                          // 0x00b4b1d0
    void  b46ff0();                                          // 0x00b46ff0
    void  b4d930();                                          // 0x00b4d930
    void* gonzagoCtor();                                     // 0x00b5b960

    // Havok factory callees
    void  hkRigidBodyCtor(const void* cinfo);                // 0x010878b0
    void  hkAddEntityListener(const void* l);                // 0x01088c20
    struct PropertyValue {
        unsigned __int64 m_data;
        PropertyValue(float f) {
            union { float f; u32 u; } v;
            v.f = f;
            m_data = v.u;
        }
        PropertyValue(int i) : m_data((__int64)i) {}
    };
    void  hkAddProperty(u32 a, PropertyValue v);             // 0x010825a0
    void  hkPhantomCtor(const void* shape, const void* xform, u32 a); // 0x0108c750
    void  hkAddOverlapping(char* c);                         // 0x0108c620
};

typedef float* (HkObj::*PMemGetVec)();                        // vt+0x2c / vt+0x68 return a vec3
typedef u32    (HkObj::*PMemTagInt)(u32 tag);                 // vt+0xb8 tag query
typedef float* (HkObj::*PMemGetMatrix)();                     // vt+0x30 returns a transform
typedef void   (HkObj::*PMemSetVec)(const float* v);          // vt+0x38 set position
typedef void*  (HkObj::*PMemFindRes)(u32 tag, int id);        // vtb+0x48 resource find
typedef u32    (HkObj::*PMemGetType)();                       // vtb+0x18 resource type
typedef void   (HkObj::*PMemReleaseRes)(int a, char* obj, int b); // vtb+0x44 release
typedef void*  (HkObj::*PMemAlloc)(int size, u32 tag);        // hkMemory vt+0x10 alloc

static inline PMemGetVec    slotGetVec(u32 a)    { PMemGetVec p;    *(u32*)&p = a; return p; }
static inline PMemTagInt    slotTagInt(u32 a)    { PMemTagInt p;    *(u32*)&p = a; return p; }
static inline PMemGetMatrix slotGetMatrix(u32 a) { PMemGetMatrix p; *(u32*)&p = a; return p; }
static inline PMemSetVec    slotSetVec(u32 a)    { PMemSetVec p;    *(u32*)&p = a; return p; }
static inline PMemFindRes   slotFindRes(u32 a)   { PMemFindRes p;   *(u32*)&p = a; return p; }
static inline PMemGetType   slotGetType(u32 a)   { PMemGetType p;   *(u32*)&p = a; return p; }
static inline PMemReleaseRes slotRelease(u32 a)  { PMemReleaseRes p;*(u32*)&p = a; return p; }
static inline PMemAlloc     slotAlloc(u32 a)     { PMemAlloc p;     *(u32*)&p = a; return p; }

// @ 0x00b4d720
void __cdecl FUN_00b4d720(void)
{
    typedef void* (__thiscall *FindFn)(void* self, u32 tag, int id);
    typedef u32   (__thiscall *TypeFn)(void* self);
    typedef void  (__thiscall *ReleaseFn)(void* self, int a, void* obj, int b);
    void* mgr = SP::ResourceManager();
    void* obj = ((FindFn)(*(void***)mgr)[0x48 / 4])(mgr, 0x448ae7e2u, -1);
    if (obj) {
        u32 type = ((TypeFn)(*(void***)obj)[0x18 / 4])(obj);
        if (type == 0x532db75u) {
            void* mgr2 = SP::ResourceManager();
            ((ReleaseFn)(*(void***)mgr2)[0x44 / 4])(mgr2, 0, obj, 0);
        }
    }
}

void __fastcall FUN_00b4d770(char* self);

// @ 0x00b4d8e0
extern "C" void __cdecl FUN_00b4d8e0(char* self, char* obj) throw(...)
{
    typedef u32 (__thiscall *TagFn)(void* self, u32 tag);
    i32 v;
    if (ld8(self, 0x50) & 0x80)
        v = ((TagFn)(*(void***)self)[0xb8 / 4])(self, 0x116dd1bu) ? 3 : 5;
    else
        v = ((TagFn)(*(void***)self)[0xb8 / 4])(self, 0x116dd1bu) ? 2 : 4;
    if (ld32(obj, 8) != 0) {
        *(volatile u32*)(obj + 0x38) = (u32)v;
        ((hkWorld_s0108_4cf0*)ld32(obj, 8))->updateCollisionFilterOnEntity((hkEntity_s0108_4cf0*)obj, (hkEntityActivation_s0108_4cf0)0, 1);
    }
}

void __fastcall FUN_00b4d930(char* self);

