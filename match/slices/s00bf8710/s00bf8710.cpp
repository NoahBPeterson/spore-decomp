// Slice s00bf8710: SP civilization superweapon-AI helpers (pick a target, gate and fire a
// superweapon) plus the EASTL vector<FunctionalMatch::Constraint> operations they lean on
// (insert / find-or-insert / resize).  Recovered names are descriptive; only the behaviour and
// the member offsets are known (no DB names for any of the six VAs).
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"
#include <math.h>

typedef unsigned int  uint;
typedef unsigned char uchar;

struct Vec3 { float x, y, z; };

// ---------------------------------------------------------------- opaque game types
struct cSPTimer { void Restart(); };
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

// EASTL vector<Constraint, sp_vector_allocator> header (begin/end/capacity).
struct ConstraintVector {
    Constraint* mBegin;   // +0x00
    Constraint* mEnd;     // +0x04
    Constraint* mCap;     // +0x08
    void insert(Constraint* pos, uint count, const Constraint* value);  // 0x00bf8dd0
    void erase(Constraint* first, Constraint* last);            // 0x00565b50
    void resize(uint count);                                            // 0x00bf9250
    void FUN_004e39d0(Constraint* pos, const Constraint* value);        // 0x004e39d0 DoInsertValue
};

// ObjectTemplateDB (0x0067cb40 returns it); only the constraint query is used here.
struct ObjectTemplateDB_t {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual void Slot3(); virtual void Slot4(); virtual void Slot5();
    virtual void Slot6(); virtual void Slot7(); virtual void Slot8();
    virtual void FindConstraints(ConstraintVector* result, int count, ConstraintVector* constraints); // vtable +0x24
};

// ---------------------------------------------------------------- external helpers
namespace EA { namespace Random {
    struct RandomLinearCongruential { unsigned int RandomUint32Uniform(unsigned int n); };
} }

// ---------------------------------------------------------------- globals
extern char  g_bd6c;                 // 0x0168bd6c  "superweapons disabled" flag
extern Vec3  g_c514;                 // 0x0168c514  "no position" sentinel
extern int   g_167a60c;              // 0x0167a60c  cached SimSingleton*
extern char  g_14692d8[];            // 0x014692d8  per-type table (8-byte stride)
extern EA::Random::RandomLinearCongruential gMathRandom;  // 0x01601760

cGameNounManager* SP_NounManager();                                    // 0x00b3d300
int* GetGameDataVector(cGameNounManager*, int, int, int, int, int);    // 0x00b21340
cPlanetModel*     SP_PlanetModel(void*);                               // 0x00b3d350
void*             GetContinent(cPlanetModel*);                         // 0x00b88590
void*             GetPlayerCivilization(cGameNounManager*);            // 0x00b25fb0
bool  AI_ShouldReact(int type);                                        // 0x00bf7730
bool  SuperweaponOnCooldown(int type);                                 // 0x00bf1790
bool  Vehicle_CanOccupyTerrain(cVehicle*, void*);                      // 0x00c9e960
int   FUN_00ca71d0(void*);                                             // 0x00ca71d0
bool  FUN_00c9f410(void*);                                             // 0x00c9f410
bool  FUN_00c9fe40(void*, void*);                                      // 0x00c9fe40
void  FUN_00cac000(void*, int, int);                                   // 0x00cac000
void* GetNoun(cCommunity*);                                            // 0x00bfdf80
bool  FUN_00bda080(int);                                               // 0x00bda080
void  FUN_00be5be0(int, void*);                                        // 0x00be5be0
float FUN_00bf6cb0(int);                                               // 0x00bf6cb0
void  FUN_00ae37c0_ret();                                              // 0x00ae37c0
void  FUN_007eb820(int);                                               // 0x007eb820
void  FUN_00e3c7c0(int, void*);                                        // 0x00e3c7c0
void  FUN_00401090(void*, ...);                                        // 0x00401090
void* FUN_004df550(void*);                                             // 0x004df550
void  FUN_0067cb30(int, void*, int, int);                              // 0x0067cb30
void  FUN_0060f370(void*, void*, int, int);                            // 0x0060f370
void* SP_ObjectTemplateDB();                                           // 0x0067cb40
void  FUN_00bf6e80(void*, void*, const void*);                         // 0x00bf6e80
void* FUN_00ae37c0(int, float, float, float);                          // 0x00ae37c0

// EASTL / allocator helpers
void* operator_new(int, const char*, int, int, int, int);              // 0x00f473a0
void  operator_delete__(void*);                                        // 0x00f47380
void  FUN_004e38d0(void*);                                             // 0x004e38d0
void  __fastcall FUN_004e39a0(void*, int, void*, void*);               // 0x004e39a0  DoDestroyValues
void  FUN_004e39d0(void*);                                             // 0x004e39d0
void  FUN_004e4700(void*, uint, const void*, void*);                   // 0x004e4700
void* FUN_004e4b90(void*, void*, void*);                               // 0x004e4b90
void  FUN_004e4ad0(void*, void*, void*, void*, void*);                 // 0x004e4ad0
void  FUN_004e4f60(void*, void*, void*);                               // 0x004e4f60
void  FUN_006066f0();                                                  // 0x006066f0
void  FUN_00606730(void*, void*, void*);                               // 0x00606730
void  FUN_00606880(void*);                                             // 0x00606880
Constraint* __fastcall ConstructDefaultConstraint(Constraint*);                             // 0x005587f0  Constraint::Constraint()
void  __fastcall FUN_00565b50(void*, int, void*, void*);               // 0x00565b50  vector::erase(first,last)

// ---------------------------------------------------------------- the civilization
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
    void UseSuperweapon(int type, Vec3* pos);     // 0x00bf8a70
    bool city_on_continent(void* cont);           // 0x00bf00a0
    bool ShouldReact(int type);                   // 0x00bf7730
    bool SuperweaponOnCooldown(int type);         // 0x00bf1790
};

// @ 0x00bf8710
void cCivilization::PickSuperweaponTarget()
{
    if (gMathRandom.RandomUint32Uniform(10) != 0)
        goto tail;

    {
        cGameNounManager* mgr = SP_NounManager();
        int* vec = GetGameDataVector(mgr, 0x00cd7d10, 0x00d3d420, 0x00bf6e00, 0x00b1e500, 0x1e4daae);
        int count = (vec[2] - vec[1]) >> 2;
        int i = 0;
        if (count > 0) {
            int** begin = (int**)vec[1];
            do {
                int* obj = begin[i];
                int st = (*(int (__fastcall**)(void*, int))(*(int*)obj + 0x58))(obj, 0);
                if (*(char*)(st + 0x557) == 0) {
                    void* a = (*(void* (__fastcall**)(void*, int, int))(*(int*)(obj + 0x34) + 0x2c))(obj + 0x34, 0, -1);
                    cPlanetModel* pm = SP_PlanetModel(a);
                    if (city_on_continent(GetContinent(pm))) {
                        // already-tracked scan
                        void** e = mVb0End;
                        void** p = mVb0;
                        for (; p != e; ++p) {
                            void* ent = *p;
                            if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8 &&
                                *(int*)FUN_00ca71d0(ent) == (int)obj)
                                goto advance;
                        }
                        // free-slot scan
                        e = mVb0End;
                        for (p = mVb0; p != e; ++p) {
                            cVehicle* veh = (cVehicle*)*p;
                            if (veh != 0 && !FUN_00c9f410(veh)) {
                                void* b = (*(void* (__fastcall**)(void*, int))(*(int*)(obj + 0x34) + 0x2c))(obj + 0x34, 0);
                                if (Vehicle_CanOccupyTerrain(veh, b) &&
                                    *(int*)(FUN_00ca71d0(veh) + 0x10) == 0) {
                                    FUN_00cac000(obj, 8, 0);
                                    break;
                                }
                            }
                        }
                    }
                }
advance:
                ++i;
            } while (i < count);
        }
    }

tail:
    {
        void** e = mVb0End;
        void** p = mVb0;
        if (mp468 == 0) {
            for (; p != e; ++p) {
                void* ent = *p;
                if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8) {
                    int* c = (int*)FUN_00ca71d0(ent);
                    if (*c != 0) {
                        int r = (*(int (__fastcall**)(int*, int, int))(*(int*)*c + 0xc))((int*)*c, 0, 0x403df5f);
                        if (r != 0)
                            FUN_00cac000(ent, 0, 0);
                    }
                }
            }
        } else {
            for (; p != e; ++p) {
                void* ent = *p;
                if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8) {
                    int* c = (int*)FUN_00ca71d0(ent);
                    if (*c != 0 &&
                        (*(int (__fastcall**)(int*, int, int))(*(int*)*c + 0xc))((int*)*c, 0, 0x403df5f) != 0 &&
                        GetNoun((cCommunity*)(*(int (__fastcall**)(int*, int, int))(*(int*)*c + 0xc))((int*)*c, 0, 0x403df5f)) != 0)
                        FUN_00cac000(ent, 0, 0);
                }
            }
            e = mVb0End;
            for (p = mVb0; p != e; ++p) {
                void* ent = *p;
                if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8) {
                    int* c = (int*)FUN_00ca71d0(ent);
                    if (*c == (int)mp468)
                        return;
                }
            }
            e = mVb0End;
            for (p = mVb0; p != e; ++p) {
                void* ent = *p;
                if (ent != 0 && FUN_00c9fe40(ent, mp468) &&
                    *(int*)(FUN_00ca71d0(ent) + 0x10) == 8)
                    continue;
                if (ent == 0 || !FUN_00c9fe40(ent, mp468) ||
                    *(int*)(FUN_00ca71d0(ent) + 0x10) == 8)
                    continue;
            }
            for (p = mVb0; p != e; ++p) {
                void* ent = *p;
                if (ent != 0 && FUN_00c9fe40(ent, mp468) &&
                    *(int*)(FUN_00ca71d0(ent) + 0x10) != 8) {
                    FUN_00cac000(mp468, 8, 0);
                    return;
                }
            }
        }
    }
}

// @ 0x00bf8a00
bool cCivilization::CanUseSuperweapon(int type)
{
    if (type == -1)
        return false;
    if (g_bd6c != 0)
        return true;
    if ((type == 2 || type == 5 || type == 8) && m4cc != 0)
        return false;
    return m484[type] != 0 && ShouldReact(type) && !SuperweaponOnCooldown(type);
}

// @ 0x00bf8a70
void cCivilization::UseSuperweapon(int type, Vec3* pos)
{
    if (!CanUseSuperweapon(type))
        return;

    int count = (int)((uchar*)mV9cEnd - (uchar*)mV9c) >> 2;
    int best = -1;
    float bestDist = 3.402823466e38f;
    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            if (!FUN_00bda080(type))
                continue;
            if (pos->x == g_c514.x && pos->y == g_c514.y && pos->z == g_c514.z) {
                best = i;
                break;
            }
            void* o = mV9c[i];
            float* p = (float*)(*(void* (__fastcall**)(void*, int))(*(int*)((int)o + 0x120) + 0x2c))((void*)((int)o + 0x120), 0);
            float dx = p[0] - pos->x;
            float dy = p[1] - pos->y;
            float dz = p[2] - pos->z;
            float d = sqrtf(dx * dx + dy * dy + dz * dz);
            if (d < bestDist) {
                best = i;
                bestDist = d;
            }
        }
        if (best != -1) {
            FUN_00be5be0(type, pos);
            void* o = mV9c[best];
            float* p = (float*)(*(void* (__fastcall**)(void*, int))(*(int*)((int)o + 0x120) + 0x2c))((void*)((int)o + 0x120), 0);
            float px = p[0], py = p[1], pz = p[2];

            if (g_167a60c == 0) {
                int s = (int)operator_new(200, "Simulator/SimSingleton", 0, 0, 0, 0);
                g_167a60c = (s == 0) ? 0 : s;
            }
            void* sim = (void*)FUN_00ae37c0(0x0e, px, py, pz);
            (void)sim;
            FUN_007eb820(10);

            if (g_bd6c == 0) {
                float f = FUN_00bf6cb0(type);
                float v = m98 - f;
                m98 = v;
                if (m89 == 0 && v < 0.0f) {
                    m98 = (m4ac + v) + m4b0;
                    m4ac = 0.0f;
                    m4b0 = 0.0f;
                }
                mp490[type].Restart();
                if (type == 2 || type == 5 || type == 8)
                    m4cc = 1;
            }
            if (GetPlayerCivilization(SP_NounManager()) == this) {
                int* civ = (int*)GetPlayerCivilization(SP_NounManager());
                (void)civ;
            }
        }
    }
}

// The same 0x24-byte record with the member types its inlined copy constructor shows: four words, then a vector.
struct InsertConstraintTail { uint m[5]; InsertConstraintTail(const InsertConstraintTail& o); };   // copy constructor 0x004e38d0
struct InsertConstraint {
    uint mParameter, mType;
    struct Value { uint a, b; } mValue;
    InsertConstraintTail mTail;
    InsertConstraint(const InsertConstraint& o)
        : mParameter(o.mParameter), mType(o.mType), mValue(o.mValue), mTail(o.mTail) {}
    ~InsertConstraint() throw();   // 0x006066f0
};
void* InsertAlloc(uint size, const char* name, int flags, uint debugFlags, const char* file, int line);   // 0x00f473a0
struct InsertConstraintVector { InsertConstraint* mpBegin; InsertConstraint* mpEnd; InsertConstraint* mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIterCon { InsertConstraint* mpCurrent; InsertIterCon() : mpCurrent(0) {} };
struct InsertTagCon {};
InsertIterCon InsertUninitCopy(const InsertConstraint* first, const InsertConstraint* last, InsertConstraint* dest, InsertTagCon) throw();   // 0x004e4ad0
void InsertUninitFillN(InsertConstraint* dest, unsigned n, const InsertConstraint* value, InsertTagCon) throw();   // 0x004e4700
void InsertCopyBackward(InsertConstraint* first, InsertConstraint* last, InsertConstraint* destEnd) throw();   // 0x004e4f60
void InsertFill(InsertConstraint* first, InsertConstraint* last, const InsertConstraint* value) throw();   // 0x00bf6e80
InsertConstraint* InsertUninitMove(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest) throw();   // 0x004e4b90
void InsertDestroyMoved(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest) throw();   // 0x00606730
static __forceinline InsertConstraint* UninitCopyTail(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest)
{
    InsertTagCon tag;
    const InsertIterCon i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertConstraint* dest, unsigned n, const InsertConstraint* value)
{
    InsertTagCon tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertConstraint* UninitMoveTail(InsertConstraint* first, InsertConstraint* last, InsertConstraint* dest)
{
    InsertConstraint* const result = InsertUninitMove(first, last, dest);
    InsertDestroyMoved(first, last, dest);
    return result;
}

static __forceinline void InsertConstraints(InsertConstraintVector* v, InsertConstraint* position, unsigned n, const InsertConstraint& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertConstraint temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertConstraint* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertConstraint* const pNewData = nNewSize ? (InsertConstraint*)InsertAlloc(nNewSize * sizeof(InsertConstraint), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertConstraint* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00bf8dd0
void ConstraintVector::insert(Constraint* pos, uint count, const Constraint* value)
{
    InsertConstraints((InsertConstraintVector*)this, (InsertConstraint*)pos, count, *(const InsertConstraint*)value);
}

// @ 0x00bf9250
void ConstraintVector::resize(uint count)
{
    if (count > static_cast<uint>(mEnd - mBegin)) {
        Constraint value;
        const Constraint* initialized = ConstructDefaultConstraint(&value);
        insert(mEnd, count - static_cast<uint>(mEnd - mBegin), initialized);
        value.mTail.DoDestroyValues(value.mTail.mBegin, value.mTail.mEnd);
        if (value.mTail.mBegin && reinterpret_cast<int*>(value.mTail.mBegin)[-1])
            operator_delete__(value.mTail.mBegin);
    } else {
        erase(mBegin + count, mEnd);
    }
}

// Appends a constraint the way eastl::vector::push_back does (0x004e39d0 is DoInsertValue).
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

// @ 0x00bf8ff0
void __stdcall ConstraintVectorFindOrInsert(ConstraintVector* vec, uint key, Constraint* out)
{
    ConstraintVector found;
    found.mBegin = 0;
    found.mEnd = 0;
    found.mCap = 0;
    ObjectTemplateDB_t* db = (ObjectTemplateDB_t*)SP_ObjectTemplateDB();

    int value = 0;
    if (key == 0x2090a11b)
        value = 0x5c972f1;
    else if (key == 0xbc1041e6)
        value = 0x5c972ea;
    else if (key == 0xc15695da)
        value = 0x5c972ee;
    if (value != 0) {
        Constraint tmp;
        tmp.FUN_00558960(0x5c96ff0, 0, value);
        ConstraintVectorPushBack(vec, &tmp);
        tmp.mTail.DoDestroyValues(tmp.mTail.mBegin, tmp.mTail.mEnd);
        if (tmp.mTail.mBegin && reinterpret_cast<int*>(tmp.mTail.mBegin)[-1])
            operator_delete__(tmp.mTail.mBegin);
    }

    db->FindConstraints(&found, 1, vec);

    if (found.mBegin == found.mEnd) {
        // Nothing matched: drop the constraint just added and retry with the default one.
        vec->mEnd = vec->mEnd - 1;
        Constraint* last = vec->mEnd;
        last->mTail.DoDestroyValues(last->mTail.mBegin, last->mTail.mEnd);
        if (last->mTail.mBegin && reinterpret_cast<int*>(last->mTail.mBegin)[-1])
            operator_delete__(last->mTail.mBegin);

        Constraint tmp;
        tmp.FUN_00558960(0x2dc9d1e, 0, 0x8f963dcb);
        ConstraintVectorPushBack(vec, &tmp);
        tmp.mTail.DoDestroyValues(tmp.mTail.mBegin, tmp.mTail.mEnd);
        if (tmp.mTail.mBegin && reinterpret_cast<int*>(tmp.mTail.mBegin)[-1])
            operator_delete__(tmp.mTail.mBegin);
        db->FindConstraints(&found, 1, vec);
    }

    if (found.mBegin != found.mEnd) {
        out->mParameter = found.mBegin->mParameter;
        out->mType = found.mBegin->mType;
        out->mIntVal[0] = found.mBegin->mIntVal[0];
    }

    if (found.mBegin != 0 && reinterpret_cast<int*>(found.mBegin)[-1] != 0)
        operator_delete__(found.mBegin);
}
