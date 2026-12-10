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
struct cGameNounManager {
    int* GetGameDataVector(int a, int b, int c, int d, int tag);       // 0x00b21340 thiscall ret 0x14
    void* GetPlayerCivilization();                                     // 0x00b25fb0 thiscall
};
struct cPlanetModel {
    int GetContinent(void* pos);                                       // 0x00b88590 thiscall ret 4
};
struct cCity {
    bool FUN_00bda080(int type);                                       // 0x00bda080 thiscall ret 4
    void FUN_00be5be0(int type, Vec3* pos);                            // 0x00be5be0 thiscall ret 8
};
struct cCommunity { void* GetNoun(); };                               // 0x00bfdf80 thiscall
struct cVehicle {
    bool CanOccupyTerrain(void* where);                                // 0x00c9e960 thiscall ret 4
    bool FUN_00c9f410();                                               // 0x00c9f410 thiscall
    bool FUN_00c9fe40(void* what);                                     // 0x00c9fe40 thiscall ret 4
    void FUN_00cac000(void* what, int a, int b);                       // 0x00cac000 thiscall ret 0xc
};
struct cSimSingleton;
struct ObjectTemplateDB_t;

struct Constraint;
struct ConstraintTail {
    Constraint* mBegin;
    Constraint* mEnd;
    Constraint* mCapacity;
    uchar mAllocator[8];
    void DoDestroyValues(Constraint* first, Constraint* last); // 0x004e39a0
    void CopyCtor(const ConstraintTail* src);                 // 0x004e38d0 thiscall ret 4
};
struct Constraint {
    union {
        uchar m[0x24]; // Existing unconverted helpers retain their byte view.
        struct {
            uint mParameter;
            uint mType;
            union { int mIntVal[2]; float mFloatVal[2]; };
            ConstraintTail mTail;
        };
    };
    Constraint* Ctor(uint parameter, int type, int value);     // 0x00558960 thiscall ret 0xc, returns this
    Constraint* CopyCtor(const Constraint* src);               // 0x00606880 thiscall ret 4
    void Dtor();                                               // 0x006066f0 thiscall
};

// EASTL vector<Constraint, sp_vector_allocator> header (begin/end/capacity).
struct ConstraintVector {
    Constraint* mBegin;   // +0x00
    Constraint* mEnd;     // +0x04
    Constraint* mCap;     // +0x08
    void insert(Constraint* pos, uint count, const Constraint* value);  // 0x00bf8dd0
    void erase(Constraint* first, Constraint* last);            // 0x00565b50
    void resize(uint count);                                            // 0x00bf9250
    void DoInsertValue(Constraint* pos, const Constraint* value);       // 0x004e39d0 thiscall ret 8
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
cPlanetModel*    SP_PlanetModel();                                    // 0x00b3d350 (takes no arguments)
bool  AI_ShouldReact(int type);                                        // 0x00bf7730
bool  SuperweaponOnCooldown(int type);                                 // 0x00bf1790
int   __fastcall FUN_00ca71d0(void*);                                  // 0x00ca71d0 (this in ecx)
void  FUN_00ae37c0_ret();                                              // 0x00ae37c0
void  FUN_00e3c7c0(int, void*);                                        // 0x00e3c7c0
void  FUN_00401090(void*, ...);                                        // 0x00401090
void* FUN_004df550(void*);                                             // 0x004df550
void  FUN_0067cb30(int, void*, int, int);                              // 0x0067cb30
void  FUN_0060f370(void*, void*, int, int);                            // 0x0060f370
void* SP_ObjectTemplateDB();                                           // 0x0067cb40
void  FUN_00bf6e80(void*, void*, const void*);                         // 0x00bf6e80

// EASTL / allocator helpers
void* operator_new(int, const char*, int, int, int, int);              // 0x00f473a0
void  operator_delete__(void*);                                        // 0x00f47380
void  __fastcall FUN_004e39a0(void*, int, void*, void*);               // 0x004e39a0  DoDestroyValues
void  FUN_004e4700(void*, uint, const void*, void*);                   // 0x004e4700
void* FUN_004e4b90(void*, void*, void*);                               // 0x004e4b90
void  FUN_004e4ad0(void*, void*, void*, void*, void*);                 // 0x004e4ad0
void  FUN_004e4f60(void*, void*, void*);                               // 0x004e4f60
void  FUN_00606730(void*, void*, void*);                               // 0x00606730
Constraint* __fastcall ConstructDefaultConstraint(Constraint*);                             // 0x005587f0  Constraint::Constraint()
void  __fastcall FUN_00565b50(void*, int, void*, void*);               // 0x00565b50  vector::erase(first,last)

struct SimEvent {
    uint pad0[3];
    int* mData;                                                        // +0x0c
    void FUN_007eb820(uint n);                                         // 0x007eb820 thiscall ret 4 (IntVector::resize)
};
struct SimSingleton {
    SimSingleton* Ctor();                                              // 0x00ae5c30 thiscall, returns this
    SimEvent* FUN_00ae37c0(int id);                                    // 0x00ae37c0 thiscall ret 4
};

// ---------------------------------------------------------------- the civilization
struct cCivilization {
    uchar pad00[0x89];
    uchar m89;                 // +0x89
    uchar pad8a[0x98 - 0x8a];
    float m98;                 // +0x98
    cCity** mV9c;              // +0x9c  vector<*>::begin
    cCity** mV9cEnd;           // +0xa0
    uchar padA4[0xb0 - 0xa4];
    cVehicle** mVb0;           // +0xb0  vector<*> (entities)
    cVehicle** mVb0End;        // +0xb4
    uchar padB8[0x468 - 0xb8];
    cVehicle* mp468;           // +0x468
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
    bool city_on_continent(int continent, int specialty);   // 0x00bf00a0 thiscall ret 8
    float FUN_00bf6cb0(int type);                 // 0x00bf6cb0 thiscall ret 4
    bool ShouldReact(int type);                   // 0x00bf7730
    bool SuperweaponOnCooldown(int type);         // 0x00bf1790
};

// @ 0x00bf8710
void cCivilization::PickSuperweaponTarget()
{
    if (gMathRandom.RandomUint32Uniform(10) == 0) {
        cGameNounManager* mgr = SP_NounManager();
        int* vec = mgr->GetGameDataVector(0x00cd7d10, 0x00d3d420, 0x00bf6e00, 0x00b1e500, 0x1e4daae);
        int count = (vec[2] - vec[1]) >> 2;
        for (int i = 0; i < count; ++i) {
            int* obj = ((int**)vec[1])[i];
            int st = (*(int (__fastcall**)(void*, int))(*(int*)obj + 0x58))(obj, 0);
            if (*(char*)(st + 0x557) != 0)
                continue;
            void* a = (*(void* (__fastcall**)(void*, int))(*(int*)((char*)obj + 0x34) + 0x2c))((char*)obj + 0x34, 0);
            if (!city_on_continent(SP_PlanetModel()->GetContinent(a), -1))
                continue;
            // already-tracked scan
            bool tracked = false;
            for (cVehicle** p = mVb0; p != mVb0End; ++p) {
                cVehicle* ent = *p;
                if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8 &&
                    *(int*)FUN_00ca71d0(ent) == (int)obj) {
                    tracked = true;
                    break;
                }
            }
            if (tracked)
                continue;
            // free-slot scan
            for (cVehicle** p = mVb0; p != mVb0End; ++p) {
                cVehicle* veh = *p;
                if (veh != 0 && !veh->FUN_00c9f410()) {
                    void* b = (*(void* (__fastcall**)(void*, int))(*(int*)((char*)obj + 0x34) + 0x2c))((char*)obj + 0x34, 0);
                    if (veh->CanOccupyTerrain(b) &&
                        *(int*)(FUN_00ca71d0(veh) + 0x10) == 0) {
                        veh->FUN_00cac000(obj, 8, 0);
                        break;
                    }
                }
            }
        }
    }

    if (mp468 == 0) {
        for (cVehicle** p = mVb0; p != mVb0End; ++p) {
            cVehicle* ent = *p;
            if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8) {
                int* c = (int*)*(int*)FUN_00ca71d0(ent);
                if (c != 0) {
                    int r = (*(int (__fastcall**)(int*, int, int))(*(int*)c + 0xc))(c, 0, 0x403df5f);
                    if (r != 0)
                        ent->FUN_00cac000(0, 0, 0);
                }
            }
        }
    } else {
        for (cVehicle** p = mVb0; p != mVb0End; ++p) {
            cVehicle* ent = *p;
            if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8) {
                int* c = (int*)*(int*)FUN_00ca71d0(ent);
                if (c != 0) {
                    cCommunity* r = (cCommunity*)(*(int (__fastcall**)(int*, int, int))(*(int*)c + 0xc))(c, 0, 0x403df5f);
                    if (r != 0 && r->GetNoun() != 0)
                        ent->FUN_00cac000(0, 0, 0);
                }
            }
        }
        for (cVehicle** p = mVb0; p != mVb0End; ++p) {
            cVehicle* ent = *p;
            if (ent != 0 && *(int*)(FUN_00ca71d0(ent) + 0x10) == 8 &&
                *(cVehicle**)FUN_00ca71d0(ent) == mp468)
                return;
        }
        for (cVehicle** p = mVb0; p != mVb0End; ++p) {
            cVehicle* ent = *p;
            if (ent != 0 && ent->FUN_00c9fe40(mp468) &&
                *(int*)(FUN_00ca71d0(ent) + 0x10) != 8) {
                ent->FUN_00cac000(mp468, 8, 0);
                return;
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
            if (!mV9c[i]->FUN_00bda080(type))
                continue;
            if (pos->x == g_c514.x && pos->y == g_c514.y && pos->z == g_c514.z) {
                best = i;
                break;
            }
            cCity* o = mV9c[i];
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
            mV9c[best]->FUN_00be5be0(type, pos);
            cCity* o = mV9c[best];
            float* p = (float*)(*(void* (__fastcall**)(void*, int))(*(int*)((int)o + 0x120) + 0x2c))((void*)((int)o + 0x120), 0);
            float px = p[0], py = p[1], pz = p[2];

            if (g_167a60c == 0) {
                SimSingleton* s = (SimSingleton*)operator_new(200, "Simulator/SimSingleton", 0, 0, 0, 0);
                if (s != 0)
                    s = s->Ctor();
                g_167a60c = (int)s;
            }
            SimEvent* ev = ((SimSingleton*)g_167a60c)->FUN_00ae37c0(0x0e);
            ev->FUN_007eb820(10);
            ev->mData[0x24 / 4] = type;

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
            if (SP_NounManager()->GetPlayerCivilization() == this) {
                int* civ = (int*)SP_NounManager()->GetPlayerCivilization();
                (void)civ;
            }
        }
    }
}

// @ 0x00bf8dd0
void ConstraintVector::insert(Constraint* pos, uint count, const Constraint* value)
{
    uint cap = (uint)(((uchar*)mCap - (uchar*)mBegin) / 0x24);
    if (cap < count) {
        int n = (int)(((uchar*)mEnd - (uchar*)mBegin) / 0x24);
        uint newCap = (uint)(n * 2);
        if (n == 0)
            newCap = 1;
        uint need = (uint)n + count;
        if (need < newCap)
            need = newCap;
        Constraint* buf;
        if (need == 0)
            buf = 0;
        else
            buf = (Constraint*)operator_new((int)(need * 0x24), "Simulator", 0, 0, 0, 0xd1);
        Constraint* a = mBegin;
        Constraint* mid = (Constraint*)FUN_004e4b90(a, pos, buf);
        FUN_00606730(a, pos, buf);
        FUN_004e4700(mid, count, value, mid);
        Constraint* tail = (Constraint*)((uchar*)mid + count * 0x24);
        Constraint* oldEnd = mEnd;
        Constraint* b = (Constraint*)FUN_004e4b90(pos, mEnd, tail);
        FUN_00606730(pos, oldEnd, tail);
        Constraint* oldBegin = mBegin;
        if (oldBegin != 0 && *(int*)((uchar*)oldBegin - 4) != 0)
            operator_delete__(oldBegin);
        mBegin = buf;
        mEnd = b;
        mCap = (Constraint*)((uchar*)buf + need * 0x24);
    } else if (count != 0) {
        Constraint tmp;
        *(int*)&tmp.m[0] = *(const int*)&value->m[0];
        *(int*)&tmp.m[4] = *(const int*)&value->m[4];
        *(int*)&tmp.m[8] = *(const int*)&value->m[8];
        *(int*)&tmp.m[0xc] = *(const int*)&value->m[0xc];
        tmp.mTail.CopyCtor(&value->mTail);
        uint used = (uint)(((uchar*)mEnd - (uchar*)pos) / 0x24);
        if (count < used) {
            Constraint* at = (Constraint*)((uchar*)mEnd - count * 0x24);
            FUN_004e4ad0(&value, at, mEnd, mEnd, 0);
            mEnd = (Constraint*)((uchar*)mEnd + count * 0x24);
            FUN_004e4f60(pos, at, mEnd);
            FUN_00bf6e80((void*)pos, (void*)((uchar*)pos + count * 0x24), &tmp);
            tmp.Dtor();
            return;
        }
        FUN_004e4700(mEnd, count - used, &tmp, pos);
        mEnd = (Constraint*)((uchar*)mEnd + (count - used) * 0x24);
        FUN_004e4ad0(&pos, pos, mEnd, mEnd, pos);
        mEnd = (Constraint*)((uchar*)mEnd + used * 0x24);
        FUN_00bf6e80((void*)pos, mEnd, &tmp);
        tmp.Dtor();
    }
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

// push_back of a temporary: construct in place when there is room, else DoInsertValue.
static void PushBackConstraint(ConstraintVector* vec, const Constraint* tmp)
{
    Constraint* e = vec->mEnd;
    if (e < vec->mCap) {
        vec->mEnd = e + 1;
        if (e != 0)
            e->CopyCtor(tmp);
    } else {
        vec->DoInsertValue(e, tmp);
    }
}

// @ 0x00bf8ff0
void ConstraintVectorFindOrInsert(ConstraintVector* vec, uint key, Constraint* out)
{
    ConstraintVector found;
    found.mBegin = 0;
    found.mEnd = 0;
    found.mCap = 0;
    ObjectTemplateDB_t* db = (ObjectTemplateDB_t*)SP_ObjectTemplateDB();

    if (key == 0x2090a11b) {
        Constraint tmp;
        PushBackConstraint(vec, tmp.Ctor(0x5c96ff0, 0, 0x5c972f1));
        tmp.mTail.DoDestroyValues(tmp.mTail.mBegin, tmp.mTail.mEnd);
        if (tmp.mTail.mBegin && reinterpret_cast<int*>(tmp.mTail.mBegin)[-1])
            operator_delete__(tmp.mTail.mBegin);
    } else if (key == 0xbc1041e6) {
        Constraint tmp;
        PushBackConstraint(vec, tmp.Ctor(0x5c96ff0, 0, 0x5c972ea));
        tmp.Dtor();
    } else if (key == 0xc15695da) {
        Constraint tmp;
        PushBackConstraint(vec, tmp.Ctor(0x5c96ff0, 0, 0x5c972ee));
        tmp.Dtor();
    }

    (*(void (__fastcall**)(ObjectTemplateDB_t*, int, ConstraintVector*, int, ConstraintVector*))(*(int*)db + 0x24))(db, 0, &found, 1, vec);

    bool copyOut = true;
    if (found.mBegin == found.mEnd) {
        vec->mEnd = vec->mEnd - 1;
        Constraint* last = vec->mEnd;
        last->mTail.DoDestroyValues(last->mTail.mBegin, last->mTail.mEnd);
        if (last->mTail.mBegin != 0 && reinterpret_cast<int*>(last->mTail.mBegin)[-1] != 0)
            operator_delete__(last->mTail.mBegin);

        Constraint tmp;
        PushBackConstraint(vec, tmp.Ctor(0x2dc9d1e, 0, 0x8f963dcb));
        tmp.mTail.DoDestroyValues(tmp.mTail.mBegin, tmp.mTail.mEnd);
        if (tmp.mTail.mBegin && reinterpret_cast<int*>(tmp.mTail.mBegin)[-1])
            operator_delete__(tmp.mTail.mBegin);
        (*(void (__fastcall**)(ObjectTemplateDB_t*, int, ConstraintVector*, int, ConstraintVector*))(*(int*)db + 0x24))(db, 0, &found, 1, vec);
        if (found.mBegin == found.mEnd)
            copyOut = false;
    }

    if (copyOut) {
        *(int*)&out->m[0] = *(int*)&found.mBegin->m[0];
        *(int*)&out->m[4] = *(int*)&found.mBegin->m[4];
        *(int*)&out->m[8] = *(int*)&found.mBegin->m[8];
    }

    if (found.mBegin != 0 && *(int*)((uchar*)found.mBegin - 4) != 0)
        operator_delete__(found.mBegin);
}
