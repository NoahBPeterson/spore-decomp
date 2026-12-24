// Functions near 0x00bf8710 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include "SP/cSPTimer.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSPTimer;

typedef unsigned int  uint;
typedef unsigned char uchar;


struct cGameNounManager;
struct cPlanetModel;
struct cCommunity;
struct cVehicle;
struct cSimSingleton;

struct Constraint;
struct ConstraintTail {
    Constraint* mBegin;
    Constraint* mEnd;
    Constraint* mCapacity;
    uchar mAllocator[8];
    void DoDestroyValues(Constraint* first, Constraint* last); // 0x004e39a0
};
struct Constraint {
    Constraint* FUN_00558960(uint a, int b, int c);  // 0x00558960 Constraint::Constraint(int,int,int)
    void FUN_00606880(const Constraint* src);        // 0x00606880 copy constructor
    void FUN_006066f0();                             // 0x006066f0 destructor
    union {
        uchar m[0x24]; // Existing unconverted helpers retain their byte view.
        struct {
            uint mParameter;
            uint mType;
            union { int mIntVal[2]; float mFloatVal[2]; };
            ConstraintTail mTail;
        };
    };
};

struct ConstraintVector {
    Constraint* mBegin;   // +0x00
    Constraint* mEnd;     // +0x04
    Constraint* mCap;     // +0x08
    void insert(Constraint* pos, uint count, const Constraint* value);  // 0x00bf8dd0
    void erase(Constraint* first, Constraint* last);            // 0x00565b50
    void resize(uint count);                                            // 0x00bf9250
    void FUN_004e39d0(Constraint* pos, const Constraint* value);        // 0x004e39d0 DoInsertValue
};

namespace EA { namespace Random {
    struct RandomLinearCongruential { unsigned int RandomUint32Uniform(unsigned int n); };
} }

extern char  g_bd6c;                 // 0x0168bd6c  "superweapons disabled" flag

int   SuperweaponOnCooldown(int type);                                 // 0x00bf1790

void  FUN_004e39d0(void*);                                             // 0x004e39d0
void  FUN_006066f0();                                                  // 0x006066f0
void  FUN_00606880(void*);                                             // 0x00606880

struct cCivilization {
    uchar pad00[0x89];
    uchar m89;                 // +0x89
    uchar pad8a[0x98 - 0x8a];
    float m98;                 // +0x98
    void** mV9c;               // +0x9c  vector<*>::begin
    void** mV9cEnd;            // +0xa0
    uchar padA4[0xb0 - 0xa4];
    void** mVb0;               // +0xb0  vector<*> (entities)
    void** mVb0End;            // +0xb4
    uchar padB8[0x468 - 0xb8];
    void* mp468;               // +0x468
    uchar pad46c[0x484 - 0x46c];
    uchar m484[0x0c];          // +0x484  per-type "available" flags
    cSPTimer* mp490;           // +0x490  timer array (stride 0x20)
    uchar pad494[0x4ac - 0x494];
    float m4ac;                // +0x4ac
    float m4b0;                // +0x4b0
    uchar pad4b4[0x4cc - 0x4b4];
    uchar m4cc;                // +0x4cc

    void PickSuperweaponTarget();                 // 0x00bf8710
    bool CanUseSuperweapon(int type);             // 0x00bf8a00
    void UseSuperweapon(int type, Vector3* pos);     // 0x00bf8a70
    bool city_on_continent(void* cont);           // 0x00bf00a0
    bool ShouldReact(int type);                   // 0x00bf7730
    int SuperweaponOnCooldown(int type);          // 0x00bf1790
};

// @ 0x00bf8a00
bool cCivilization::CanUseSuperweapon(int type)
{
    if (type == -1)
        return false;
    if (g_bd6c != 0)
        return true;
    if ((type == 2 || type == 5 || type == 8) && m4cc != 0)
        return false;
    return m484[type] != 0 && ShouldReact(type) && !(SuperweaponOnCooldown(type) & 0xff);
}

static void ConstraintVectorPushBack(ConstraintVector* vec, Constraint* value)
{
    if (vec->mEnd < vec->mCap) {
        Constraint* e = vec->mEnd;
        vec->mEnd = e + 1;
        if (e != 0)
            e->FUN_00606880(value);
    } else {
        vec->FUN_004e39d0(vec->mEnd, value);
    }
}

void __stdcall ConstraintVectorFindOrInsert(ConstraintVector* vec, uint key, Constraint* out);

// Globals this file owns
char g_bd6c;   // 0x0168bd6c
