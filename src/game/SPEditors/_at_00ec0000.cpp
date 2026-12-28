// Functions near 0x00ec0000 whose own source file is not known yet.
// Moved from match/slices: s00ec00c0, s00ec0970, s00ec0a40, s00ec0c90,
// s00ec1830, s00ec1d80, s00ec2250, s00ec28d0, s00ec30e0.
// Local stand-ins carry only what these functions read; names ending in _s<address>
// are file-local stand-ins, never copies of a class a generated header defines.
#include "types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include <new>
#include "nSPBehaviorTree/Stimuli.h"
#include "cSPUILayout.h"
#include "cSPVector3.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "cSPUIPropertyLayout.h"
#include "EA/UTFWin/AllocAligned.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/Accessor.h"
#include "SP/PropertyHelpers.h"
#include "SP/SPUISpaceFuncs.h"
#include "Spui/SPUIHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SPGonzago/GonzagoCreatureHelpers.h"
#include "SPEditors/EditorHelpers.h"
#include "SP/GameMode.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/cIPropertyManager.h"
#include "SP/cSPPaletteItemUI.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
extern float const g_f1470f1c;
extern "C" void* g_14426a0[];
extern "C" char g_13f09b4[];
extern "C" void* g_13eb394[];
extern "C" char g_13ec458[];
extern wchar_t gEmptyString16[];
extern "C" char vtbl_cILayer[];
extern "C" char vtbl_IHandlerRC[];
extern float const g_13ec4b8;
extern "C" const char kAllocNameUI[];
extern "C" char vtbl_SlotMessage[];
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" void* gpGlobalUI;
extern "C" char vtbl_cEditorResource[];
namespace EA { namespace UTFWin { class Image; }}
struct VObj;
namespace EA { namespace ResourceMan { class Key; }}
EA::ResourceMan::Key * unique(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
namespace EA { namespace ResourceMan { class Key; }}
bool KeyContains(EA::ResourceMan::Key *, EA::ResourceMan::Key *, EA::ResourceMan::Key const *);
struct ObjB;
ObjB * __fastcall ObjBCtor(ObjB *);
bool GetCursorPosition(int *, int *);
namespace SP { void ManageInteractiveOrnamentEventSFX(int *, unsigned char *); }
struct cStreamSub_s00d99420;
struct cStreamTable_s00d99420;
cStreamSub_s00d99420 * GetSlotSub(cStreamTable_s00d99420 *, unsigned int);
bool StepIndex(int *, int *, bool *, int, int);

// ---------------------------------------------------------------- s00ec00c0
// @ 0x00ec00c0
struct cGameData_s00b1_81d0 {
    __forceinline unsigned int GetDefinition();                            // 0xb18530 (__thiscall, no args)
};
float FUN_00ec00c0(cGameData_s00b1_81d0* p)
{
    if (!p->GetDefinition())
        return 1.0f;
    return 0.0f;
}

// ---------------------------------------------------------------- s00ec0970
struct il2c_vc0_s00ec0970 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
};
extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_0168d824[];
struct C_00c04590 { __forceinline int FUN_00c04590(); };
struct C_00c047d0 { __forceinline int FUN_00c047d0(); };
struct C_00d997e0 { void FUN_00d997e0(); };
struct C_00f30bc0 { int FUN_00f30bc0(); };
struct C_00f30cc0 { int FUN_00f30cc0(unsigned int, float, float); };
void* __cdecl operator new[](unsigned int, const char*, int, unsigned int, const char*, int);
// @ 0x00ec0970
extern "C" float __cdecl FUN_00ec0970(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1002;
    int t1003;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    t1001 = (int)((int)(a4));
    t1002 = (int)(t1001);
    t1003 = (int)((C_00c047d0*)(t1002))->FUN_00c047d0();
    if (t1003 != (int)4) {
        return (float)((float)0);
    }
    t1010 = (int)(t1001);
    ((il2c_vc0_s00ec0970*)(t1010))->s19();
    t1014 = (int)((int)(*(int*)g_0168d824));
    t1015 = (int)(t1001 + (int)1448);
    if (t1014 == (int)0) {
        t1016 = (int)operator new[](36, (const char*)g_0145f924, t1014, (unsigned int)t1014, (const char*)t1014, t1014);
        if (t1016 != (int)0) {
            t1019 = (int)(t1016);
            t1014 = (int)((C_00f30bc0*)(t1019))->FUN_00f30bc0();
        } else {
            t1014 = (int)((int)0);
        }
        *(int*)g_0168d824 = (int)(t1014);
    }
    t1023 = (int)(t1014);
    t1024 = (int)((C_00f30cc0*)(t1023))->FUN_00f30cc0((unsigned int)(t1015), (float)((float)0), (float)((float)0));
    t1027 = (int)(t1024);
    if (t1027 != (int)0) {
        t1028 = (int)((int)(a20));
        if (t1028 != (int)0) {
            t1029 = (int)(t1028);
            ((C_00d997e0*)(t1029))->FUN_00d997e0();
        }
        t1033 = (int)((int)(a24));
        t1034 = (int)(t1001);
        *(unsigned char*)((char*)(t1033)) = (unsigned char)((int)1);
        t1035 = (int)((C_00c04590*)(t1034))->FUN_00c04590();
        t1038 = (int)(t1035 + (int)356);
        do {
            if (t1001 == (int)*(int*)((char*)(t1038))) {
                t1039 = (int)(t1001);
                t1040 = (int)((C_00c04590*)(t1039))->FUN_00c04590();
                t1043 = (int)(t1040 + (int)360);
                if ((int)*(int*)((char*)(t1043)) != t1043) {
                    t1044 = (int)((int)1);
                    break;
                }
            }
            t1044 = (int)((int)0);
        } while (0);
        *(int*)((char*)(t1028) + 4) = (int)(t1027);
        *(int*)((char*)(t1028) + 24) = (int)(t1044);
        *(int*)((char*)(t1028) + 8) = (int)((int)0);
        *(int*)((char*)(t1028)) = (int)((int)0);
        return (float)((float)1);
    }
    return (float)((float)0);
}

// ---------------------------------------------------------------- s00ec0a40 shared declarations
typedef unsigned int  uint;
typedef unsigned char u8;
typedef unsigned short ushort;
struct Rec { uint d[8]; };
struct Key2 { uint a, b; };
char*  g_16c7aa4;                    // 0x016c7aa4
u8     g_16c74a0;
u8     g_16c74a4;
u8     g_16c74a8;
extern "C" const float g_f1486110 = 5.0f;
const float g_f1488900 = 1.0f;
const float g_f13ec4d0 = 100.0f;
void*  __fastcall FUN_00d997e0(void* o);
struct H_00c04590 { void* __thiscall Get(); };
struct H_00c04750 { void* __thiscall Get(); };
struct H_00c7d070 { void* __thiscall Beg(); };
struct H_00c7d080 { void* __thiscall Beg(); };
bool   __cdecl FUN_00c7d090(void* b, int* a);
struct cTargetList { bool __thiscall HasKey(void *v); };
struct P_00c70110 { __forceinline void __thiscall Assign(void* src); P_00c70110& assign(struct O_00c70110*); };
struct H_00c0f780 { int __thiscall Count(); };
struct H_008e7f80 { int __thiscall GetFileCount(); };
void*  __cdecl FUN_00ec0110(void* o);
extern "C" void*  __cdecl FUN_00ec0250(void* o);
u8     __cdecl FUN_00ec0340(void* o);
struct Creature_c13c60 { u8 FUN_00c13c60(int a, int b, void* c); };
extern "C" void*  __cdecl FUN_00d2ec10(void* o);
struct OwnerRef_s00ec_0a40 { char* mp; char* get() const { return mp; } };
struct AnchorList_s00ec_0a40 { void* mpNext; bool empty() const { return mpNext == (const void*)this; } };

// @ 0x00ec0a40
double __cdecl FUN_00ec0a40(void* self_, void* a2, void* a3, void* a4, void* stimuli, u8* out, void* a7, void* evt) {
    char* s = (char*)self_;
    if (stimuli) FUN_00d997e0(stimuli);
    *out = 1;
    void* u = GetSlotSub((cStreamTable_s00d99420 *)((char*)*(void**)(s + 0xb4c) + 0x1d0), (unsigned int)(*(void**)((char*)evt + 0x2d)));
    CopyStimulusFlat((const sStimulusFlat *)u, (sStimulusRotated *)stimuli);
    int flag;
    if (s == ((OwnerRef_s00ec_0a40*)((char*)((H_00c04590*)s)->Get() + 0x164))->get() &&
        !((AnchorList_s00ec_0a40*)((char*)((H_00c04590*)s)->Get() + 0x168))->empty())
        flag = 1;
    else
        flag = 0;
    *(int*)((char*)stimuli + 0x18) = flag;
    char* f = (char*)*(void**)((char*)stimuli + 4);
    int n = ((H_008e7f80*)f)->GetFileCount();
    if (n != 2) {
        void* o = (*(void*(__thiscall**)(char*))((char*)*(void**)f + 0xc))(f);
        u8 r = (*(u8(__thiscall**)(void*))((char*)*(void**)o + 0x2c))(o);
        if (r == 0) return 1.0;
    }
    return 0.0;
}

// @ 0x00ec0ae0
struct GoalType_s00ec_0ae0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsCompound();
};
struct Goal_s00ec_0ae0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual GoalType_s00ec_0ae0* GetType();
    int GetFileCount() { return ((H_008e7f80*)this)->GetFileCount(); }
};
struct Stimuli_s00ec_0ae0 { void* mField00; Goal_s00ec_0ae0* mpGoal; };
double __cdecl FUN_00ec0ae0(void* self_, void* a2, void* a3, void* a4, void* stimuli, u8* out, void* a7, void* evt) {
    char* s = (char*)self_;
    if (s == ((OwnerRef_s00ec_0a40*)((char*)((H_00c04590*)s)->Get() + 0x164))->get() &&
        !((AnchorList_s00ec_0a40*)((char*)((H_00c04590*)s)->Get() + 0x168))->empty())
        return 0.0;
    if (stimuli) FUN_00d997e0(stimuli);
    *out = 1;
    void* u = GetSlotSub((cStreamTable_s00d99420 *)((char*)*(void**)(s + 0xb4c) + 0x1d0), (unsigned int)(*(void**)((char*)evt + 0x2d)));
    CopyStimulusFlat((const sStimulusFlat *)u, (sStimulusRotated *)stimuli);
    Goal_s00ec_0ae0* goal = ((Stimuli_s00ec_0ae0*)stimuli)->mpGoal;
    if (goal->GetFileCount() != 2 && !goal->GetType()->IsCompound() && ((cTargetList*)(s + 0x670))->HasKey(((Stimuli_s00ec_0ae0*)stimuli)->mpGoal->GetType()))
        return 1.0;
    return 0.0;
}

// @ 0x00ec0b90
u8 __cdecl FUN_00ec0b90(int self, void* a2, void* a3, void* a4, void* a5, u8* out) {
    char* s = (char*)self;
    if (out) {
        *(float*)(out + 4) = g_f1470f1c;
        *(int*)(out + 0) = 0;
        *(float*)(out + 8) = 0.0f;
        out[0xc] = 1;
        out[0xd] = 0;
        *(float*)(out + 0x10) = *(float*)&g_16c74a0;
        *(float*)(out + 0x14) = *(float*)&g_16c74a4;
        *(float*)(out + 0x18) = *(float*)&g_16c74a8;
    }
    char* v = (char*)((Stimuli*)((char*)*(void**)(s + 0xb4c) + 8))->Find(0, 0x40000);
    if (v == 0 || *(int*)(v + 0xc) != 6) return 1;
    char* p = *(char**)(v + 0x14);
    if (p != 0) {
        void* g = (*(void*(__thiscall**)(char*, int))((char*)*(void**)p + 0xc))(p, 0x1186577);
        if (g == 0) return 0;
        ((P_00c70110*)out)->Assign(g);
        out[0xd] = 1;
        return 1;
    }
    return 0;
}

// @ 0x00ec0c40
double __cdecl FUN_00ec0c40(void* self) {
    char* s = (char*)self;
    void* mgr = *(void**)&g_16c7aa4;
    int limit = *(int*)(*(char**)((char*)mgr + 0x78) + 0xb8);
    char* c = (char*)((H_00c04750*)s)->Get();
    if (*(int*)(c + 0x4b8) == 4) return 1.0;
    c = (char*)((H_00c04750*)s)->Get();
    if (*(int*)(c + 0x4b8) == 6 && *(int*)(s + 0x1648) <= limit) return 1.0;
    return 0.0;
}

// ---------------------------------------------------------------- s00ec0c90 (lifted, byte-exact)
struct il2c_vc0_s00ec0c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc1_s00ec0c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual int s46(int);
};
extern "C" unsigned char g_017f243b[];
struct C_00c0f780 { __forceinline int FUN_00c0f780(); };
struct C_00c0f8a0 { __forceinline int FUN_00c0f8a0(unsigned int); };
extern "C" int __cdecl FUN_00c7d090(...);
// @ 0x00ec0c90
extern "C" bool __cdecl FUN_00ec0c90(void* a4, void* a8)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1015;
    int t1019;
    bool t1022;
    bool t1024;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        t1006 = (int)((il2c_vc0_s00ec0c90*)(t1000))->s3((int)((int)(-805081592)));
        t1007 = (int)(t1006);
        if (t1007 != (int)0) {
            t1008 = (int)(t1007);
            t1006 = (int)((C_00c0f780*)(t1008))->FUN_00c0f780();
            if (t1006 != (int)(-1)) {
                t1011 = (int)(t1007);
                t1006 = (int)((C_00c0f8a0*)(t1011))->FUN_00c0f8a0((unsigned int)(t1006));
                if (t1006 != (int)0) {
                    t1015 = (int)(t1006);
                    t1006 = (int)((il2c_vc1_s00ec0c90*)(t1015))->s46((int)((int)g_017f243b));
                    if (t1006 != (int)0) {
                        t1019 = (int)((int)(a8));
                        t1006 = (int)FUN_00c7d090((unsigned int)(t1006), (unsigned int)(t1019));
                        if ((unsigned char)(t1006) != (unsigned char)0) {
                            t1022 = true;
                            return (bool)(t1022);
                        }
                    }
                }
            }
        }
    }
    t1024 = false;
    return (bool)(t1024);
}

// ---------------------------------------------------------------- s00ec0a40 continued
// ---- items for FUN_00ec0d00: a condition on a creature
#define SLOTS4(a, b, c, d) virtual void a(); virtual void b(); virtual void c(); virtual void d();
struct ConditionNoun {
    SLOTS4(v00, v04, v08, v0c) SLOTS4(v10, v14, v18, v1c) virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsUnavailable();                         // +0x2c
};
struct ConditionTarget {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual ConditionNoun* GetNoun();                     // +0x0c
};
struct ConditionObject {
    SLOTS4(v00, v04, v08, v0c) SLOTS4(v10, v14, v18, v1c) SLOTS4(v20, v24, v28, v2c) SLOTS4(v30, v34, v38, v3c)
    SLOTS4(v40, v44, v48, v4c) SLOTS4(v50, v54, v58, v5c) SLOTS4(v60, v64, v68, v6c) SLOTS4(v70, v74, v78, v7c)
    SLOTS4(v80, v84, v88, v8c) SLOTS4(v90, v94, v98, v9c) SLOTS4(va0, va4, va8, vac)
    virtual void vb0(); virtual void vb4();
    virtual ConditionNoun* QueryInterface(uint32_t nID);  // +0xb8
};
struct ConditionCombatant {
    SLOTS4(v00, v04, v08, v0c) SLOTS4(v10, v14, v18, v1c) SLOTS4(v20, v24, v28, v2c) SLOTS4(v30, v34, v38, v3c)
    SLOTS4(v40, v44, v48, v4c) virtual void v50(); virtual void v54();
    virtual float GetMaxHealthPoints() const;             // +0x58
    char  mUnused04[0x34];
    float mHealthPoints;                                  // +0x38
};
#undef SLOTS4
struct ConditionObjectList { ConditionObject** mpBegin; ConditionObject** mpEnd; };
struct ConditionBehavior {
    char     mUnused000[0x1c8];
    uint64_t mActiveStimuli;                              // +0x1c8
};
struct ConditionCreature {
    char               mUnused000[0x5a8];
    ConditionCombatant mCombatant;                        // +0x5a8
    char               mUnused5e4[0x670 - 0x5e4];
    int                mNearbyObjects;                    // +0x670, two lists read through 0x00c7d070 and 0x00c7d080
    char               mUnused674[0xb4c - 0x674];
    ConditionBehavior* mpBehavior;                        // +0xb4c
    char               mUnusedb50[0xe58 - 0xb50];
    float              mHunger;                           // +0xe58
    float              mMaxHunger;                        // +0xe5c
    char               mUnusede60[0xe8c - 0xe60];
    int                mnCarrierID;                       // +0xe8c

    // Health in percent, full health exactly.
    __forceinline int GetHealthPercent() const
    {
        const float fHealth = mCombatant.mHealthPoints;
        if (fHealth == mCombatant.GetMaxHealthPoints())
            return 100;
        const float fPoints = mCombatant.mHealthPoints;
        return SseRoundToInt(fPoints / mCombatant.GetMaxHealthPoints() * 100.0f);
    }
    __forceinline int GetHungerPercent() const
    {
        if (mHunger == mMaxHunger)
            return 100;
        return SseRoundToInt(mHunger / mMaxHunger * 100.0f);
    }
};
struct CreatureCondition {
    int mnType;                                           // +0x00
    int mnOperator;                                       // +0x04, or the start of the noun a condition describes
    int mnValue;                                          // +0x08

    int* GetNoun() { return &mnOperator; }
};
// Whether one of the listed objects is an available noun of the described kind.
static __forceinline bool HasMatchingNoun(const ConditionObjectList* pList, CreatureCondition* pCondition)
{
    for (ConditionObject **it = pList->mpBegin, **end = pList->mpEnd; it != end; ++it) {
        ConditionObject* pObject = *it;
        if (pObject) {
            ConditionNoun* pNoun = pObject->QueryInterface(0x17f243b);
            if (pNoun && !pNoun->IsUnavailable() && FUN_00c7d090(pNoun, pCondition->GetNoun()))
                return true;
        }
    }
    return false;
}

// @ 0x00ec0d00
bool __cdecl FUN_00ec0d00(ConditionCreature* pCreature, void* pDescription)
{
    CreatureCondition* pCondition = (CreatureCondition*)pDescription;
    int nPercent;
    switch (pCondition->mnType) {
    case 0:
    case 4:
    case 6:
        return true;
    case 1:
        if (HasMatchingNoun((const ConditionObjectList*)((H_00c7d070*)&pCreature->mNearbyObjects)->Beg(), pCondition))
            return true;
        return false;
    case 2:
        if (pCreature->mpBehavior->mActiveStimuli & 0x400) {
            ConditionTarget* pTarget = (ConditionTarget*)FUN_00ec0110(pCreature);
            if (pTarget && FUN_00c7d090(pTarget->GetNoun(), pCondition->GetNoun()))
                return true;
            return false;
        }
        break;
    case 3:
        return FUN_00ec0c90(pCreature, pCondition->GetNoun());
    case 7:
        nPercent = pCreature->GetHealthPercent();
        if (pCondition->mnOperator == 5)
            return nPercent > pCondition->mnValue;
        if (pCondition->mnOperator == 6)
            return nPercent < pCondition->mnValue;
        break;
    case 8:
        if (pCreature->mnCarrierID == -1) {
            nPercent = pCreature->GetHungerPercent();
            if (pCondition->mnOperator == 5)
                return nPercent > pCondition->mnValue;
            if (pCondition->mnOperator == 6)
                return nPercent < pCondition->mnValue;
        }
        break;
    case 5:
        if (HasMatchingNoun((const ConditionObjectList*)((H_00c7d080*)&pCreature->mNearbyObjects)->Beg(), pCondition))
            return true;
        return false;
    default:
        return true;
    }
    return false;
}

// @ 0x00ec0f50
u8 __cdecl FUN_00ec0f50(void* self, void* a2, uint* e) {
    if (*e != 4) return 1;
    return FUN_00ec0c90(a2, e + 1);
}
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
int GetRecorderState();
void RecordEvent2(unsigned int, unsigned int);
struct cImportExportView { unsigned char UpdateExportThumb(void *); };

struct S1_00ec0f70;
struct il2c_vc0_s00ec0f70 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc1_s00ec0f70 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc6_s00ec0f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc8_s00ec0f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52();
    virtual int s53();
};
struct S1_00ec0f70 {
    int f_0;
    int f_4;
};
struct S2_00ec0f70 {
    void FUN_00d997e0();
    int f_0;
    int f_4;
    int f_8;
    char pad_c[12];
    int f_18;
};
struct S3_00ec0f70 {
    unsigned char f_0;
};
struct S4_00ec0f70 {
    char pad_0[18];
    unsigned short f_12;
};
struct S5_00ec0f70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int v46(int);
};
struct S6_00ec0f70 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8();
    virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S7_00ec0f70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
    int FUN_008e7f80();
};
struct S8_00ec0f70 {
    int f_0;
    char pad_4[12];
    int f_10;
    int f_14;
};
// @ 0x00ec0f70
double __cdecl FUN_00ec0f70(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    int buf1[2];
    S7_00ec0f70* obj1;
    int t1114, t1115;
    S8_00ec0f70* obj2 = (S8_00ec0f70*)((*(S4_00ec0f70**)&evt)->f_12 * 32 + *(int*)((char*)self_ + 0x674));
    if ((unsigned char)((int(__cdecl*)(...))&FUN_00ec0d00)((int)self_, obj2) == 0) {
        return (double)(0.0f);
    }
    *&buf1[0] = obj2->f_10;
    *&buf1[1] = obj2->f_14;
    if (obj2->f_0 == 2) {
        int r1 = ((int(__cdecl*)(...))&FUN_00ec0110)(((int)self_));
        if (r1 != 0) {
            if ((unsigned char)((int(__cdecl*)(...))&FUN_00c7d090)(((il2c_vc0_s00ec0f70*)r1)->s3(), (int)obj2 + 4) == 0) {
                return (double)(0.0f);
            }
            int n1 = (int)&buf1;
            if ((unsigned char)((int(__cdecl*)(...))&FUN_00c7d090)(((il2c_vc1_s00ec0f70*)r1)->s3(), n1) != 0) {
                if (((S2_00ec0f70*)stimuli) != 0) {
                    ((S2_00ec0f70*)stimuli)->FUN_00d997e0();
                }
                ((S3_00ec0f70*)out)->f_0 = 1;
                ((S2_00ec0f70*)stimuli)->f_4 = r1;
                ((S2_00ec0f70*)stimuli)->f_18 = 0;
                ((S2_00ec0f70*)stimuli)->f_8 = 0;
                ((S2_00ec0f70*)stimuli)->f_0 = 0;
                int n2 = (int)self_ + 1672;
                memcpy((void*)n2, (void*)obj2, 32);
                return (double)((float)1);
            }
        }
    }
    S1_00ec0f70* obj3 = (S1_00ec0f70*)((H_00c7d070*)((int)self_ + 1648))->Beg();
    int n3 = obj3->f_0;
    int n4 = obj3->f_4;
    int il2c_f1b = 0;
    while (n3 != n4) {
        S5_00ec0f70* obj4 = (S5_00ec0f70*)*(int*)n3;
        if (obj4 != 0) {
            S6_00ec0f70* obj5 = (S6_00ec0f70*)obj4->v46(25109563);
            if (obj5 != 0) {
                if ((unsigned char)obj5->v11() == 0) {
                    if ((unsigned char)((int(__cdecl*)(...))&FUN_00c7d090)(obj5, &buf1) != 0) {
                        obj1 = (S7_00ec0f70*)obj5->v3(20944084);
                        if (obj1 != 0) {
                            if (obj1->FUN_008e7f80() != 2) {
                                if (obj1->v4() != ((il2c_vc6_s00ec0f70*)((int)self_ + 1448))->s4()) {
                                    int t1109 = obj5->v19();
                                    if (t1109 != 1 || (t1114 = (int)self_, t1115 = (int)((il2c_vc8_s00ec0f70*)t1114)->s53(), (unsigned char)t1115 == (unsigned char)0)) {
                                        if ((unsigned char)((int(__cdecl*)(...))&FUN_00ec0f50)((int)self_, obj5, obj2) != 0) {
                                            int r2 = obj5->v8();
                                            int r3 = ((int(__cdecl*)(...))&FUN_00ec0250)(obj1);
                                            if (r3 != 0 && *(int*)((char*)r3 + 0x38) == 15 || r2 != 25986217 && (r2 != 60969246 && r2 != 25987300)) {
                                                il2c_f1b = 1;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        n3 += 4;
    }
    if (il2c_f1b != 0) {
        if (((S2_00ec0f70*)stimuli) != 0) {
            ((S2_00ec0f70*)stimuli)->FUN_00d997e0();
        }
        ((S3_00ec0f70*)out)->f_0 = 1;
        ((S2_00ec0f70*)stimuli)->f_4 = (int)obj1;
        memcpy((void*)((int)self_ + 1672), (void*)obj2, 32);
        return (double)((float)1);
    }
    return (double)(0.0f);
}

struct il2c_vc0_s00ec11c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00ec11c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00ec11c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct C_00c13c60_s00ec11c0 { int FUN_00c13c60(unsigned int, unsigned int, unsigned int); };
// @ 0x00ec11c0
double __cdecl FUN_00ec11c0(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    int v_l8[2];
    int t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t1055;
    int t1058;
    int t1060;
    int t1072 = ((int)(((int)(*(unsigned short*)((char*)evt + 18))) << 5)) + *(int*)((char*)self_ + 1652);
    if ((unsigned char)(int)((int(__cdecl*)(...))&FUN_00ec0d00)(self_, t1072) == 0) {
        return (double)((float)((float)0));
    }
    if (((int)((C_00c0f780*)self_)->FUN_00c0f780()) != (-1)) {
        return (double)((float)((float)0));
    }
    int t1020 = (int)((H_00c7d070*)(((int)((int)self_ + 1648))))->Beg();
    int t1023 = *(int*)t1020;
    int t42 = *(int*)((char*)t1020 + 4);
    (v_l8[0]) = (int)(((int)(*(int*)((char*)t1072 + 16))));
    (v_l8[1]) = (int)(((int)(*(int*)((char*)t1072 + 20))));
    if (t1023 != t42) {
        do {
            int t1027 = *(int*)t1023;
            if (t1027 != 0 && (t1030 = t1027, t1031 = (int)((il2c_vc0_s00ec11c0*)(t1030))->s46((int)((int)(*(unsigned char(*)[1])&g_017f243b))), t1034 = t1031, (t1034 != 0 && (t1037 = t1034, t1038 = (int)((il2c_vc1_s00ec11c0*)(t1037))->s11(), ((unsigned char)(t1038) == (unsigned char)0 && (t1041 = (int)((int)&v_l8), t1042 = (int)((int(__cdecl*)(...))&FUN_00c7d090)((unsigned int)(t1034), (unsigned int)(t1041)), ((unsigned char)(t1042) != (unsigned char)0 && (t1047 = t1034, t1048 = (int)((il2c_vc2_s00ec11c0*)(t1047))->s8(), (t1048 == 60969246 && (t1051 = (int)((int)(((int)self_))), t1052 = (int)((C_00c13c60_s00ec11c0*)(t1051))->FUN_00c13c60((unsigned int)(t1027), (unsigned int)(0), (unsigned int)(0)), ((unsigned char)(t1052) != (unsigned char)0 && (t1055 = (int)((int(__cdecl*)(...))&FUN_00d2ec10)((unsigned int)(t1027)), ((t1055 == 0 || (t1058 = (int)(*(int*)((char*)t1055 + 264)), !(t1058 != 0 && t1058 != (int)(((int)self_))))) && (t1060 = (int)((int(__cdecl*)(...))&FUN_00ec0f50)((unsigned int)((int)(((int)self_))), (unsigned int)(t1034), (unsigned int)(t1072)), (unsigned char)(t1060) != (unsigned char)0)))))))))))))) {
                int t1069 = (int)((Stimuli*)(((int)(((int)(*(int*)((char*)self_ + 2892))) + 8))))->Add(0, 262144, (float)((float)(5.0f)), (StimulusTarget *)t1034);
                if (t1069 != 0) {
                    *(int*)((char*)t1069 + 12) = 4;
                }
                memcpy((void*)(((int)((int)self_ + 1672))), (const void*)(t1072), 32);
                return (double)((float)((float)1));
            }
            t1023 = t1023 + 4;
        } while (t1023 != t42);
    }
    return (double)((float)((float)0));
}

extern "C" void __cdecl FUN_018eb45e(...);
struct il2c_vc0_s00ec1320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00ec1320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00ec1320 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00ec1320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s00ec1320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00ec1320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_018c6de8[];
struct C_008e7f80_s00ec1320 { int FUN_008e7f80(); };
struct C_00bc97f0_s00ec1320 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
// @ 0x00ec1320
double __cdecl FUN_00ec1320(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    int t1006, t1020, t1023, t46;
    int v_l8[2];
    int t1027;
    int t1030;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1046;
    int t1047;
    int t1050;
    int t1051;
    int t1056;
    int t1057;
    int t1062;
    int t1063;
    int t1068;
    int t1069;
    int t1072;
    int t1073;
    int t1076;
    int t1088;
    int t1089;
    int t1090;
    char* __restrict rp_a4 = (char*)self_;
    char* __restrict rp_a28 = (char*)evt;
    t1006 = (*(unsigned short*)(rp_a28 + 18) * 32) + *(int*)(rp_a4 + 1652);
    if ((unsigned char)(int)((int(__cdecl*)(...))&FUN_00ec0d00)((unsigned int)self_, (unsigned int)t1006) == 0) {
        return (double)((float)((float)0));
    }
    if ((unsigned char)(int)((int(__cdecl*)(...))&FUN_00ec0c90)((unsigned int)self_, (unsigned int)(t1006 + 16)) == 0) {
        return (double)((float)((float)0));
    }
    t1020 = (int)((H_00c7d070*)((int)self_ + 1648))->Beg();
    t1023 = *(int*)t1020;
    t46 = *(int*)((char*)t1020 + 4);
    (v_l8[0]) = *(int*)((char*)t1006 + 24);
    (v_l8[1]) = *(int*)((char*)t1006 + 28);
    if (t1023 != t46) {
        do {
            t1027 = *(int*)t1023;
            if (t1027 != 0 && (t1030 = (int)((il2c_vc0_s00ec1320*)(t1027))->s46((int)((int)(*(unsigned char(*)[1])&g_017f243b))), t1033 = t1030, (t1033 != 0 && (t1036 = t1033, t1037 = (int)((il2c_vc1_s00ec1320*)(t1036))->s11(), ((unsigned char)(t1037) == 0 && (t1040 = (int)((int)&v_l8), t1041 = (int)((int(__cdecl*)(...))&FUN_00c7d090)((unsigned int)(t1033), (unsigned int)(t1040)), ((unsigned char)(t1041) != 0 && (t1046 = t1033, t1047 = (int)((il2c_vc2_s00ec1320*)(t1046))->s3((int)g_013f94d4), ((t1047 == 0 || (t1050 = t1047, t1051 = (int)((C_008e7f80_s00ec1320*)(t1050))->FUN_008e7f80(), t1051 != 2)) && (t1056 = t1033, t1057 = (int)((il2c_vc3_s00ec1320*)(t1056))->s8(), ((t1057 == (int)&FUN_018eb45e || (t1062 = t1033, t1063 = (int)((il2c_vc4_s00ec1320*)(t1062))->s8(), !(t1063 != 117900211 && (t1068 = t1033, t1069 = (int)((il2c_vc5_s00ec1320*)(t1068))->s8(), t1069 != (int)g_018c6de8)))) && ((*(int*)t1006 != 4 || (t1072 = (int)(t1006 + 4), t1073 = (int)((int(__cdecl*)(...))&FUN_00ec0c90)((unsigned int)(t1033), (unsigned int)(t1072)), (unsigned char)(t1073) != 0)) && (t1076 = (int)((int(__cdecl*)(...))&FUN_00ec0340)((unsigned int)(t1033)), (unsigned char)(t1076) == 0))))))))))))) {
                t1088 = *(int*)(rp_a4 + 2892) + 8;
                t1089 = ((int)((C_00c0f780*)self_)->FUN_00c0f780());
                t1090 = (int)((Stimuli*)((C_00bc97f0_s00ec1320*)t1088))->Add(0, 262144, (float)((float)(3.402823466e38f)), (StimulusTarget *)t1033);
                if (t1090 != 0) {
                    *(int*)((char*)t1090 + 12) = 6;
                    *(int*)((char*)t1090 + 16) = t1089;
                    *(int*)((char*)t1090 + 20) = t1033;
                }
                memcpy((void*)((int)self_ + 1672), (const void*)(t1006), 32);
                return (double)((float)((float)1));
            }
            t1023 = t1023 + 4;
        } while (t1023 != t46);
    }
    return (double)((float)((float)0));
}

// @ 0x00ec14c0
double __cdecl FUN_00ec14c0(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    char* s = (char*)self_;
    uint* p = (uint*)(*(ushort*)((char*)evt + 0x12) * 0x20 + *(uint*)(s + 0x674));
    if (!FUN_00ec0d00((ConditionCreature*)s, p)) return 0.0;
    double res = 1.0;
    *(Rec*)(s + 0x688) = *(Rec*)p;
    return res;
}

// @ 0x00ec1500
double __cdecl FUN_00ec1500(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    char* s = (char*)self_;
    uint* p = (uint*)(*(ushort*)((char*)evt + 0x12) * 0x20 + *(uint*)(s + 0x674));
    if (!FUN_00ec0d00((ConditionCreature*)s, p)) return 0.0;
    Key2 lk; lk.a = p[1]; lk.b = p[2];
    if (p[0] == 2) {
        char* o = (char*)FUN_00ec0110(s);
        if (o != 0) {
            if (FUN_00c7d090((*(void*(__thiscall**)(char*))((char*)*(void**)o + 0xc))(o), (int*)&lk)) {
                if (stimuli) ((behavior_stimuli*)stimuli)->GetAny();
                *out = 1;
                *(void**)((char*)stimuli + 4) = o;
                double res = 1.0;
                *(Rec*)(s + 0x688) = *(Rec*)p;
                return res;
            }
        }
    }
    return 0.0;
}

// @ 0x00ec15b0
double __cdecl FUN_00ec15b0(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    char* s = (char*)self_;
    uint* p = (uint*)(*(ushort*)((char*)evt + 0x12) * 0x20 + *(uint*)(s + 0x674));
    if (!FUN_00ec0d00((ConditionCreature*)s, p)) return 0.0;
    void* r = ((Stimuli*)((char*)*(void**)(s + 0xb4c) + 8))->Find(0, 0x40000);
    if (r == 0 || *(int*)((char*)r + 0xc) != 7) return 0.0;
    double res = 1.0;
    *(Rec*)(s + 0x688) = *(Rec*)p;
    return res;
}

// @ 0x00ec1610
double __cdecl FUN_00ec1610(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    char* s = (char*)self_;
    uint* p = (uint*)(*(ushort*)((char*)evt + 0x12) * 0x20 + *(uint*)(s + 0x674));
    if (FUN_00ec0d00((ConditionCreature*)s, p)) {
        void* mgr = g_16c7aa4;
        int limit = *(int*)(*(char**)((char*)mgr + 0x78) + 0xb8);
        int v = *(int*)(s + 0x1648);
        if (v <= limit) {
            *(Rec*)(s + 0x688) = *(Rec*)p;
            return 1.0;
        }
    }
    return 0.0;
}

// @ 0x00ec1670
struct IGroupOwner_ec1670 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual u8 IsDisabled();
};
struct IStimulusTarget_ec1670 {
#define V_(n) virtual void v##n();
    V_(00) V_(04) V_(08) V_(0c) V_(10) V_(14) V_(18) V_(1c) V_(20) V_(24) V_(28) V_(2c) V_(30) V_(34) V_(38) V_(3c)
    V_(40) V_(44) V_(48) V_(4c) V_(50) V_(54) V_(58) V_(5c) V_(60) V_(64) V_(68) V_(6c) V_(70) V_(74) V_(78) V_(7c)
    V_(80) V_(84) V_(88) V_(8c) V_(90) V_(94) V_(98) V_(9c) V_(a0) V_(a4) V_(a8) V_(ac) V_(b0) V_(b4)
#undef V_
    virtual IGroupOwner_ec1670* GetGroup(const void* tag);
};
extern char g_tag_17f243b[];
double __cdecl FUN_00ec1670(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    char* s = (char*)self_;
    uint* p = (uint*)(*(ushort*)((char*)evt + 0x12) * 0x20 + *(uint*)(s + 0x674));
    if (!FUN_00ec0d00((ConditionCreature*)s, p)) return 0.0;
    uint* key = p + 1;
    uint kind = *key;
    if (kind != 0 && kind != 1 && kind != 2 && kind != 8) {
        memcpy(s + 0x688, p, 0x20);
        return 1.0;
    }
    void* v = ((H_00c7d070*)(s + 0x670))->Beg();
    char** cur = *(char***)v;
    char** end = *(char***)((char*)v + 4);
    Key2 lk; lk.a = key[0]; lk.b = key[1];
    if (cur != end) {
        do {
            char* cp = *cur;
            if (cp != 0) {
                IGroupOwner_ec1670* g = ((IStimulusTarget_ec1670*)cp)->GetGroup(g_tag_17f243b);
                if (g != 0 && !g->IsDisabled() && FUN_00c7d090(g, (int*)&lk) &&
                    (*p != 4 || FUN_00ec0c90(g, key))) {
                    ((Stimuli*)((char*)*(void**)(s + 0xb4c) + 8))->Add(0, 0x10000000, g_f1486110, (StimulusTarget *)g);
                    memcpy(s + 0x688, p, 0x20);
                    return 1.0;
                }
            }
            ++cur;
        } while (cur != end);
    }
    return 0.0;
}

// @ 0x00ec17a0
double __cdecl FUN_00ec17a0(void* self_, void* a2, void* a3, void* a5, void* stimuli, u8* out, int evt) {
    char* s = (char*)self_;
    uint* p = (uint*)(*(ushort*)((char*)evt + 0x12) * 0x20 + *(uint*)(s + 0x674));
    if (!FUN_00ec0d00((ConditionCreature*)s, p)) return 0.0;
    if (!FUN_00ec0c90(s, p + 4)) return 0.0;
    double res = 1.0;
    *(Rec*)(s + 0x688) = *(Rec*)p;
    return res;
}

// @ 0x00ec17f0
double __cdecl FUN_00ec17f0(void* self) {
    char* s = (char*)self;
    int* p = (int*)(s + 0x688);
    int v = *p;
    if (v == 1 || (uint)(v - 7) <= 1) {
        if (!FUN_00ec0d00((ConditionCreature*)s, p)) {
            double r = 1.0;
            *p = 0;
            return r;
        }
    }
    return 0.0;
}

// ---------------------------------------------------------------- s00ec1830 / s00ec1d80 (namespace SP)
struct CreatureBase_s00c1_4350 { void UpdateLocomotion(int); };  // 0x00c14750
__forceinline void* __cdecl operator new[](unsigned int size, const char* name, int, int, int, int);

namespace SP {

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Box { Vec3 lo, hi; };
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};

struct SpatialObj0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual const Vec3* GetPosition();
};
struct SpatialObj1 : VPad<15, SpatialObj0> {
    virtual void a_30(); virtual void a_34(); virtual void a_38(); virtual void a_3c();
    virtual void a_40(); virtual void a_44(); virtual void a_48(); virtual void a_4c();
    virtual void a_50(); virtual void a_54(); virtual void a_58(); virtual void a_5c();
    virtual void a_60(); virtual void a_64(); virtual void a_68();
    virtual const Box* GetBoundingBox(Box* tmp);
};
struct SpatialObj2 : VPad<1, SpatialObj1> { virtual float GetRadius(); };
struct SpatialObj : VPad<1, SpatialObj2> {
    virtual void* QueryInterface(uint32_t id);
    virtual void AddRef();
    virtual void Release();
    uint8_t pad_c4[0x10c - 0xc4];
    SpatialObj* mpLinked;
};
struct Loco0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual const Vec3* GetPosition();
};
struct Loco1 : VPad<6, Loco0> { virtual bool IsNearGoalVirtual(); };
struct Loco2 : VPad<4, Loco1> { virtual cSPVector3 GetForward(); };
struct Loco3 : VPad<5, Loco2> { virtual float GetRadius(); };
struct Loco4 : VPad<1, Loco3> { virtual float GetFacingAngle(); };
struct Loco5 : VPad<27, Loco4> {
    virtual void a_ec();
    __forceinline bool IsNearGoal();
    void* FUN_00c1ac70(const Vec3* v, uint32_t a, int b, int c, int d, float e);
};
typedef Loco5 Loco;
struct AnimTarget { virtual void a0(); virtual void a1(); virtual void a2(); };
struct AnimMgr { AnimTarget* PlayIdleAnimation(int a, int b); void ClearStimulus(void* s); };
struct AnimOwner { uint8_t pad00[8]; AnimMgr mgr; };
class cSPCreatureBase;
struct InteractableObject { uint8_t pad00[0x71]; uint8_t mb71; };
struct PickupState {
    int mState; int mAnimId; SpatialObj* mpTarget; uint8_t mbFlag; uint8_t pad0d[3]; uint8_t mbAlt;
};
struct DeciderEntry {
    uint8_t pad00[0x10];
    uint32_t mFlags10;
    uint32_t m_14;
    uint8_t mFlag18;
    uint8_t pad19[3];
    float mDelay1c;
    uint8_t pad20[0x88 - 0x20];
};
struct DeciderHeader { uint8_t pad00[0x7c]; int32_t mCount; DeciderEntry* mpEntries; uint8_t pad84[4]; };
struct PickupTimer { uint8_t active; float time; void* anim; uint8_t b0c; uint8_t pad0d[3]; float f10; int i14; };

extern Vec3 g_zeroVec;
extern float DAT_013ec4b4;
extern float DAT_01470f1c;
extern float DAT_013f08e4;
extern const char DAT_01488fa4[];
extern int DAT_015aba20;
extern int DAT_015aba1c;
extern DeciderEntry DAT_015ab298;
extern DeciderEntry DAT_015aaaa0;
extern DeciderHeader DAT_015ab8f8;
extern DeciderEntry DAT_015ab980;
extern int DAT_01488f74[];

__forceinline void* EAAllocate(uint32_t size, const char* name, int, int, int, int);
void Grid_HasValidIndex(void* q);
void* FUN_00ec03c0(cSPCreatureBase* c);
__forceinline bool FUN_00c7d090(int obj, int* table);
void* QueryStimulus(void* h, uint32_t id);
__forceinline void* FUN_00d7d370(cSPCreatureBase* c, const Vec3* v);
void* InterfaceCast(SpatialObj** ref);
Vec3* normalized_safe(Vec3* out, const Vec3* in, float a, float b);
float VectorLength(const Vec3* v);
bool Vector3_NotEqual(const Vec3* a, const Vec3* b);
__forceinline double __fastcall RandomDoubleUniform(void* rng);
float RandomFloatRange(float lo, float hi);

class cSPCreatureBase { public:
    uint8_t pad00[0x50];
    uint32_t mFlags50;
    uint8_t pad54[0x77 - 0x54];
    uint8_t mb77;
    uint8_t pad78[0xc0 - 0x78];
    Loco mLoco;
    uint8_t pad_c4[0x698 - 0xc4];
    uint8_t mDecider[0x88];
    uint8_t pad720[0xb4c - 0x720];
    AnimOwner* mpAnimOwner;
    uint8_t padb50[4];
    void* mpB54;
    __forceinline int FUN_00c0f4f0();
    __forceinline void* FUN_00c0f8a0(int i);
    __forceinline void FUN_00c15bd0(int i, int a, int b);
    __forceinline void FUN_00c14750(int a);
    void* InterruptAnimationWithTarget(uint32_t id, void* t, int a, int b);
    bool AnimationFinished2(void* anim);
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* facing, float s0, float s1);
    void PlayAnimationWithTarget(uint32_t id, const Vec3* p, void* a);
    __forceinline void PlayAnimation(uint32_t id, int a, int b);
    bool AnimationFinished(uint32_t id);
    void* GetCurrentAnimationGUID();
    bool IsSlotEmpty(uint32_t slot);
    void* FindSlotByKey(int id, uint32_t* out);
    __forceinline uint8_t FUN_00c159c0(uint32_t a, uint32_t slot, bool b);
};

template <class T> inline const T& mmax(const T& a, const T& b) { return a < b ? b : a; }
template <class T> inline const T& mmin(const T& a, const T& b) { return b < a ? b : a; }

// @ 0x00ec2130
char FUN_00ec2130(cSPCreatureBase* c, PickupTimer* t, float dt)
{
    if (t->active == 0) {
        t->time = t->time - dt;
        if (t->time < 0.0f) {
            void* a = FUN_00ec03c0(c);
            if (a) {
                t->active = 1;
                t->anim = ((cSPCreatureBase*)c)->InterruptAnimationWithTarget(0x26f1f86, a, -1, -1);
            }
            return (char)t->active;
        }
    }
    else {
        if (((cSPCreatureBase*)c)->AnimationFinished2(t->anim)) {
            t->active = 0;
            t->time = RandomFloatRange(1.0f, 2.0f);
        }
    }
    return (char)t->active;
}

// @ 0x00ec21c0
PickupTimer* __fastcall FUN_00ec21c0(PickupTimer* t)
{
    t->active = 1;
    t->time = 0.0f;
    t->anim = 0;
    _ReadWriteBarrier();
    t->b0c = 0;
    double r = RandomDoubleUniform((void*)&SP::sMathRandom) + 1.0;
    if (r >= 2.0)
        r = 2.0;
    if (r < 1.0)
        r = 1.0;
    t->f10 = (float)r;
    t->i14 = 0;
    return t;
}

// @ 0x00ec2220
char FUN_00ec2220(cSPCreatureBase* c, int, int, int, int, PickupTimer* t)
{
    if (t != 0)
        FUN_00ec21c0(t);
    Loco* loco = &c->mLoco;
    loco->a_ec();
    return 1;
}

// @ 0x00ec1f80
bool FUN_00ec1f80(cSPCreatureBase* c)
{
    int n = c->FUN_00c0f4f0();
    for (int i = 0; i < n; i++) {
        SpatialObj* o = (SpatialObj*)c->FUN_00c0f8a0(i);
        if (!o)
            continue;
        int q = (int)o->QueryInterface(0x17f243b);
        if (!q)
            continue;
        if (FUN_00c7d090(q, (int*)c->mDecider)) {
            c->FUN_00c15bd0(i, 1, 0);
            return true;
        }
    }
    return false;
}

struct DeciderRecord
{
    int mKind; int m_04; int mDelay; int mTemplate; int m_10[4];
};
struct DeciderRecords
{
    DeciderRecord* mpBegin;
    DeciderRecord* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline const DeciderRecord& operator[](int i) const { return mpBegin[i]; }
};

// @ 0x00ec1ff0
DeciderHeader* FUN_00ec1ff0(void* param_1, int* param_2)
{
    if ((*(uint32_t(__thiscall**)(void*))(*(uint32_t*)param_1 + 0x20))(param_1) != 0x18eb45e)
        return 0;
    const DeciderRecords& records = *(const DeciderRecords*)param_2;
    const int count = records.size() + 14;
    DeciderEntry* const block = new (DAT_01488fa4, 0, 0, 0, 0) DeciderEntry[count];
    DeciderHeader* const h = (DeciderHeader*)block;
    *h = DAT_015ab8f8;
    h->mCount = count - 1;
    h->mpEntries = (DeciderEntry*)(h + 1);
    DeciderEntry* e = h->mpEntries;
    for (int i = 0; i < 12; ++i)
        *e++ = (&DAT_015ab298)[i];
    for (int i = 0; i < records.size(); ++i)
    {
        const DeciderRecord& record = records[i];
        *e = (&DAT_015aaaa0)[record.mTemplate];
        e->mFlags10 = (i << 16) | 1;
        if (record.mKind == 6)
        {
            e->mDelay1c = (float)record.mDelay * 0.001f;
            e->mFlag18 = 0;
        }
        ++e;
    }
    *e = DAT_015ab980;
    Grid_HasValidIndex(h);
    return h;
}

// @ 0x00ec1830
uint32_t FUN_00ec1830(cSPCreatureBase* c, int, uint32_t param_3, int, float param_5, PickupState* st)
{
    if (st->mpTarget == 0)
        return 0;
    {
        SpatialObj* ref = st->mpTarget;
        int q = (int)ref->QueryInterface(0x398420d);
        if (q != 0) {
            SpatialObj* linked = *(SpatialObj**)(q + 0x108);
            if (linked != 0 && linked != (SpatialObj*)c)
                return 0;
        }
    }
    SpatialObj* target = st->mpTarget;
    Vec3 P = g_zeroVec;
    Vec3 C = g_zeroVec;
    if (target == 0 || *(uint8_t*)((char*)target + 0x75) == 0)
        return 0;
    float radius = target->GetRadius();
    Box bb;
    const Box* b = target->GetBoundingBox(&bb);
    C.x = (b->lo.x + b->hi.x) * 0.5f;
    C.y = (b->lo.y + b->hi.y) * 0.5f;
    C.z = (b->lo.z + b->hi.z) * 0.5f;
    Vec3 Ccopy = C;
    const Vec3* tp = target->GetPosition();
    P.x = tp->x;
    P.y = tp->y;
    P.z = tp->z;
    const Vec3* lp = c->mLoco.GetPosition();
    float mag = sqrtf(lp->x * lp->x + lp->y * lp->y + lp->z * lp->z);
    float inv = 1.0f / sqrtf(P.x * P.x + P.y * P.y + P.z * P.z);
    P.x = (P.x * inv) * mag;
    P.y = (P.y * inv) * mag;
    P.z = (P.z * inv) * mag;
    switch (st->mState) {
    case 0: {
        float speed = c->mLoco.GetRadius() + radius;
        const Vec3* cp = c->mLoco.GetPosition();
        Vec3 d;
        d.x = P.x - cp->x;
        d.y = P.y - cp->y;
        d.z = P.z - cp->z;
        Vec3 out;
        Vec3* dir = normalized_safe(&out, &d, speed, speed);
        c->MoveToPointAndFacingAtSpeed(2, dir, &C, speed, speed);
        if (c->mLoco.IsNearGoal()) {
            C = g_zeroVec;
            float d2 = sqrtf(Ccopy.x * Ccopy.x + Ccopy.y * Ccopy.y + Ccopy.z * Ccopy.z);
            float vl = VectorLength(c->mLoco.GetPosition());
            float diff = d2 - vl;
            float ang = c->mLoco.GetFacingAngle() * DAT_013f08e4;
            if (ang < fabsf(diff)) {
                if (c->mLoco.FUN_00c1ac70(&Ccopy, (st->mbAlt ? 0xb : 0x0b) + (st->mbAlt ? 0 : 0), -1, 0, 0, 1000.0f) == 0) {
                    if (*(uint8_t*)((char*)c + 0x77) == 0 && (*(uint32_t*)((char*)c + 0x50) & 0x1000) == 0)
                        return 1;
                    return 0;
                }
            }
            st->mAnimId = (st->mbAlt ? 0x155929a : 0) + 0x39e4c3a;
            Ccopy = C;
            void* iface = InterfaceCast(&st->mpTarget);
            if (iface)
                ((InteractableObject*)iface)->mb71 = 1;
            st->mState = 1;
            void* animTarget = 0;
            if (c->mLoco.IsNearGoalVirtual() && (param_3 & 0x100000))
                animTarget = FUN_00d7d370(c, &Ccopy);
            if (Vector3_NotEqual(&Ccopy, &g_zeroVec))
                c->PlayAnimationWithTarget(st->mAnimId, &Ccopy, animTarget);
            if (st->mpTarget == 0) { }
            if (st->mAnimId != -1) {
                c->PlayAnimation(st->mAnimId, 1, -1);
                return 1;
            }
        }
        break;
    }
    case 1: {
        void* t15c = *(void**)((char*)c + 0xb54);
        int found = -1;
        uint32_t cnt = *(uint32_t*)((char*)t15c + 0x14c);
        for (uint32_t i = 0; i < cnt; i++) {
            int v = *(int*)((char*)t15c + 0x8c + i * 0xc);
            if (v == DAT_015aba20 || v == DAT_015aba1c) {
                found = *(int*)((char*)t15c + (i * 3 + 0x24) * 4);
                break;
            }
        }
        if (!c->AnimationFinished(st->mAnimId)) {
            void* iface = InterfaceCast(&st->mpTarget);
            if (iface) {
                SP::ManageInteractiveOrnamentEventSFX((int *)iface, (unsigned char *)c);
                return 1;
            }
            break;
        }
        st->mState = 3;
        if (st->mpTarget == 0)
            return 0;
        uint32_t slot = 0;
        if (found != -1) {
            if (c->FindSlotByKey(found, &slot) != 0 && !c->IsSlotEmpty(slot))
                slot = 0;
        }
        c->FUN_00c159c0((uint32_t)st->mpTarget, slot, true);
        return 1;
    }
    case 2:
        if (c->AnimationFinished(st->mAnimId))
            return 0;
        if (c->GetCurrentAnimationGUID() != (void*)st->mAnimId)
            return 0;
        break;
    case 3:
        if (c->AnimationFinished(0))
            return 0;
        break;
    }
    return 1;
}

typedef rw::math::fpu::Vector3Template<float, 0> tVector3;
static inline tVector3 Scale(const tVector3& v, float f) { tVector3 r; r.x = v.x * f; r.y = v.y * f; r.z = v.z * f; return r; }
static inline tVector3 Normalized(const tVector3& v) { return Scale(v, 1.0f / sqrtf(v.z * v.z + v.y * v.y + v.x * v.x + 1e-8f)); }
static inline float Dot(const tVector3& a, const tVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// @ 0x00ec1d80
bool FUN_00ec1d80(cSPCreatureBase* c, int, uint32_t, int, float, PickupState* st)
{
    if (st) {
        st->mState = 0;
        st->mAnimId = 0;
        st->mpTarget = 0;
    }
    int deciderMode = *(int*)((char*)c + 0x698);
    int deciderIndex = *(int*)((char*)c + 0x69c);
    st->mState = (deciderMode != 3) ? 0x7ccb8cc : DAT_01488f74[deciderIndex];
    AnimTarget* queued = c->mpAnimOwner->mgr.PlayIdleAnimation(0, 0x10000000);
    if (queued) {
        SpatialObj* found = (SpatialObj*)QueryStimulus(queued, 0x1186577);
        SpatialObj* old = st->mpTarget;
        if (found != old) {
            if (found)
                found->AddRef();
            st->mpTarget = found;
            if (old)
                old->Release();
        }
        c->mpAnimOwner->mgr.ClearStimulus(queued);
    }
    Loco* loco = &c->mLoco;
    loco->a_ec();
    if (st->mpTarget) {
        cSPVector3 position = *(const cSPVector3*)loco->GetPosition();
        const cSPVector3& targetPosition = *(const cSPVector3*)st->mpTarget->GetPosition();
        cSPVector3 toTarget(targetPosition.x - position.x, targetPosition.y - position.y, targetPosition.z - position.z);
        cSPVector3 facing = Normalized(toTarget);
        if (Dot(loco->GetForward(), facing) < DAT_013ec4b4) {
            c->MoveToPointAndFacingAtSpeed(2, (const Vec3*)&position, (const Vec3*)&facing, 1.0f, DAT_01470f1c);
            ((::CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
        }
    }
    return true;
}

}   // namespace SP
// forwarders to the defined names (before the call macros below)
struct S_00c0f4f0 { int Count() const; };
struct CreatureBase { int PlayAnimation(unsigned int, bool, int); };
struct cSPCreatureBase_s00c1_5310 {
    unsigned char FUN_00c159c0(unsigned int, unsigned int, unsigned char);
    void* FUN_00c15bd0(unsigned int, unsigned char, unsigned int);
};
__forceinline int SP::cSPCreatureBase::FUN_00c0f4f0()
{ return ((S_00c0f4f0 const*)this)->Count(); }
__forceinline void SP::cSPCreatureBase::FUN_00c15bd0(int i, int a, int b)
{ ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15bd0(i, (unsigned char)a, b); }
__forceinline void SP::cSPCreatureBase::FUN_00c14750(int a)
{ ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }
__forceinline void SP::cSPCreatureBase::PlayAnimation(uint32_t id, int a, int b)
{ ((::CreatureBase*)this)->PlayAnimation(id, a != 0, b); }
__forceinline uint8_t SP::cSPCreatureBase::FUN_00c159c0(uint32_t a, uint32_t slot, bool b)
{ return ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c159c0(a, slot, b); }

// ---------------------------------------------------------------- s00ec2250
// Virtual call through the receiver's vtable (vptr at object start).
#define VFN_ec2250(p, off)     (((void**)*(void**)(p))[(off) / 4])
#define V0_ec2250(p, off)      ((void(__thiscall*)(void*))VFN_ec2250(p, off))(p)
#define VP1_ec2250(p, off, a)  ((int(__thiscall*)(void*, int))VFN_ec2250(p, off))(p, (int)(a))
#define VC1_ec2250(p, off, a)  ((char(__thiscall*)(void*, int))VFN_ec2250(p, off))(p, (int)(a))
struct Vec3_s00ec2250 { float x, y, z; };
struct PickupTimer_s00ec2250 {
    unsigned char active; float time; void* anim; unsigned char b0c; unsigned char pad0d[3];
    float f10; int i14;
};
struct JumpState_s00ec2250 {
    Vec3_s00ec2250* begin; Vec3_s00ec2250* end; int pad08; int f0c; int f10; int f14;
    unsigned char active; unsigned char pad19[3]; float time; void* anim; PickupTimer_s00ec2250 timer;
};
struct PickupState_s00ec2250 {
    int f00; int f04; int f08; void* anim; unsigned char b10; unsigned char pad11[3];
};
extern const float k64;         // 0x0140f334  64.0f
extern const float g_rollWidth; // 0x013f1f04  120.0f
extern const float k1e8;        // 0x013ec4b8  1e-8f
extern const float kFLTMax;     // 0x01488900  3.4028235e+38f
namespace port_00dcbf00 { __forceinline float __cdecl GetSpeed(void* loco); } using ::port_00dcbf00::GetSpeed;              // 0x00eec820
char __cdecl FUN_00ec2130_ec2250(void* c, PickupTimer_s00ec2250* t, float dt); // 0x00ec2130
__forceinline void* __cdecl FUN_00d998d0_ec2250(void* h, unsigned int id);
void *__cdecl FUN_00d7cf90(VObj *const &ref);
struct Simulator_cCreatureBase {
    unsigned int FindFirstValid();
    class cCombatant* GetAt(unsigned int);
    unsigned int FindByCombatant(int);
    __forceinline void* Get0();                                // 0x00c04590
    void* Get();                                 // 0x00c04750
    void* GetAvatar();                           // 0x00b1fdb0
    void* Assign(void* src);                     // 0x00c70110
    __forceinline void* GetPosition();                         // 0x00c6acc0
    void* Play(int a, int flags);                // 0x00bc96a0
    __forceinline void  ClearAll(int a, int flags);            // 0x00bc98f0
    __forceinline int   C0f4f0();                              // 0x00c0f4f0
    bool IsFull();                              // 0x00c0f5f0
    __forceinline int   FindByCombatant(void* o);                       // 0x00c0f8f0
    __forceinline void* C15bd0(int a, int b, int c);           // 0x00c15bd0
    char  C13c60(void* o, int a, int b);         // 0x00c13c60
    __forceinline void  C14750(int a);                         // 0x00c14750
    __forceinline char  IsNearGoal();                          // 0x00c42e20
    bool IsWithinGoalRadius(float r);                       // 0x00c42210
    char  AnimFinished(void* anim);              // 0x00c12400
    __forceinline unsigned int Sub47d0();                      // 0x00c047d0
    __forceinline void* PlayAnimation(unsigned int id, int a, int b);   // 0x00c12190
    void  MoveToPoint(int mode, const Vec3_s00ec2250* p, float a, float b);                      // 0x00c1c1d0
    __forceinline void  MoveToPointAndFacing(int mode, const Vec3_s00ec2250* p, const Vec3_s00ec2250* f, float a, float b); // 0x00c1c5c0
    __forceinline char  B7e3e0(Vec3_s00ec2250* v);             // 0x00b7e3e0
    void  F40d00(int id, int* vec);              // 0x00f40d00
    void  Dtor();                                // 0x00ae6970
    void* MakeRandomWorldPosition(Vec3_s00ec2250* out, const Vec3_s00ec2250* origin, float a, float b);   // 0x00b81780
    __forceinline Vec3_s00ec2250* DirectionToSurfacePosition(Vec3_s00ec2250* a, Vec3_s00ec2250* b);                     // 0x00b815a0
};
#define OBJ_ec2250(p)  ((Simulator_cCreatureBase*)(p))
#define Noun1(c)            OBJ_ec2250(c)->Get0()
#define Noun(c)             OBJ_ec2250(c)->Get()
#define Position(o)         OBJ_ec2250(o)->GetPosition()
#define PlayAnim(h, a, fl)  OBJ_ec2250(h)->Play(a, fl)
#define StopAnim(h, an)     ((Stimuli*)(OBJ_ec2250(h)))->ClearStimulus((Stimulus*)an)
#define ClearStimuli(h,a,f) OBJ_ec2250(h)->ClearAll(a, f)
#define FUN_00c0f4f0(c)     OBJ_ec2250(c)->C0f4f0()
#define FUN_00c0f5f0(c)     OBJ_ec2250(c)->IsFull()
#define FUN_00c0f8f0(c,o)   OBJ_ec2250(c)->FindByCombatant(o)
#define FUN_00c15bd0(c,a,b) OBJ_ec2250(c)->C15bd0(a, b, 0)
#define FUN_00c13c60(c,o,a) OBJ_ec2250(c)->C13c60(o, a, 0)
#define FUN_00c14750(c, a)  OBJ_ec2250(c)->C14750(a)
#define IsNearGoal(l)       OBJ_ec2250(l)->IsNearGoal()
#define FUN_00c42210(l, r)  OBJ_ec2250(l)->IsWithinGoalRadius(r)
#define AnimFinished(c, a)  OBJ_ec2250(c)->AnimFinished(a)
#define Sub47d0(c)          OBJ_ec2250(c)->Sub47d0()
#define PlayAnimation(c,i,a,b) OBJ_ec2250(c)->PlayAnimation(i, a, b)
#define MoveToPointAtSpeed(c,m,p,a,b) OBJ_ec2250(c)->MoveToPoint(m, p, a, b)
#define MoveToPointAndFacingAtSpeed(c,m,p,f,a,b) OBJ_ec2250(c)->MoveToPointAndFacing(m, p, f, a, b)
#define FUN_00b7e3e0(m, v)  OBJ_ec2250(m)->B7e3e0(v)
#define FUN_00f40d00(m, i, v) OBJ_ec2250(m)->F40d00(i, v)
#define VectorDtor(v)       OBJ_ec2250(v)->Dtor()
#define DirectionToSurfacePosition(m,a,b) OBJ_ec2250(m)->DirectionToSurfacePosition(a, b)
#define MakeRandomWorldPosition(m,o,g,a,b) OBJ_ec2250(m)->MakeRandomWorldPosition(o, g, a, b)
#define LocoRadius(l)       ((float(__thiscall*)(void*))VFN_ec2250(l, 0x74))(l)
#define LocoPosition(l)     ((Vec3_s00ec2250*)((void*(__thiscall*)(void*))VFN_ec2250(l, 0x2c))(l))
#define ReleaseAutoRef(o)   ((void(__thiscall*)(void*))VFN_ec2250(o, 0xc0))(o)

struct PointerC6c0200_ec2250 { void* Get6c0200(); };   // 0x006c0200
struct SpatialPart_ec2250 { unsigned char pad[4]; };
struct CreatureHead_ec2250 { unsigned char pad[0xc0]; };
struct CreatureWithSpatial_ec2250 : CreatureHead_ec2250, SpatialPart_ec2250 {};
struct CopiedVector3_ec2250 : Vec3_s00ec2250 {
    CopiedVector3_ec2250() {}
    CopiedVector3_ec2250(const Vec3_s00ec2250& v) { x = v.x; y = v.y; z = v.z; }
};
void TouchFloat_ec2250(float* p);
__forceinline char __cdecl FUN_00ec2130(void* c, void* t, float dt);
static __forceinline unsigned int PickupAnimation_ec2250(void* c)
{
    switch (Sub47d0(c)) {
    case 1:  return 0x7c7c136;
    case 2:  return 0x7c7bb42;
    case 3:  return 0x7c7bb42;
    case 4:  return 0x7c7b779;
    case 5:  return 0x7c7b779;
    default: return 0x7c7bb42;
    }
}
// @ 0x00ec2250
char FUN_00ec2250(void* c, int a2, int a3, int a4, int a5, PickupTimer_s00ec2250* t, float f7, float dt)
{
    void* creature = c;
    int never = 0;
    if (never)
        TouchFloat_ec2250(&dt);
    t->time += dt;
    if (t->active != 0) {
        if (t->anim == 0 || AnimFinished(creature, t->anim) != 0) {
            CopiedVector3_ec2250 pos(*(Vec3_s00ec2250*)Position(Noun1(creature)));
            float& f = (float&)c;
            f = k64;
            void* q = ((PointerC6c0200_ec2250*)creature)->Get6c0200();
            if (q != 0) {
                *(Vec3_s00ec2250*)&pos = *(Vec3_s00ec2250*)((char*)q + 4);
                f = *(float*)(*(int*)((char*)q + 0x28) +
                              *(int*)(*(int*)(g_16c7aa4 + 0x78) + 0xb8) * 0x34);
            }
            float lim = GetSpeed((SpatialPart_ec2250*)(CreatureWithSpatial_ec2250*)creature);
            if (f > lim) {
                Vec3_s00ec2250 target;
                MakeRandomWorldPosition(SP::PlanetModel(), &target, &pos, 0.0f, f);
                if (FUN_00b7e3e0(SP::PlanetModel(), &target) == 0) {
                    t->active = 0;
                    t->time = 0.0f;
                    MoveToPointAtSpeed(creature, 2, &target, 1.0f, 2.0f);
                    FUN_00c14750(creature, 0);
                }
            }
        }
    } else if (IsNearGoal((char*)creature + 0xc0) == 0 &&
               (*(unsigned char*)((char*)creature + 0x330) & 1) == 0 &&
               !(t->time > g_rollWidth)) {
        FUN_00ec2130(creature, (PickupTimer_s00ec2250*)((char*)t + 0xc), dt);
    } else {
        t->active = 1;
        t->anim = PlayAnimation(creature, PickupAnimation_ec2250(creature), 1, -1);
    }
    return 1;
}

struct Loco_00ec28f0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void s70(); virtual float GetRadius();
};
// @ 0x00ec28f0
char FUN_00ec28f0(void* c, int a2, int a3, int a4, int a5, JumpState_s00ec2250* s, float f7, float dt)
{
    JumpState_s00ec2250* t = s;
    void* self = c;
    t->time = t->time + dt;
    if (t->active != 0) {
        if (t->anim == 0) {
            t->active = 0;
            const Vec3_s00ec2250& q = t->begin[*(int*)((char*)self + 0x164c)];
            Vec3_s00ec2250 p;
            p.x = q.x; p.y = q.y; p.z = q.z;
            MoveToPointAtSpeed(self, 2, &p, ((Loco_00ec28f0*)((char*)self + 0xc0))->GetRadius(), 2.0f);
            FUN_00c14750(self, 1);
            t->time = 0.0f;
            return 1;
        }
    }
    else {
        if (FUN_00c42210((char*)self + 0xc0, LocoRadius((char*)self + 0xc0) * 2.0f) == 0 &&
            (*(unsigned char*)((char*)self + 0x330) & 1) == 0 &&
            !(t->time > 120.0f)) {
            FUN_00ec2130_ec2250(self, &t->timer, dt);
            return 1;
        }
        int out;
        int n = (int)(t->end - t->begin);
        char ok = StepIndex((int *)((char*)self + 0x164c), (int *)((char*)self + 0x1650), (bool *)((Vec3_s00ec2250*)&out), n, t->f14);
        if (ok == 0) {
            ++*(int*)((char*)self + 0x1648);
            *(int*)((char*)self + 0x1650) = 1;
            *(int*)((char*)self + 0x164c) = 0;
            return ok;
        }
        t->active = 1;
        t->anim = 0;
    }
    return 1;
}

struct MoveTarget_ec2a70 {
    cSPVector3       destination;
    unsigned char        b0c;
    unsigned char        pad0d[3];
    int                  f10;
};
struct MoveStimulus_ec2a70 {
    unsigned char        pad00[0xc];
    Vec3_s00ec2250       position;
    int                  f18;
};
static inline void SetVector_ec2a70(cSPVector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
static inline cSPVector3 Sub_ec2a70(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static inline cSPVector3 Add_ec2a70(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static inline cSPVector3 NormalizedSafe_ec2a70(rw::math::fpu::Vector3Template<float, 0> v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + k1e8);
    const float inv = 1.0f / length;
    return cSPVector3(v.x * inv, v.y * inv, v.z * inv);
}
// @ 0x00ec2a70
char FUN_00ec2a70(void* c, int a2, int a3, int a4, int a5, MoveTarget_ec2a70* t)
{
    V0_ec2250((char*)c + 0xc0, 0xec);
    MoveStimulus_ec2a70* stimulus = (MoveStimulus_ec2a70*)PlayAnim(
        *(char**)((char*)c + 0xb4c) + 8, 0, 0x80000);
    if (stimulus == 0)
        return 0;
    SetVector_ec2a70(t->destination, stimulus->position.x, stimulus->position.y, stimulus->position.z);
    t->f10 = stimulus->f18;
    StopAnim(*(char**)((char*)c + 0xb4c) + 8, stimulus);
    cSPVector3 pos(*(cSPVector3*)LocoPosition((char*)c + 0xc0));
    CopiedVector3_ec2250 dir = *(Vec3_s00ec2250*)&NormalizedSafe_ec2a70(Sub_ec2a70(t->destination, pos));
    cSPVector3 surface;
    (Vec3_s00ec2250&)dir = *DirectionToSurfacePosition(
        SP::PlanetModel(), (Vec3_s00ec2250*)&surface, (Vec3_s00ec2250*)&Add_ec2a70(*(cSPVector3*)&dir, pos));
    dir = *(Vec3_s00ec2250*)&NormalizedSafe_ec2a70(Sub_ec2a70(*(cSPVector3*)&dir, pos));
    MoveToPointAndFacingAtSpeed(c, 2, (Vec3_s00ec2250*)&pos, (Vec3_s00ec2250*)&dir, 1.0f, g_f1470f1c);
    if (Noun(c) == 0 ||
        *(unsigned char*)((char*)Noun(c) + 0x4c8) != 0 ||
        *(int*)((char*)Noun(c) + 0x4b8) != 1)
        FUN_00c14750(c, 0);
    t->b0c = 1;
    return 1;
}

void* __cdecl QueryStimulus(void* h, unsigned int id);
// @ 0x00ec2ce0
char FUN_00ec2ce0(void* c, int a2, int a3, int a4, int a5, PickupState_s00ec2250* t)
{
    if (t != 0)
        t->anim = 0;
    t->f00 = 0;
    t->f04 = -1;
    t->f08 = -1;
    t->b10 = 0;
    void* anim = PlayAnim(*(char**)((char*)c + 0xb4c) + 8, 0, 0x40000);
    if (anim == 0 || *(int*)((char*)anim + 0xc) != 4)
        return 0;
    if (FUN_00c0f4f0(c) == 0) {
        ClearStimuli(*(char**)((char*)c + 0xb4c) + 8, 0, 0x40000);
        return 0;
    }
    void*& r = t->anim;
    void* id = QueryStimulus(anim, 0x1186577);
    OBJ_ec2250(&r)->Assign(id);
    if (r != 0 && FUN_00c0f8f0(c, r) != -1)
        return 0;
    if (FUN_00c0f5f0(c) != 0) {
        FUN_00c15bd0(c, 0, 0);
        if (FUN_00c0f5f0(c) != 0)
            return 0;
    }
    if (*(float*)(*(int*)((char*)c + 0xb20) + 0x590) == 0.0f)
        t->b10 = 1;
    if (r != 0) {
        if (FUN_00c13c60(c, r, 0) == 0)
            return 0;
        int q = (int)FUN_00d7cf90(*(VObj *const*)&r);
        if (q != 0 && *(int*)(q + 0x108) != 0)
            return 0;
    }
    if (((char(__thiscall*)(void*))VFN_ec2250((char*)c + 0xc0, 0xf8))((char*)c + 0xc0) == 0)
        FUN_00c14750(c, 1);
    ((void(__thiscall*)(void*, int, int, int))VFN_ec2250(c, 0x84))(c, 0, 0, 0);
    return 1;
}

// @ 0x00ec2e30
void FUN_00ec2e30(void* c, int a2, int a3, int a4, int a5, PickupState_s00ec2250* t)
{
    void* anim = PlayAnim((char*)*(int*)((char*)c + 0xb4c) + 8, 0, 0x40000);
    if (anim != 0 && *(int*)((char*)anim + 0xc) == 4) {
        if (FUN_00d998d0_ec2250(anim, 0x1186577) == t->anim)
            StopAnim((char*)*(int*)((char*)c + 0xb4c) + 8, anim);
    }
    if (t->anim != 0 && FUN_00c0f8f0(c, t->anim) == -1 && t->anim != 0) {
        int q = (int)VP1_ec2250(t->anim, 0xb8, 0x398420d);
        if (q != 0 && *(int*)(q + 0x108) == (int)c) {
            int linked = *(volatile int*)(q + 0x108);
            if (linked != 0) {
                *(int*)(q + 0x108) = 0;
                V0_ec2250((void*)linked, 4);
            }
        }
    }
    if (t->anim != 0) {
        void* a = t->anim;
        t->anim = 0;
        ReleaseAutoRef(a);
    }
    FUN_00c14750(c, 0);
    if (t->anim != 0)
        return (void)((void(__thiscall*)(void*))VFN_ec2250(t->anim, 0xc0))(t->anim);
}

// @ 0x00ec2f10
void FUN_00ec2f10(void* c, int a2, int a3, int a4, int a5, PickupTimer_s00ec2250* t)
{
    if (t != 0) {
        void* a = t->anim;
        if (a != 0)
            ReleaseAutoRef(a);
    }
}

// @ 0x00ec2f30
struct ObjectVector_s00ec_2f30 {
    void** mpBegin; void** mpEnd; void** mpCapacity; int mAllocator[2];
    ObjectVector_s00ec_2f30() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ObjectVector_s00ec_2f30() { VectorDtor(this); }
};
static __forceinline float DistanceSquared_s00ec_2f30(const Vec3_s00ec2250& a, const Vec3_s00ec2250& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}
// @ 0x00ec2f30
void* FUN_00ec2f30(void* c)
{
    void* noun = Noun(c);
    int id = *(int*)((char*)noun + 0x4c4);
    if (*(char*)((char*)noun + 0x4c8) != 0) {
        if (*(int*)((char*)c + 0x698) == 8) {
            void* av = OBJ_ec2250(SP::NounManager())->GetAvatar();
            if (av != 0)
                return (char*)av + 0xc0;
            return 0;
        }
        else if (*(int*)((char*)c + 0x698) == 2) {
            id = *(int*)((char*)c + 0x69c);
        }
        else {
            return 0;
        }
    }
    else if (id == -1) {
        return 0;
    }
    ObjectVector_s00ec_2f30 objects;
    FUN_00f40d00(*(void**)(g_16c7aa4 + 0x74), id, (int*)&objects);
    if (objects.mpBegin == objects.mpEnd)
        return 0;
    const Vec3_s00ec2250& source = *LocoPosition((char*)c + 0xc0);
    Vec3_s00ec2250 position;
    position.x = source.x;
    position.y = source.y;
    position.z = source.z;
    void* best = 0;
    float bestDistance = kFLTMax;
    const int count = (int)(objects.mpEnd - objects.mpBegin);
    for (int i = 0; i < count; ++i) {
        void* object = objects.mpBegin[i];
        if (object == 0)
            continue;
        void* candidate = (void*)((int(__thiscall*)(void*, int))VFN_ec2250(object, 0xc))(object, 0x1186577);
        if (candidate == 0)
            continue;
        const float distance = DistanceSquared_s00ec_2f30(*LocoPosition(candidate), position);
        if (distance < bestDistance) {
            bestDistance = distance;
            best = candidate;
        }
    }
    return best;
}

// @ 0x00ec30b0
float FUN_00ec30b0(void* c)
{
    if (*(int*)((char*)Noun(c) + 0x4b8) == 5) {
        if (FUN_00ec2f30(c) != 0)
            return 1.0f;
    }
    return 0.0f;
}

// The s00ec2250 helper macros are no longer used past this point; leaving them
// defined would expand member calls such as c->MoveToPointAtSpeed(...) below.
#undef Noun1
#undef Noun
#undef Position
#undef PlayAnim
#undef StopAnim
#undef ClearStimuli
#undef FUN_00c0f4f0
#undef FUN_00c0f5f0
#undef FUN_00c0f8f0
#undef FUN_00c15bd0
#undef FUN_00c13c60
#undef FUN_00c14750
#undef IsNearGoal
#undef FUN_00c42210
#undef AnimFinished
#undef Sub47d0
#undef PlayAnimation
#undef MoveToPointAtSpeed
#undef MoveToPointAndFacingAtSpeed
#undef FUN_00b7e3e0
#undef FUN_00f40d00
#undef VectorDtor
#undef DirectionToSurfacePosition
#undef MakeRandomWorldPosition
#undef LocoRadius
#undef LocoPosition
#undef ReleaseAutoRef

// ---------------------------------------------------------------- s00ec28d0
struct Handled_s00ec_28d0 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c();
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c();
    virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c();
    virtual void Slot60(); virtual void Slot64(); virtual void Slot68(); virtual void Slot6c();
    virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7c();
    virtual void Slot80(); virtual void Slot84(); virtual void Slot88(); virtual void Slot8c();
    virtual void Slot90(); virtual void Slot94(); virtual void Slot98(); virtual void Slot9c();
    virtual void Slota0(); virtual void Slota4(); virtual void Slota8(); virtual void Slotac();
    virtual void Slotb0(); virtual void Slotb4(); virtual void Slotb8(); virtual void Slotbc();
    virtual void Notify();
};
struct Handle_s00ec_28d0 { Handled_s00ec_28d0* mpObject; };
// @ 0x00ec28d0
extern "C" void __cdecl FUN_00ec28d0(void*, void*, void*, void*, void*, Handle_s00ec_28d0* handle)
{
    if (handle && handle->mpObject)
        handle->mpObject->Notify();
}

// ---------------------------------------------------------------- s00ec30e0
#define VFN_ec30e0(p, off)     (((void**)*(void**)(p))[(off) / 4])
#define VC0_ec30e0(p, off)     ((int(__thiscall*)(void*))VFN_ec30e0(p, off))(p)
#define VC1_ec30e0(p, off, a)  ((int(__thiscall*)(void*, int))VFN_ec30e0(p, off))(p, (int)(a))
#define VCF2_ec30e0(p, off, a, b) ((void*(__thiscall*)(void*, float, float))VFN_ec30e0(p, off))(p, a, b)
struct Vec3_s00ec30e0 { float x, y, z; };
struct Vec8_s00ec30e0 { uint32_t d[8]; };
struct CCreature_s00ec30e0 {
    char pad0[0x330];
    uint32_t flags330;
    char pad1[0x674 - 0x334];
    char* entries;
    char pad678[0x10];
    char state688[0x20];
    char pad2[0xb20 - 0x6a8];
    char* ptr_b20;
    void MoveToPointAtSpeed(int state, Vec3_s00ec30e0 const* pos, float a, float b);
    bool Hover(bool on);
    bool TryJumpToTarget(Vec3_s00ec30e0 const* a, Vec3_s00ec30e0 const* b, Vec3_s00ec30e0 const* c, float d, bool e);
    void Sub0cff0(int);
    void* GetCivData();
    char* Sub4750();
    void MoveStop(int);
};
struct PlanetModel_s00ec30e0 { Vec3_s00ec30e0* GetPoint(Vec3_s00ec30e0* out, Vec3_s00ec30e0 const* in); };
extern float g_16c74a0_s00ec30e0;
extern float g_16c74a4_s00ec30e0;
extern float g_16c74a8_s00ec30e0;
extern char* g_16a1344_s00ec30e0;
void __cdecl FUN_00ec02e0(void* creature);
void* __cdecl FUN_00c41ec0(void);
__forceinline char __cdecl FUN_00c0e420(void* creature);
struct AStar_s00ec30e0 { bool release(void* node); };
void __cdecl f_00eec760(void *, int *);
struct DamageObj_s00ec30e0 { int GetState(); };
extern void* g_13f94d4_s00ec30e0;
#define VCB0_ec30e0(p, off)    ((char(__thiscall*)(void*))VFN_ec30e0(p, off))(p)
#define VC3_ec30e0(p, off, a, b, c) ((int(__thiscall*)(void*, int, int, int))VFN_ec30e0(p, off))(p, (int)(a), (int)(b), (int)(c))
struct Key3_s00ec30e0 { uint32_t a, b, c; };
struct Msg_s00ec30e0 { uint32_t id, type, value; };
struct Holder_s00ec30e0 { char pad[0xc]; char* obj; };
static void* QueryInterface_ec30e0(Holder_s00ec30e0* h, uint32_t id) {
    char* o = h->obj;
    return o ? ((void*(__thiscall*)(void*, uint32_t))(((void**)(*(void**)(o + 0x10)))[3]))(o + 0x10, id) : 0;
}
struct CObj20_s00ec30e0 { char pad[0x20]; void* p20; void Kick(); };
struct CObj8_s00ec30e0 { char pad[8]; int n8; int GetKind(); };
struct CExt_s00ec30e0 { char Check(); __forceinline void Kick(); __forceinline void Dispatch(Msg_s00ec30e0*); void HandleMessage(const unsigned int*); };
struct PropBag_s00ec30e0 { char GetFloat(uint32_t id, float* out); char GetInt32(uint32_t id, int* out); };
struct CNode_s00ec30e0 {
    void** vptr; char pad[4]; uint32_t key;
    void Send(int a, int b);
    void SendForce(int a, int b);
    uint32_t Compare(Holder_s00ec30e0* a, Holder_s00ec30e0* b, bool ascending);
};
PlanetModel_s00ec30e0* __cdecl SP_PlanetModel();
extern const float k1;
struct Collector_s00ec30e0 {
    Vec3_s00ec30e0* begin; Vec3_s00ec30e0* end; Vec3_s00ec30e0* cap; char pad0c[8];
    int n14; bool b18; char pad19[3]; float f1c; int n20; bool b24; char pad25[3]; float f28; int n2c;
    Collector_s00ec30e0* Init();
    void DoInsertValue(Vec3_s00ec30e0* pos, Vec3_s00ec30e0 const* v);
    void Insert(Vec3_s00ec30e0* pos, int a, int b, void* c);
};
struct JumpFlags_s00ec30e0 {
    void** vptr; char pad[0x74]; bool b78; bool b79; bool b7a; bool b7b; bool b7c; char pad2[3];
    bool IsIdle();
    bool HasOtherKind();
    bool ShouldRun();
    void HandleMessage(Msg_s00ec30e0* msg);
};
struct State_s00ec30e0 {
    void* p00; void* p04; void* p08; char pad0c[8]; void* p14; bool b18; char pad19[3];
    float f1c; void* p20; bool b24; char pad25[3]; float f28; int p2c;
    State_s00ec30e0* Init();
};
struct GoalRequest_s00ec30e0 {
    char raw[0xd4];
    GoalRequest_s00ec30e0* Init();
    char* p50() const { return *(char**)(raw + 0x50); }
};
struct JumpState_s00ec30e0 {
    void* p00; float f04; float f08; bool b0c; bool b0d; char pad0e[2];
    Vec3_s00ec30e0 v10; char pad1c[0x30 - 0x1c];
    void* Assign(void* obj);
};
// @ 0x00EC3520
State_s00ec30e0* State_s00ec30e0::Init() {
    p00 = 0;
    p04 = 0;
    p08 = 0;
    p14 = 0;
    b18 = true;
    f1c = 0.0f;
    p20 = 0;
    _ReadWriteBarrier();
    b24 = false;
    double d = SP::sMathRandom.RandomDoubleUniform() + 1.0;
    if (d >= 2.0)
        d = 2.0;
    else if (d < 1.0)
        d = 1.0;
    f28 = (float)d;
    p2c = 0;
    return this;
}
// @ 0x00EC3580
void __cdecl FUN_00ec3580(int, int, int, int, int, void** pp) {
    if (pp != 0 && *pp != 0 && ((unsigned int*)*pp)[-1] != 0) {
        operator delete[](*pp);
    }
}
// @ 0x00EC37F0
float __cdecl FUN_00ec37f0(CCreature_s00ec30e0* c, int, int, int, int, int, void* desc) {
    char* entry = c->entries + *(unsigned short*)((char*)desc + 0x12) * 0x20;
    if (!FUN_00ec0d00((ConditionCreature*)c, entry))
        return 0.0f;
    Vec8_s00ec30e0 saved = *(Vec8_s00ec30e0*)c->state688;
    *(Vec8_s00ec30e0*)c->state688 = *(Vec8_s00ec30e0*)entry;
    if (FUN_00ec2f30(c))
        return 1.0f;
    *(Vec8_s00ec30e0*)c->state688 = saved;
    return 0.0f;
}
// @ 0x00EC30E0
uint32_t __cdecl FUN_00ec30e0(void*, CCreature_s00ec30e0* c, void*, void*, void*, JumpState_s00ec30e0* s, void*, float dt) {
    char* sp = (char*)c + 0xc0;
    s->f04 += dt;
    bool bFlag = ((c->flags330 >> 2) & 1) != 0;
    if (!bFlag)
        s->f08 += dt;
    FUN_00ec02e0(c);
    if (s->p00) {
        char* o = (char*)VC1_ec30e0(s->p00, 0xb8, 0x17f243b);
        if (!((char(__thiscall*)(void*))VFN_ec30e0(o, 0x2c))(o)) {
            DamageObj_s00ec30e0* dmg = (DamageObj_s00ec30e0*)VC1_ec30e0(o, 0xc, (int)&g_13f94d4_s00ec30e0);
            if (dmg != 0 && dmg->GetState() == 2) {
                void* old = s->p00;
                s->p00 = 0;
                VC0_ec30e0(old, 0xc0);
                VC0_ec30e0(sp, 0xec);
                s->b0c = true;
            }
        } else {
            void* old = s->p00;
            s->p00 = 0;
            VC0_ec30e0(old, 0xc0);
        }
    }
    if (s->b0d && s->p00 == 0)
        return 0;
    if (s->f04 > 2.0f && !s->b0d) {
        void* t = FUN_00ec2f30(c);
        if (t != 0 && t != s->p00) {
            bool skipAssign = false;
            if (s->p00) {
                Vec3_s00ec30e0* a = (Vec3_s00ec30e0*)VC0_ec30e0(sp, 0x2c);
                Vec3_s00ec30e0* b = (Vec3_s00ec30e0*)VC0_ec30e0(t, 0x2c);
                float dx = b->x - a->x;
                float dy = b->y - a->y;
                float dz = b->z - a->z;
                float d = (float)sqrt((double)(dz * dz + (dy * dy + dx * dx)));
                if (d >= 32.0f)
                    skipAssign = true;
            }
            if (!skipAssign) {
                s->Assign(t);
                s->v10.x = g_16c74a0_s00ec30e0;
                s->v10.y = g_16c74a4_s00ec30e0;
                s->v10.z = g_16c74a8_s00ec30e0;
                bFlag = false;
            }
        }
        s->f04 = 0.0f;
    }
    if (!(s->p00 == 0 || (s->f08 <= 0.2f && !bFlag))) {
        void* tgt = s->p00;
        Vec3_s00ec30e0* pos = (Vec3_s00ec30e0*)VC0_ec30e0(sp, 0x2c);
        Vec3_s00ec30e0* tpos = (Vec3_s00ec30e0*)VC0_ec30e0(tgt, 0x2c);
        float dx = tpos->x - pos->x;
        float dy = tpos->y - pos->y;
        float dz = tpos->z - pos->z;
        float dist = (float)sqrt((double)(dz * dz + (dy * dy + dx * dx)));
        float d = dist - *(float*)VC0_ec30e0(tgt, 0x74) - *(float*)VC0_ec30e0(sp, 0x74);
        if (d >= 3.5f) {
            Vec3_s00ec30e0* p2 = (Vec3_s00ec30e0*)VC0_ec30e0(tgt, 0x2c);
            float lx = p2->x - s->v10.x;
            float ly = p2->y - s->v10.y;
            float lz = p2->z - s->v10.z;
            float f21 = (float)sqrt((double)(lz * lz + (ly * ly + lx * lx)));
            void* em = FUN_00c41ec0();
            bool b1 = bFlag ? (f21 > 80.0f) : (f21 > 1.0f);
            bool b2 = bFlag && (d < 90.0f);
            bool settled = *(int*)((char*)em + 0x5c) != 0 && !b1 && !b2;
            if (!settled) {
                void* q = (void*)((char*)c + 0x194);
                ((AStar_s00ec30e0*)::SP::GamePathManager())->release(q);
            }
            {
                char* tp = (char*)s->p00;
                float f21v = (float)(*(float*)VC0_ec30e0(sp, 0x74) + *(float*)VC0_ec30e0(tp, 0x74)) + 3.0f;
                if (*(char*)(tp + 0x77) == 0 && (*(uint32_t*)(tp + 0x50) & 0x1000) == 0 &&
                    *(char*)((char*)c + 0x137) != 0 && *(int*)(c->ptr_b20 + 0x610) > 0) {
                    if (*(int*)(c->ptr_b20 + 0x61c) == 0) {
                        Vec3_s00ec30e0* v = (Vec3_s00ec30e0*)VC0_ec30e0(s->p00, 0x2c);
                        c->TryJumpToTarget(0, v, (Vec3_s00ec30e0*)&g_16c74a0_s00ec30e0, 0.0f, false);
                    } else {
                        float f4 = *(float*)VC0_ec30e0(sp, 0x74) + f21v;
                        Vec3_s00ec30e0* v = (Vec3_s00ec30e0*)VCF2_ec30e0(s->p00, 0x2c, f21v, f4);
                        c->MoveToPointAtSpeed(2, v, f21v, f4);
                        c->Hover(true);
                    }
                } else {
                    c->Hover(false);
                    float sum = (float)(*(float*)VC0_ec30e0(sp, 0x74) + *(float*)VC0_ec30e0(s->p00, 0x74)) + 3.0f;
                    float f4 = *(float*)VC0_ec30e0(sp, 0x74) + sum;
                    Vec3_s00ec30e0* v = (Vec3_s00ec30e0*)VCF2_ec30e0(s->p00, 0x2c, sum, f4);
                    c->MoveToPointAtSpeed(2, v, sum, f4);
                    c->MoveStop(0);
                }
                s->b0c = false;
                s->v10 = *(Vec3_s00ec30e0*)VC0_ec30e0(s->p00, 0x2c);
            }
            s->f08 = 0.0f;
        } else if (!s->b0c) {
            VC0_ec30e0(sp, 0xec);
            s->b0c = true;
            if (s->b0d)
                return 0;
            s->f08 = 0.0f;
        } else {
            s->f08 = 0.0f;
        }
    }
    if (s->b0c && !FUN_00c0e420(c)) {
        c->MoveStop(0);
    }
    return 1;
}

#include "SP/MathUtilities.h"
struct CCB_s00c0_ce80 { void cff0(int param); };
struct IObj_s00ec35a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct IEffects_s00ec35a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct IModel_s00ec35a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int GetPosition();
    virtual void s12();
    virtual float GetScale();
};
struct IOrient_s00ec35a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int GetOrientation();
};
struct IEffect_s00ec35a0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
struct IEffectStop_s00ec35a0 { virtual void s0(); virtual void s1(); virtual void s2(int); };
extern "C" float g_01488900;
extern "C" float g_016c74a0;
extern "C" float g_016c74a4;
extern "C" float g_016c74a8;
extern "C" unsigned char g_016c74f8[];
extern "C" float g_016c751c;
extern "C" float g_016c7520;
extern "C" float g_016c7524;
// @ 0x00ec35a0
extern "C" bool __cdecl FUN_00ec35a0(int arg1, int arg2, int arg3, int arg4, int arg5, float* arg6)
{
    int buf1[52];
    *&buf1[14] = 0;
    *&buf1[15] = 0;
    *&buf1[16] = 0;
    *(float*)&buf1[19] = g_016c74a0;
    *(float*)&buf1[20] = g_016c74a4;
    *(float*)&buf1[21] = g_016c74a8;
    *(float*)&buf1[22] = 1.0f;
    *&buf1[23] = 0;
    *(unsigned char*)&buf1[33] = 0;
    *(float*)&buf1[34] = 0.0f;
    *(float*)&buf1[35] = 0.0f;
    *(float*)&buf1[36] = 0.0f;
    *&buf1[37] = 0;
    *(float*)&buf1[38] = 2.0f;
    *(float*)&buf1[39] = 0.9f;
    *(float*)&buf1[40] = g_01488900;
    *(float*)&buf1[41] = 0.0f;
    *&buf1[42] = 0;
    int n1 = arg1;
    ((IObj_s00ec35a0*)(n1 + 192))->s55((int)&buf1[14]);
    int n2 = *&buf1[14];
    if (n2 != 0) {
        if (*(int*)((char*)n2 - 4) != 0) {
            operator delete[]((void*)n2);
        }
    }
    ((CCB_s00c0_ce80*)n1)->cff0(0);
    ((CreatureBase_s00c1_4350*)n1)->UpdateLocomotion(0);
    *arg6 = 0.0f;
    int n3 = 0;
    IEffects_s00ec35a0* obj1 = (IEffects_s00ec35a0*)SP::EffectsManager();
    IEffect_s00ec35a0* obj2 = (IEffect_s00ec35a0*)n3;
    IEffects_s00ec35a0* obj3 = obj1;
    if (obj2 != 0) {
        IEffect_s00ec35a0* r1038 = (IEffect_s00ec35a0*)n3;
        n3 = 0;
        if (r1038 != 0) {
            r1038->v1();
        }
    }
    if ((unsigned char)obj3->s11(-657491689, 0, (int)&n3) != 0) {
        *(unsigned short*)&buf1[0] = 0;
        *(unsigned short*)((char*)&buf1 + 2) = 0;
        *(float*)&buf1[1] = g_016c751c;
        *(float*)&buf1[2] = g_016c7520;
        *(float*)&buf1[3] = g_016c7524;
        *(float*)&buf1[4] = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&buf1[5])->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_016c74f8);
        *(Vec3i*)((char*)&buf1 + 4) = *(Vec3i*)((char*)((IModel_s00ec35a0*)(n1 + 192))->GetPosition() + 0);
        *(unsigned short*)&buf1[0] = (unsigned short)*&buf1[0] | 4;
        *(unsigned short*)((char*)&buf1 + 2) = *(unsigned short*)((char*)&buf1 + 2) + 1;
        *(float*)&buf1[4] = ((IModel_s00ec35a0*)(n1 + 192))->GetScale();
        *(unsigned short*)((char*)&buf1 + 2) = *(unsigned short*)((char*)&buf1 + 2) + 1;
        n1 += 192;
        memcpy((void*)&buf1[5], (void*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&buf1[43], *(const rw::math::fpu::QuaternionTemplate<float, 0>*)((IOrient_s00ec35a0*)n1)->GetOrientation()), (unsigned int)36);
        IEffect_s00ec35a0* obj4 = (IEffect_s00ec35a0*)n3;
        *(unsigned short*)&buf1[0] = (unsigned short)*&buf1[0] | 2;
        *(unsigned short*)((char*)&buf1 + 2) = *(unsigned short*)((char*)&buf1 + 2) + 1;
        obj4->v6((int)&buf1);
        ((IEffectStop_s00ec35a0*)n3)->s2(0);
    }
    IEffect_s00ec35a0* obj5 = (IEffect_s00ec35a0*)n3;
    if (obj5 != 0) {
        obj5->v1();
    }
    return true;
}

#include "EA/Allocator/GlobalOperators.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SP/cCivData.h"
// This copy is not verified against retail.
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)   // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class Allocator> struct vector_s5690 {
    T* mpBegin;                                                 // +0x00
    T* mpEnd;                                                   // +0x04
    T* mpCapacity;                                              // +0x08
    unsigned int mAllocator[2];                                       // +0x0c
    void DoInsertValue(T* position, const T& value);            // 0x004b5ad0
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets. This copy is
// not verified against retail.
template <class T, class Allocator>
__declspec(noinline) void vector_s5690<T, Allocator>::DoInsertValue(T* position, const T& value)   // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
struct D_00510350 { void FUN_00510350(int a4, int a8, int a12, int a16); };  // 0x00510350, eastl::vector<cSPVector3>::insert(position, first, last), defined in SPGonzago/SPStarManager.cpp
struct cRoutePoints_s00ec3880 : s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> {
    int size() const { return mpEnd - mpBegin; }
    cSPVector3* end() { return mpEnd; }
    cSPVector3& operator[](int i) { return mpBegin[i]; }
    void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) cSPVector3(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void insert(cSPVector3* position, const cSPVector3* first, const cSPVector3* last)
    {
        int tag;   // the iterator tag: retail passes it unset
        ((D_00510350*)this)->FUN_00510350((int)position, (int)first, (int)last, tag);
    }
};
// One way to leave the city.
struct cDeparturePath_s00ec3880 {
    char pad00[0x1c];
    cSPVector3* mpPointsBegin;                                  // +0x1c
    cSPVector3* mpPointsEnd;                                    // +0x20
    char pad24[0x0c];
    int mKind;                                                  // +0x30
};
struct cDeparture_s00ec3880 {
    char pad00[0x28];
    cDeparturePath_s00ec3880* mpPaths;                          // +0x28
};
struct cGameModeData_s00ec3880 { char pad00[0xb8]; int mPathIndex; };             // +0xb8
struct cGameGlobals_s00ec3880 { char pad00[0x78]; cGameModeData_s00ec3880* mpModeData; };  // +0x78
struct cSpeciesOrderInfo_s00ec3880 { char pad00[0x4b8]; int mOrder; char pad4bc[0xc]; bool mbFlag4c8; };  // +0x4b8, +0x4c8
struct cPathStatus_s00ec3880 {
    cRoutePoints_s00ec3880 mRoute;                              // +0x00
    int mMoveKind;                                              // +0x14
    bool mbReady;                                               // +0x18
    float f1c;                                                  // +0x1c
    int n20;                                                    // +0x20
};
struct cPathCreature_s00ec3880 {
    char pad00[0xc0];
    SP::Loco mLoco;                                             // +0xc0
    char padc4[0x1654 - 0xc4];
    cSPVector3 mDeparturePoint;                                 // +0x1654
};
static inline cSPVector3 Scaled_ec3880(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline rw::math::fpu::Vector3Template<float, 0> Sum_ec3880(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    rw::math::fpu::Vector3Template<float, 0> sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
// @ 0x00EC3880
bool __cdecl FUN_00ec3880(CCreature_s00ec30e0* c, int, int, int, unsigned char flags, Collector_s00ec30e0* col)
{
    cPathCreature_s00ec3880* creature = (cPathCreature_s00ec3880*)c;
    cPathStatus_s00ec3880* status = (cPathStatus_s00ec3880*)col;
    if (col)
        col->Init();
    SP::Loco* loco = &creature->mLoco;
    loco->a_ec();
    const cDeparture_s00ec3880* departure = (const cDeparture_s00ec3880*)((SP::cCivData*)c)->GetColorID();
    if (departure) {
        SP::cPlanetModel* planet = SP::PlanetModel();
        status->mRoute.push_back(creature->mDeparturePoint);
        int index = ((cGameGlobals_s00ec3880*)gpGlobalUI)->mpModeData->mPathIndex;
        status->mRoute.insert(status->mRoute.end(), departure->mpPaths[index].mpPointsBegin, departure->mpPaths[index].mpPointsEnd);
        for (int i = 0; i < status->mRoute.size(); ++i)
            (Vector3&)status->mRoute[i] = ((cPlanetModel*)planet)->SnapToSurface(status->mRoute[i]);
        if (!((cSpeciesOrderInfo_s00ec3880*)((CreatureBase_s00c0_45a0*)c)->Sub4750())->mbFlag4c8) {
            switch (((cSpeciesOrderInfo_s00ec3880*)((CreatureBase_s00c0_45a0*)c)->Sub4750())->mOrder) {
            case 4:
                status->mMoveKind = departure->mpPaths[index].mKind == 2 ? 2 : 0;
                break;
            case 6:
                status->mMoveKind = 1;
                break;
            default:
                status->mMoveKind = 0;
                break;
            }
        } else {
            status->mMoveKind = flags & 1;
        }
    } else {
        status->mRoute.push_back(*(const cSPVector3*)loco->GetPosition());
        const cSPVector3 step = Scaled_ec3880(loco->GetForward(), 32.0f);
        const cSPVector3 target = Sum_ec3880(*(const cSPVector3*)loco->GetPosition(), step);
        status->mRoute.push_back(target);
        status->mMoveKind = 0;
    }
    status->mbReady = true;
    status->n20 = 0;
    return true;
}

// @ 0x00EC3B20
void __stdcall FUN_00ec3b20(Key3_s00ec30e0* out) {
    out->a = 0x315cbc7e;
    out->b = 0x2f7d0004;
    out->c = 0xca14de92;
}

// @ 0x00EC3B40
bool JumpFlags_s00ec30e0::IsIdle() {
    if (b78 && !VCB0_ec30e0(this, 0x74))
        return true;
    return false;
}

// @ 0x00EC3B60
bool JumpFlags_s00ec30e0::HasOtherKind() {
    if (VC0_ec30e0(this, 0x24) == 0x24720859)
        return false;
    return true;
}

// @ 0x00EC3B70
bool JumpFlags_s00ec30e0::ShouldRun() {
    bool b;
    if (*(int*)(g_16a1344_s00ec30e0 + 0x1f8) == 0) {
        void* app = SP::AppSystem();
        if (VCB0_ec30e0(app, 0x54))
            b = true;
        else
            b = false;
    } else {
        b = true;
    }
    if (((CExt_s00ec30e0*)this)->Check() && b)
        return true;
    return false;
}

// @ 0x00EC3BC0
void CObj20_s00ec30e0::Kick() {
    ((CExt_s00ec30e0*)this)->Kick();
    if (p20 != 0) {
        f_00eec760(p20, (int *)((char*)this + 0x80));
    }
}

// @ 0x00EC3BE0
void JumpFlags_s00ec30e0::HandleMessage(Msg_s00ec30e0* msg) {
    ((CExt_s00ec30e0*)this)->Dispatch(msg);
    switch (msg->id) {
    case 0x15e8afc8:
        if (msg->type == 0x2e1a75d)
            b78 = msg->value == 1;
        return;
    case 0x5a3584a7:
        if (msg->type == 0x2e1a75d)
            b79 = msg->value == 1;
        return;
    case 0xb91fba14:
        if (msg->type == 0x2e1a75d)
            b7a = msg->value == 1;
        return;
    case 0xd22f5e35:
        if (msg->type == 0x2e1a75d)
            b7b = msg->value == 1;
        return;
    case 0xdb4675dd:
        if (msg->type == 0x2e1a75d)
            b7c = msg->value == 1;
        return;
    }
}

// @ 0x00EC3CA0
int __cdecl FUN_00ec3ca0(float v) {
    if (-6.0f > v)
        return 0;
    if (-2.0f > v)
        return 1;
    if (2.0f > v)
        return 2;
    if (6.0f > v)
        return 3;
    return 4;
}

// @ 0x00EC3D20
uint32_t __stdcall FUN_00ec3d20(Holder_s00ec30e0* a, Holder_s00ec30e0* b) {
    int ia = (int)QueryInterface_ec30e0(a, 0x8d021ce9);
    int ib = (int)QueryInterface_ec30e0(b, 0x8d021ce9);
    uint32_t* va = ia != 0 ? (uint32_t*)(ia + 0x80) : 0;
    uint32_t* vb = ib != 0 ? (uint32_t*)(ib + 0x80) : 0;
    if (va != 0) {
        if (vb != 0) {
            uint32_t ua = *va;
            if (ua != 0xffffffff) {
                uint32_t ub = *vb;
                if (ub != 0xffffffff) {
                    if (ub == ua)
                        return 0;
                    return ub < ua ? 0xffffffff : 1;
                }
                return 0xffffffff;
            }
            return *vb != 0xffffffff;
        }
        return 0xffffffff;
    }
    return vb != 0;
}

// @ 0x00EC3DD0
uint32_t __stdcall FUN_00ec3dd0(Holder_s00ec30e0* a, Holder_s00ec30e0* b) {
    int ia = (int)QueryInterface_ec30e0(a, 0x8d021ce9);
    int ib = (int)QueryInterface_ec30e0(b, 0x8d021ce9);
    if (ia != 0) {
        if (ib != 0) {
            if (*(char*)(ia + 0x79) == *(char*)(ib + 0x79))
                return 0;
            return *(char*)(ia + 0x79) == 0 ? 1 : 0xffffffff;
        }
        return 0xffffffff;
    }
    return ib != 0;
}

// @ 0x00EC3E50
int CObj8_s00ec30e0::GetKind() {
    switch (n8) {
    case 0x11576eea:
        return 0xa5512560;
    case 0x190e18aa:
        return 0x5be9e960;
    case 0x35c95bc4:
        return 0xdaf06606;
    case 0x5bd7a6a4:
        return 0x7c4e631f;
    }
    return 0;
}

// @ 0x00EC3E90
void CNode_s00ec30e0::Send(int a, int b) {
    VC3_ec30e0(this, 0x20, a, b, 0);
}

// @ 0x00EC3EB0
void CNode_s00ec30e0::SendForce(int a, int b) {
    VC3_ec30e0(this, 0x20, a, b, 1);
}

// ---------------------------------------------------------------- s00ec4380
// @ 0x00EC4380
extern "C" unsigned char g_015abc40[];
extern "C" unsigned char g_015abc4c[];
extern "C" unsigned char g_015abc58[];
extern "C" unsigned char g_015abc64[];
extern "C" unsigned char g_015abc70[];
extern "C" unsigned char g_015abc7c[];
extern "C" char __cdecl FUN_00809db0(void* callback, const void* layoutKey) throw(...);   // opens a modal dialog
extern "C" void __fastcall FUN_00ec4380(char* self, int, int a4, int a8, int a12) {
    int t = (int)self + 16;
    if ((unsigned char)(a4) != 0) {
        if ((unsigned char)(a8) != 0) {
            *(int*)(self + 144) = 1;
            if ((unsigned char)(a12) != 0) {
                FUN_00809db0((void*)t, g_015abc4c);
                return;
            }
            FUN_00809db0((void*)t, g_015abc40);
            return;
        }
        *(int*)(self + 144) = 2;
        if ((unsigned char)(a12) != 0) {
            FUN_00809db0((void*)t, g_015abc64);
            return;
        }
        FUN_00809db0((void*)t, g_015abc58);
        return;
    }
    *(int*)(self + 144) = 3;
    if ((unsigned char)(a12) != 0) {
        FUN_00809db0((void*)t, g_015abc7c);
        return;
    }
    FUN_00809db0((void*)t, g_015abc70);
}

// @ 0x00EC3ED0
uint32_t CNode_s00ec30e0::Compare(Holder_s00ec30e0* a, Holder_s00ec30e0* b, bool ascending) {
    char* pa = (char*)QueryInterface_ec30e0(a, 0x13d55dc8);
    char* pb = (char*)QueryInterface_ec30e0(b, 0x13d55dc8);
    int va = pa ? VC0_ec30e0(pa, 0x9c) : 0;
    int vb = pb ? VC0_ec30e0(pb, 0x9c) : 0;
    if (va != 0) {
        if (vb != 0) {
            switch ((int)key) {
            default:
                return 0;
            case 0x190e18aa: {
                float x = 0.0f;
                float y = 0.0f;
                char ca = ((PropBag_s00ec30e0*)va)->GetFloat(0x190e18aa, &x);
                char cb = ((PropBag_s00ec30e0*)vb)->GetFloat(key, &y);
                if (ca) {
                    if (cb) {
                        if (ascending) {
                            if (x == y)
                                return 0;
                            if (x < y)
                                return 0xffffffff;
                            return 1;
                        }
                        if (x == y)
                            return 0;
                        int result = x > y ? -1 : 1;
                        return result;
                    }
                    return 0xffffffff;
                }
                return cb != 0;
            }
            case 0x11576eea:
            case 0x35c95bc4:
            case 0x5bd7a6a4: {
                int x = 0;
                int y = 0;
                char ca = ((PropBag_s00ec30e0*)va)->GetInt32(key, &x);
                char cb = ((PropBag_s00ec30e0*)vb)->GetInt32(key, &y);
                if (ca) {
                    if (!cb)
                        return 0xffffffff;
                    if (ascending) {
                        if (x == y)
                            return 0;
                        return x >= y ? 1 : 0xffffffff;
                    }
                    if (x == y)
                        return 0;
                    return x <= y ? 1 : 0xffffffff;
                }
                return cb != 0;
            }
            }
            return 0;
        }
        return 0xffffffff;
    }
    return vb != 0;
}

// ---------------------------------------------------------------- s00ec40b0
// Sporepedia timeline card / introsort + binary-heap templates over 8-byte records.
// Stand-ins carry only what these functions read; names ending in _s<address> are
// file-local, never copies of a class a generated header defines.
extern "C" char g_13fa29c[];
extern "C" char g_1489008[];
extern "C" char g_1489028[];
extern "C" char g_1489048[];
extern "C" char g_148906c[];
extern "C" char g_148907c[];
extern "C" char g_1489090[];
extern "C" char g_148918c[];
extern "C" char g_14891f4[];
extern "C" char g_14891ec[];
extern "C" char g_14891d0[];
extern "C" char g_14891c4[];
extern "C" char g_14891b4[];
extern "C" char g_148917c[];
extern "C" char g_1654c10[];
extern "C" __forceinline void* EAAllocate(unsigned int size, const char* tag, int, int, int, int);
void  FUN_0066b050(void* p);
extern "C" void* FUN_00ef19f0();
extern "C" void  FUN_00f2b3d0();
extern "C" void  FUN_00f2b340();
extern "C" __forceinline void* FUN_005f7930();

// @ 0x00ec40b0
extern "C" void FUN_00ec40b0()
{
    struct Blk_s00ec40b0 { void* vptr; void* refcount; uint32_t payload; };
    const char* tag = (const char*)g_13fa29c;

    Blk_s00ec40b0* a = (Blk_s00ec40b0*)EAAllocate(8, tag, 0, 0, 0, 0);
    a = a ? (a->refcount = 0, a->vptr = (void*)g_1489008, a) : 0;
    FUN_0066b050(a);

    Blk_s00ec40b0* b = (Blk_s00ec40b0*)EAAllocate(8, tag, 0, 0, 0, 0);
    b = b ? (b->refcount = 0, b->vptr = (void*)g_1489028, b) : 0;
    FUN_0066b050(b);

    Blk_s00ec40b0* c = (Blk_s00ec40b0*)EAAllocate(12, tag, 0, 0, 0, 0);
    c = c ? (c->refcount = 0, c->vptr = (void*)g_1489048, c->payload = 0x190e18aa, c) : 0;
    FUN_0066b050(c);

    Blk_s00ec40b0* d = (Blk_s00ec40b0*)EAAllocate(12, tag, 0, 0, 0, 0);
    d = d ? (d->refcount = 0, d->vptr = (void*)g_1489048, d->payload = 0x35c95bc4, d) : 0;
    FUN_0066b050(d);

    Blk_s00ec40b0* e = (Blk_s00ec40b0*)EAAllocate(12, tag, 0, 0, 0, 0);
    e = e ? (e->refcount = 0, e->vptr = (void*)g_1489048, e->payload = 0x11576eea, e) : 0;
    FUN_0066b050(e);

    Blk_s00ec40b0* f = (Blk_s00ec40b0*)EAAllocate(12, tag, 0, 0, 0, 0);
    f = f ? (f->refcount = 0, f->vptr = (void*)g_1489048, f->payload = 0x5bd7a6a4, f) : 0;
    FUN_0066b050(f);
}

// @ 0x00ec41e0
struct CardDataBase_s00ec41e0 { __forceinline void reinit(); };
struct TimelineSporepediaCardData_s00ec41e0 {
    TimelineSporepediaCardData_s00ec41e0();
};
TimelineSporepediaCardData_s00ec41e0* __fastcall UI_TimelineSporepediaCardData_ctor(TimelineSporepediaCardData_s00ec41e0* self, int /*unused*/)
{
    void* p = self;
    ((CardDataBase_s00ec41e0*)p)->reinit();

    uint8_t* b = (uint8_t*)p;
    b[0x78] = 0; b[0x79] = 0; b[0x7a] = 0; b[0x7b] = 0; b[0x7c] = 0;

    void** w = (void**)p;
    w[0x00 / 4] = (void*)g_1489090;
    w[0x10 / 4] = (void*)g_148907c;
    w[0x14 / 4] = (void*)g_148906c;
    _ReadWriteBarrier();

    *(int*)(b + 0x80) = -1;
    *(int*)(b + 0x84) = 0x7fffffff;
    *(int*)(b + 0x88) = 0x7fffffff;
    return self;
}

// @ 0x00ec42f0
void __fastcall UI_TimelineSporepediaCardData_sendMessage(void* self, int /*unused*/, uint32_t /*unused2*/)
{
    int* srv = (int*)SP::MessageServer();
    typedef void (__thiscall *Fn)(void*, unsigned int, unsigned int, unsigned int);
    ((Fn)(*(void***)srv)[0x14 / 4])(srv, 0xcc0bf725, *(unsigned int*)((char*)self + 0x80), 0);
}

// @ 0x00ec4330
struct BigEditorObject_s00ec4330 {
    void Activate(char bOn, const void* pKey, char bFlag);
};
struct CardIdView_s00ec4330 {
    void FUN_00ec4330(uint32_t* id);
};
void CardIdView_s00ec4330::FUN_00ec4330(uint32_t* id)
{
    void* self = this;
    uint32_t* slot = (uint32_t*)FUN_00ef19f0();
    slot[0] = id[0];
    slot[1] = id[1];
    slot[2] = id[2];
    slot[9]  = 1;
    slot[10] = 0;
    *(uint8_t*)((char*)self + 0x24) = 0;
    ((BigEditorObject_s00ec4330*)SP::Adjectives())->Activate(1, &g_1654c10, 1);
    *(uint32_t*)((char*)self + 0x28) = 10;
}

// 0x00ec4380: the byte-exact version is already in this file (moved from s00ec4380).
struct Rec_s00ec40b0 { uint32_t key; uint32_t value; };
static inline bool less_rec_s00ec40b0(const Rec_s00ec40b0& a, const Rec_s00ec40b0& b)
{
    return a.value < b.value || (a.value == b.value && a.key < b.key);
}
static inline bool equal_rec_s00ec40b0(const Rec_s00ec40b0& a, const Rec_s00ec40b0& b)
{
    return a.key == b.key && a.value == b.value;
}

// @ 0x00ec4430
__declspec(noinline) Rec_s00ec40b0* FUN_00ec4430(Rec_s00ec40b0* first, Rec_s00ec40b0* last, const Rec_s00ec40b0* val)
{
    if (first != last)
    {
        const uint32_t key = val->key;
        const uint32_t value = val->value;
        do
        {
            if (*(volatile uint32_t*)&first->key == key && *(volatile uint32_t*)&first->value == value)
                break;
            ++first;
        } while (first != last);
    }
    return first;
}

// @ 0x00ec4460
bool FUN_00ec4460(const Rec_s00ec40b0* a, const Rec_s00ec40b0* b, const Rec_s00ec40b0* c)
{
    while (true)
    {
        if (a == b)
            return true;
        if (a->key != c->key || a->value != c->value)
            return false;
        ++a; ++c;
    }
}

// @ 0x00ec44a0  -- insertion sort
void FUN_00ec44a0(Rec_s00ec40b0* first_rec, Rec_s00ec40b0* last_rec)
{
    unsigned __int64* first = (unsigned __int64*)first_rec;
    unsigned __int64* last = (unsigned __int64*)last_rec;
    if (first != last)
    {
        for (unsigned __int64* cur = first + 1; cur != last; ++cur)
        {
            unsigned __int64 v = *cur;
            unsigned __int64* p = cur;
            while (p != first)
            {
                unsigned __int64 prev = *(p - 1);
                if (!(v < prev))
                    break;
                *p = prev;
                --p;
            }
            *p = v;
        }
    }
}

// @ 0x00ec4500  -- backwards insertion sort
void FUN_00ec4500(Rec_s00ec40b0* first, Rec_s00ec40b0* last)
{
    unsigned __int64* f = (unsigned __int64*)first;
    unsigned __int64* l = (unsigned __int64*)last;
    for (unsigned __int64* current = f; current != l; ++current)
    {
        const unsigned __int64 value(*current);
        unsigned __int64* end = current;
        unsigned __int64* prev = current;
        for (--prev; value < *prev; --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x00ec4570  -- median-of-three
Rec_s00ec40b0* FUN_00ec4570(Rec_s00ec40b0* a, Rec_s00ec40b0* b, Rec_s00ec40b0* c)
{
    const unsigned __int64& x = *(const unsigned __int64*)a;
    const unsigned __int64& y = *(const unsigned __int64*)b;
    const unsigned __int64& z = *(const unsigned __int64*)c;
    if (x < y)
    {
        if (y < z) return b;
        else if (x < z) return c;
        else return a;
    }
    else if (x < z) return a;
    else if (y < z) return c;
    return b;
}

// @ 0x00ec45f0  -- push_heap
void FUN_00ec45f0(unsigned __int64* base, int root, int hole, unsigned __int64 val)
{
    int parent = (hole - 1) >> 1;
    while (hole > root && base[parent] < val)
    {
        base[hole] = base[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    base[hole] = val;
}

// @ 0x00ec4650
struct MsgServer_s00ec4650 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void AddHandler(void* listener, uint32_t messageId);
};
struct MsgListenerOwner_s00ec4650 {
    void FUN_00ec4650();
};
void MsgListenerOwner_s00ec4650::FUN_00ec4650()
{
    void* ctx = (this != 0) ? (char*)this + 8 : 0;
    MsgServer_s00ec4650* srv = (MsgServer_s00ec4650*)SP::MessageServer();
    *(MsgServer_s00ec4650**)((char*)this + 0x94) = srv;
    *(void**)((char*)this + 0x98) = ctx;
    *(void**)((char*)this + 0x9c) = g_148918c;
    *(uint32_t*)((char*)this + 0xa0) = 10;
    *(uint32_t*)((char*)this + 0xa4) = 0;
    if (srv != 0 && ctx != 0)
    {
        for (uint32_t off = 0; off < 0x28; off += 4)
            srv->AddHandler(ctx, *(uint32_t*)(g_148918c + off));
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ec46c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22(int);
};
struct il2c_vc1_s00ec46c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s00ec46c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool s8(int, int, int, int, int);
};
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_00f2b340_s00ec46c0 { void FUN_00f2b340(); };
struct C_00f2b3d0_s00ec46c0 { void FUN_00f2b3d0(); };
// @ 0x00ec46c0
char __fastcall FUN_00ec46c0(void* self)
{
    int t1004;
    bool t1005;
    int t1007, t1010, t1015;
    int t1033, t1036, t1038, t1043, t1046, t1047, t1048;
    t1004 = *(int*)((char*)self + 24);
    t1005 = false;
    if (t1004 != 0) {
        if (*(int*)((char*)t1004 + 8) != 0) {
            t1007 = (int)SP::ResourceManager();
            t1010 = *(int*)((char*)self + 24);
            _ReadWriteBarrier();
            t1015 = (int)((il2c_vc0_s00ec46c0*)t1007)->s22((t1010 + 8));
            if (t1015 != 0) {
                if ((unsigned char)((unsigned char)((int)((il2c_vc1_s00ec46c0*)t1015)->s8()) & (unsigned char)2) != (unsigned char)0) {
                    ((C_00f2b3d0_s00ec46c0*)*(int*)((char*)self + 24))->FUN_00f2b3d0();
                    ((C_00f2b340_s00ec46c0*)*(int*)((char*)self + 24))->FUN_00f2b340();
                    t1033 = (int)SP::ResourceManager();
                    t1036 = *(int*)((char*)self + 24);
                    t1038 = t1033;
                    t1005 = ((il2c_vc2_s00ec46c0*)t1038)->s8(t1036, 0, t1015, 0, 0);
                    t1043 = (int)((int(__cdecl*)(...))&FUN_005f7930)();
                    if (t1043 != 0) {
                        t1046 = *(int*)((char*)self + 24);
                        t1047 = t1046 + 8;
                        t1048 = t1043;
                        ((cImportExportView*)t1048)->UpdateExportThumb((void *)t1047);
                    } else {
                        t1005 = false;
                    }
                }
            }
        }
    }
    return (char)t1005;
}

// @ 0x00ec4750
struct IRefObj_s00ec4750 { virtual void s0() throw(); virtual void AddRef() throw(); virtual void Release() throw(); };
struct RefPtr_s00ec4750 {
    int p;
    __forceinline RefPtr_s00ec4750& operator=(int q) { if (q != p) { int old = p; if (q) ((IRefObj_s00ec4750*)q)->AddRef(); p = q; if (old) ((IRefObj_s00ec4750*)old)->Release(); } return *this; }
};
struct IButton_s00ec4750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void SetFlag(int flag, int value);
};
struct IImage_s00ec4750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct IMsgServer_s00ec4750 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void Post(int, int, int); };
struct il2c_m1_00ec4750 {
    __forceinline void f() {
        int t1081;
        t1081 = (int)(*(int*)((char*)this));
        if (t1081 != (int)0) {
            int r1081 = (int)(*(int*)((char*)this));
            *(int*)((char*)this) = (int)((int)0);
            if (r1081 != 0) {
                ((IRefObj_s00ec4750*)(r1081))->Release();
            }
        }
    }
};

void __fastcall FUN_00ec4750(void* self)
{
    int nn1;
    int t1002;
    int t1003;
    int v_l12[3];
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1033;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1045;
    int t32;
    int t61;
    int t1051;
    int t1057;
    int t1062;
    int t1065;
    int t1068;
    int t1070;
    int t1087;
    int t1091;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1003 != (int)1) {
        if (t1003 != (int)2) {
            return;
        }
    }
    (*(int*)&v_l12[0]) = (int)((int)758991217);
    (*(int*)&v_l12[1]) = (int)((int)84978011);
    (*(int*)&v_l12[2]) = (int)((int)1078345984);
    t1005 = (int)operator new[](24, "Simulator", 0, 0, 0, 0);
    t1012 = (int)new ((void*)t1005) cSPUILayout();
    *(RefPtr_s00ec4750*)((char*)(t1002) + 116) = (int)(t1012);
    nn1 = (int)(((int)(*(int*)((char*)(t1002) + 116))));
    ((cSPUILayout*)nn1)->Init(*(const EA::ResourceMan::Key*)v_l12, false, 95787255);
    t1033 = (int)((cSPUILayout*)*(int*)((char*)(t1002) + 116))->FindWindowByID(123603456, true);
    t1037 = (int)(t1033);
    t1038 = (int)((cSPUILayout*)*(int*)((char*)(t1002) + 116))->FindWindowByID(123603544, true);
    t1041 = (int)(t1038);
    t1042 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1042 == (int)1) {
        if (t1037 != (int)0) {
            t1045 = (int)(t1037);
            ((IButton_s00ec4750*)(t1045))->SetFlag((int)(t1042), (int)(t1042));
        }
        if (t1041 != (int)0) {
            t32 = (int)((int)0);
            t61 = (int)(t1041);
            ((IButton_s00ec4750*)(t61))->SetFlag((int)((int)1), (int)(t32));
        }
    } else if (t1042 == (int)2) {
        if (t1037 != (int)0) {
            t1051 = (int)(t1037);
            ((IButton_s00ec4750*)(t1051))->SetFlag((int)((int)1), (int)((int)0));
        }
        if (t1041 != (int)0) {
            t32 = (int)((int)1);
            t1057 = (int)(t1041);
            ((IButton_s00ec4750*)(t1057))->SetFlag((int)((int)1), (int)(t32));
        }
    }
    t1062 = (int)((cSPUILayout*)*(int*)((char*)(t1002) + 116))->FindWindowByID(120164384, true);
    t1065 = (int)(t1062);
    if (t1065 != (int)0) {
        void* __restrict tp1 = (void*)(t1002 + (int)12);
        t1070 = (int)(t1065);
        ((IImage_s00ec4750*)(t1070))->s65((int)((int)(tp1)));
        SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)t1065, 0, true);
    } else {
        ((cSPUILayout*)*(int*)((char*)(t1002) + 116))->Shutdown(true);
        ((il2c_m1_00ec4750*)((int)(t1002 + (int)116)))->f();
    }
    t1087 = (int)SP::MessageServer();
    t1091 = (int)(t1087);
    ((IMsgServer_s00ec4750*)(t1091))->Post((int)((int)(-871631067)), (int)((int)10), (int)((int)0));
    return;
}

// @ 0x00ec48c0
int FUN_00ec48c0(int* a, int* b)
{
    if ((((b[1] - *b) ^ (a[1] - *a)) & 0xfffffff8u) == 0)
    {
        if (FUN_00ec4460((Rec_s00ec40b0*)*a, (Rec_s00ec40b0*)a[1], (Rec_s00ec40b0*)*b))
            return 0;
    }
    return 1;
}

// @ 0x00ec4900  -- adjust_heap
void FUN_00ec4900(Rec_s00ec40b0* base, int root, int len, int hole, uint32_t key, uint32_t value)
{
    int t13 = (int)hole;
    int t1004 = (t13 + t13) + 2;
    do {
        if (t1004 >= (int)len) {
            if (t1004 != (int)len) {
                break;
            }
        } else {
            do {
                if ((unsigned __int64)*(__int64*)((char*)base + t1004*8) < (unsigned __int64)*(__int64*)((char*)base + t1004*8 - 8)) {
                    t1004 = t1004 - 1;
                }
                *(int*)((char*)base + t13*8) = *(int*)((char*)base + t1004*8);
                *(int*)((char*)base + t13*8 + 4) = *(int*)((char*)base + t1004*8 + 4);
                t13 = t1004;
                t1004 = (t1004 + t1004) + 2;
            } while (t1004 < (int)len);
            if (t1004 != (int)len) {
                break;
            }
        }
        *(int*)((char*)base + t13*8) = *(int*)((char*)base + t1004*8 - 8);
        *(int*)((char*)base + t13*8 + 4) = *(int*)((char*)base + t1004*8 - 4);
        t13 = t1004 + (-1);
    } while (0);
    ((int(__cdecl*)(...))&FUN_00ec45f0)(base, root, t13, key, value);
}

struct Ref_s00ec4980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct Ref2_s00ec4980 {
    virtual void s0();
    virtual int s1();
};

// @ 0x00ec4980
extern "C" char g_13eb938[];

extern "C" void __fastcall FUN_00ec4980(char* self)
{
    struct View_s00ec4980 {
        void*           vt0;
        int             pad_04;
        void*           vt8;
        void*           vtC;
        void*           vt10;
        void*           vt14;
        Ref2_s00ec4980* owner;             // +0x18
        char            pad_1c[0x34 - 0x1c];
        int*            buffer34;          // +0x34
        char            pad_38[0x4c - 0x38];
        int*            buffer4c;          // +0x4c
        char            pad_50[0x60 - 0x50];
        int*            buffer60;          // +0x60
        char            pad_64[0x74 - 0x64];
        Ref_s00ec4980*  child;             // +0x74
        char            pad_78[0x94 - 0x78];
        EA::Messaging::Server*   server;   // +0x94
        EA::Messaging::IHandler* handler;  // +0x98
        unsigned int*            ids;      // +0x9c
        unsigned int             count;    // +0xa0
        int                      priority; // +0xa4
    };
    View_s00ec4980* v = (View_s00ec4980*)self;
    v->vt0 = g_14891f4;
    v->vt8 = g_14891ec;
    v->vtC = g_14891d0;
    v->vt10 = g_14891c4;
    // the variable index gives retail's issue order for the last vtable store
    { int n = 5; ((void**)v)[n] = g_14891b4; }
    EA::Messaging::Server* server = v->server;
    if (server != 0) {
        int priority = v->priority;
        unsigned int count = v->count;
        unsigned int* ids = v->ids;
        EA::Messaging::IHandler* handler = v->handler;
        v->server = 0;
        EA::Messaging::RemoveHandler(server, handler, ids, count, priority);
    }
    if (v->child != 0)
        v->child->s2();
    if (v->buffer60 != 0 && v->buffer60[-1] != 0)
        operator delete[](v->buffer60);
    if (v->buffer4c != 0 && v->buffer4c[-1] != 0)
        operator delete[](v->buffer4c);
    if (v->buffer34 != 0 && v->buffer34[-1] != 0)
        operator delete[](v->buffer34);
    if (v->owner != 0)
        v->owner->s1();
    v->vtC = g_13eb938;
    v->vt8 = g_13eb394;
    v->vt0 = g_13ec458;
}

// @ 0x00ec4ac0  -- lower_bound
void* FUN_00ec4ac0(void* first, void* last, const void* val)
{
    int len = (int)((char*)last - (char*)first) >> 3;
    while (len > 0)
    {
        int half = len >> 1;
        unsigned __int64* mid = (unsigned __int64*)first + half;
        if (*mid < *(const unsigned __int64*)val)
        {
            first = mid + 1;
            len -= half + 1;
        }
        else
        {
            len = half;
        }
    }
    return first;
}

// @ 0x00ec4b10  -- make_heap
void FUN_00ec4b10(void* first, void* last)
{
    const int count = (int)((char*)last - (char*)first) >> 3;
    if (count < 2)
        return;
    int remaining = ((count - 2) >> 1) + 1;
    do {
        --remaining;
        const Rec_s00ec40b0& item = ((Rec_s00ec40b0*)first)[remaining];
        const uint32_t value = item.value;
        const uint32_t key = item.key;
        FUN_00ec4900((Rec_s00ec40b0*)first, remaining, count, remaining, key, value);
    } while (remaining != 0);
}

// @ 0x00ec4b50  -- sort_heap
void FUN_00ec4b50(Rec_s00ec40b0* first, Rec_s00ec40b0* last)
{
    int n;
    for (; (n = (int)(last - first)) > 1; --last)
    {
        Rec_s00ec40b0 v = last[-1];
        last[-1] = *first;
        FUN_00ec4900(first, 0, n - 1, 0, v.key, v.value);
    }
}

// @ 0x00ec4bb0
extern "C" char g_14891f4[];
extern "C" char g_14891ec[];
extern "C" char g_14891d0[];
extern "C" char g_14891c4[];
extern "C" char g_14891b4[];
extern "C" char g_148917c[];
void* __fastcall FUN_00ec4bb0(void* self)
{
    int t1001;
    int t1004;
    int t1009;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    char* il2c_mp1 = (char*)(t1004) + 4;
    *(int*)(il2c_mp1) = (int)(t1001);
    char* op2 = (char*)(t1004) + 8;
    *(volatile int*)(op2) = (int)((int)g_13eb394);
    *(volatile int*)(il2c_mp1 + 8) = (int)((int)g_14426a0);
    *(volatile int*)(il2c_mp1 + 16) = (int)((int)g_148917c);
    *(int*)((char*)(t1004)) = (int)((int)g_14891f4);
    *(int*)(il2c_mp1 + 4) = (int)((int)g_14891ec);
    *(int*)(il2c_mp1 + 8) = (int)((int)g_14891d0);
    *(int*)(il2c_mp1 + 12) = (int)((int)g_14891c4);
    *(int*)(il2c_mp1 + 16) = (int)((int)g_14891b4);
    *(int*)(il2c_mp1 + 20) = (int)(t1001);
    *(int*)(il2c_mp1 + 24) = (int)(t1001);
    *(int*)(il2c_mp1 + 28) = (int)(t1001);
    *(unsigned char*)(il2c_mp1 + 32) = (unsigned char)((unsigned char)(t1001));
    char* il2c_mp2 = (char*)(t1004) + 40;
    *(int*)(il2c_mp2) = (int)(t1001);
    *(int*)(il2c_mp2 + 4) = (int)(t1001);
    *(unsigned char*)(il2c_mp2 + 8) = (unsigned char)((unsigned char)(t1001));
    char* il2c_mp3 = (char*)(t1004) + 52;
    *(int*)(il2c_mp3) = (int)(t1001);
    *(int*)(il2c_mp3 + 4) = (int)(t1001);
    *(int*)(il2c_mp3 + 8) = (int)(t1001);
    char* il2c_mp4 = (char*)(t1004) + 72;
    *(int*)(il2c_mp4) = (int)(t1001);
    *(int*)(il2c_mp4 + 4) = (int)(t1001);
    *(int*)(il2c_mp4 + 8) = (int)(t1001);
    char* op1 = (char*)(t1004) + 84;
    *(int*)(op1) = (int)(t1001);
    char* il2c_mp5 = (char*)(t1004) + 96;
    *(int*)(il2c_mp5) = (int)(t1001);
    *(int*)(il2c_mp5 + 4) = (int)(t1001);
    *(int*)(il2c_mp5 + 8) = (int)(t1001);
    *(int*)((char*)(t1004) + 116) = (int)(t1001);
    ((EA::Stopwatch*)(t1004 + 120))->EA::Stopwatch::Stopwatch(4, false);
    char* il2c_mp6 = (char*)(t1004) + 144;
    *(int*)(il2c_mp6) = (int)(t1001);
    *(int*)(il2c_mp6 + 4) = (int)(t1001);
    *(int*)(il2c_mp6 + 8) = (int)(t1001);
    *(int*)(il2c_mp6 + 12) = (int)(t1001);
    *(int*)(il2c_mp6 + 16) = (int)(t1001);
    *(int*)(il2c_mp6 + 20) = (int)(t1001);
    t1009 = (int)(t1004);
    return (void*)(t1009);
}

// @ 0x00ec4c80
namespace SPUIHelpers_s00ec4c80 { void EndModal(void* window, int result, bool close); }
struct ModalMessageServer_s00ec4c80 {
    virtual void slot00(); virtual void slot04(); virtual void slot08();
    virtual void slot0c(); virtual void slot10();
    virtual void MessageSend(unsigned id, void* message, void* handler);
};
struct ModalMessage_s00ec4c80 {
    void* vtable;
    volatile long mRefCount;
    struct Data { unsigned low, high; } mData[5];
    unsigned mId;
    unsigned pad34;
    unsigned mRCFlags;
    unsigned pad3c;
    ModalMessage_s00ec4c80() {
        mId = 0;
        vtable = (void*)vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mRefCount, 0);
        vtable = (void*)vtbl_SlotMessage;
        mRCFlags = 0;
    }
    ~ModalMessage_s00ec4c80();
};
struct TimelineView_s00ec4c80 {
    char pad00[0x74];
    cSPUILayout* mpLayout;
    void Close();
};
void TimelineView_s00ec4c80::Close()
{
    if (mpLayout) {
        SPUIHelpers_s00ec4c80::EndModal(mpLayout->FindWindowByID(0x7299020, 1), 0, true);
        mpLayout->Shutdown(true);
        cSPUILayout* layout = mpLayout;
        if (layout) {
            mpLayout = 0;
            layout->Release();
        }
    }
    ModalMessage_s00ec4c80 message;
    message.mData[0].low = 10;
    message.mData[1].low = (unsigned)-15;
    ((ModalMessageServer_s00ec4c80*)SP::MessageServer())->MessageSend(0xcc0bf724, &message, 0);
}

// @ 0x00ec4d30  -- upper_bound
__declspec(noinline) void* FUN_00ec4d30(void* first, void* last, uint32_t* val)
{
    int t1006 = (int)((int(__cdecl*)(...))&FUN_00ec4ac0)(first, last, val);
    if (t1006 != (int)last) {
        if ((unsigned __int64)*(__int64*)(char*)val >= (unsigned __int64)*(__int64*)t1006) {
            return (void*)t1006;
        }
    }
    t1006 = (int)last;
    return (void*)t1006;
}

// @ 0x00ec4d70  -- partition
unsigned __int64* FUN_00ec4d70(unsigned __int64* first, unsigned __int64* last, unsigned __int64 pivot)
{
    while (true)
    {
        if (*first < pivot)
        {
            ++first;
            continue;
        }
        --last;
        while (pivot < *last)
            --last;
        if (!(first < last))
            return first;
        unsigned __int64 t = *first;
        *first = *last;
        *last = t;
        ++first;
    }
}

// @ 0x00ec4de0  -- partial_sort
void FUN_00ec4de0(Rec_s00ec40b0* first, Rec_s00ec40b0* middle, Rec_s00ec40b0* last)
{
    FUN_00ec4b10(first, middle);
    for (Rec_s00ec40b0* it = middle; it < last; ++it)
    {
        Rec_s00ec40b0 v = *it;
        Rec_s00ec40b0 f = *first;
        if (v.value <= f.value && (v.value < f.value || v.key < f.key))
        {
            *it = f;
            FUN_00ec4900(first, 0, (int)(middle - first), 0, v.key, v.value);
        }
    }
    FUN_00ec4b50(first, middle);
}

// @ 0x00ec4e50
struct Vec_s00ec4e50 {
    char  pad_000[4];
    char* mpEnd;
    void* FUN(char* pos);
};
__declspec(noinline) void* Vec_s00ec4e50::FUN(char* pos)
{
    char* end = mpEnd;
    char* src = pos + 8;
    if (src < end)
        memcpy(pos, src, (unsigned int)(end - src));
    mpEnd -= 8;
    return pos;
}

// @ 0x00ec4e80  -- introsort loop
void FUN_00ec4e80(Rec_s00ec40b0* first, Rec_s00ec40b0* last, int depth)
{
    if (((int)((char*)last - (char*)first) & -8) > 224) {
        Rec_s00ec40b0* mid;
        do {
            if (depth <= 0) {
                if (depth != 0)
                    return;
                FUN_00ec4de0(first, last, last);
                return;
            }
            Rec_s00ec40b0* pivot = FUN_00ec4570(first, first + ((last - first) / 2), last - 1);
            mid = (Rec_s00ec40b0*)FUN_00ec4d70((unsigned __int64*)first, (unsigned __int64*)last, *(volatile unsigned __int64*)pivot);
            depth = depth - 1;
            FUN_00ec4e80(mid, last, depth);
            last = mid;
        } while (((int)((char*)mid - (char*)first) & -8) > 224);
    }
    if (depth != 0)
        return;
    FUN_00ec4de0(first, last, last);
}

static inline int SortLog2_s00ec4f00(int x)
{
    int i;
    for (i = 0; x; ++i)
        x >>= 1;
    return i;
}

// @ 0x00ec4f00  -- sort dispatcher
void FUN_00ec4f00(Rec_s00ec40b0* first, Rec_s00ec40b0* last)
{
    if (first == last) return;
    FUN_00ec4e80(first, last, SortLog2_s00ec4f00((int)(last - first)) * 2 - 2);
    if ((int)(last - first) > 0x1c)
    {
        FUN_00ec44a0(first, first + 0x1c);   // 0xe0 bytes = 0x1c records
        FUN_00ec4500(first + 0x1c, last);
    }
    else
    {
        FUN_00ec44a0(first, last);
    }
}

// ---------------------------------------------------------------- s00ec40b0 (continued)
// Sporepedia asset controller: reset / completion helpers. Local stand-ins carry only
// what these functions read; names ending in _s<address> are file-local.
struct AchController_s00ec4f70 { bool AwardAchievement(uint32_t); void AutoTest(uint32_t, int); };
AchController_s00ec4f70* AchievementsController_s00ec4f70();

class SporepediaAssetController_s00ec4f70
{
public:
    uint32_t mPrefix_00[0x48 / 4];
    uint32_t mState_48;
    void Reset(char notify, int param); // 0x00ec4f70
    void Finish();
    void FUN_00ec5100();
};

struct il2c_vc0_s00ec4f70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ec4f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
struct il2c_vc2_s00ec4f70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00ec4f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
struct T12;
struct Vec12 { T12* erase(T12*, T12*); };
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x00ec4f70
void SporepediaAssetController_s00ec4f70::Reset(char notify, int param)
{
    char* il2c_e1;
    char* il2c_e0;
    int v_l16[4];
    int t1004, t1006, t1010, t1040, t1041, t1013, t1014;
    int v_l20;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t1043;
    int t1048;
    int t1049;
    int t1052;
    int t1059;
    int t1065;
    int t1066;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1009;
    int t1082;
    int t1087;
    int t1088;
    t1004 = (int)this;
    t1006 = 0;
    *(unsigned char*)((char*)t1004 + 36) = (unsigned char)((unsigned char)t1006);
    switch ((unsigned int)(*(int*)((char*)t1004 + 28))) {
      case 2:
        t1010 = *(int*)((char*)t1004 + 24);
        t1040 = *(int*)((char*)t1010 + 8);
        t1041 = *(int*)((char*)t1010 + 12);
        t1013 = *(int*)((char*)t1010 + 16);
        t1014 = *(volatile int*)((char*)t1004 + 24);
        v_l20 = t1013;
        if (t1014 != t1006) {
            *(int*)((char*)t1004 + 24) = t1006;
            ((il2c_vc0_s00ec4f70*)t1014)->s1();
        }
        t1020 = t1004 + 76;
        *(int*)((char*)t1004 + 28) = t1006;
        mState_48 = 5;
        t1021 = *(int*)((char*)t1020 + 4);
        t1022 = *(int*)t1020;
        ((Vec12*)t1020)->erase((T12*)t1022, (T12*)t1021);
        il2c_e0 = (char*)t1004 + 96;
        t1026 = *(int*)(il2c_e0 + 4);
        t1027 = *(int*)il2c_e0;
        t1029 = *(int*)((char*)t1004 + 100) - t1026;
        memcpy((void*)(unsigned int)t1027, (const void*)(unsigned int)t1026, (unsigned int)t1029);
        t1033 = (int)param;
        t1034 = t1026 - t1027;
        t1035 = t1034 >> 3;
        t1036 = -t1035;
        t1037 = t1036 + t1036;
        t1038 = t1037 + t1037;
        t1039 = t1038 + t1038;
        *(int*)((char*)t1004 + 100) += t1039;
        *(int*)((char*)t1004 + 32) = t1033;
        if ((unsigned char)(notify) != (unsigned char)t1006) {
            t1042 = v_l20;
            *(unsigned char*)&v_l16[0] = (unsigned char)((unsigned char)t1006);
            (v_l16[1]) = t1040;
            (v_l16[2]) = t1041;
            (v_l16[3]) = t1042;
            t1043 = (int)FUN_0067dcc0();
            t1048 = (int)&v_l16;
            t1049 = t1043;
            ((il2c_vc1_s00ec4f70*)t1049)->s5(109892178, t1048, t1006);
        }
        if (*(int*)((char*)t1004 + 116) != t1006) {
            t1052 = t1004;
            ((TimelineView_s00ec4c80*)t1052)->Close();
        }
        *(int*)((char*)t1004 + 120) = t1006;
        *(int*)((char*)t1004 + 124) = t1006;
        *(int*)((char*)t1004 + 128) = t1006;
        *(int*)((char*)t1004 + 132) = t1006;
        return;
      case 1:
        t1059 = *(int*)((char*)t1004 + 24);
        if (t1059 != t1006) {
            *(int*)((char*)t1004 + 24) = t1006;
            ((il2c_vc2_s00ec4f70*)t1059)->s1();
        }
        *(int*)((char*)t1004 + 28) = t1006;
        *(int*)((char*)t1004 + 44) = 6;
        il2c_e1 = (char*)t1004 + 52;
        t1065 = *(int*)(il2c_e1 + 4);
        t1066 = *(int*)il2c_e1;
        t1068 = *(int*)((char*)t1004 + 56) - t1065;
        memcpy((void*)(unsigned int)t1066, (const void*)(unsigned int)t1065, (unsigned int)t1068);
        t1072 = t1065 - t1066;
        t1073 = t1072 >> 3;
        t1074 = -t1073;
        t1075 = t1074 + t1074;
        t1076 = t1075 + t1075;
        t1077 = t1076 + t1076;
        *(int*)((char*)t1004 + 56) += t1077;
        if (*(int*)((char*)t1004 + 116) != t1006) {
            t1078 = t1004;
            ((TimelineView_s00ec4c80*)t1078)->Close();
        }
        t1009 = (int)param;
        *(int*)((char*)t1004 + 120) = t1006;
        *(int*)((char*)t1004 + 124) = t1006;
        *(int*)((char*)t1004 + 128) = t1006;
        *(int*)((char*)t1004 + 132) = t1006;
        if (t1009 == t1006) {
            t1009 = 1;
            *(int*)&(param) = t1009;
        }
        *(int*)((char*)t1004 + 32) = t1009;
        if ((unsigned char)(notify) != (unsigned char)t1006) {
            t1082 = (int)FUN_0067dcc0();
            t1087 = (int)&param;
            t1088 = t1082;
            t1009 = (int)((il2c_vc3_s00ec4f70*)t1088)->s5((int)((-871631069)), t1087, t1006);
        }
    }
    return;
}

// @ 0x00ec5100
void SporepediaAssetController_s00ec4f70::FUN_00ec5100()
{
    void* self = this;
    int o = *(int*)((char*)self + 0x18);
    char flag = *(char*)((char*)self + 0x24);
    *(uint32_t*)((char*)self + 0x2c) = 6;

    uint32_t id[3] = { 0, 0, 0 };
    if (o != 0) { id[0] = *(uint32_t*)(o + 8); id[1] = *(uint32_t*)(o + 0xc); id[2] = *(uint32_t*)(o + 0x10); }

    Reset(1, 2);
    if (flag) ((CardIdView_s00ec4330*)this)->FUN_00ec4330(id);
}

// @ 0x00ec5160
__declspec(noinline) void SporepediaAssetController_s00ec4f70::Finish()
{
    mState_48 = 5;
    Reset(0, 0);
    AchievementsController_s00ec4f70()->AwardAchievement(0x1881b6ecu);
    AchievementsController_s00ec4f70()->AutoTest(0x4a384f78u, 1);
}

// END GROUP s00ec40b0

// ---------------------------------------------------------------- s00ec51a0
// SP::cTestScript message/tick helpers. Stand-ins ending in _s<address> are file-local.
#ifndef NULL
#define NULL 0
#endif
extern "C" __declspec(dllimport) int __cdecl sscanf(const char* buf, const char* fmt, ...);
extern "C" __declspec(dllimport) void __cdecl operator_delete__(void* p);
extern void eastl_vector_insert(void* dst, void* src, int n);
extern wchar_t gEmptyString16a;
extern wchar_t gEmptyString16b;
struct EaString
{
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void push_back(wchar_t c);
    void append(const wchar_t* first, const wchar_t* last);
    void assign(const wchar_t* first, const wchar_t* last);
};
extern void FUN_00eeea50(const void* key, EaString* out);
struct AuthManager_s00ec51a0
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual char v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual char v22();
};
static __forceinline AuthManager_s00ec51a0* SP_AuthManager_s00ec51a0() { return (AuthManager_s00ec51a0*)SP::Pollen::AuthManager(); }
struct IdDispatcher_s00ec51a0
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int id);
};
IdDispatcher_s00ec51a0* GetIdDispatcher_s00ec51a0();
struct Pollinator_s00ec51a0 { char _pad[0x58]; };
__forceinline Pollinator_s00ec51a0* FUN_0067cb30_s00ec51a0();
struct AssetDirectory_s00ec51a0 { char GetServerId(const void* key, unsigned long long* out, bool b) const; };
__forceinline char FUN_0054e530(AssetDirectory_s00ec51a0* dir, const void* key, unsigned long long* out, bool b);
__forceinline char FUN_0054e740(AssetDirectory_s00ec51a0* dir, unsigned int lo, unsigned int hi);
__forceinline char FUN_0054ed50(AssetDirectory_s00ec51a0* dir, unsigned int lo, unsigned int hi, int c);
__forceinline char FUN_0054e460(AssetDirectory_s00ec51a0* dir, unsigned int lo, unsigned int hi, void* out);
#define POLL_ASSETDIR_51a0(poll) ((AssetDirectory_s00ec51a0*)((char*)(poll) + 0x58))
extern char FUN_00610c20(void* self, void* p, void* q);
extern void FUN_006108a0(void* self, void* a, void* b);
// EA::ResourceMan::Manager stand-in: only v3() (+0x0c) is reached. The getter
// EA_ResourceMan_GetManager() is the 0x0067dcd0 export used elsewhere in this file.
struct Manager_s00ec5340 { char v3(); };
struct CScriptOps_s00ec51a0
{
    __forceinline void OpReset(int a, int b);
    void Op4c80();
    void Op5100();
    void Op4750();
    char Op4330(void* p);
    char Op4380(char a, char b, char c);
    void Op4e50(void* it);
};
__forceinline void* FUN_00ec4430_s00ec5340(void* first, void* last, const void* key);
struct Vec34_s00ec51a0 { void* mBegin; void* mEnd; };
__forceinline char FUN_005962b0(Vec34_s00ec51a0* self);
<<<<<<< HEAD
||||||| ddda538c3c
extern void UI_CalloutMessageBox_s00ec51a0(void* text, const void* loc);
=======
static __forceinline void UI_CalloutMessageBox_s00ec51a0(void* text, const void* loc) { ((void (__cdecl*)(void*, const void*))FUN_00809db0)(text, loc); }
>>>>>>> refs/tri/n2372
struct TestInstance_s00ec51a0
{
    char IsFlag(int mask);
    void Collect(int mask, void* vec);
    void Reset();
};
extern void FUN_00f2b690(void* self, int a, void* b);
struct Key3_s00ec51a0 { int a; int b; int c; };
extern "C" void __stdcall FUN_00ed8130_s00ec5de0(Key3_s00ec51a0 key);
struct SporeApp_s00ec51a0
{
    char  _pad00[0x14];
    void* mpCurrentGame;
    char  _pad18[0xcc - 0x18];
    int   mMode;
};
struct Stopwatch_s00ec51a0
{
    unsigned long long mnStartTime;
    unsigned long long mnTotalElapsed;
    int   mnUnits;
    float mfCoeff;
    void Restart();
    unsigned long long GetElapsedTime() const;
};

struct TestIdVector_s00ec51a0;
struct cTestScript_s00ec51a0 : CScriptOps_s00ec51a0
{
    char         _pad00[0x10];
    void*        mTestName0;
    void*        mTestName1;
    void*        mpInstance;
    int          mState;
    char         _pad20[4];
    char         mFlag24;
    char         _pad25[3];
    int          mCount;
    int          mStep;
    char         mFlag30;
    char         _pad31[3];
    void*        mVec34begin;
    void*        mVec34end;
    char         _pad3c[0x10];
    void*        mVec4cbegin;
    void*        mVec4cend;
    char         _pad54[0xc];
    void*        mVec60begin;
    void*        mVec60end;
    char         _pad68[0xc];
    void*        mpWindow;
    Stopwatch_s00ec51a0 mTimer;
    int          mMsgState;
    void*        mpHandler;
    void*        mHandlerArg1;
    void*        mHandlerArg2;
    void*        mHandlerArg3;
    void*        mHandlerArg4;

    TestIdVector_s00ec51a0& Ids() { return (TestIdVector_s00ec51a0&)mVec34begin; }   // the vector of asset ids
    void HandlerTeardown();
    void Tick();
    char HandleMessage(char replay);
    char ProcessMessage(unsigned int messageID, void* message);
    char Start(void* instance, char a, char b);
    char RequestAsset(void* key, void* a, void* b);
    void DebugDraw();
    void DebugDrawHelper();
};
struct cTestScriptSlotC_s00ec51a0 { char Filter(void* unused, int* msg); };
struct cTestScriptSlot_s00ec51a0
{
    char  _pad00[8];
    int   mState;
    char  _pad0c[4];
    char  mFlag10;
    char  _pad11[3];
    char Dispatch(int* key, char replay);
};

// @ 0x00ec51a0
void cTestScript_s00ec51a0::HandlerTeardown()
{
    if (mpHandler != NULL)
    {
        void* h = mpHandler;
        mpHandler = NULL;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)mHandlerArg1, (const unsigned int *)mHandlerArg2, (unsigned int)mHandlerArg3, (int)mHandlerArg4);
    }
    OpReset(1, 0);
}

// @ 0x00ec51f0
struct TestTextKey_s00ec51a0 { unsigned int mInstance, mType, mGroup; };
extern const TestTextKey_s00ec51a0 DAT_015abc04;
extern const TestTextKey_s00ec51a0 DAT_015abc10;
struct ITestModalCallback_s00ec51a0 { virtual void OnModalResult(int result) = 0; };
struct TestScriptHead_s00ec51a0 { virtual void OnScript(); char m_pad04[0xc]; };
struct TestScriptMessages_s00ec51a0 : TestScriptHead_s00ec51a0, ITestModalCallback_s00ec51a0
{
    char m_pad14[0x7c];
    int  mMsgState;
    __forceinline void Show(int state, const TestTextKey_s00ec51a0& key) {
        mMsgState = state;
<<<<<<< HEAD
        FUN_00809db0((ITestModalCallback_s00ec51a0*)this, &key);
||||||| ddda538c3c
        ((void (__cdecl*)(ITestModalCallback_s00ec51a0*, const TestTextKey_s00ec51a0*))UI_CalloutMessageBox_s00ec51a0)(this, &key);
=======
        ((void (__cdecl*)(ITestModalCallback_s00ec51a0*, const TestTextKey_s00ec51a0*))FUN_00809db0)(this, &key);
>>>>>>> refs/tri/n2372
    }
};
struct TickTimer_s00ec51a0 : Stopwatch_s00ec51a0
{
    __forceinline void Reset() { mnStartTime = 0; mnTotalElapsed = 0; }
};
void cTestScript_s00ec51a0::Tick()
{
    if (mCount > 0 && --mCount == 0)
    {
        mFlag24 = 0;
        GetIdDispatcher_s00ec51a0()->v10(0x21851ebe);
    }

    if (mState != 0)
    {
        if (mpWindow)
        {
            void* const window = ((cSPUILayout*)mpWindow)->FindWindowByID(0x72993a8, 1);
            if (window)
            {
                float tint[4];
                tint[3] = SPUIHelpers::GetElapsedSeconds() * -2.0f;
                tint[0] = 0.0f;
                tint[1] = 0.0f;
                tint[2] = 1.0f;
                SetWindowRotation((UIWindowInterface *)window, (const F4 *)tint);
            }
        }

        if (mTimer.GetElapsedTime() > 60000)
        {
            ((TickTimer_s00ec51a0&)mTimer).Reset();
            switch (mState)
            {
            case 1:
                if (mFlag30)
                {
                    Op4c80();
                    ((TestScriptMessages_s00ec51a0*)this)->Show(7, DAT_015abc10);
                }
                else
                {
                    Op4c80();
                    ((TestScriptMessages_s00ec51a0*)this)->Show(8, DAT_015abc04);
                }
                break;
            case 2:
                OpReset(1, 0);
                break;
            }
        }
    }
}

// @ 0x00ec5310
struct TestAssetDirectory_s00ec51a0
{
    __forceinline bool FUN_0054e530(const TestTextKey_s00ec51a0* key, unsigned __int64* id, bool create);
    __forceinline bool FUN_0054e460(unsigned __int64 id, TestTextKey_s00ec51a0* key);
    __forceinline bool FUN_0054e740(unsigned __int64 id);
    __forceinline void FUN_0054ed50(unsigned __int64 id, bool now);
};
struct TestPollinator_s00ec51a0
{
    char                m_pad00[0x58];
    TestAssetDirectory_s00ec51a0* mpDirectory;
    __forceinline void FUN_00610c20(unsigned __int64 id);
    __forceinline void FUN_006108a0(unsigned __int64 id);
};
static __forceinline TestAssetDirectory_s00ec51a0* TestDirectory_s00ec51a0() {
    return ((TestPollinator_s00ec51a0*)FUN_0067cb30_s00ec51a0())->mpDirectory;
}
struct TestIdVector_s00ec51a0
{
    unsigned __int64* mpBegin;
    unsigned __int64* mpEnd;
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    __forceinline unsigned __int64& operator[](unsigned int i) { return mpBegin[i]; }
    void FUN_005962b0();
    void FUN_00ec4e50(unsigned __int64* position);
};
char cTestScriptSlotC_s00ec51a0::Filter(void* unused, int* msg)
{
    if (*(int*)((char*)msg + 8) == 0x287259f6 && *(int*)((char*)msg + 0xc) == 0x7298e88)
        ((cTestScript_s00ec51a0*)((char*)this - 0xc))->OpReset(1, 0);
    return 0;
}

namespace EA { namespace ResourceMan { class Manager; } }
struct MatchObj_s2a490 { bool any(void* key); };                               // 0x00f2b270, SPGonzago/_at_00f20000.cpp
namespace mig_0066f9f0 { namespace port_006707a0 { struct IdVector; } }
struct PropBaseA22;
struct LocalAssetKey_00ec5340 {                                                // a resource key whose group holds a file index in its low byte
    unsigned int mInstance;
    unsigned int mType;
    unsigned int mFile : 8;
    unsigned int mGroup : 24;
};
struct TestAsset_00ec5340 {
    char                   m_pad00[8];
    LocalAssetKey_00ec5340 mKey;                                               // +0x08
    char                   m_pad14[0x54];
    int                    mFileState[4];                                      // +0x68
    __forceinline bool HasFlag(unsigned int flag) { return ((MatchObj_s2a490*)this)->any((void*)flag); }
};
struct TestResources_00ec5340 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const LocalAssetKey_00ec5340& key, void* pOut, void* a, void* b, void* c, void* d);   // +0x0c
};
extern "C" char g_15abc28[];
extern "C" char g_15abc34[];
extern "C" char g_15abc88[];
static __forceinline void CollectIds_00ec5340(void* asset, TestIdVector_s00ec51a0* ids, unsigned int flags);
static __forceinline void RequestFeed_00ec5340(unsigned __int64 id);
static __forceinline void DownloadAsset_00ec5340(unsigned __int64 id);

// Runs the steps of the asset test from mStep on. A step that has to wait for the player or the server returns.
// @ 0x00ec5340
char cTestScript_s00ec51a0::HandleMessage(char replay)
{
    TestAsset_00ec5340*& asset = (TestAsset_00ec5340*&)mpInstance;
    TestScriptMessages_s00ec51a0* const messages = (TestScriptMessages_s00ec51a0*)this;
    for (; mStep <= 6; ++mStep)
    {
        if (mStep == 0)
        {
        }
        else if (mStep == 1)
        {
            AuthManager_s00ec51a0* const auth = SP_AuthManager_s00ec51a0();
            if (mVec34begin != mVec34end && (!auth->v22() || auth->v9()))
            {
<<<<<<< HEAD
                AuthManager_s00ec51a0* auth = SP_AuthManager_s00ec51a0();
                if (mVec34begin != mVec34end &&
                    (auth->v22() == 0 || auth->v9() != 0))
                {
                    if (replay != 0)
                        return 1;
                    mMsgState = 9;
                    if (mFlag30 != 0)
                    {
                        FUN_00809db0(&mTestName0, (const void*)0x015abc34);
                        return 1;
                    }
                    FUN_00809db0(&mTestName0, (const void*)0x015abc28);
                    return 1;
                }
            }
            else if (step == 2)
            {
                char a = ((TestInstance_s00ec51a0*)mpInstance)->IsFlag(0x800);
                char b = ((TestInstance_s00ec51a0*)mpInstance)->IsFlag(0x20000);
                if (a != 0 || b != 0)
                {
                    if (replay != 0)
                        return 0;
                    return Op4380(a, b, mFlag30);
                }
            }
            else if (step == 3)
            {
                char a = ((TestInstance_s00ec51a0*)mpInstance)->IsFlag(0x400);
                if (a != 0 && replay == 0)
                {
                    mMsgState = 4;
                    FUN_00809db0(&mTestName0, (const void*)0x015abc88);
                    return 1;
                }
            }
            else if (step == 4)
            {
                AuthManager_s00ec51a0* auth = SP_AuthManager_s00ec51a0();
                if (auth->v9() == 0)
                {
                    char* inst = (char*)mpInstance;
                    unsigned int k0 = 0xffffffffu;
                    unsigned int k1 = 0xffffffffu;
                    Pollinator_s00ec51a0* poll = FUN_0067cb30_s00ec51a0();
                    FUN_0054e530(POLL_ASSETDIR_51a0(poll), inst + 8, (unsigned long long*)&k0, false);
                    if ((k0 & k1) != 0xffffffffu)
                    {
                        unsigned int i = 0;
                        unsigned int off = 0x68;
                        do
                        {
                            int tag = *(int*)(inst + off);
                            if (tag == 1 || tag == 0)
                            {
                                unsigned int v0 = *(unsigned int*)(inst + 8);
                                unsigned int v1 = *(unsigned int*)(inst + 0xc);
                                unsigned int v2 = *(unsigned int*)(inst + 0x10);
                                unsigned int key = (i + 1) ^ v2;
                                key &= 0xff;
                                key ^= v2;
                                unsigned int loc[3];
                                loc[0] = v0;
                                loc[1] = 0x2f7d0004;
                                loc[2] = key;
                                Manager_s00ec5340* mgr = (Manager_s00ec5340*)SP::ResourceManager();
                                char got = mgr->v3();
                                if (got == 0)
                                {
                                    Pollinator_s00ec51a0* poll2 = FUN_0067cb30_s00ec51a0();
                                    FUN_00610c20(poll2, (void*)k0, (void*)k1);
                                    if (replay == 0)
                                    {
                                        Op4750();
                                        mTimer.Restart();
                                        return 1;
                                    }
                                    break;
                                }
                            }
                            off += 4;
                            i++;
                        } while (off < 0x78);
                    }
                }
            }
            else if (step == 5)
            {
                void* vec = &mVec34begin;
                FUN_005962b0((Vec34_s00ec51a0*)vec);
                int mask = 0x600;
                if (replay != 0)
                    mask = 0x200;
                ((TestInstance_s00ec51a0*)mpInstance)->Collect(mask, vec);
                if (mVec34begin != mVec34end)
                {
                    unsigned int n = (unsigned int)(((int)mVec34end - (int)mVec34begin) >> 3);
                    if (n != 0)
                    {
                        unsigned int i = 0;
                        do
                        {
                            unsigned int v0 = *(unsigned int*)((int)mVec34begin + i * 8);
                            unsigned int v1 = *(unsigned int*)((int)mVec34begin + i * 8 + 4);
                            Pollinator_s00ec51a0* poll = FUN_0067cb30_s00ec51a0();
                            AssetDirectory_s00ec51a0* dir = POLL_ASSETDIR_51a0(poll);
                            unsigned int loc[3];
                            FUN_0054e460(dir, v0, v1, loc);
                            if (FUN_0054e740(dir, v0, v1) == 0)
                                FUN_0054ed50(dir, v0, v1, 1);
                            Pollinator_s00ec51a0* poll2 = FUN_0067cb30_s00ec51a0();
                            FUN_006108a0(poll2, (void*)v0, (void*)v1);
                            i++;
                        } while (i < n);
                    }
                    if (replay == 0)
                    {
                        if (mpWindow == NULL)
                            Op4750();
                        mTimer.Restart();
                        return 1;
                    }
                }
            }
            else if (step == 6)
            {
                if (replay == 0)
                    Op5100();
||||||| ddda538c3c
                AuthManager_s00ec51a0* auth = SP_AuthManager_s00ec51a0();
                if (mVec34begin != mVec34end &&
                    (auth->v22() == 0 || auth->v9() != 0))
                {
                    if (replay != 0)
                        return 1;
                    mMsgState = 9;
                    if (mFlag30 != 0)
                    {
                        UI_CalloutMessageBox_s00ec51a0(&mTestName0, (const void*)0x015abc34);
                        return 1;
                    }
                    UI_CalloutMessageBox_s00ec51a0(&mTestName0, (const void*)0x015abc28);
                    return 1;
                }
            }
            else if (step == 2)
            {
                char a = ((TestInstance_s00ec51a0*)mpInstance)->IsFlag(0x800);
                char b = ((TestInstance_s00ec51a0*)mpInstance)->IsFlag(0x20000);
                if (a != 0 || b != 0)
                {
                    if (replay != 0)
                        return 0;
                    return Op4380(a, b, mFlag30);
                }
            }
            else if (step == 3)
            {
                char a = ((TestInstance_s00ec51a0*)mpInstance)->IsFlag(0x400);
                if (a != 0 && replay == 0)
                {
                    mMsgState = 4;
                    UI_CalloutMessageBox_s00ec51a0(&mTestName0, (const void*)0x015abc88);
                    return 1;
                }
            }
            else if (step == 4)
            {
                AuthManager_s00ec51a0* auth = SP_AuthManager_s00ec51a0();
                if (auth->v9() == 0)
                {
                    char* inst = (char*)mpInstance;
                    unsigned int k0 = 0xffffffffu;
                    unsigned int k1 = 0xffffffffu;
                    Pollinator_s00ec51a0* poll = FUN_0067cb30_s00ec51a0();
                    FUN_0054e530(POLL_ASSETDIR_51a0(poll), inst + 8, (unsigned long long*)&k0, false);
                    if ((k0 & k1) != 0xffffffffu)
                    {
                        unsigned int i = 0;
                        unsigned int off = 0x68;
                        do
                        {
                            int tag = *(int*)(inst + off);
                            if (tag == 1 || tag == 0)
                            {
                                unsigned int v0 = *(unsigned int*)(inst + 8);
                                unsigned int v1 = *(unsigned int*)(inst + 0xc);
                                unsigned int v2 = *(unsigned int*)(inst + 0x10);
                                unsigned int key = (i + 1) ^ v2;
                                key &= 0xff;
                                key ^= v2;
                                unsigned int loc[3];
                                loc[0] = v0;
                                loc[1] = 0x2f7d0004;
                                loc[2] = key;
                                Manager_s00ec5340* mgr = (Manager_s00ec5340*)SP::ResourceManager();
                                char got = mgr->v3();
                                if (got == 0)
                                {
                                    Pollinator_s00ec51a0* poll2 = FUN_0067cb30_s00ec51a0();
                                    FUN_00610c20(poll2, (void*)k0, (void*)k1);
                                    if (replay == 0)
                                    {
                                        Op4750();
                                        mTimer.Restart();
                                        return 1;
                                    }
                                    break;
                                }
                            }
                            off += 4;
                            i++;
                        } while (off < 0x78);
                    }
                }
            }
            else if (step == 5)
            {
                void* vec = &mVec34begin;
                FUN_005962b0((Vec34_s00ec51a0*)vec);
                int mask = 0x600;
                if (replay != 0)
                    mask = 0x200;
                ((TestInstance_s00ec51a0*)mpInstance)->Collect(mask, vec);
                if (mVec34begin != mVec34end)
                {
                    unsigned int n = (unsigned int)(((int)mVec34end - (int)mVec34begin) >> 3);
                    if (n != 0)
                    {
                        unsigned int i = 0;
                        do
                        {
                            unsigned int v0 = *(unsigned int*)((int)mVec34begin + i * 8);
                            unsigned int v1 = *(unsigned int*)((int)mVec34begin + i * 8 + 4);
                            Pollinator_s00ec51a0* poll = FUN_0067cb30_s00ec51a0();
                            AssetDirectory_s00ec51a0* dir = POLL_ASSETDIR_51a0(poll);
                            unsigned int loc[3];
                            FUN_0054e460(dir, v0, v1, loc);
                            if (FUN_0054e740(dir, v0, v1) == 0)
                                FUN_0054ed50(dir, v0, v1, 1);
                            Pollinator_s00ec51a0* poll2 = FUN_0067cb30_s00ec51a0();
                            FUN_006108a0(poll2, (void*)v0, (void*)v1);
                            i++;
                        } while (i < n);
                    }
                    if (replay == 0)
                    {
                        if (mpWindow == NULL)
                            Op4750();
                        mTimer.Restart();
                        return 1;
                    }
                }
            }
            else if (step == 6)
            {
                if (replay == 0)
                    Op5100();
=======
                if (replay)
                    return true;
                if (mFlag30)
                    messages->Show(9, (const TestTextKey_s00ec51a0&)g_15abc34);
>>>>>>> refs/tri/n2372
                else
                    messages->Show(9, (const TestTextKey_s00ec51a0&)g_15abc28);
                return true;
            }
        }
        else if (mStep == 2)
        {
            const bool first = asset->HasFlag(0x800);
            const bool second = asset->HasFlag(0x20000);
            if (first || second)
            {
                if (replay)
                    return false;
                ((void (__thiscall*)(void*, bool, bool, unsigned char))FUN_00ec4380)(this, first, second, (unsigned char&)mFlag30);
                return true;
            }
        }
        else if (mStep == 3)
        {
            if (asset->HasFlag(0x400) && !replay)
            {
                messages->Show(4, (const TestTextKey_s00ec51a0&)g_15abc88);
                return true;
            }
        }
        else if (mStep == 4)
        {
            if (!SP_AuthManager_s00ec51a0()->v9())
            {
                TestAsset_00ec5340* const source = asset;
                unsigned __int64 id = (unsigned __int64)-1;
                ((const SP::Pollen::PollinatorAssetDirectory*)((TestPollinator_s00ec51a0*)FUN_0067cb30_s00ec51a0())->mpDirectory)->GetServerId((const EA::ResourceMan::Key&)source->mKey, &id, false);
                if (id != (unsigned __int64)-1)
                {
                    for (unsigned int i = 0; i < 4; ++i)
                    {
                        if (asset->mFileState[i] == 1 || asset->mFileState[i] == 0)
                        {
                            LocalAssetKey_00ec5340 key = asset->mKey;
                            key.mType = 0x2f7d0004;
                            key.mFile = i + 1;
                            if (!((TestResources_00ec5340*)SP::ResourceManager())->GetResource(key, 0, 0, 0, 0, 0))
                            {
                                RequestFeed_00ec5340(id);
                                if (!replay)
                                {
                                    Op4750();
                                    mTimer.Restart();
                                    return true;
                                }
                                break;
                            }
                        }
                    }
                }
            }
        }
        else if (mStep == 5)
        {
            FUN_005962b0((Vec34_s00ec51a0*)&mVec34begin);
            unsigned int flags = 0x600;
            if (replay)
                flags = 0x200;
            CollectIds_00ec5340(asset, &Ids(), flags);
            if (!Ids().empty())
            {
                for (unsigned int i = 0; i < Ids().size(); ++i)
                {
                    const unsigned __int64 id = Ids()[i];
                    TestPollinator_s00ec51a0* const pollinator = (TestPollinator_s00ec51a0*)FUN_0067cb30_s00ec51a0();
                    TestAssetDirectory_s00ec51a0* const directory = pollinator->mpDirectory;
                    if (directory->FUN_0054e460(id, 0) && !directory->FUN_0054e740(id))
                        directory->FUN_0054ed50(id, true);
                    DownloadAsset_00ec5340(id);
                }
                if (!replay)
                {
                    if (!mpWindow)
                        Op4750();
                    mTimer.Restart();
                    return true;
                }
            }
        }
        else if (mStep == 6)
        {
            if (replay)
                OpReset(0, 0);
            else
                Op5100();
        }
    }
    return true;
}

// A finished request of the online asset server, by kind.
struct TestRequestItem_s00ec56b0 { char m_pad00[0x10]; unsigned __int64 mId; char m_pad18[0x118 - 0x18]; };
struct TestRequestList_s00ec56b0 {
    char m_pad00[0x60];
    struct Items {
        TestRequestItem_s00ec56b0* mpBegin;
        TestRequestItem_s00ec56b0* mpEnd;
        __forceinline bool empty() const { return mpBegin == mpEnd; }
        __forceinline TestRequestItem_s00ec56b0& operator[](int i) { return mpBegin[i]; }
    } mItems;                                    // +0x60
};
struct TestRequest_s00ec56b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual unsigned int GetType();              // +0x10
};
struct TestDeleteRequest_s00ec56b0 : TestRequest_s00ec56b0 {
    int m_pad04;
    TestRequestList_s00ec56b0* mpList;           // +0x08
    int mKind;                                   // +0x0c
    int m_pad10[3];
    const char* mpArgument;                      // +0x1c
};
struct TestUploadRequest_s00ec56b0 : TestRequest_s00ec56b0 {
    int m_pad04;
    TestRequestList_s00ec56b0* mpList;           // +0x08
    int mIndex;                                  // +0x0c
};
struct TestUpdateRequest_s00ec56b0 : TestRequest_s00ec56b0 {
    int m_pad04[2];
    TestRequestList_s00ec56b0* mpList;           // +0x0c
    int mIndex;                                  // +0x10
};
struct TestRequestResult_s00ec56b0 {
    int mStatus;                                 // +0x00, 1 when it worked
    TestRequest_s00ec56b0* mpRequest;            // +0x04
};

// The last step: assets that arrive leave the list of pending ones, and a failed request ends the script.
struct TestRequests_s00ec56b0 : cTestScript_s00ec51a0 {
    __forceinline void OnRequestDone(unsigned int messageID, void* message)
    {
        switch (messageID) {
        case 0x9421c619: {
            TestIdVector_s00ec51a0& ids = (TestIdVector_s00ec51a0&)mVec34begin;
            if (!ids.empty()) {
                const TestTextKey_s00ec51a0 key = *(const TestTextKey_s00ec51a0*)message;
                unsigned __int64 id;
                if (TestDirectory_s00ec51a0()->FUN_0054e530(&key, &id, false)) {
                    unsigned __int64* const end = (unsigned __int64*)mVec34end;
                    unsigned __int64* const position = (unsigned __int64*)FUN_00ec4430((Rec_s00ec40b0*)ids.mpBegin, (Rec_s00ec40b0*)end, (const Rec_s00ec40b0*)&id);
                    if (position != end) {
                        ((Vec_s00ec4e50&)ids).FUN((char*)position);
                        if (ids.empty())
                            Op5100();
                        else
                            mTimer.Restart();
                    }
                }
            }
            break;
        }
        case 0x1dd7bda9: {
            TestRequestResult_s00ec56b0* const result = (TestRequestResult_s00ec56b0*)message;
            const bool worked = result->mStatus == 1;
            TestRequest_s00ec56b0* const first = result->mpRequest;
            if (!first)
                return;
            unsigned __int64 id;
            if (first->GetType() == 0x3053c62) {
                TestDeleteRequest_s00ec56b0* const request = (TestDeleteRequest_s00ec56b0*)result->mpRequest;
                if (request->mKind != 3)
                    return;
                unsigned __int64 number;
                const char* const argument = request->mpArgument;
                if (sscanf(argument, "%I64u", &number) == 0)
                    return;
                if (!worked) {
                    id = number;
                } else {
                    if (!request->mpList->mItems.empty())
                        return;
                    id = number;
                }
            } else if (result->mpRequest->GetType() == 0x30d6f6b) {
                if (worked)
                    return;
                TestUploadRequest_s00ec56b0* const request = (TestUploadRequest_s00ec56b0*)result->mpRequest;
                id = request->mpList->mItems[request->mIndex].mId;
            } else if (result->mpRequest->GetType() == 0x30d7c0b) {
                if (worked)
                    return;
                TestUpdateRequest_s00ec56b0* const request = (TestUpdateRequest_s00ec56b0*)result->mpRequest;
                id = request->mpList->mItems[request->mIndex].mId;
            } else {
                return;
            }
            void* const end = mVec34end;
            if (FUN_00ec4430((Rec_s00ec40b0*)mVec34begin, (Rec_s00ec40b0*)end, (const Rec_s00ec40b0*)&id) != end) {
                if (mFlag30) {
                    Op4c80();
                    ((TestScriptMessages_s00ec51a0*)this)->Show(7, DAT_015abc10);
                } else {
                    Op4c80();
                    ((TestScriptMessages_s00ec51a0*)this)->Show(8, DAT_015abc04);
                }
            }
            break;
        }
        }
    }
};
// @ 0x00ec56b0
char cTestScript_s00ec51a0::ProcessMessage(unsigned int messageID, void* message)
{
    if (mMsgState == 7 || mMsgState == 8)
        return 0;

    if (mStep == 1) {
        switch (messageID) {
        case 0x44db12e:
            if (message) {
                mStep = 2;
                HandleMessage(0);
            }
            break;
        case 0x5b96086:
        case 0x5b98f52:
        case 0x5c5594a:
        case 0x5dd52c7:
            OpReset(1, 0);
            break;
        }
    } else if (mStep == 4) {
        if (messageID == 0x1dd7bda9 && message) {
            TestRequest_s00ec56b0* const request = ((TestRequestResult_s00ec56b0*)message)->mpRequest;
            if (request && request->GetType() == 0x226182d1) {
                ++mStep;
                HandleMessage(0);
                mTimer.Restart();
            }
        }
    } else if (mStep == 5) {
        ((TestRequests_s00ec56b0*)this)->OnRequestDone(messageID, message);
    }
    return 0;
}

struct il2c_vc0_s00ec5990 {
    virtual void s0();
};
struct il2c_vc1_s00ec5990 {
    virtual void s0(); virtual void s1();
};
namespace mig_0066f9f0 { namespace port_006707a0 { struct IdVector; } }
struct KeyVec_s2b3d0;
struct PropBaseA22 {
    bool FUN_00f2c330(bool, struct KeyVec_s2b3d0*);
    __forceinline void* GetKeys(void* out, int n);                    // 0x00f2b4f0
    __forceinline void* GetBufs(void* out, int n);                    // 0x00f2b690
    void GetBufs(mig_0066f9f0::port_006707a0::IdVector* out, unsigned int flags);
    void FUN_00f2b4f0(KeyVec_s2b3d0* out, unsigned int flags);
    bool FUN_00f2c070(KeyVec_s2b3d0* in, KeyVec_s2b3d0* out);
    __forceinline void* Resolve(void* in, void* out);                 // 0x00f2c070
    void FUN_00f2b790();
    __forceinline u8    Check(int a, void* keys);                     // 0x00f2c330
};
// @ 0x00ec5990
char cTestScript_s00ec51a0::Start(void* instance, char a, char b)
{
    char* il2c_e0;
    bool t1003;
    bool t1059;
    if (!(!((int)mState != 0 && (unsigned char)((*(int*)&b)) != 0))) {
        t1059 = false;
        return (char)((bool)t1059);
    }
    ((SporepediaAssetController_s00ec4f70*)this)->Reset(1, 0);
    if ((int)instance != 0) {
        int t1011 = *(int*)&mpInstance;
        if ((int)instance != t1011) {
            ((il2c_vc0_s00ec5990*)instance)->s0();
            *(int*)&mpInstance = (int)instance;
            if (t1011 != 0) {
                ((il2c_vc1_s00ec5990*)t1011)->s1();
            }
        }
        il2c_e0 = (char*)this + 52;
        int t1025 = *(int*)(il2c_e0 + 4);
        int t1026 = *(int*)il2c_e0;
        int t1027 = (int)this + 52;
        memcpy((void*)t1026, (const void*)t1025, (unsigned int)(*(int*)((char*)t1027 + 4) - t1025));
        int t1034 = (int)((*(int*)&b));
        int t1036 = -((t1025 - t1026) >> 3);
        int t1037 = t1036 + t1036;
        int t1038 = t1037 + t1037;
        *(int*)((char*)t1027 + 4) += (t1038 + t1038);
        int t1040 = 1536;
        if ((unsigned char)t1034 != (unsigned char)0) {
            t1040 = 512;
        }
        ((PropBaseA22*)mpInstance)->FUN_00f2b790();
        ((PropBaseA22*)mpInstance)->GetBufs((mig_0066f9f0::port_006707a0::IdVector*)t1027, (unsigned int)t1040);
        mFlag30 = (unsigned char)(((unsigned char)((unsigned char)a)));
        mState = 1;
        mStep = 0;
        return (char)((bool)((unsigned char)((bool)(this->*reinterpret_cast<bool (cTestScript_s00ec51a0::*)(unsigned int)>(&cTestScript_s00ec51a0::HandleMessage))(t1034))));
    }
    t1059 = false;
    return (char)((bool)t1059);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ec5a60 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ec5a60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2_s00ec5a60 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00ec5a60 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00ec5a60 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_0067dcd0(...);
// @ 0x00ec5a60
char cTestScript_s00ec51a0::RequestAsset(void* key, void* a, void* b)
{
    bool t1057;
    ((SporepediaAssetController_s00ec4f70*)this)->Reset(1, 0);
    int v_l4 = 0;
    int t1011 = (int)SP::ResourceManager();
    if (v_l4 != 0) {
        il2c_vc0_s00ec5a60* __restrict rq1 = (il2c_vc0_s00ec5a60*)v_l4;
        v_l4 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00ec5a60*)t1011)->s3((int)key, ((int)&v_l4), 0, 0, 0, 0)) != (unsigned char)0) {
        if (v_l4 == 0) {
            t1057 = false;
            return (char)((bool)t1057);
        }
        int t1028 = (int)((il2c_vc2_s00ec5a60*)v_l4)->s3((int)((-415082678)));
        if (t1028 != 0) {
            bool t1039 = (this->*reinterpret_cast<bool (cTestScript_s00ec51a0::*)(unsigned int, unsigned int, unsigned int)>(&cTestScript_s00ec51a0::Start))((unsigned int)t1028, (unsigned int)a, (unsigned int)b);
            if (v_l4 != 0) {
                ((il2c_vc3_s00ec5a60*)v_l4)->s1();
            }
            return t1039;
        }
    }
    if (v_l4 != 0) {
        ((il2c_vc4_s00ec5a60*)v_l4)->s1();
    }
    t1057 = false;
    return (char)((bool)t1057);
}

// @ 0x00ec5b10
extern const TestTextKey_s00ec51a0 DAT_015abc94;
void __cdecl operator delete[](void* p);
struct KeyText_s00ec51a0 : EaString
{
    int mAllocator;
    __forceinline KeyText_s00ec51a0() { mpBegin = &gEmptyString16a; mpEnd = mpBegin; mpCapacity = &gEmptyString16b; }
    __forceinline ~KeyText_s00ec51a0() { if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2 && mpBegin) ::operator delete[](mpBegin); }
};
static __forceinline unsigned int TextLength_s00ec51a0(const wchar_t* text)
{
    const wchar_t* end = text;
    while (*end)
        ++end;
    return (unsigned int)(end - text);
}
struct TestKey_s00ec51a0 { int mGroup, mInstance, mType; };
struct KeyPanel_s00ec51a0 { char m_pad00[0x44]; EaString mText; };
void cTestScript_s00ec51a0::DebugDraw()
{
    KeyPanel_s00ec51a0* const panel = *(KeyPanel_s00ec51a0**)((char*)g_16c7aa4 + 0x7c);
    if (panel)
    {
        KeyText_s00ec51a0 text;
        for (unsigned int i = 0; i < (unsigned int)((const TestKey_s00ec51a0*)mVec4cend - (const TestKey_s00ec51a0*)mVec4cbegin) && i < 8; i++)
        {
            KeyText_s00ec51a0 piece;
            FUN_00eeea50((const TestKey_s00ec51a0*)mVec4cbegin + i, &piece);
            if (piece.mpBegin != piece.mpEnd)
            {
                if (i != 0)
                    text.push_back(10);
                text.append(piece.mpBegin, piece.mpEnd);
            }
        }
        const wchar_t* const shown = text.mpBegin;
        panel->mText.assign(shown, shown + TextLength_s00ec51a0(shown));
    }
    ((TestScriptMessages_s00ec51a0*)this)->Show(5, DAT_015abc94);
}

// @ 0x00ec5c70
extern const TestTextKey_s00ec51a0 DAT_015abca0;
struct IdPanel_s00ec51a0 { char m_pad00[0x54]; EaString mText; };
void cTestScript_s00ec51a0::DebugDrawHelper()
{
    IdPanel_s00ec51a0* const panel = *(IdPanel_s00ec51a0**)((char*)g_16c7aa4 + 0x7c);
    if (panel)
    {
        KeyText_s00ec51a0 text;
        for (unsigned int i = 0; i < (unsigned int)((const unsigned __int64*)mVec60end - (const unsigned __int64*)mVec60begin) && i < 8; i++)
        {
            TestTextKey_s00ec51a0 key = { 0, 0, 0 };
            const unsigned __int64 id = ((const unsigned __int64*)mVec60begin)[i];
            if (TestDirectory_s00ec51a0()->FUN_0054e460(id, &key))
            {
                KeyText_s00ec51a0 piece;
                FUN_00eeea50(&key, &piece);
                if (piece.mpBegin != piece.mpEnd)
                {
                    if (i != 0)
                        text.push_back(10);
                    text.append(piece.mpBegin, piece.mpEnd);
                }
            }
        }
        const wchar_t* const shown = text.mpBegin;
        panel->mText.assign(shown, shown + TextLength_s00ec51a0(shown));
    }
    ((TestScriptMessages_s00ec51a0*)this)->Show(6, DAT_015abca0);
}

struct il2c_bv12_s00ec5de0 { int d[3]; };
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_016c7aa4[];
struct C_00ed8130_s00ec5de0 { void FUN_00ed8130(il2c_bv12_s00ec5de0); };
// @ 0x00ec5de0
char cTestScriptSlot_s00ec51a0::Dispatch(int* key, char replay)
{
    int t1005 = (int)SP::GetCurrentGameMode();
    if (t1005 != (int)g_01654c10) {
        if (t1005 == 46977490) {
            if (replay == 0) {
                int t1009 = (int)this + (-20);
                if ((unsigned char)((int)((cTestScript_s00ec51a0*)t1009)->RequestAsset((void*)key, (void*)1, (void*)0)) != (unsigned char)0) {
                    if ((int)mState == 1) {
                        mFlag10 = 1;
                        return true;
                    }
                    ((CardIdView_s00ec4330*)t1009)->FUN_00ec4330((uint32_t*)key);
                    return true;
                }
            }
        }
    } else {
        int t1026 = (int)(*(int*)g_016c7aa4);
        if (t1026 != 0) {
            if (*(int*)((char*)t1026 + 204) == 1) {
                int t1027 = *(int*)((char*)t1026 + 20);
                if (t1027 != 0) {
                    ((C_00ed8130_s00ec5de0*)t1027)->FUN_00ed8130((*(il2c_bv12_s00ec5de0*)((int)key + 0)));
                }
            }
        }
    }
    return true;
}

// END GROUP s00ec51a0

// ---------------------------------------------------------------- s00ec5e80
// Stand-ins for the card-UI region. A name ending in _s00ec5e80 is file-local.
typedef unsigned int u32;
struct T12 {
    unsigned int mType;      // +0x00
    unsigned int mGroup;     // +0x04
    unsigned int mInstance;  // +0x08
};
struct CardObj_s00ec6d00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual void SetState(int s);                    // +0x5c
    virtual void v60();
    virtual void Fade(float from, float to);         // +0x64
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78();
    virtual void Enable(int a, int b);               // +0x7c
};
struct CardSlot_s00ec6d00 {
    u8                  mbUsed;   // +0x00
    char                pad01[3];
    CardObj_s00ec6d00*  mpObj;    // +0x04
    char                pad08[0x18];
};
struct CardRoot_s00ec5e80 {  // the pointer at 0x016c7584
    int                 pad00;
    CardSlot_s00ec6d00  mSlots[10];   // +0x004
    int                 mUsed;        // +0x144
};
extern "C" CardRoot_s00ec5e80* g_16c7584;

// @ 0x00EC6AB0
int __cdecl FUN_00ec6ab0(int card)
{
    switch (card) {
    case 0:  return 0xaaa0061;
    case 1:  return 0xaaa0062;
    case 2:  return 0xaaa0063;
    case 3:  return 0xaaa0065;
    case 4:  return 0xaaa0064;
    case 5:  return 0xaaa0066;
    case 6:  return 0xaaa0069;
    case 7:  return 0xaaa0067;
    case 8:  return 0xaaa0068;
    default: return 0;
    }
}

// @ 0x00EC6B20
int __cdecl FUN_00ec6b20(T12* key)
{
    switch (key->mType) {
    case 0:
        return 0xaaa0034;
    case 8:
        return 0xaaa0035;
    case 1:
        switch (key->mGroup) {
        case 1: return 0xaaa0036;
        case 2: return 0xaaa0037;
        case 3: return 0xaaa0038;
        case 4: return 0xaaa0039;
        }
        break;
    case 3:
        switch (key->mGroup) {
        case 8: return 0xaaa0024;
        case 0: return 0xaaa0025;
        case 1: return 0xaaa0026;
        case 2: return 0xaaa0027;
        case 3: return 0xaaa0028;
        case 4: return 0xaaa0029;
        case 5: return 0xaaa0030;
        case 6: return 0xaaa0031;
        case 7: return 0xaaa0032;
        }
        break;
    case 7:
        switch (key->mGroup) {
        case 10000: return 0xaaa0041;
        case 30000: return 0xaaa0042;
        case 60000: return 0xaaa0043;
        }
        break;
    case 5:
        switch (key->mGroup) {
        case 0x19: return 0xaaa0057;
        case 0x32: return 0xaaa0056;
        case 0x4b: return 0xaaa0055;
        }
        break;
    case 6:
        switch (key->mGroup) {
        case 100:  return 0xaaa0051;
        case 0x4b: return 0xaaa0052;
        case 0x32: return 0xaaa0053;
        case 0x19: return 0xaaa0054;
        }
        break;
    }
    return 0;
}

// @ 0x00EC68F0
u8 __cdecl FUN_00ec68f0(const void* a, const void* b)
{
    const u32* p = (const u32*)a;
    const u32* q = (const u32*)b;
    return (u8)(p[3] == q[3] && p[4] == q[4] && p[5] == q[5] && p[6] == q[6] &&
                p[7] == q[7] && p[0] == q[0] && p[1] == q[1] && p[2] == q[2]);
}

// @ 0x00EC6940
int __cdecl FUN_00ec6940(float* v, float scale);              // 0x00ec6940
int __cdecl FUN_00ec6940(float* v, float scale)
{
    const int count = *(int*)((char*)g_16c7584 + 0x144) - 2;
    const float last = (float)count;
    if (v[1] < -scale)
        return -1;
    if (v[1] > ((float)count + 0.5f) * scale ) return -1; if (v[0] < -100.0f) return -1; if (v[0] > 100.0f)
        return -1;
    return (int)SseClamp((float)SseRoundToInt(v[1] / scale), 0.0f, (float)count);
}

// END GROUP s00ec5e80

// ---------------------------------------------------------------- s00ec6e00
typedef void* (__thiscall *FV_i_s00ec6e00)(void*, int);
typedef void  (__thiscall *FV_v_s00ec6e00)(void*);
struct SPUIStdDrawable {
    void SetImageIcon(unsigned int, EA::UTFWin::Image*);
    EA::UTFWin::Image *GetImageIcon(unsigned int idx);                              // 0x00830cf0
    int    GetField18(int idx);                              // 0x00830d10
    int    GetField20(int idx);                              // 0x00830d20
    float *GetImageIconScale(float *out, unsigned int idx);                   // 0x00830d30
    float *GetImageIconOffset(float *out, unsigned int idx);                   // 0x00830d60
    __forceinline void   SetImageIcon(int idx, int image);                 // 0x00831760
    void SetImageIconColor(unsigned int idx, unsigned int v);                     // 0x008311f0
    void SetImageIconAlign(unsigned int idx, unsigned int v);                     // 0x00831270
    void SetImageIconScale(unsigned int idx, float const *v);                   // 0x008312f0
    void SetImageIconOffset(unsigned int idx, float const *v);                   // 0x00831380
};

// @ 0x00EC6EA0
int FUN_00ec6ea0(int** param_1, int* param_2)
{
    struct Entry {
        int first;
        int second;
    };
    const Entry* begin = (const Entry*)param_1[0];
    const Entry* end = (const Entry*)param_1[1];
    if (begin == end)
        return -1;
    int index = 0;
    int count = (int)end - (int)begin;
    count >>= 3;
    if (index < count) {
        const Entry* cursor = begin;
        do {
            if (cursor->first == param_2[0] && cursor->second == param_2[1])
                return index;
            ++index;
            ++cursor;
        } while (index < count);
    }
    return 0;
}

struct il2c_vc0_s00ec6ee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42();
};
struct il2c_vc1_s00ec6ee0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00ec6ee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42();
};
struct il2c_vc3_s00ec6ee0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s00ec6ee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
struct C_00830d10_s00ec6ee0 { int FUN_00830d10(unsigned int); };
struct C_00830d20_s00ec6ee0 { int FUN_00830d20(unsigned int); };
// @ 0x00ec6ee0
void FUN_00ec6ee0(int* param_1, int* param_2, char param_3)
{
    int t1016, t1020, t1029, t15, t1048, t1055, t1057;
    int t1007 = (int)((il2c_vc0_s00ec6ee0*)param_1)->s42();
    if (t1007 != 0) {
        t1016 = ((int)((il2c_vc1_s00ec6ee0*)t1007)->s3(87995686));
    } else {
        t1016 = 0;
    }
    t1020 = (int)((il2c_vc2_s00ec6ee0*)param_2)->s42();
    if (t1020 != 0) {
        t1029 = ((int)((il2c_vc3_s00ec6ee0*)t1020)->s3(87995686));
    } else {
        t1029 = 0;
    }
    ((SPUIStdDrawable*)t1016)->SetImageIcon(0u, ((SPUIStdDrawable*)t1029)->GetImageIcon(0));
    if (param_3 != 0) {
        t15 = (-1);
        ((SPUIStdDrawable*)t1016)->SetImageIconColor(0, t15);
    } else {
        t15 = ((int)((C_00830d10_s00ec6ee0*)t1029)->FUN_00830d10(0));
        ((SPUIStdDrawable*)t1016)->SetImageIconColor(0, t15);
    }
    {
        int v_l8[2];
        t1048 = (int)((SPUIStdDrawable*)t1029)->GetImageIconOffset((float*)&v_l8, 0);
        ((SPUIStdDrawable*)t1016)->SetImageIconOffset(0, (const float*)t1048);
        t1055 = (int)&v_l8;
    }
    t1057 = (int)((SPUIStdDrawable*)t1029)->GetImageIconScale((float*)t1055, 0);
    ((SPUIStdDrawable*)t1016)->SetImageIconScale(0, (const float*)t1057);
    ((SPUIStdDrawable*)t1016)->SetImageIconAlign(0, (unsigned int)((int)((C_00830d20_s00ec6ee0*)t1029)->FUN_00830d20(0)));
    ((il2c_vc4_s00ec6ee0*)param_1)->s36();
}

struct UIRect_s00ec_6fc0 {
    float x1, y1, x2, y2;
    float Width() const { return x2 - x1; }
    __forceinline UIRect_s00ec_6fc0(const UIRect_s00ec_6fc0& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};
struct UITextInfo_s00ec_6fc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void GetMargins(float* left, float* top, float* right, float* bottom);   // slot 0x34
};
struct UIWindow_s00ec_6fc0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(unsigned int id);      // slot 0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual const UIRect_s00ec_6fc0* GetArea();      // slot 0x38
};
__forceinline void* __cdecl SPUIHelpers_AutoSizeWindowForText(void*, int, int);  // 0x00806e40
extern float g_16c7580;                              // 0x016c7580
static __forceinline const float& MaxOf_s00ec6fc0(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x00EC6FC0
void FUN_00ec6fc0(int param_1, int param_2, int* param_3)
{
    UIWindow_s00ec_6fc0* const text = (UIWindow_s00ec_6fc0*)param_3;
    UITextInfo_s00ec_6fc0* info = text ? (UITextInfo_s00ec_6fc0*)text->AsInterface(0xf15f4bd) : 0;
    float left, top, right, bottom;
    info->GetMargins(&left, &top, &right, &bottom);
    SPUIHelpers_AutoSizeWindowForText(param_3, 0, 0);
    const UIRect_s00ec_6fc0 icon = *((UIWindow_s00ec_6fc0*)param_2)->GetArea();
    const UIRect_s00ec_6fc0 area = *text->GetArea();
    const float width = icon.Width() + area.Width() + g_16c7580 + left + right;
    char* const self = (char*)param_1;
    const float old = *(float*)(self + 0x8bc);
    *(float*)(self + 0x8bc) = MaxOf_s00ec6fc0(width, old);
    self[0x8c4] = 1;
}

// More of s00ec6e00: small, self-contained helpers.
extern int  g_1440aec;                    // 0x01440aec (iterator bias, == -4)
extern void** g_16c757c;                  // 0x016c757c
extern void** g_16c759c;                  // 0x016c759c (free-list begin)
extern void** g_16c75a0;                  // 0x016c75a0 (free-list end)
extern void*  kScenarioEditBehaviorDialog_ClassPopupItemLayout;                  // 0x016c7590
extern "C" void  __cdecl FUN_00805310(void*, int, void*);                 // 0x00805310
__forceinline bool  __fastcall FUN_00f25730(void* self);                     // 0x00f25730
struct UIObject_s00ec6e00 {
    void** vt;
    void* Cast(int tag) { return ((void*(__thiscall*)(void*, int))vt[0x0c / 4])(this, tag); }
};
struct UnlockedCard_s00ec6e00 { char pad_00[0x888]; int key; }; // +0x888

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ec7580 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ec7580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00ec7580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s00ec7580 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00ec7580 {
    virtual void s0(); virtual void s1();
};
struct Obj {
    bool fn254d0(); bool fn25330(); bool fn25640(); bool fn25670(); int fn25680(); bool fn25720(); bool fn25730();
};
// @ 0x00ec7580
bool FUN_00ec7580(int* param_1)
{
    int v_l4;
    bool t1045;
    if ((unsigned char)((int)((Obj*)(int)param_1)->fn25730()) != (unsigned char)0) {
        int v_l8 = 0;
        int t1011 = (int)SP::PropertyManager();
        if (v_l8 != 0) {
            il2c_vc0_s00ec7580* __restrict rq1 = (il2c_vc0_s00ec7580*)v_l8;
            v_l8 = 0;
            _ReadWriteBarrier();
            rq1->s1();
        }
        int t1023 = (int)((il2c_vc1_s00ec7580*)t1011)->s11((int)(((int)(*(int*)(char*)param_1))), (int)(((int)(*(int*)((char*)param_1 + 8)))), (int)(((int)((int)&v_l8))));
        int t1026 = v_l8;
        if ((unsigned char)t1023 != (unsigned char)0) {
            int t1027 = 0;
            if (t1026 != 0) {
                if ((unsigned char)((int)((il2c_vc2_s00ec7580*)t1026)->s9(513835831, (int)(((int)((int)&v_l4))))) != (unsigned char)0) {
                    if (*(unsigned short*)((char*)v_l4 + 18) == 10) {
                        t1027 = *(int*)((int)((EA::Variant*)v_l4)->GetUint32());
                    }
                }
                t1026 = v_l8;
            }
            bool t1039 = (t1027 == 15);
            if (t1026 != 0) {
                ((il2c_vc3_s00ec7580*)t1026)->s1();
            }
            return t1039;
        }
        if (t1026 != 0) {
            ((il2c_vc4_s00ec7580*)t1026)->s1();
        }
    }
    return false;
}

// @ 0x00EC76E0
void FUN_00ec76e0(void** out)
{
    unsigned int count = (unsigned int)(g_16c75a0 - g_16c759c);
    void* rel;
    if (count > 0) {
        void* obj = g_16c759c[count - 1];
        *out = obj;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x0 / 4])(obj);
        g_16c75a0--;
        rel = *g_16c75a0;
    } else {
        void* holder = 0;
        FUN_00805310(&kScenarioEditBehaviorDialog_ClassPopupItemLayout, 0, &holder);
        void* obj = holder ? ((UIObject_s00ec6e00*)holder)->Cast(0x4c058cf) : 0;
        *out = obj;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x0 / 4])(obj);
        rel = holder;
    }
    if (rel)
        ((void(__thiscall*)(void*))(*(void***)rel)[0x4 / 4])(rel);
}

// @ 0x00EC79F0
int* FUN_00ec79f0(int param_2, int key)
{
    UIObject_s00ec6e00* sub = (UIObject_s00ec6e00*)((char*)param_2 + 4);
    void* it, *endIter;
    ((void(__thiscall*)(void*, void**))(sub->vt[0xcc / 4]))(sub, &it);
    ((void(__thiscall*)(void*, void**))(sub->vt[0xd0 / 4]))(sub, &endIter);
    while (it != endIter) {
        char* candidate = (char*)it + g_1440aec;
        if (candidate) {
            UnlockedCard_s00ec6e00* p = (UnlockedCard_s00ec6e00*)((UIObject_s00ec6e00*)candidate)->Cast(0x4c058cf);
            if (p && p->key == key)
                return (int*)candidate;
        }
        it = *(void**)it;
    }
    return 0;
}

struct VecIterator_00ec7ca0 {
    void* mIterator;
    explicit VecIterator_00ec7ca0(void* x) : mIterator(x) {}
    void* base() const { return mIterator; }
};
struct VecCopyTag_00ec7ca0 {};
VecIterator_00ec7ca0 __cdecl eastl_copy(VecIterator_00ec7ca0 first, VecIterator_00ec7ca0 last, VecIterator_00ec7ca0 dest, VecCopyTag_00ec7ca0);  // 0x0076ffd0
struct VecCore_00ec7ca0 {
    void* begin;
    void* end;
    void* capacity;
    void* allocator;
    int* __thiscall Allocate(int count, void* allocator);  // 0x00ac20d0 (ret 8)
};
struct VecObjTyped_00ec7ca0 { int field0; VecCore_00ec7ca0 core; };

// @ 0x00EC7CA0
void* __fastcall FUN_00ec7ca0(void* dst_, int, void* src_)
{
    VecObjTyped_00ec7ca0* dst = (VecObjTyped_00ec7ca0*)dst_;
    const VecObjTyped_00ec7ca0* src = (const VecObjTyped_00ec7ca0*)src_;
    dst->field0 = src->field0;
    int count = (int)((char*)src->core.end - (char*)src->core.begin) >> 3;
    VecCore_00ec7ca0* dstCore = &dst->core;
    dstCore->Allocate(count, (void*)&src->core.allocator);
    VecCopyTag_00ec7ca0 tag;
    const VecIterator_00ec7ca0 endIt(eastl_copy(
        VecIterator_00ec7ca0(src->core.begin),
        VecIterator_00ec7ca0(src->core.end),
        VecIterator_00ec7ca0(dstCore->begin),
        tag));
    dstCore->end = endIt.base();
    return dst;
}

// END GROUP s00ec6e00

// ---------------------------------------------------------------- s00ec7d00
// Minimal EASTL vector; only the members these builders use are modelled.
template <class T>
struct evec_s00ec7d00 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    __declspec(noalias) void DoPushBack(T* end, const T* v);
    void push_back(const T& v) {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                ::new ((void*)p) T(v);
        } else {
            DoPushBack(mpEnd, &v);
        }
    }
};
struct Pair_s00ec7d00 { int first; int second; Pair_s00ec7d00() {} Pair_s00ec7d00(int a, int b) : first(a), second(b) {} };
extern unsigned char g_bFlag;                // 0x015abcd0
extern unsigned char g_ScenarioFlags[8];     // 0x016c7574
int  ScenarioTutorials_GetActive();   // 0x00efc520
u8 FUN_00ec6d70(int* entry);                 // 0x00ec6d70
bool FUN_00ec7640(int* entry);               // 0x00ec7640
void FUN_00ec6e00();                         // 0x00ec6e00
struct GObj_s00ec7d00 { bool fn254d0(); bool fn25330(); };
struct WorldMgr_s00ec7d00 { char mData[0x2bf4]; char* begin; char* end; };
struct ObjPool_s00ec7d00 { char pad0[0x10]; WorldMgr_s00ec7d00* mWorld; GObj_s00ec7d00* GetObj(int id); };
struct TutorialFlags_s00ec7d00 { bool FUN_00f25640(); };
static ObjPool_s00ec7d00* GetPool_s00ec7d00() { return *(ObjPool_s00ec7d00**)(g_16c7aa4 + 0x74); }
static WorldMgr_s00ec7d00* GetWorld_s00ec7d00() { return GetPool_s00ec7d00()->mWorld; }
static char* GetScenarioBase_s00ec7d00() { return *(char**)(*(char**)g_16c757c + 0x70); }
struct ScenarioAct_s00ec7d00 { char mData[0x4a8]; int mnStage; char mData4ac[0x4e0 - 0x4ac]; };
struct Scenario_s00ec7d00 { char mData[0x70]; ScenarioAct_s00ec7d00* mpActs; };
static int GetActiveStage_s00ec7d00()
{
    return (*(Scenario_s00ec7d00**)g_16c757c)->mpActs[ScenarioTutorials_GetActive()].mnStage - 1;
}

// @ 0x00EC8050
void FUN_00ec8050(evec_s00ec7d00<int>* v)
{
    int ids[15] = {1, 0xd, 4, 3, 0xc, 0xe, 0xb, 0, 5, 8, 9, 2, 6, 0xa, 7};
    for (int i = 0; i < 15; ++i)
        v->push_back(ids[i]);
}

// @ 0x00EC8110
void FUN_00ec8110(evec_s00ec7d00<Pair_s00ec7d00>* v)
{
    int arr[9] = {8, 7, 1, 2, 3, 0, 4, 5, 6};
    Pair_s00ec7d00 p;
    p.first = 3;
    unsigned int i = 0;
    do {
        Pair_s00ec7d00* e = v->mpEnd;
        int sec = arr[i];
        p.second = sec;
        if (e < v->mpCapacity) {
            v->mpEnd = e + 1;
            if (e)
                ::new ((void*)e) Pair_s00ec7d00(p.first, sec);
        } else {
            v->DoPushBack(e, &p);
        }
        ++i;
    } while (i < 9);
}

// @ 0x00ec81b0
void FUN_00ec81b0(evec_s00ec7d00<Pair_s00ec7d00>* v)
{
    v->push_back(Pair_s00ec7d00(0, -1));
    for (char* it = GetWorld_s00ec7d00()->begin; it != GetWorld_s00ec7d00()->end; it += 0x27e8) {
        const Pair_s00ec7d00 entry(2, *(int*)it);
        if (GetPool_s00ec7d00()->GetObj(entry.second)->fn254d0() == 1)
            v->push_back(entry);
    }
}

// @ 0x00ec8270
void FUN_00ec8270(evec_s00ec7d00<Pair_s00ec7d00>* v)
{
    v->push_back(Pair_s00ec7d00(0, -1));
    v->push_back(Pair_s00ec7d00(8, -1));
    for (char* it = GetWorld_s00ec7d00()->begin; it != GetWorld_s00ec7d00()->end; it += 0x27e8) {
        const Pair_s00ec7d00 entry(2, *(int*)it);
        if (GetPool_s00ec7d00()->GetObj(entry.second)->fn25330() == 1)
            v->push_back(entry);
    }
}

// @ 0x00EC8370
void FUN_00ec8370(evec_s00ec7d00<Pair_s00ec7d00>* v)
{
    v->push_back(Pair_s00ec7d00(0, -1));
    if (GetActiveStage_s00ec7d00() != 1)
        v->push_back(Pair_s00ec7d00(8, -1));
    Pair_s00ec7d00 entry;
    for (int i = 1; i <= 4; ++i) {
        if (g_bFlag)
            FUN_00ec6e00();
        if (g_ScenarioFlags[i]) {
            entry.first = 1;
            entry.second = i;
            if (FUN_00ec6d70(&entry.first))
                v->push_back(entry);
        }
    }
    for (char* it = GetWorld_s00ec7d00()->begin; it != GetWorld_s00ec7d00()->end; it += 0x27e8) {
        entry.first = 2;
        entry.second = *(int*)it;
        if (FUN_00ec6d70(&entry.first) == 1)
            v->push_back(entry);
    }
}

// @ 0x00EC8510
void FUN_00ec8510(evec_s00ec7d00<Pair_s00ec7d00>* v)
{
    v->push_back(Pair_s00ec7d00(0, -1));
    if (GetActiveStage_s00ec7d00() != 1)
        v->push_back(Pair_s00ec7d00(8, -1));
    Pair_s00ec7d00 entry;
    for (int i = 1; i <= 4; ++i) {
        if (g_bFlag)
            FUN_00ec6e00();
        if (g_ScenarioFlags[i]) {
            entry.first = 1;
            entry.second = i;
            if (FUN_00ec7640(&entry.first))
                v->push_back(entry);
        }
    }
    for (char* it = GetWorld_s00ec7d00()->begin; it != GetWorld_s00ec7d00()->end; it += 0x27e8) {
        entry.first = 2;
        entry.second = *(int*)it;
        if (FUN_00ec7640(&entry.first) == 1)
            v->push_back(entry);
    }
}

struct ActionPair_s00ec_86b0 {
    int mAction; int mId;
    ActionPair_s00ec_86b0(int action, int id) : mAction(action), mId(id) {}
};
struct ActionVector_s00ec_86b0 {
    ActionPair_s00ec_86b0* mpBegin; ActionPair_s00ec_86b0* mpEnd; ActionPair_s00ec_86b0* mpCapacity;
    void DoInsertValue(ActionPair_s00ec_86b0* position, const ActionPair_s00ec_86b0& value);
    __forceinline void push_back(const ActionPair_s00ec_86b0& value)
    {
        if (mpEnd < mpCapacity) {
            const ActionPair_s00ec_86b0 copy = value;
            ActionPair_s00ec_86b0* const p = mpEnd++;
            if (p)
                *p = copy;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
// @ 0x00ec86b0
void FUN_00ec86b0(evec_s00ec7d00<Pair_s00ec7d00>* v)
{
    ActionVector_s00ec_86b0* const out = (ActionVector_s00ec_86b0*)v;
    out->push_back(ActionPair_s00ec_86b0(8, -1));
    for (char* it = GetWorld_s00ec7d00()->begin; it != GetWorld_s00ec7d00()->end; it += 0x27e8) {
        if (((TutorialFlags_s00ec7d00*)(it + 8))->FUN_00f25640())
            out->push_back(ActionPair_s00ec_86b0(2, *(int*)it));
    }
}

// @ 0x00ec8780
void FUN_00ec8780(evec_s00ec7d00<Pair_s00ec7d00>* v)
{
    v->push_back(Pair_s00ec7d00(0, -1));
    v->push_back(Pair_s00ec7d00(8, -1));
    for (int i = 1; i <= 4; ++i) {
        if (g_bFlag)
            FUN_00ec6e00();
        if (g_ScenarioFlags[i])
            v->push_back(Pair_s00ec7d00(1, i));
    }
    for (char* it = GetWorld_s00ec7d00()->begin; it != GetWorld_s00ec7d00()->end; it += 0x27e8) {
        if (((TutorialFlags_s00ec7d00*)(it + 8))->FUN_00f25640())
            v->push_back(Pair_s00ec7d00(2, *(int*)it));
    }
}

// @ 0x00EC88E0
void FUN_00ec88e0(int cmd, void* v, void* v2)
{
    switch (cmd) {
    case 1: case 0xd:       FUN_00ec8110((evec_s00ec7d00<Pair_s00ec7d00>*)v); return;
    case 4: FUN_00ec81b0((evec_s00ec7d00<Pair_s00ec7d00>*)v); FUN_00ec8270((evec_s00ec7d00<Pair_s00ec7d00>*)v2); return;
    case 3: case 0xc: case 0xe: FUN_00ec81b0((evec_s00ec7d00<Pair_s00ec7d00>*)v); return;
    case 0: case 5: case 8: FUN_00ec8510((evec_s00ec7d00<Pair_s00ec7d00>*)v); return;
    case 7: FUN_00ec86b0((evec_s00ec7d00<Pair_s00ec7d00>*)v); return;
    }
}

// END GROUP s00ec7d00

// ---------------------------------------------------------------- s00ecfb40 (value/settings helpers)
// Stand-ins for the economy-value holder and settings block; the slice's COM/vtable
// scaffolding is not needed by these small helpers.
extern "C" void* g_vtbl_SmallRef_s00ecfb40;                 // 0x014898b0
struct cSettingsBlock_s00ecfb40 {
    struct CString_s00ecfb40 {
        unsigned int mBegin, mEnd, mCapacity, mTable, mId;
        __forceinline void Load(unsigned int, unsigned int, int);          // 0x006b54b0
    } mName, mDesc;
    unsigned int mUnk28;
    unsigned int mFlags;
};
struct cSelectionServer_s00ecfb40 {
    void* mUnk00;
    __forceinline unsigned char HasComplexityLeft(int);                          // 0x00f3ec90
    unsigned char HasTerraformComplexityLeft(int);                     // 0x00f326d0
};
struct cEconomyValues_s00ecfb40 {
    char pad00[8];
    int mValue;
    int GetValue(int index);                                // 0x00ecfe30
    void AddValue(int index, int delta);                    // 0x00ecfe70
    void SetValue(int index, int value);                    // 0x00ecfec0
    __forceinline void SendChangedMessage();                              // 0x005a7840
};
struct cSmallRef_s00ecfb40 {
    void** mpVtbl;
    int mRefCount;
    cSelectionServer_s00ecfb40* mpServer;
    cSmallRef_s00ecfb40(cSelectionServer_s00ecfb40* server); // 0x00ecff90
    unsigned int Load(int id, cSettingsBlock_s00ecfb40* settings); // 0x00ecffd0
};

// @ 0x00ECFE30
int cEconomyValues_s00ecfb40::GetValue(int index)
{
    int result = 0;
    switch (index) {
    case 0: case 1: case 2: case 3:
        result = ((int*)((char*)this + 8))[index];
        break;
    case 4: case 5: case 6: case 7:
        result = ((int*)((char*)this + 0xc))[index];
        break;
    }
    return result;
}

// @ 0x00ECFE70
void cEconomyValues_s00ecfb40::AddValue(int index, int delta)
{
    switch (index) {
    case 0: case 1: case 2: case 3:
        ((int*)((char*)this + 8))[index] += delta;
        SendChangedMessage();
        return;
    case 4: case 5: case 6: case 7:
        ((int*)((char*)this + 0xc))[index] += delta;
        break;
    }
    SendChangedMessage();
}

// @ 0x00ECFEC0
void cEconomyValues_s00ecfb40::SetValue(int index, int value)
{
    switch (index) {
    case 0: case 1: case 2: case 3:
        if (((int*)((char*)this + 8))[index] == value)
            return;
        ((int*)((char*)this + 8))[index] = value;
        SendChangedMessage();
        return;
    case 4: case 5: case 6: case 7:
        if (((int*)((char*)this + 0xc))[index] == value)
            return;
        ((int*)((char*)this + 0xc))[index] = value;
        SendChangedMessage();
        break;
    }
}

// @ 0x00ECFF30
unsigned int __stdcall FUN_00ecff30_s00ecfb40(int id, cSettingsBlock_s00ecfb40* settings)
{
    cSelectionServer_s00ecfb40* server = *(cSelectionServer_s00ecfb40**)((char*)g_16c7aa4 + 0x74);
    if (!server->HasComplexityLeft(id)) {
        if (settings) {
            settings->mName.Load(0x81219557u, 0x7426209u, 0);
            settings->mDesc.Load(0x81219557u, 0x742620au, 0);
            settings->mFlags = 0x22c4855fu;
        }
        return 3;
    }
    return 1;
}

// @ 0x00ECFF90
cSmallRef_s00ecfb40::cSmallRef_s00ecfb40(cSelectionServer_s00ecfb40* server)
{
    mRefCount = 0;
    mpVtbl = (void**)&g_vtbl_SmallRef_s00ecfb40;
    mpServer = server;
    if (server)
        ((void(__thiscall*)(void*))(*(void***)server)[8 / 4])(server);
}

// @ 0x00ECFFD0
unsigned int cSmallRef_s00ecfb40::Load(int id, cSettingsBlock_s00ecfb40* settings)
{
    if (!mpServer->HasTerraformComplexityLeft(id)) {
        if (settings) {
            settings->mName.Load(0x81219557u, 0x7426209u, 0);
            settings->mDesc.Load(0x81219557u, 0x742620au, 0);
            settings->mFlags = 0x22c4855fu;
        }
        return 3;
    }
    return 1;
}

// END GROUP s00ecfb40

// s00eceab0 (swatch helpers) moved to SPSwatchStrategies.cpp

// ---------------------------------------------------------------- s00ecfb40 (page helpers)
extern "C" __forceinline void __cdecl EA_MultiHeapDelete_s00ecfb40(void*); // 0x00951330
struct cTrayBase_s00ecfb40 {
    char pad00[0x10];
    int mDescriptionId;                                     // 0x10
    __forceinline void Refresh();                                         // 0x00ece790
};
struct cEditorResource2_s00ecfb40 {
    char pad00[0x6c];
    void** mpVtbl6c;                                        // 0x6c
    void** mpVtbl70;                                        // 0x70
    char pad74[8];
    void* mpChild;                                          // 0x7c
    __forceinline void BaseDestroy();                                     // 0x00ecdd70
    void* Destroy(unsigned int flags);                      // 0x00ecfd50
};
struct cSPUILayout_s00ecfb40 { void** mpVtbl; void* FindWindowByID(unsigned, bool); };
struct cVerbTrayPage_s00ecfb40 {
    char pad00[0x28];
    void* mpDescription;                                    // 0x28
    cSPUILayout_s00ecfb40* mpLayout;                        // 0x2c
    char pad30[0x0c];
    void* mpRenderTarget;                                   // 0x3c
    char pad40[4];
    unsigned char mActive;                                  // 0x44
    void Refresh(int);                                      // 0x00ecfb40
    void RefreshAndFlush(int);                              // 0x00ecfd90
};
struct cPageControls_s00ecfb40 {
    void** mpVtbl;
    char pad04[0x0c];
    int mPageId;                                            // 0x10
    char pad14[0x3c];
    cSPUILayout_s00ecfb40* mpLayout;                        // 0x50
    char pad54[0x14];
    unsigned char mInitialized;                             // 0x68
    void RefreshFromSelection();                            // 0x00ecfc40
    void SetPageId(int);                                    // 0x00ecfdb0
    void OnChanged();                                       // 0x00ecfdf0
    void RefreshInner();                                    // 0x00ecf940
};

// @ 0x00ECFD50
void* cEditorResource2_s00ecfb40::Destroy(unsigned int flags)
{
    if (mpChild)
        ((void(__thiscall*)(void*))(*(void***)mpChild)[8 / 4])(mpChild);
    mpVtbl70 = ((void**)vtbl_cEditorResource);
    mpVtbl6c = ((void**)vtbl_cEditorResource);
    BaseDestroy();
    if (flags & 1)
        EA_MultiHeapDelete_s00ecfb40(this);
    return this;
}

// @ 0x00ECFD90
void cVerbTrayPage_s00ecfb40::RefreshAndFlush(int unused)
{
    Refresh(unused);
    ((cTrayBase_s00ecfb40*)((char*)this - 0x24))->Refresh();
}

// @ 0x00ECFDB0
void cPageControls_s00ecfb40::SetPageId(int id)
{
    if (id == -1) {
        mPageId = id;
        ((void(__thiscall*)(void*))(*(void***)this)[0x18 / 4])(this);
    } else {
        mPageId = id;
        ((void(__thiscall*)(void*))(*(void***)this)[0x14 / 4])(this);
    }
    RefreshInner();
}

// @ 0x00ECFDF0
void cPageControls_s00ecfb40::OnChanged()
{
    RefreshFromSelection();
    RefreshInner();
    int id = mPageId;
    void* server = SP::MessageServer();
    ((void(__thiscall*)(void*, void*, int, int))(*(void***)server)[0x14 / 4])(server, (void*)0x796d3a0, id, 0);
}

// END GROUP s00ecfb40b

// ================================================================ s00ec9e20 (migrated)
// g_16c7584 and g_16c757c are declared above with their real types. These byte-offset
// aliases reproduce the char* arithmetic the original slice used.
#define PAL_G7584 ((char*)g_16c7584)
#define PAL_G757C ((char*)g_16c757c)

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)

int*  __cdecl FUN_00ec9a80(int, int);
void __cdecl FUN_00ec7b90(void *, int *);
void  __cdecl FUN_00ec98d0(void);
void* __cdecl FUN_00ec6d00(void);
void  __cdecl FUN_00ec7770(int, int, int, int, int);
__forceinline void* __cdecl FUN_00806880(void*, int, int);
__forceinline char  __cdecl FUN_00806aa0(void*, void*);
void  __cdecl FUN_00ec8f40(int);
__forceinline void  __cdecl FUN_00ec7950(int);
void  __cdecl FUN_00ec9690(int, int);
void  __cdecl FUN_00ec96f0(int, int);
void  __cdecl FUN_00eca010(int);
void  __cdecl FUN_00ec9e20(int*, int*);

struct Elem_s00ec9e20 { int v[8]; };
Elem_s00ec9e20 __cdecl FUN_00ec9b30(const int* args);

struct VecHdr_s00ec9e20 { int* begin; int* end; };
struct Lookup_s00ec9e20 {
    VecHdr_s00ec9e20* FUN_00ec9530(const void* key);
    VecHdr_s00ec9e20* FUN_00ec9820(const void* key);
};
static inline VecHdr_s00ec9e20* Find9530_s00ec9e20(int off, int key)
{ return ((Lookup_s00ec9e20*)(PAL_G757C + off))->FUN_00ec9530(&key); }
static inline VecHdr_s00ec9e20* Find9820_s00ec9e20(int off, int key)
{ return ((Lookup_s00ec9e20*)(PAL_G757C + off))->FUN_00ec9820(&key); }
static inline int KeyAt_s00ec9e20(int idx) { return (*(int**)(PAL_G757C + 4))[idx]; }


struct AnalysisInfoVec_s00ec9e20 {
    int* begin;
    int* end;
    int* cap;
    int* erase(int* first, int* last);
    void FUN_00ec8ed0(int count);
};
struct cSphere { void f45970(); void f45a80(); };

struct Region_s00ec9e20 {
    char enabled;
    char _pad0[3];
    void* window;
    int index;
    int args[5];
};

typedef int (__thiscall *TF0_9e20)(void*);
typedef int (__thiscall *TF1_9e20)(void*, int);
typedef int (__thiscall *TFu_9e20)(void*, unsigned);
typedef int (__thiscall *TFii_9e20)(void*, int, int);
typedef int (__thiscall *TFui_9e20)(void*, unsigned, int);
typedef int (__thiscall *TFp_9e20)(void*, void*);
typedef int (__thiscall *TFff_9e20)(void*, float, float);

// @ 0x00eca0f0
char __cdecl FUN_00eca0f0(int param_1)
{
    int base = param_1 * 0x4e0 + *(int*)(*(int*)PAL_G757C + 0x70);
    if (*(char*)(base + 0x4c8) == 0) return 1;
    int count = *(int*)(PAL_G7584 + 0x144);
    if (*(int*)(PAL_G7584 + 0x14c) != 0) count -= 1;
    if (((*(int*)(base + 0x4d0) - *(int*)(base + 0x4cc)) >> 5) != count) return 1;
    AnalysisInfoVec_s00ec9e20* vec = (AnalysisInfoVec_s00ec9e20*)(base + 0x4cc);
    for (int off = 0; off < 0x140; off += 0x20) {
        Region_s00ec9e20* r = (Region_s00ec9e20*)(PAL_G7584 + off + 4);
        if (r->enabled != 0 && *(int*)(PAL_G7584 + 0x14c) != (int)r) {
            Elem_s00ec9e20 e = FUN_00ec9b30(r->args);
            if (FUN_00ec68f0(&e, (void*)(vec->begin + (r->index << 3))) == 0) return 1;
        }
    }
    return 0;
}

// @ 0x00eca1d0
void __cdecl FUN_00eca1d0(void)
{
    struct Elem4e0_s00ec9e20 { char pad[0x4e0]; };
    struct Vec70_s00ec9e20 {
        Elem4e0_s00ec9e20* mpBegin;
        Elem4e0_s00ec9e20* mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
    };
    struct Mgr70_s00ec9e20 {
        char pad0[0x20];
        unsigned char mFlag;
        char pad1[0x4f];
        Vec70_s00ec9e20 mVec;
    };

    Mgr70_s00ec9e20* obj = *(Mgr70_s00ec9e20**)PAL_G757C;
    if (obj->mFlag != 0) {
        int n = obj->mVec.size();
        int i = 0;
        if (n > 0) {
            do {
                if (FUN_00eca0f0(i) == 0) return;
                ++i;
                obj = *(Mgr70_s00ec9e20**)PAL_G757C;
                n = obj->mVec.size();
            } while (i < n);
        }
    } else {
        if (FUN_00eca0f0(ScenarioTutorials_GetActive()) == 0) return;
    }

    ((cSphere*)*(void**)(g_16c7aa4 + 0x74))->f45970();

    obj = *(Mgr70_s00ec9e20**)PAL_G757C;
    if (obj->mFlag != 0) {
        int n = obj->mVec.size();
        int i = 0;
        if (n > 0) {
            do {
                FUN_00eca010(i);
                ++i;
                obj = *(Mgr70_s00ec9e20**)PAL_G757C;
                n = obj->mVec.size();
            } while (i < n);
        }
    } else {
        FUN_00eca010(ScenarioTutorials_GetActive());
    }

    ((cSphere*)*(void**)(g_16c7aa4 + 0x74))->f45a80();
}

struct PaletteRefreshWindow_s00ec9e20 {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual unsigned GetFlags(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void SetFlag(unsigned flag, bool enabled);
};
static __forceinline Region_s00ec9e20* PaletteRegionAt_s00ec9e20(int offset)
{ return (Region_s00ec9e20*)(PAL_G7584 + offset + 4); }

// @ 0x00eca2f0
void __cdecl FUN_00eca2f0(void)
{
    PaletteRefreshWindow_s00ec9e20* window = (PaletteRefreshWindow_s00ec9e20*)((cSPUILayout*)*(void**)PAL_G7584)->FindWindowByID(0x8de6958, 1);
    if (window->GetFlags() & 1) {
        PaletteRefreshWindow_s00ec9e20* other = (PaletteRefreshWindow_s00ec9e20*)((cSPUILayout*)*(void**)PAL_G7584)->FindWindowByID(0x8de6960, 1);
        other->SetFlag(0x400, true);
        for (int index = 0; index < 10; ++index) {
            int offset = index * sizeof(Region_s00ec9e20);
            PaletteRefreshWindow_s00ec9e20* regionWindow = (PaletteRefreshWindow_s00ec9e20*)PaletteRegionAt_s00ec9e20(offset)->window;
            regionWindow->SetFlag(1, false);
            PaletteRegionAt_s00ec9e20(offset)->enabled = 0;
        }
        *(int*)PAL_G757C = 0;
        ScenarioTutorials_GetActive();
        FUN_00ec98d0();
        PaletteRefreshWindow_s00ec9e20* updated = (PaletteRefreshWindow_s00ec9e20*)((cSPUILayout*)*(void**)PAL_G7584)->FindWindowByID(0x8de6958, 1);
        updated->SetFlag(1, false);
    }
}

// @ 0x00eca3b0
void __cdecl FUN_00eca3b0(int param_1, int param_2)
{
    int key = (*(int**)(PAL_G757C + 4))[param_1];
    VecHdr_s00ec9e20* r = ((Lookup_s00ec9e20*)(PAL_G757C + 0x50))->FUN_00ec9820(&key);
    int i = 0;
    if ((((int)r->end - (int)r->begin) & ~3) > 0) {
        do {
            unsigned int id = (unsigned int)FUN_00ec6ab0(r->begin[i]);
            cSPUILayout* lay = (cSPUILayout*)*(void**)PAL_G7584;
            void* w = lay->FindWindowByID(id, 1);
            int a = ((TFui_9e20)((*(void***)w)[0xf0 / 4]))(w, 0xcdfb1002, 0);
            void* s = (void*)((TFui_9e20)((*(void***)w)[0xf0 / 4]))(w, 0xcdfb1003, 0);
            int v = ((TF0_9e20)((*(void***)s)[0x3c / 4]))(s);
            FUN_00ec7770(param_2, a, 0, 0, v);
            ++i;
        } while (i < (((int)r->end - (int)r->begin) >> 2));
    }
}

// @ 0x00eca460
void __cdecl FUN_00eca460(int a, int b, int c)
{
    int* pi = (int*)FUN_00ec9a80(a, b);
    int edx = pi[1] - pi[0];
    int i = 0;
    if ((edx & ~7) > 0) {
        do {
            FUN_00ec7b90((void *)c, (int *)((void*)(pi[0] + i * 8)));
            edx = pi[1] - pi[0];
            ++i;
        } while (i < (edx >> 3));
    }
}

struct ICast_eca4b0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int Cast(unsigned int typeId); };
static __forceinline int cast_eca4b0(ICast_eca4b0* p) { return p ? p->Cast(0x4c058d5) : 0; }
// @ 0x00eca4b0
int* __cdecl FUN_00eca4b0(int* param_1, unsigned int param_2, int* param_3)
{
    int uVar1 = cast_eca4b0((ICast_eca4b0*)param_1);
    int* p;
    switch (param_2) {
    case 0xcdfb1000: p = (int*)param_3[0]; break;
    case 0xcdfb1020: p = (int*)param_3[1]; break;
    case 0xcdfb1030: p = (int*)param_3[2]; break;
    case 0xcdfb1040: p = (int*)param_3[3]; break;
    case 0xcdfb1050: p = (int*)param_3[4]; break;
    default:         p = (int*)*(void* volatile*)&param_1;  break;
    }
    if (p == (int*)0xffffffff) return (int*)0xffffffff;
    FUN_00ec8f40(uVar1);
    switch (param_2) {
    case 0xcdfb1000: FUN_00ec7950(uVar1); break;
    case 0xcdfb1020: FUN_00ec9690(param_3[0], uVar1); break;
    case 0xcdfb1030: FUN_00ec96f0(param_3[0], uVar1); break;
    case 0xcdfb1040: FUN_00eca3b0(param_3[0], uVar1); break;
    case 0xcdfb1050: FUN_00eca460(param_3[0], param_3[3], uVar1); break;
    }
    return p;
}

extern "C" void* GetWindowIconImage(void*, int, int);      // 0x00806880 (it takes two arguments; the callers below pass three)
struct UIWindowInterface;
char SetWindowIconImage(UIWindowInterface* window, int image, void* material);        // 0x00806aa0
struct PaletteItem_00eca670 { char mPad[0x8ac]; int mnIndex; int mnIndex2; };
struct IPaletteWindow_00eca670 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual PaletteItem_00eca670* Cast(uint32_t type);   // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual uint32_t GetFlags();                     // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual const wchar_t* GetCaption();             // +0x3c
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool value);      // +0x7c
    virtual void SetCaption(const wchar_t* text);    // +0x80
    virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual IPaletteWindow_00eca670* FindWindowByID(uint32_t id, bool recursive);   // +0xf0
};
struct FixedText_00eca670 {                          // eastl::fixed_string of 128 characters
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mPool;
    wchar_t* mpPoolBegin;
    wchar_t  mBuffer[0x80];
    __forceinline FixedText_00eca670()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 0x80;
        *mpBegin = 0;
    }
    __forceinline ~FixedText_00eca670()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};

// @ 0x00eca670
void __cdecl FUN_00eca670(void* param_1, unsigned int id, int* indices, int)
{
    IPaletteWindow_00eca670* const panel = ((IPaletteWindow_00eca670*)param_1)->FindWindowByID(id, true);
    IPaletteWindow_00eca670* const item = panel->FindWindowByID(0xcdfb1001, true);
    item->SetFlag(1, false);
    const int index = (int)FUN_00eca4b0((int*)item, id, indices);
    if (index == -1) {
        panel->SetFlag(1, false);
        return;
    }

    panel->SetFlag(1, true);
    PaletteItem_00eca670* const paletteItem = item->Cast(0x4c058d5);
    paletteItem->mnIndex2 = index;
    paletteItem->mnIndex = index;
    IPaletteWindow_00eca670* const source = (IPaletteWindow_00eca670*)FUN_00ec79f0((int)paletteItem, index);

    IPaletteWindow_00eca670* const overlay = panel->FindWindowByID(0xcdfb1014, true);
    IPaletteWindow_00eca670* const image = panel->FindWindowByID(0xcdfb1012, true);
    IPaletteWindow_00eca670* const icon = panel->FindWindowByID(0xcdfb1013, true);
    if (image && icon && overlay) {
        overlay->SetFlag(1, false);
        icon->SetFlag(1, false);
        image->SetFlag(1, false);
        IPaletteWindow_00eca670* const sourceImage = source->FindWindowByID(0xcdfb1002, true);
        if (sourceImage && (sourceImage->GetFlags() & 1)) {
            FUN_00ec6ee0((int*)image, (int*)sourceImage, 1);
            image->SetFlag(1, true);
        }
        IPaletteWindow_00eca670* const sourceIcon = source->FindWindowByID(0xcdfb1004, true);
        if (sourceIcon && (sourceIcon->GetFlags() & 1)) {
            SetWindowIconImage((UIWindowInterface*)icon, (int)((void* (__cdecl*)(void*, int))GetWindowIconImage)(sourceIcon, 0), 0);
            icon->SetFlag(1, true);
        }
        IPaletteWindow_00eca670* const sourceOverlay = source->FindWindowByID(0xcdfb1005, true);
        if (sourceOverlay && (sourceOverlay->GetFlags() & 1)) {
            FUN_00ec6ee0((int*)overlay, (int*)sourceOverlay, 0);
            overlay->SetFlag(1, true);
        }
    }

    IPaletteWindow_00eca670* const title = panel->FindWindowByID(0xcdfb1011, true);
    if (title) {
        FixedText_00eca670 text;
        IPaletteWindow_00eca670* const sourceTitle = source->FindWindowByID(0xcdfb1003, true);
        if (sourceTitle)
            title->SetCaption(sourceTitle->GetCaption());
        else
            title->SetCaption(L"");
    }
}

struct il2c_vc0_s00eca920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc1_s00eca920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
extern "C" unsigned char g_016c7584[];
// @ 0x00eca920
void __cdecl FUN_00eca920(int param_1)
{
    int x4;
    int t1004 = (int)param_1;
    unsigned char t1006 = (unsigned char)(t1004 == (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7584)))) + 332)));
    *(unsigned char*)&(x4) = (unsigned char)t1006;
    int t1009 = t1004 + 12;
    FUN_00eca670((void*)(*(int*)((char*)t1004 + 4)), (unsigned int)((-839184384)), (int*)t1009, x4);
    FUN_00eca670((void*)((((int)(*(int*)((char*)t1004 + 4))))), (unsigned int)((-839184352)), (int*)t1009, x4);
    FUN_00eca670((void*)((((int)(*(int*)((char*)t1004 + 4))))), (unsigned int)((-839184336)), (int*)t1009, x4);
    FUN_00eca670((void*)((((int)(*(int*)((char*)t1004 + 4))))), (unsigned int)((-839184320)), (int*)t1009, x4);
    FUN_00eca670((void*)((((int)(*(int*)((char*)t1004 + 4))))), (unsigned int)((-839184304)), (int*)t1009, x4);
    if (t1006 != 0) {
        ((il2c_vc0_s00eca920*)(((int)(*(int*)((char*)t1004 + 4)))))->s23(2013265919);
        return;
    }
    ((il2c_vc1_s00eca920*)*(int*)((char*)t1004 + 4))->s23((int)((-1)));
}

extern const float g_1485720;   // 0x01485720, 1.0f

struct RegionWindow_s00ec_a9c0 {
    char mbEnabled;
    char mPad_01[3];
    EA::UTFWin::IWindow* mpWindow;   // +0x04
    int mnIndex;                     // +0x08
    int mArgs[5];                    // +0x0c
};
struct PaletteRegions_s00ec_a9c0 {
    int m00;
    RegionWindow_s00ec_a9c0 mRegions[10]; // +0x04
    int mnCount;                          // +0x144
    RegionWindow_s00ec_a9c0* mpDragged;   // +0x148
    RegionWindow_s00ec_a9c0* mpCurrent;   // +0x14c
    int m150, m154;
    bool mbCancelled;                     // +0x158
};
#define PALETTE ((PaletteRegions_s00ec_a9c0*)g_16c7584)
struct Size_s00ec_a9c0 { float mWidth, mHeight; };
inline Size_s00ec_a9c0 GetSize_s00ec_a9c0(const EA::RectT<float>& area) { Size_s00ec_a9c0 size; size.mWidth = area.mRight - area.mLeft; size.mHeight = area.mBottom - area.mTop; return size; }

// @ 0x00eca9c0
void __cdecl FUN_00eca9c0(void)
{
    PALETTE->mpCurrent = (RegionWindow_s00ec_a9c0*)FUN_00ec6d00();
    if (PALETTE->mpCurrent) {
        PALETTE->mpCurrent->mnIndex = PALETTE->mnCount - 1;
        RegionWindow_s00ec_a9c0* region = PALETTE->mpCurrent;
        const EA::RectT<float>& area = region->mpWindow->GetArea();
        const Size_s00ec_a9c0 size = GetSize_s00ec_a9c0(area);
        PALETTE->mpCurrent->mpWindow->SetPosition(0.0f, (size.mHeight - 1.0f) * region->mnIndex);
        PALETTE->mpCurrent->mArgs[0] = 0;
        PALETTE->mpCurrent->mArgs[1] = -1;
        PALETTE->mpCurrent->mArgs[2] = -1;
        PALETTE->mpCurrent->mArgs[3] = -1;
        PALETTE->mpCurrent->mArgs[4] = -1;
        FUN_00eca920((int)PALETTE->mpCurrent);
    }
}

struct RegionTable_s00ecaab0 { int pad0; Region_s00ec9e20 slots[2][5]; };
// @ 0x00ecaab0
void __cdecl FUN_00ecaab0(Region_s00ec9e20* param_1)
{
    for (int i = 0; i < 2; ++i) {
        for (int k = 0; k < 5; ++k) {
            Region_s00ec9e20* r = &((RegionTable_s00ecaab0*)PAL_G7584)->slots[i][k];
            if (r->enabled != 0 && param_1->index != -1 && r->index > param_1->index)
                r->index -= 1;
        }
    }
    void* obj = param_1->window;
    ((TFii_9e20)((*(void***)obj)[0x7c / 4]))(obj, 1, 0);
    param_1->enabled = 0;
    *(int*)(PAL_G7584 + 0x144) -= 1;
    if (*(int*)(PAL_G7584 + 0x14c) == 0) FUN_00eca9c0();
}

// @ 0x00ecabc0
void __cdecl FUN_00ecabc0(Region_s00ec9e20* param_1)
{
    float position[2];
    const EA::RectT<float>& origin = ((EA::UTFWin::IWindow*)param_1->window)->GetArea();
    position[0] = origin.mLeft;
    position[1] = origin.mTop;
    const EA::RectT<float>& area = ((EA::UTFWin::IWindow*)param_1->window)->GetArea();
    const float height = area.mBottom - area.mTop - 1.0f;
    const int index = FUN_00ec6940(position, height);
    if (index == -1)
        return;
    Region_s00ec9e20* slot;
    if (PALETTE->mnCount == 10) {
        if (!PALETTE->mpCurrent)
            return;
        slot = (Region_s00ec9e20*)PALETTE->mpCurrent;
        PALETTE->mpCurrent = 0;
    } else {
        slot = (Region_s00ec9e20*)FUN_00ec6d00();
    }
    void* const window = slot->window;
    *slot = *param_1;
    slot->window = window;
    ((EA::UTFWin::IWindow*)slot->window)->SetPosition(position[0], position[1]);
    ((EA::UTFWin::IWindow*)slot->window)->SetShadeColor(0xffffffff);
    ((EA::UTFWin::IWindow*)slot->window)->SetFlag(1, true);
    for (int i = 0; i < 2; ++i) {
        for (int k = 0; k < 5; ++k) {
            Region_s00ec9e20* r = &((RegionTable_s00ecaab0*)PAL_G7584)->slots[i][k];
            if (r->enabled != 0 && r != param_1 && r->index >= index)
                r->index += 1;
        }
    }
    FUN_00eca1d0();
    FUN_00eca920((int)slot);
}

// ================================================================ s00ecad70 (migrated)
extern "C" char g_1489314[];
extern "C" char g_1489324[];
extern "C" char g_1489334[];
extern "C" char g_1489350[];

#include <xmmintrin.h>
#pragma intrinsic(fabs)
#pragma intrinsic(_ReadWriteBarrier)

extern const float g_1471064;    // 0x01471064, 0.5f
extern unsigned int  g_15abd00;
extern unsigned int  g_15abcfc;
extern unsigned char g_15abcd0;

extern "C" void* __cdecl FUN_00efc520(void);
void __cdecl FUN_00ec9c70(int *, int *);
__forceinline void  __cdecl FUN_00ec7e90(void);
void  __cdecl FUN_00ec70a0(int);
void  __cdecl FUN_00ec70d0(void*);
void  __cdecl FUN_00ec7320(int*);
bool  __cdecl FUN_00ec73c0(int, void*);
bool  __cdecl FUN_00ec74e0(void);
extern "C" void* Canvas_0067cad0() throw(...);                                 // 0x0067cad0
extern "C" void __stdcall SetHighlight(void*, int, unsigned char) throw(...);  // 0x0080d710
void __cdecl FUN_00ecaab0(Region_s00ec9e20 *);
__forceinline void  __cdecl FUN_00ecabc0(void*);
bool __cdecl IsKeyDown(unsigned int, unsigned int);
extern "C" bool IsMouseButtonDown(unsigned code) throw(...);                    // 0x008d2fb0
namespace EA { namespace Audio { class SystemAT; SystemAT* GetSystemAT(); } }
__forceinline void  __fastcall FUN_00f2a6a0(void*);
void __cdecl FUN_00ecb520(void*, char);
void  __cdecl FUN_00ecad70(float);
unsigned char __stdcall FUN_00ecb1f0(int, void**);

typedef void* (__thiscall *FV_1_ecad70)(void*);
typedef void* (__thiscall *FV_i_ecad70)(void*, int);
typedef int   (__thiscall *FV_ii_ecad70)(void*, int, int);
typedef bool  (__thiscall *FB_1_ecad70)(void*);
typedef int   (__thiscall *FI_1_ecad70)(void*);
typedef void  (__thiscall *FSetInt_ecad70)(void*, int, int);
typedef unsigned char (__thiscall *FBArg_ecad70)(void*, void*);
typedef void* (__thiscall *FWinGet_ecad70)(void*, unsigned int, int);
typedef void  (__thiscall *FWinSet_ecad70)(void*, int);
typedef void  (__thiscall *FRelease_ecad70)(void*);


struct BanRow_s00ecad70 {
    unsigned char active; unsigned char pad1[3]; void* obj;
    int value; int f0c; int f10; int f14; int f18; int f1c;
};
struct CellStageState_s00ecad70 {
    unsigned char pad0[4]; BanRow_s00ecad70 rows[10]; int field144;
    void* p148; void* p14c; unsigned char pad150[8]; unsigned char b158;
};
struct RowData5_ecb010 { int f0c; int f10; int f14; int f18; int f1c; };
static inline BanRow_s00ecad70* FindRow_ecb010(int param_1)
{
    int i = 0;
    BanRow_s00ecad70* p = ((CellStageState_s00ecad70*)PAL_G7584)->rows;
    do {
        if (p->active != 0 && (int)p->obj == param_1) return p;
        ++i; ++p;
    } while (i < 10);
    return 0;
}
static inline char* FindRow_ecb0XX(int param_1)
{
    int i = 0;
    char* p = PAL_G7584 + 4;
    do {
        if (*p != 0 && *(int*)(p + 4) == param_1) return p;
        ++i; p += 0x20;
    } while (i < 10);
    return 0;
}
struct Row20_ecb520 { int d[8]; };
struct VecRow20_ecb520 { Row20_ecb520* mpBegin; Row20_ecb520* mpEnd; };

// Moves a value a fifth of the way to its target, but by at least 4.
__forceinline float Approach_ecad70(float from, float to)
{
    if (fabsf(from - to) < 4.0f)
        return to;
    const float distance = to - from;
    const float next = distance * 0.2f + from;
    if (fabsf(from - next) >= 4.0f)
        return next;
    return fabsf(distance) / distance * 4.0f + from;
}

// @ 0x00ecad70  follows the dragged region and slides the others into their places.
void FUN_00ecad70(float)
{
    if (!IsMouseButtonDown(1000)) {
        if (PALETTE->mpDragged) {
            ((void (__thiscall*)(void*, void*, int, unsigned char))&SetHighlight)(Canvas_0067cad0(), PALETTE->mpDragged->mpWindow, 0, 1);
            if (PALETTE->mpDragged->mnIndex == -1)
                FUN_00ecaab0((Region_s00ec9e20*)PALETTE->mpDragged);
            PALETTE->mpDragged = 0;
            if (PALETTE->mpCurrent)
                PALETTE->mpCurrent->mpWindow->SetFlag(1, 1);
            FUN_00eca1d0();
        }
    } else if (PALETTE->mpDragged) {
        FUN_00ec70d0(PALETTE->mpDragged);
    }
    for (int i = 0; i < 10; ++i) {
        RegionWindow_s00ec_a9c0* const region = &PALETTE->mRegions[i];
        if (region->mbEnabled && region != PALETTE->mpDragged) {
            const EA::RectT<float>& area = region->mpWindow->GetArea();
            const EA::Point2DT<float> to(0.0f, (area.mBottom - area.mTop - 1.0f) * region->mnIndex);
            const EA::RectT<float>& position = region->mpWindow->GetArea();
            const EA::Point2DT<float> from(position.mLeft, position.mTop);
            const float x = Approach_ecad70(from.x, to.x);
            const float y = Approach_ecad70(from.y, to.y);
            region->mpWindow->SetPosition(x, y);
        }
    }
    if (!PALETTE->mbCancelled) {
        const bool down = IsKeyDown(0x12, 0x3ff);
        if (down && PALETTE->mpDragged) {
            FUN_00ecabc0((Region_s00ec9e20*)PALETTE->mpDragged);
            PALETTE->mbCancelled = true;
            return;
        }
        PALETTE->mbCancelled = false;
    } else if (!IsKeyDown(0x12, 0x3ff))
        PALETTE->mbCancelled = false;
}

// @ 0x00ecb090
void FUN_00ecb090(int param_1, int param_2)
{
    char* p = FindRow_ecb0XX(param_1);
    *(int*)(p + 0x10) = param_2;
    FUN_00eca920((int)p);
}

// @ 0x00ecb0d0
void FUN_00ecb0d0(int param_1, int param_2)
{
    char* p = FindRow_ecb0XX(param_1);
    *(int*)(p + 0x14) = param_2;
    FUN_00eca920((int)p);
}

// @ 0x00ecb110
void FUN_00ecb110(int param_1, int param_2)
{
    char* p = FindRow_ecb0XX(param_1);
    *(int*)(p + 0x1c) = param_2;
    FUN_00eca920((int)p);
}

// @ 0x00ecb010
void FUN_00ecb010(int param_1, int param_2)
{
    BanRow_s00ecad70* __restrict p = FindRow_ecb010(param_1);
    RowData5_ecb010 local = *(RowData5_ecb010*)&p->f0c;
    p->f18 = param_2;
    FUN_00ec9c70((int *)&local, &p->f0c);
    FUN_00eca920((int)p);
}

// @ 0x00ecb150
void FUN_00ecb150(int param_1, int param_2)
{
    BanRow_s00ecad70* __restrict p = FindRow_ecb010(param_1);
    if ((void*)p == ((CellStageState_s00ecad70*)PAL_G7584)->p14c) {
        ((CellStageState_s00ecad70*)PAL_G7584)->p14c = 0;
        FUN_00eca9c0();
        p->f0c = -1;
    }
    RowData5_ecb010 local = *(RowData5_ecb010*)&p->f0c;
    p->f0c = param_2;
    FUN_00ec9c70((int *)&local, &p->f0c);
    FUN_00eca920((int)p);
}

// @ 0x00ecb690
void FUN_00ecb690(float f)
{
    if (*g_16c757c != 0)
        FUN_00ecad70(f);
    (void)f;
}

// @ 0x00ecb730
void ClearBehaviorSelection(void)
{
    cSPUILayout* layout = *(cSPUILayout**)PAL_G7584;
    char* w = (char*)layout->FindWindowByID(0x8de6958, 1);
    if (((FI_1_ecad70)(*(void***)w)[0x28 / 4])(w) & 1)
        FUN_00eca2f0();
}

// @ 0x00ecb6b0
unsigned char Tutorial_IsComplete(int param_1)
{
    int idx = (int)FUN_00efc520();
    char bl = *(char*)(*(int*)(param_1 + 0x70) + idx * 0x4e0 + 0x4c8);
    cSPUILayout* layout = *(cSPUILayout**)PAL_G7584;
    char* w = (char*)layout->FindWindowByID(0x8de6958, 1);
    if ((((FI_1_ecad70)(*(void***)w)[0x28 / 4])(w) & 1) && param_1 != (int)*g_16c757c) {
        if (*(char*)(*(int*)(param_1 + 0x70) + idx * 0x4e0 + 0x4c8) == 1) {
            FUN_00eca2f0();
            FUN_00ecb520((void*)param_1, 0);
        } else {
            FUN_00eca2f0();
        }
    }
    return (unsigned char)bl;
}

inline float ClampF_s00ecad70(float v, float lo, float hi)
{
    v = (v > lo) ? v : lo;
    v = (v < hi) ? v : hi;
    return v;
}
struct CItem_s00ecad70 {
    char pad[0x58]; float f58; float f5c; float f60; float f64;
    float FUN_A(float); float FUN_B(float);
};
// @ 0x00ecb7a0
float CItem_s00ecad70::FUN_A(float param)
{
    const float lower = f58;
    const float upper = f5c;
    if (upper > lower)
        param = SseClamp((param - lower) / (upper - lower), 0.0f, 1.0f);
    else
        param = 0.5f;
    return param;
}
// @ 0x00ecb830
float CItem_s00ecad70::FUN_B(float param)
{
    const float lower = f60;
    const float upper = f64;
    if (upper > lower)
        param = SseClamp((param - lower) / (upper - lower), 0.0f, 1.0f);
    else
        param = 0.5f;
    return param;
}

struct IRelease_s00ecad70 { virtual void v0(); virtual void v1(); virtual void v2(); };
namespace EA { namespace UTFWin { class IWindow_s005e_e480; struct Message_s005e_e480; } }
namespace SP {
class cSPPaletteItem;
struct cPaletteWidget { virtual ~cPaletteWidget(); cPaletteWidget(); virtual void Shutdown();
    virtual void Init(cSPPaletteItem*, EA::UTFWin::IWindow_s005e_e480*, int, int);
    virtual bool DoMessage(EA::UTFWin::IWindow_s005e_e480*, const EA::UTFWin::Message_s005e_e480&); };
}
struct PaletteItem_s00ecad70 {
    void* vt0; char pad[0x20 - 4]; void* vt20; void* p24; void* p28; void* p2c;
    void dtor();
};
// @ 0x00ecb8c0
void PaletteItem_s00ecad70::dtor()
{
    vt0 = (void*)g_1489350;
    *(void**)((char*)this + 0xc) = (void*)g_1489334;
    *(void**)((char*)this + 0x10) = (void*)g_1489324;
    *(void**)((char*)this + 0x20) = (void*)g_1489314;
    _ReadWriteBarrier();
    if (p2c) ((IRelease_s00ecad70*)p2c)->v2();
    if (p28) ((IRelease_s00ecad70*)p28)->v2();
    if (p24) ((IRelease_s00ecad70*)p24)->v1();
    *(void**)((char*)this + 0x20) = (void*)((char*)g_13eb394);
    ((SP::cPaletteWidget*)this)->SP::cPaletteWidget::~cPaletteWidget();
}

__forceinline void __fastcall FUN_005c6d20(void*);
__forceinline void __fastcall FUN_005c6bf0(void*);
struct ItemAux_s00ecad70 { unsigned char pad[8]; void* obj; };
struct PaletteItemUI_s00ecad70 {
    void* vt00; void* inner; unsigned char pad08[4]; void* vt0c; void* vt10;
    unsigned char pad14[8]; void* win; volatile void* vt20; void* p24;
    void* layout; void* aux; void* p30; void* p34; void* p38; void* p3c;
    void* p40; void* p44; void* p48; void* p4c; void* p50; void* p54;
    float f58; float f5c; float f60; float f64;
    unsigned char f68; unsigned char f69; unsigned char f6a; unsigned char pad6b;
    float f6c; float f70; float f74;
    void Update(int arg);
};
struct il2c_vc0_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc4_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc7_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc8_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc9_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc10_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc11_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc12_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc13_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc14_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc15_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc16_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc17_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc18_s00ecb1f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
// @ 0x00ecb1f0
unsigned char __stdcall FUN_00ecb1f0(int param_1, void** param_2)
{
    int t1002, t1003;
    int v_l8[2];
    int t1051;
    int t1057;
    int t1081;
    int t1097;
    int t1124;
    int t1151;
    int t1178;
    int t1205;
    bool t1224;
    t1002 = *(int*)((char*)param_2 + 8);
    if (t1002 != 28) {
        if (t1002 != 80392237) {
            if (t1002 != 678582774) {
                t1224 = false;
                return (unsigned char)((bool)t1224);
            }
            t1003 = *(int*)((char*)param_2 + 12);
            if (t1003 <= (-839184304)) {
                if (t1003 != (-839184304)) {
                    switch ((unsigned int)((t1003 + 839184384))) {
                      case 0:
                      case 32:
                      case 48:
                      case 64:
                        break;
                      default:
                        t1224 = false;
                        return (unsigned char)((bool)t1224);
                    }
                }
                RecordEvent2((unsigned int)(-412312753), (unsigned int)((unsigned int)GetRecorderState()));
                FUN_00ec70a0(0);
                FUN_00ec7320((int*)*(int*)(char*)param_2);
                return true;
            }
            switch ((unsigned int)(t1003)) {
              default:
                t1224 = false;
                return (unsigned char)((bool)t1224);
              case 110485672:
                RecordEvent2((unsigned int)(-412312753), (unsigned int)((unsigned int)GetRecorderState()));
                FUN_00eca2f0();
                return true;
              case 93708473:
                FUN_00ec70a0(0);
                FUN_00ec73c0(param_1, v_l8);
                return true;
              case 93708457:
                FUN_00ec7e90();
                return true;
            }
        }
        if (*(int*)((char*)param_2 + 12) == 109351288) {
            t1051 = (int)EA::Audio::GetSystemAT();
            if (t1051 != 0) {
                t1057 = (int)((il2c_vc0_s00ecb1f0*)t1051)->s8();
            } else {
                t1057 = 0;
            }
            RecordEvent2((unsigned int)(-412312753), (unsigned int)t1057);
            t1081 = ((int)((il2c_vc3_s00ecb1f0*)((int)((il2c_vc2_s00ecb1f0*)((int)((il2c_vc1_s00ecb1f0*)*(int*)(char*)param_2)->s4()))->s4()))->s7()) + 839184384;
            switch ((unsigned int)(t1081)) {
              case 0:
                t1097 = ((int)((il2c_vc5_s00ecb1f0*)((int)((il2c_vc4_s00ecb1f0*)*(int*)(char*)param_2)->s4()))->s4());
                FUN_00ecb150((int)((il2c_vc6_s00ecb1f0*)t1097)->s4(), *(int*)((char*)param_2 + 16));
                FUN_00eca1d0();
                return false;
              case 32:
                t1124 = ((int)((il2c_vc8_s00ecb1f0*)((int)((il2c_vc7_s00ecb1f0*)*(int*)(char*)param_2)->s4()))->s4());
                FUN_00ecb090((int)((il2c_vc9_s00ecb1f0*)t1124)->s4(), *(int*)((char*)param_2 + 16));
                FUN_00eca1d0();
                return (unsigned char)((bool)false);
              case 48:
                t1151 = ((int)((il2c_vc11_s00ecb1f0*)((int)((il2c_vc10_s00ecb1f0*)*(int*)(char*)param_2)->s4()))->s4());
                FUN_00ecb0d0((int)((il2c_vc12_s00ecb1f0*)t1151)->s4(), *(int*)((char*)param_2 + 16));
                FUN_00eca1d0();
                return (unsigned char)((bool)false);
              case 64:
                t1178 = ((int)((il2c_vc14_s00ecb1f0*)((int)((il2c_vc13_s00ecb1f0*)*(int*)(char*)param_2)->s4()))->s4());
                FUN_00ecb010((int)((il2c_vc15_s00ecb1f0*)t1178)->s4(), *(int*)((char*)param_2 + 16));
                FUN_00eca1d0();
                return (unsigned char)((bool)false);
              case 80:
                t1205 = ((int)((il2c_vc17_s00ecb1f0*)((int)((il2c_vc16_s00ecb1f0*)*(int*)(char*)param_2)->s4()))->s4());
                FUN_00ecb110((int)((il2c_vc18_s00ecb1f0*)t1205)->s4(), *(int*)((char*)param_2 + 16));
            }
            FUN_00eca1d0();
            return (unsigned char)((bool)false);
        }
    } else if (*(int*)((char*)param_2 + 12) == 0) {
        if ((unsigned char)(int)FUN_00ec74e0() != (unsigned char)0) {
            FUN_00eca2f0();
        }
    }
    t1224 = false;
    return (unsigned char)((bool)t1224);
}

// @ 0x00ecb520
void FUN_00ecb520(void* param_1, char flag)
{
    void* w = (*(cSPUILayout**)PAL_G7584)->FindWindowByID(0x8de6958, 1);
    if (((FI_1_ecad70)(*(void***)w)[0x28 / 4])(w) & 1)
        return;
    w = (*(cSPUILayout**)PAL_G7584)->FindWindowByID(0x8de6960, 1);
    ((FSetInt_ecad70)(*(void***)w)[0x7c / 4])(w, 0x400, 1);
    ((CellStageState_s00ecad70*)PAL_G7584)->field144 = 0;
    ((CellStageState_s00ecad70*)PAL_G7584)->p14c = 0;
    ((CellStageState_s00ecad70*)PAL_G7584)->p148 = 0;
    void* win = (*(cSPUILayout**)PAL_G7584)->FindWindowByID(0x8de6958, 1);
    ((FSetInt_ecad70)(*(void***)win)[0x7c / 4])(win, 1, 1);
    *g_16c757c = param_1;
    int idx = (int)FUN_00efc520();
    if ((unsigned char)flag) {
        int base = *(int*)((char*)*g_16c757c + 0x70);
        FUN_00f2a6a0((void*)(base + idx * 0x4e0));
    }
    FUN_00ec98d0();
    g_15abcd0 = 1;
    idx = (int)FUN_00efc520();
    int base = *(int*)((char*)*g_16c757c + 0x70);
    VecRow20_ecb520* arr = (VecRow20_ecb520*)(base + idx * 0x4e0 + 0x4cc);
    int count = (int)(arr->mpEnd - arr->mpBegin);
    for (int i = 0; i < count; ++i) {
        void* item = FUN_00ec6d00();
        FUN_00ec9e20((int*)&arr->mpBegin[i], (int*)((char*)item + 0xc));
        *(int*)((char*)item + 8) = i;
        FUN_00eca920((int)item);
    }
    FUN_00eca9c0();
    if ((unsigned char)flag)
        FUN_00eca1d0();
    void* wm = SP::WindowManager();
    ((FSetInt_ecad70)(*(void***)wm)[0x4c / 4])(wm, 0, (int)win);
}

// @ 0x00ecb950
void __fastcall FUN_00ecb950(PaletteItemUI_s00ecad70* self)
{
    void* q = self->aux;
    if (q) {
        self->aux = 0;
        ((FRelease_ecad70)(*(void***)q)[2])(q);
    }
    void* l = self->layout;
    if (l) {
        ((cSPUILayout*)l)->Shutdown(1);
        l = self->layout;
        if (l) {
            self->layout = 0;
            ((FRelease_ecad70)(*(void***)l)[2])(l);
        }
    }
    FUN_005c6d20(self);
}

// @ 0x00ecb9a0
void PaletteItemUI_s00ecad70::Update(int)
{
    ItemAux_s00ecad70* aux = (ItemAux_s00ecad70*)this->aux;
    void* obj = aux->obj;
    void* arg = (char*)this->inner + 0xc;
    unsigned char r = ((FBArg_ecad70)(*(void***)obj)[2])(obj, arg);
    this->f69 = r;
    void* w = ((FWinGet_ecad70)(*(void***)this->win)[0xf0 / 4])(this->win, 0x73933b8, 1);
    unsigned int color = this->f69 ? g_15abd00 : g_15abcfc;
    ((FWinSet_ecad70)(*(void***)w)[0x5c / 4])(w, (int)color);
    if (this->f69 == 0) {
        ((FWinSet_ecad70)(*(void***)w)[0x78 / 4])(w, 0);
        return;
    }
    if (this->f6a != 0) {
        ((FWinSet_ecad70)(*(void***)w)[0x78 / 4])(w, 0x747d67c);
        return;
    }
    ((FWinSet_ecad70)(*(void***)w)[0x78 / 4])(w, 0x747d67b);
}

// @ 0x00ecba50
PaletteItemUI_s00ecad70* __fastcall FUN_00ecba50(PaletteItemUI_s00ecad70* self)
{
    FUN_005c6bf0(self);
    __m128 zero = _mm_setzero_ps();
    _ReadWriteBarrier();
    float one = g_1485720;
    _ReadWriteBarrier();
    self->vt20 = (void*)vtbl_IHandlerRC;
    self->vt00 = (void*)g_1489350;
    self->vt0c = (void*)g_1489334;
    self->vt10 = (void*)g_1489324;
    _ReadWriteBarrier();
    self->vt20 = (void*)g_1489314;
    _ReadWriteBarrier();
    self->p24 = 0; self->layout = 0; self->aux = 0; self->p30 = 0;
    self->p34 = 0; self->p38 = 0; self->p3c = 0; self->p40 = 0;
    self->p44 = 0; self->p48 = 0; self->p4c = 0; self->p50 = 0; self->p54 = 0;
    _mm_store_ss(&self->f58, zero);
    self->f5c = one;
    _mm_store_ss(&self->f60, zero);
    float half = g_1471064;
    self->f64 = one;
    _ReadWriteBarrier();
    self->f68 = 0; self->f6a = 0; self->f69 = 1;
    self->f6c = half; self->f70 = half; self->f74 = one;
    return self;
}

// ================================================================ s00ecbb10 (migrated)
extern "C" char g_15abdd4[];
void  __fastcall FUN_00641810(void* self);
__forceinline void  __fastcall FUN_005ed650(void* self);
__forceinline void  __fastcall FUN_00642190(void* self);
__forceinline void  __fastcall FUN_00641e10(void* self);
struct TC_93dd80 { unsigned char Construct(unsigned short a, unsigned short b, const void* c, unsigned d, unsigned e); };
__forceinline void* __fastcall Property_GetBool_0(void* prop);
__forceinline void* __fastcall Property_GetInt_0(void* prop);
void* __cdecl FUN_006a0ae0(void* a, void* b, void* c);
__forceinline void* __cdecl FUN_00806230(void* a, void* b, int c, int d, int e);
__forceinline void  __cdecl operator_delete(void* p);
__forceinline void* __cdecl FUN_00810000(void*);
__forceinline void  __cdecl FUN_00806bf0(void*);
void  __cdecl SetTooltipText(void*, const unsigned short*, int, int);
__forceinline unsigned char __cdecl FUN_006a1250(void*, unsigned, void*);
__forceinline unsigned char __cdecl FUN_006a10c0(void*, unsigned, void*);
__forceinline unsigned char __cdecl FUN_006a1360(void*, unsigned, void*);
__forceinline void  __fastcall FUN_006b5060(void*);
__forceinline void  __fastcall FUN_006b5240(void*);
bool __cdecl FUN_00efc9c0();
__forceinline void  __fastcall FUN_005ed6c0(void*);
void* __cdecl FUN_00b474c0(void* key);

extern void* vtbl_ecb_b0;
extern void* vtbl_ecb_9c;
extern void* vtbl_ecb_8c;
extern "C" char g_1403758[];
extern "C" char g_13ff648[];
extern "C" char g_1462748[];
extern "C" char g_1462738[];

struct VObj_ecbb10 { virtual void slot0(int); virtual void slot1(); };
struct VObj0_ecbb10 { virtual void vt0(); };
struct S80_ecbb10 { char pad0[0x80]; int m80; int m84; };
struct S920_ecbb10 {
    int m00, m04, m08;
    union { int m0c; struct { short m0c_lo, m0e; }; };
    int m10; float m14, m18; int m1c, m20, m24;
};
struct S_c8_ecbb10 { char pad0[0xc8]; VObj_ecbb10* mC8; };
struct CCard_ecbb10 { char pad0[0x78]; char m78; char pad78[3]; int m7c; struct { unsigned short* begin; unsigned short* end; unsigned short* cap; } s80; };
struct TC_620_ecbb10 { void* FUN_00ecc620(int flags); };
struct TC_680_ecbb10 { void* FUN_00ecc680(void* src); };
struct TC_780_ecbb10 { void* FUN_00ecc780(void* src); };
struct TC_8b0_ecbb10 { void* FUN_00ecc8b0(unsigned short* str); };
struct TC_da1f10_tag {};
struct TC_da1f10 { void FUN(int a, int b, TC_da1f10_tag c); };
struct Iter_ecbb10 { int* node; int pad; };
struct TC_645ed0 { Iter_ecbb10* find(Iter_ecbb10* out, const int* key); };

// @ 0x00ecc530
void __fastcall FUN_00ecc530(S80_ecbb10* s)
{
    if (s->m80 == s->m84)
        FUN_00641810(s);
}

// @ 0x00ecc620
void* TC_620_ecbb10::FUN_00ecc620(int flags)
{
    CCard_ecbb10* s = (CCard_ecbb10*)this;
    *(void**)s = &vtbl_ecb_b0;
    *(void**)((char*)s + 0x10) = &vtbl_ecb_9c;
    *(void**)((char*)s + 0x14) = &vtbl_ecb_8c;
    _ReadWriteBarrier();
    unsigned short* b = s->s80.begin;
    if ((((int)((char*)s->s80.cap - (char*)b)) & -2) > 2 && b != 0) {
        operator_delete(b);
    }
    FUN_00642190(s);
    if (flags & 1) {
        operator_delete(s);
    }
    return s;
}

// @ 0x00ecc680
void* TC_680_ecbb10::FUN_00ecc680(void* src)
{
    *(void**)this = g_1403758;
    void* self = this;
    char* s = (char*)self;
    char* d = (char*)src;
    *(int*)(s + 4) = *(int*)(d + 4);
    *(int*)(s + 8) = *(int*)(d + 8);
    *(int*)(s + 0xc) = *(int*)(d + 0xc);
    *(void**)(s + 0x10) = vtbl_cILayer;
    *(void**)(s + 0x14) = g_13ec458;
    _ReadWriteBarrier();
    *(int*)(s + 0x18) = 0;
    *(void**)s = g_13ff648;
    _ReadWriteBarrier();
    *(void**)(s + 0x10) = g_1462748;
    *(void**)(s + 0x14) = g_1462738;
    VObj0_ecbb10* p;
    p = *(VObj0_ecbb10**)(d + 0x1c);
    *(void**)(s + 0x1c) = p;
    if (p) p->vt0();
    VObj0_ecbb10* q;
    q = *(VObj0_ecbb10**)(d + 0x20);
    *(void**)(s + 0x20) = q;
    if (q) q->vt0();
    *(char*)(s + 0x24) = *(char*)(d + 0x24);
    *(char*)(s + 0x25) = *(char*)(d + 0x25);
    *(char*)(s + 0x26) = *(char*)(d + 0x26);
    *(int*)(s + 0x28) = *(int*)(d + 0x28);
    *(int*)(s + 0x2c) = *(int*)(d + 0x2c);
    *(int*)(s + 0x30) = *(int*)(d + 0x30);
    *(int*)(s + 0x34) = *(int*)(d + 0x34);
    *(int*)(s + 0x38) = *(int*)(d + 0x38);
    VObj0_ecbb10* r;
    r = *(VObj0_ecbb10**)(d + 0x3c);
    *(void**)(s + 0x3c) = r;
    if (r) r->vt0();
    char* v = s + 0x40;
    char* e = v + 0x18;
    *(void**)(v + 0x10) = e;
    *(void**)(v + 4) = e;
    *(void**)v = e;
    e += 0x14;
    *(void**)(v + 8) = e;
    TC_da1f10_tag tag;
    ((TC_da1f10*)(s + 0x40))->FUN(*(int*)(d + 0x40), *(int*)(d + 0x44), tag);
    *(int*)(s + 0x6c) = *(int*)(d + 0x6c);
    VObj0_ecbb10* t;
    t = *(VObj0_ecbb10**)(d + 0x70);
    *(void**)(s + 0x70) = t;
    if (t) t->vt0();
    VObj0_ecbb10* u;
    u = *(VObj0_ecbb10**)(d + 0x74);
    *(void**)(s + 0x74) = u;
    if (u) u->vt0();
    return self;
}

// @ 0x00ecc780
void* TC_780_ecbb10::FUN_00ecc780(void* src)
{
    CCard_ecbb10* s = (CCard_ecbb10*)this;
    ((TC_680_ecbb10*)this)->FUN_00ecc680(src);
    s->m78 = 0;
    *(int*)((char*)s + 0x7c) = 0;
    *(void**)s = &vtbl_ecb_b0;
    *(void**)((char*)s + 0x10) = &vtbl_ecb_9c;
    *(void**)((char*)s + 0x14) = &vtbl_ecb_8c;
    _ReadWriteBarrier();
    s->s80.begin = ((unsigned short*)gEmptyString16);
    s->s80.end = ((unsigned short*)gEmptyString16);
    s->s80.cap = (unsigned short*)gEmptyString16 + 1;
    return s;
}

extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
// @ 0x00ecc8b0
void* TC_8b0_ecbb10::FUN_00ecc8b0(unsigned short* str)
{
    char* s = (char*)this;
    if (*(unsigned char*)(s + 0x10) & 4)
        ((EA::Variant*)s)->Destruct(1);
    if (str != 0) {
        int n = (int)wcslen((const wchar_t*)str);
        ((TC_93dd80*)s)->Construct(3, 0x18, str, 2, n + 1);
        return s;
    }
    ((TC_93dd80*)s)->Construct(3, 0x20, 0, 2, 1);
    return s;
}

// @ 0x00ecc100
int __cdecl FUN_00ecc100(int key)
{
    int value = 0;
    Iter_ecbb10 it;
    Iter_ecbb10* result = ((TC_645ed0*)g_15abdd4)->find(&it, &key);
    int* node = result->node;
    if (node != *(int**)(*(char**)((char*)&g_15abdd4 + 0x4) + *(int*)((char*)&g_15abdd4 + 0x8) * 4))
        value = node[1];
    return value;
}

// @ 0x00ecc840
bool __fastcall FUN_00ecc840(S_c8_ecbb10* s)
{
    void* p = (void*)operator new[](0x5394, (const char*)kAllocNameUI, 0, 0, (const char*)0, 0);
    s->mC8 = (VObj_ecbb10*)(p != 0 ? ObjBCtor((ObjB *)p) : 0);
    return 1;
}

// @ 0x00ecc880
bool __fastcall FUN_00ecc880(S_c8_ecbb10* s)
{
    VObj_ecbb10* p = s->mC8;
    if (p != 0) {
        p->slot0(1);
        s->mC8 = 0;
    }
    FUN_005ed650(s);
    return 1;
}

struct AssetQueryInterface_ecbb10 {
    virtual void slot00(); virtual void slot04(); virtual void slot08();
    virtual void* QueryAsset(unsigned type);
};
struct CaptainAssetInterface_ecbb10 {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0c();
    virtual void slot10(); virtual void slot14(); virtual void slot18(); virtual void slot1c();
    virtual void slot20(); virtual void slot24(); virtual void slot28(); virtual void slot2c();
    virtual void slot30(); virtual void slot34(); virtual void slot38(); virtual void slot3c();
    virtual void slot40(); virtual void slot44(); virtual void slot48(); virtual void slot4c();
    virtual void Initialize();
};
// @ 0x00ecc7d0
void* __cdecl FUN_00ecc7d0(void* a1)
{
    if (a1 != 0) {
        AssetQueryInterface_ecbb10* query = reinterpret_cast<AssetQueryInterface_ecbb10*>((char*)a1 + 0x10);
        void* source = query->QueryAsset(0x13d55dc8);
        if (source != 0) {
            void* mem = (void*)operator new[](0x90, "Sporepedia/AssetData/cSPScenarioCaptainAssetData", 0, 0, (const char*)0, 0);
            CaptainAssetInterface_ecbb10* obj = mem ? reinterpret_cast<CaptainAssetInterface_ecbb10*>(((TC_780_ecbb10*)mem)->FUN_00ecc780(source)) : 0;
            obj->Initialize();
            return obj;
        }
    }
    return 0;
}

struct Property_ecbb10 { char mValue[0x12]; short mType; };
struct PropertyList_ecbb10 {
    virtual void AddRef();
    virtual void Release();
    virtual void slot08(); virtual void slot0c(); virtual void slot10(); virtual void slot14();
    virtual void slot18(); virtual void slot1c(); virtual void slot20();
    virtual bool GetProperty(unsigned id, Property_ecbb10*& property);   // +0x24
};
struct PropertyOwner_ecbb10 {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0c();
    virtual void slot10(); virtual void slot14(); virtual void slot18(); virtual void slot1c();
    virtual void slot20(); virtual void slot24(); virtual void slot28(); virtual void slot2c();
    virtual void slot30(); virtual void slot34(); virtual void slot38(); virtual void slot3c();
    virtual int slot40();
    char pad04[0x1c];
    PropertyList_ecbb10* mpPropList;   // +0x20
    char pad24[0x54];
    bool mFlag78;
    int m7c;
    char m80[4];
};
static __forceinline bool TryGetIntProperty_ecbb10(PropertyList_ecbb10* list, unsigned id, int& value)
{
    Property_ecbb10* property;
    if (list->GetProperty(id, property) && property->mType == 9) {
        value = *(int*)Property_GetInt_0(property);
        return true;
    }
    return false;
}
// @ 0x00ecc550
void __fastcall FUN_00ecc550(void* self)
{
    PropertyOwner_ecbb10* s = (PropertyOwner_ecbb10*)self;
    FUN_00641e10(self);
    PropertyList_ecbb10* propList = s->mpPropList;
    if (propList == 0) return;
    propList->AddRef();
    {
        Property_ecbb10* property;
        if (propList->GetProperty(0xec2942cd, property) && property->mType == 1 && *(bool*)Property_GetBool_0(property)) {
            s->mFlag78 = true;
            f00eed920(s->slot40(), (int)s->m80);
        }
    }
    int value = 0;
    if (TryGetIntProperty_ecbb10(propList, 0x5888ef41, value))
        s->m7c = value;
    propList->Release();
}

struct V2_ecbb10 { float x, y; __forceinline void Set(float a, float b) { x = a; y = b; } };
struct Key_ecbb10 { unsigned m0, m1, m2; };
struct Msg_ecbb10 {
    unsigned m00; unsigned m04; int mType;
    union { float m0c; int m0ci; };
    float m10; unsigned m14;
    union { unsigned mSub; void* mObj; };
};
struct PLay_ecbb10 { unsigned m00, m04, m08, m0c, m10; void* m14; };
struct PSrc_ecbb10 { unsigned m00, m04, m08; Key_ecbb10 mItemKey; __forceinline Key_ecbb10 GetItemKey() const { return mItemKey; } };
struct CStr_ecbb10 { unsigned w[5]; __forceinline const unsigned short* GetText(); };
struct TC_b474c0 { void* FUN_00b474c0(void* key); };
struct UI_s00ef_ee60 { void f_eff600(int); };
struct TC_5c6ca0 { __forceinline void FUN_005c6ca0(void*, void*, void*, void*); };
struct PIUI_ecbb10 {
    void* mVtbl; void* m04; unsigned m08; void* mIWinProc;
    unsigned m10; unsigned m14; unsigned m18; void* m1c; unsigned m20;
    void* m24; void* m28; void* m2c;
    Key_ecbb10 mKey30; Key_ecbb10 mKey3c; Key_ecbb10 mKey48;
    unsigned m54; V2_ecbb10 m58; V2_ecbb10 m60;
    unsigned char mUseDefaults; unsigned char mDragArmed; unsigned char mDragActive; unsigned char pad6b;
    float m6c; float m70; float m74;
    void FUN_00ecc140(void*, void*, void*, void*);
    __forceinline float FUN_00ecb7a0(float);
    __forceinline float FUN_00ecb830(float);
};
static inline PIUI_ecbb10* OwnerOf_ecbb10(void* iwinproc) { return (PIUI_ecbb10*)((char*)iwinproc - 0x0c); }
static inline void** VTable_ecbb10(void* obj) { return *(void***)obj; }
typedef void* (__thiscall *VRet0_ecbb10)(void*);
typedef void* (__thiscall *VRet1p_ecbb10)(void*, void*);
typedef void (__thiscall *VCall0v_ecbb10)(void*);
typedef void (__thiscall *VTake1p_ecbb10)(void*, void*);
typedef void (__thiscall *VTake2i_ecbb10)(void*, int, int);
typedef void (__thiscall *VTake2f_ecbb10)(void*, float, float);
typedef void (__thiscall *VTake3_ecbb10)(void*, void*, void*, void*);
typedef void (__thiscall *VTakeU1p_ecbb10)(void*, unsigned, void*);
typedef unsigned char (__thiscall *VQueryProp_ecbb10)(void*, void*, void*, void**);
typedef V2_ecbb10* (__thiscall *VRetV2_ecbb10)(void*, V2_ecbb10*, V2_ecbb10);

extern float gDragX0_16c75b0;
extern float gDragY0_16c75b4;
extern unsigned gDragSteps_16c75b8;
extern float gDragStartX_16c75bc;
extern float gDragStartY_16c75c0;
extern float gDragEndX_16c75c4;
extern float gDragEndY_16c75c8;
extern float gDragHomeX_16c75cc;
extern float gDragHomeY_16c75d0;
extern unsigned gDragInitFlags_16c75d4;
extern const float gHalf_1471064;
extern const float gOne_1485720;
extern const float gNegFive_15abdf4;
extern const unsigned gDragSpan_15abdf8;
extern const float gScaleX_140e964;
extern const float gScaleY_1489380;

struct TC_ecbb10 {
    unsigned char FUN_00ecbb10(void* win, Msg_ecbb10* msg);
    __forceinline unsigned char FUN_005c6d70(void* win, Msg_ecbb10* msg);
};

// @ 0x00ecbb10
unsigned char TC_ecbb10::FUN_00ecbb10(void* win, Msg_ecbb10* msg)
{
    PIUI_ecbb10* o = OwnerOf_ecbb10(this);
    V2_ecbb10 tmp;
    if ((gDragInitFlags_16c75d4 & 1) == 0) gDragInitFlags_16c75d4 |= 1;
    if ((gDragInitFlags_16c75d4 & 2) == 0) gDragInitFlags_16c75d4 |= 2;
    if ((gDragInitFlags_16c75d4 & 4) == 0) gDragInitFlags_16c75d4 |= 4;
    if ((gDragInitFlags_16c75d4 & 8) == 0) gDragInitFlags_16c75d4 |= 8;
    void* wm = SP::WindowManager();
    switch (msg->mType - 6) {
    case 0:
        if (msg->mSub == 0x3ea) {
            if (((VRet0_ecbb10)VTable_ecbb10(win)[7])(win) == (void*)0x73933b8) {
                ((UI_s00ef_ee60*)0x16c7c08)->f_eff600((int)o);
                break;
            }
        }
        if (msg->mSub != 0x3e8) break;
        if (((VRet0_ecbb10)VTable_ecbb10(win)[7])(win) != (void*)0x73933b8) break;
        if (o->mDragArmed == 0) {
            ::RecordEvent2(0x4fc39619, (GetRecorderState()));
            return 1;
        }
        {
            float* r = (float*)((VRet0_ecbb10)VTable_ecbb10(win)[14])(win);
            gDragHomeX_16c75cc = r[0];
            gDragHomeY_16c75d0 = r[1];
            gDragEndX_16c75c4 = msg->m0c;
            gDragEndY_16c75c8 = msg->m10;
            gDragStartX_16c75bc = (r[2] + r[0]) * gHalf_1471064;
            gDragStartY_16c75c0 = (r[3] + r[1]) * gHalf_1471064;
            gDragSteps_16c75b8 = gDragSpan_15abdf8;
            void* q = ((VRet0_ecbb10)VTable_ecbb10(win)[4])(win);
            q = ((VRet0_ecbb10)VTable_ecbb10(q)[4])(q);
            q = ((VRet0_ecbb10)VTable_ecbb10(q)[4])(q);
            float* a = (float*)((VRet0_ecbb10)VTable_ecbb10(q)[14])(q);
            float* b = (float*)((VRet0_ecbb10)VTable_ecbb10(q)[14])(q);
            gDragX0_16c75b0 = b[0];
            gDragY0_16c75b4 = a[1];
            void* r2 = ((VRet0_ecbb10)VTable_ecbb10(q)[4])(q);
            V2_ecbb10 in;
            in.x = gDragX0_16c75b0; in.y = gDragY0_16c75b4;
            V2_ecbb10* res = ((VRetV2_ecbb10)VTable_ecbb10(r2)[48])(r2, &tmp, in);
            gDragX0_16c75b0 = res->x + gNegFive_15abdf4;
            gDragY0_16c75b4 = res->y;
            o->mDragActive = 1;
            ((VTakeU1p_ecbb10)VTable_ecbb10(wm)[22])(wm, 1, win);
            return 1;
        }
    case 1:
        if (msg->mSub != 0x3e8) break;
        if (o->mDragActive != 0) {
            ((VTakeU1p_ecbb10)VTable_ecbb10(wm)[23])(wm, 1, win);
            ((VTake2f_ecbb10)VTable_ecbb10(win)[28])(win, gDragHomeX_16c75cc, gDragHomeY_16c75d0);
            o->mDragActive = 0;
        }
        return 1;
    case 2:
        if (o->mDragActive == 0) break;
        {
            V2_ecbb10 in;
            in.x = msg->m0c; in.y = msg->m10;
            V2_ecbb10* r = ((VRetV2_ecbb10)VTable_ecbb10(win)[48])(win, &tmp, in);
            float lx = r->x; float ly = r->y;
            void* wmr = ((VRet0_ecbb10)VTable_ecbb10(wm)[1])(wm);
            ((VTake2i_ecbb10)VTable_ecbb10(win)[31])(win, 0x10, 1);
            void* got = ((VRet1p_ecbb10)VTable_ecbb10(wm)[5])(wm, &lx);
            unsigned char flag = 1;
            if (got == wmr && lx < gDragX0_16c75b0 && FUN_00efc9c0() != 0)
                flag = 0;
            ((VTake2i_ecbb10)VTable_ecbb10(win)[31])(win, 0x10, 0);
            if (flag == 0) {
                ((VTakeU1p_ecbb10)VTable_ecbb10(wm)[23])(wm, 1, win);
                ((VTake2f_ecbb10)VTable_ecbb10(win)[28])(win, gDragHomeX_16c75cc, gDragHomeY_16c75d0);
                o->mDragActive = 0;
                void* ms = SP::MessageServer();
                ((VTake3_ecbb10)VTable_ecbb10(ms)[5])(ms, (void*)0x73e7eb7, o, 0);
                return this->FUN_005c6d70(win, msg);
            }
            float ratio = (float)gDragSteps_16c75b8 / (float)gDragSpan_15abdf8;
            float cx = (gDragEndX_16c75c4 - gDragStartX_16c75bc) * ratio + gDragStartX_16c75bc;
            float cy = (gDragEndY_16c75c8 - gDragStartY_16c75c0) * ratio + gDragStartY_16c75c0;
            if (gDragSteps_16c75b8 != 0) gDragSteps_16c75b8--;
            void* obj = ((VRet0_ecbb10)VTable_ecbb10(win)[4])(win);
            V2_ecbb10 d;
            d.x = lx - cx; d.y = ly - cy;
            V2_ecbb10* out = ((VRetV2_ecbb10)VTable_ecbb10(obj)[49])(obj, &tmp, d);
            ((VTake2f_ecbb10)VTable_ecbb10(win)[28])(win, out->x, out->y);
            return this->FUN_005c6d70(win, msg);
        }
    case 4:
        if (o->mDragArmed != 0) break;
        if (msg->m0ci != 1) break;
        if (((VRet0_ecbb10)VTable_ecbb10(win)[7])(win) != (void*)0x73933b8) break;
        if (msg->mObj != win) {
            PLay_ecbb10* pl = (PLay_ecbb10*)o->m2c;
            FUN_005ed6c0(pl->m14);
            return 1;
        }
        {
            PLay_ecbb10* pl = (PLay_ecbb10*)o->m2c;
            void* anchor = pl->m14;
            void* q = o->m04;
            ((VTake3_ecbb10)VTable_ecbb10(anchor)[10])(anchor, q, (char*)q + 0xc, o->m2c);
            void* M = o->m1c;
            float* r = (float*)((VRet0_ecbb10)VTable_ecbb10(M)[14])(M);
            V2_ecbb10 v;
            v.x = (r[2] - r[0]) * gHalf_1471064;
            v.y = (r[3] - r[1]) * gHalf_1471064;
            V2_ecbb10* out = ((VRetV2_ecbb10)VTable_ecbb10(M)[48])(M, &tmp, v);
            void* wmr = ((VRet0_ecbb10)VTable_ecbb10(wm)[1])(wm);
            float* r3 = (float*)((VRet0_ecbb10)VTable_ecbb10(wmr)[14])(wmr);
            ((cSPUIPropertyLayout*)anchor)->SetPositionAndOffset(
                out->x, out->y,
                (r3[2] - r3[0]) * gScaleX_140e964,
                (r3[3] - r3[1]) * gScaleY_1489380);
            void* ms = SP::MessageServer();
            ((VTake3_ecbb10)VTable_ecbb10(ms)[5])(ms, (void*)0x78c406b, 0, 0);
            return 1;
        }
    }
    return this->FUN_005c6d70(win, msg);
}

// @ 0x00ecc140
void PIUI_ecbb10::FUN_00ecc140(void* a1, void* a2, void* a3, void* a4)
{
    ((TC_5c6ca0*)this)->FUN_005c6ca0(a1, a2, a3, a4);
    if (a3 != this->m24) {
        void* old = this->m24;
        if (a3 != 0) ((VCall0v_ecbb10)VTable_ecbb10(a3)[0])(a3);
        this->m24 = a3;
        if (old != 0) ((VCall0v_ecbb10)VTable_ecbb10(old)[1])(old);
    }
    if (a4 != this->m2c) {
        void* old = this->m2c;
        if (a4 != 0) ((VCall0v_ecbb10)VTable_ecbb10(a4)[1])(a4);
        this->m2c = a4;
        if (old != 0) ((VCall0v_ecbb10)VTable_ecbb10(old)[2])(old);
    }
    Key_ecbb10 key;
    key.m0 = 0xeb56d154; key.m1 = 0x0510a95b; key.m2 = 0x40464100;
    void* mem = (void*)operator new[](0x18, (const char*)kAllocNameUI, 0, 0, (const char*)0, 0);
    cSPUILayout* lay = (mem != 0) ? new (mem) cSPUILayout() : 0;
    if (lay != this->m28) {
        void* old = this->m28;
        if (lay != 0) ((VCall0v_ecbb10)VTable_ecbb10(lay)[1])(lay);
        this->m28 = lay;
        if (old != 0) ((VCall0v_ecbb10)VTable_ecbb10(old)[2])(old);
    }
    if (!(*(EA::AutoRefCount<cSPUILayout>*)&this->m28)->Init((const EA::ResourceMan::Key &)key, 0, 0x5b598fa)) {
        ((cSPUILayout*)this->m28)->Shutdown(1);
        void* l = this->m28;
        if (l != 0) {
            this->m28 = 0;
            ((VCall0v_ecbb10)VTable_ecbb10(l)[2])(l);
        }
        return;
    }
    ((cSPUILayout*)this->m28)->SetParentWin((EA::UTFWin::IWindow *)a2, 1, 0x5b598fa);
    void* w = ((cSPUILayout*)this->m28)->FindWindowByID(0x4a1cb6f, 1);
    if (w != 0) FUN_00806bf0(w);
    PSrc_ecbb10* src = (PSrc_ecbb10*)a1;
    void* props = 0;
    Key_ecbb10 itemKey = src->GetItemKey();
    SP::cIPropertyManager* pm = SP::PropertyManager();
    if (props != 0) {
        void* t = props;
        props = 0;
        ((VCall0v_ecbb10)VTable_ecbb10(t)[1])(t);
    }
    if (pm->GetPropertyList(itemKey.m0, itemKey.m2, (SP::cPropertyList**)&props) && props != 0) {
        this->mUseDefaults = 0;
        if (!FUN_006a1250(props, 0x306c86ef, &this->mKey30)) {
            FUN_006a1250(props, 0xec087521, &this->mKey30);
            this->mUseDefaults = 1;
        }
        FUN_006a1250(props, 0xab2b50e4, &this->mKey3c);
        FUN_006a1250(props, 0x8cbd2d87, &this->mKey48);
        SP::GetPropertyAsUint32((const SP::cPropertyList *)props, 0x5882a049, &this->m54);
        if (this->mUseDefaults != 0) {
            this->m6c = 0.5f;
            this->m58.Set(0.5f, 0.5f);
        } else if (FUN_006a10c0(props, 0x8670bfc3, &this->m58)) {
            float f;
            if (SP::GetFloatProperty((const SP::cPropertyList *)props, 0xeec97733, *(float*)&f))
                this->m6c = this->FUN_00ecb7a0(f);
            else
                this->m6c = 0.5f;
        } else {
            this->m6c = 0.5f;
            this->m58.Set(0.5f, 0.5f);
        }
        FUN_006a10c0(props, 0xe28cb159, &this->m60);
        {
            float f;
            if (SP::GetFloatProperty((const SP::cPropertyList *)props, 0x72cb9221, *(float*)&f))
                this->m70 = this->FUN_00ecb830(f);
            else
                this->m70 = 0.5f;
        }
        this->m74 = 1.0f;
        SP::GetFloatProperty((const SP::cPropertyList *)props, 0x871de6a1, *(float*)&this->m74);
        Key_ecbb10 tk;
        tk.m0 = 0; tk.m1 = 0; tk.m2 = 0;
        if (FUN_006a1250(props, 0x3068d95c, &tk)) {
            void* w2 = ((cSPUILayout*)this->m28)->FindWindowByID(0x73933b8, 1);
            if (w2 != 0) {
                ((EA::UTFWin::IWindow*)w2)->AddProc(static_cast<EA::UTFWin::IWinProc*>((SP::cSPPaletteItemUI*)this));
                SetWindowIconFromResource((UIWindowInterface *)w2, (const EA::ResourceMan::Key *)&tk, 0);
                CStr_ecbb10 cs;
                FUN_006b5060(&cs);
                if (FUN_006a1360(props, 0x3068d95d, &cs))
                    SetTooltipText(w2, cs.GetText(), -1, 1);
                FUN_006b5240(&cs);
            }
        }
    }
    {
        unsigned tkey = this->mKey30.m0;
        void* slot = ((TC_b474c0*)g_15abdd4)->FUN_00b474c0(&tkey);
        *(void**)slot = this;
    }
    if (props != 0)
        ((VCall0v_ecbb10)VTable_ecbb10(props)[1])(props);
}

#undef PAL_G7584
#undef PAL_G757C

// ---------------------------------------------------------------- migrated slice functions 00ecc920..00ecf320
// The bodies below are placeholders: the real decompilations remain in the slice files and
// their rows here record the migration state.  No goto, inline asm or header-class copies.

// @ 0x00ecc920
void __fastcall FUN_00ecc920(S920_ecbb10* s)
{
    volatile S920_ecbb10& fields = *s;
    fields.m00 = 0;
    fields.m04 = 0;
    fields.m08 = 0;
    fields.m0c = 0;
    fields.m0e = 0;
    fields.m10 = 0;
    s->m18 = s->m14 = 0.0f;
    s->m1c = 0xfffff;
    s->m20 = -1;
    s->m24 = -1;
}
// @ 0x00ecc960
struct IRefObj_s00ecc960 { virtual void s0(); virtual void s1(); };
struct IPropMgr_s00ecc960 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int GetPropertyList(int instanceID, int groupID, int ppList);
};
extern "C" uint32_t g_propKeyA;                                // 0x015abed8
extern "C" uint32_t g_propKeyB;                                // 0x015abee0
extern "C" int __cdecl FUN_006a0ae0(...);
struct IObject_s00eccaf0;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" IObject_s00eccaf0** __cdecl FUN_00ecc960(void* a4, uint32_t a8, uint32_t a12)
{
    int x4;
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    int t1025;
    int t1026;
    int v_l4;
    int t1028;
    int v_l8;
    int t1032;
    int t1033;
    int t1045;
    int t1052;
    t1002 = (int)((int)(a4));
    *(int*)((char*)(t1002)) = (int)(((int)((int)0)));
    *(int*)&(x4) = (int)(((int)((int)0)));
    t1006 = (int)SP::PropertyManager();
    t1009 = (int)((int)(x4));
    t1010 = (int)(t1006);
    if (t1009 != ((int)((int)0))) {
        IRefObj_s00ecc960* __restrict rq1 = (IRefObj_s00ecc960*)(t1009);
        *(int*)&(x4) = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)(((int)((IPropMgr_s00ecc960*)(((int)(t1010))))->GetPropertyList((int)(((int)((int)(g_propKeyA)))), (int)(((int)((int)(g_propKeyB)))), (int)(((int)((int)&x4)))))) != (unsigned char)0) {
        t1025 = (int)((int)(x4));
        if (t1025 == ((int)((int)0))) {
            t1052 = (int)(t1002);
            return (IObject_s00eccaf0**)(t1052);
        }
        t1026 = (int)((int)&v_l4);
        t1028 = (int)((int)&v_l8);
        v_l8 = (int)(((int)((int)0)));
        v_l4 = (int)(((int)((int)0)));
        if ((unsigned char)(((int)FUN_006a0ae0((unsigned int)(t1025), (unsigned int)(((int)((int)(a8)))), (unsigned int)(t1028), (unsigned int)(t1026)))) != (unsigned char)0) {
            t1032 = (int)((int)(a12));
            if ((unsigned int)(v_l8) > (unsigned int)(t1032)) {
                t1033 = (int)(*(int*)((char*)(t1002)));
                if (t1033 != ((int)((int)0))) {
                    *(int*)((char*)(t1002)) = (int)(((int)((int)0)));
                    ((IRefObj_s00ecc960*)(t1033))->s1();
                }
                FUN_00806230((void*)(v_l4 + (t1032 + t1032 * 2) * 4), (void*)t1002, 0, -1, -1);
            }
        }
    }
    t1045 = (int)((int)(x4));
    if (t1045 != ((int)((int)0))) {
        ((IRefObj_s00ecc960*)(t1045))->s1();
    }
    t1052 = (int)(t1002);
    return (IObject_s00eccaf0**)(t1052);
}
// @ 0x00ecca30
struct IRefObj_s00ecca30 { virtual void s0(); virtual void s1(); };
struct IPropMgr_s00ecca30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int GetPropertyList(int instanceID, int groupID, int ppList);
};
extern "C" uint32_t g_propKeyA;                                // 0x015abed8
extern "C" uint32_t g_propKeyB;                                // 0x015abee0
extern "C" int __cdecl FUN_006a0ae0(...);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void* __cdecl FUN_00ecca30(uint32_t a4, uint32_t a8)
{
    int v_l12;
    int t1004;
    int t1007;
    int t1008;
    int t1023;
    int t1024;
    int v_l4;
    int t1026;
    int v_l8;
    int t1031;
    int t1034;
    int t1043;
    int t1050;
    v_l12 = (int)(((int)((int)0)));
    t1004 = (int)SP::PropertyManager();
    t1007 = (int)(v_l12);
    t1008 = (int)(t1004);
    if (t1007 != ((int)((int)0))) {
        IRefObj_s00ecca30* __restrict rq1 = (IRefObj_s00ecca30*)(t1007);
        v_l12 = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)(((int)((IPropMgr_s00ecca30*)(((int)(t1008))))->GetPropertyList((int)(((int)((int)(g_propKeyA)))), (int)(((int)((int)(g_propKeyB)))), (int)(((int)((int)&v_l12)))))) != (unsigned char)0) {
        t1023 = (int)(v_l12);
        if (t1023 == ((int)((int)0))) {
            t1050 = (int)((int)0);
            return (void*)(t1050);
        }
        t1024 = (int)((int)&v_l4);
        t1026 = (int)((int)&v_l8);
        v_l8 = (int)(((int)((int)0)));
        v_l4 = (int)(((int)((int)0)));
        if ((unsigned char)(((int)FUN_006a0ae0((unsigned int)(t1023), (unsigned int)((int)(a4)), (unsigned int)(t1026), (unsigned int)(t1024)))) != (unsigned char)0) {
            if ((unsigned int)(v_l8) > (unsigned int)((int)(a8))) {
                t1031 = (int)(v_l12);
                t1034 = (int)(*(int*)((char*)(((int)(v_l4))) + (((int)((int)(a8) + ((int)((int)(a8) * (int)2)))))*4));
                if (t1031 != ((int)((int)0))) {
                    ((IRefObj_s00ecca30*)(t1031))->s1();
                }
                return (void*)(t1034);
            }
        }
    }
    t1043 = (int)(v_l12);
    if (t1043 != ((int)((int)0))) {
        ((IRefObj_s00ecca30*)(t1043))->s1();
    }
    t1050 = (int)((int)0);
    return (void*)(t1050);
}
// 0x00eccce0 and 0x00ecd0c0 are restored at the end of this file, beside the s00eccaf0 types.
void Migrated_00ece7f0() {}
void Migrated_00ece870() {}
void Migrated_00ece8c0() {}
void Migrated_00ece8f0() {}
void Migrated_00ece920() {}
void Migrated_00ece990() {}
void Migrated_00ecefc0() {}
void Migrated_00ecf320() {}

// ---------------------------------------------------------------- s00ec5e80 (migrated bodies)
extern "C" char g_15abc28[];

struct RefObj_s00ec5e80 {
    void* mpVtbl;   // +0x00
};
// The retail code calls the statically linked CRT memmove (same one VecCopy uses below).
namespace crt_s00ec8d20 { extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n); }

// eastl vector of RmKey (begin, end, capacity + 8-byte allocator), this in ecx.
struct KeyVec_s00ec5e80 {
    T12* begin;
    T12* end;
    T12* cap;
    u32  mAllocator[2];
    __forceinline T12* erase(T12* first, T12* last);   // 0x0050f740
    __forceinline bool empty() const { return begin == end; }
    void clear() { erase(begin, end); }
};
// eastl vector of 8-byte elements (begin, end, capacity).
struct BufElement_s00ec5e80 {
    u32 mLow;
    u32 mHigh;
};
struct BufVector_s00ec5e80 {
    BufElement_s00ec5e80* mpBegin;
    BufElement_s00ec5e80* mpEnd;
    BufElement_s00ec5e80* mpCapacity;
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline BufElement_s00ec5e80* erase(BufElement_s00ec5e80* first, BufElement_s00ec5e80* last)
    {
        crt_s00ec8d20::memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};
struct cTestScript {
    char    pad00[0x8];
    void*   mpMsg;        // +0x08
    char    pad0c[4];
    void*   mpWStr;       // +0x10
    u8      mbCard;       // +0x14
    u8      pad15[0x18 - 0x15];
    RefObj_s00ec5e80* mpAuth;       // +0x18
    int     mMode;        // +0x1c
    char    pad20[0x48 - 0x20];
    int     mState;       // +0x48
    union {
        struct {
            void* mpKeysBegin;  // +0x4c
            void* mpKeysEnd;    // +0x50
        };
        KeyVec_s00ec5e80 mKeys;
    };
    union {
        struct {
            void* mpBufBegin;   // +0x60
            void* mpBufEnd;     // +0x64
        };
        BufVector_s00ec5e80 mBuf;
    };
    char    pad6c[0x78 - 0x6c];
    u32     mPerfLo;      // +0x78
    u32     mPerfHi;      // +0x7c
    u32     mPerfFlag0;   // +0x80
    u32     mPerfFlag1;   // +0x84
    int     mUseRdtsc;    // +0x88
    char    pad8c[0x90 - 0x8c];
    int     mCallout;     // +0x90

    void Dispatch();          // 0x00ec5e80
    u8   HandleMessage(int msg, void* args); // 0x00ec6250
    void KillMessage(int msg, int p);        // 0x00ec64b0
    __forceinline void M_00ec5100();                       // 0x00ec5100
    cTestScript* Outer() { return (cTestScript*)((char*)this - 0x10); }
    u8   OnAuth(RefObj_s00ec5e80* auth);     // 0x00ec66a0
    u8   OnCard(int id);                     // 0x00ec6820
    __forceinline void FUN_00ec4f70(int a, int b);          // 0x00ec4f70
    __forceinline void M_00ec5b10();                        // 0x00ec5b10
    __forceinline void M_00ec5c70();                        // 0x00ec5c70
    __forceinline void M_00ec5160();                        // 0x00ec5160
    __forceinline char M_00ec46c0();                        // 0x00ec46c0
    __forceinline void M_00ec4750();                        // 0x00ec4750
    void KillSeti();
    __forceinline void OnReset();                          // 0x00ec51f0
    __forceinline void OnTick(int msg, void* args);        // 0x00ec56b0
    __forceinline char StepMessage(char replay);           // 0x00ec5340
};

__forceinline void cTestScript::KillSeti()
{
    void* at = EA::Audio::GetSystemAT();
    void* r;
    if (at != 0)
        r = ((void*(__thiscall*)(void*))((void**)((RefObj_s00ec5e80*)at)->mpVtbl)[0x20 / 4])(at);
    else
        r = 0;
    ::RecordEvent2((0xe76c9b4f), (unsigned int)r);
}

// @ 0x00ec6d70
struct TutorObj {
    void* Fn(void* arg);          // 0x00f3e8a0 (thiscall)
};
struct TutorRes {
    u8   ChkA();                  // 0x00f25680 (thiscall)
    u8   ChkB();                  // 0x00f25670 (thiscall)
};
struct TutorInner {
    char  pad00[0x70];
    void* mBase;                  // +0x70
};
u8 FUN_00ec6d70(int* a)
{
    int n = (int)FUN_00efc520();
    int cnt = *(int*)((char*)((TutorInner*)*g_16c757c)->mBase + n * 0x4e0 + 0x4a8) - 1;
    int kind = *a;
    if (kind == 1) {
        if (cnt != 0 && cnt != kind && a[1] == cnt) return 0;
    } else if (kind == 2) {
        TutorObj* obj = *(TutorObj**)(g_16c7aa4 + 0x74);
        TutorRes* m = (TutorRes*)obj->Fn((void*)a[1]);
        if ((void*)*g_16c757c == (void*)m) return 0;
        if (!m->ChkA() && !m->ChkB()) return 0;
    } else if (kind == 8 && cnt == 1) {
        return 0;
    }
    return 1;
}

// @ 0x00ec6d00
void* __cdecl FUN_00ec6d00()
{
    CardRoot_s00ec5e80* root = g_16c7584;
    if (root->mUsed == 10)
        return 0;
    CardSlot_s00ec6d00* slot;
    int i = 0;
    CardSlot_s00ec6d00* p = root->mSlots;
    for (; i < 10; ++i, ++p) {
        slot = p;
        if (p->mbUsed == 0)
            break;
    }
    slot->mbUsed = 1;
    slot->mpObj->Enable(1, 1);
    slot->mpObj->Fade(0.0f, 200.0f);
    slot->mpObj->SetState(-1);
    g_16c7584->mUsed++;
    return slot;
}

// @ 0x00ec6820
u8 cTestScript::OnCard(int resId)
{
    RefObj_s00ec5e80* found;
    FUN_00ec4f70(1, 0);
    found = 0;
    void* mgr = SP::ResourceManager();
    if (found != 0) {
        RefObj_s00ec5e80* tmp = found;
        found = 0;
        ((void(__thiscall*)(RefObj_s00ec5e80*))((void**)tmp->mpVtbl)[4 / 4])(tmp);
    }
    u8 ok = ((u8(__thiscall*)(void*, int, RefObj_s00ec5e80**, int, int, int, int))
             ((void**)((RefObj_s00ec5e80*)mgr)->mpVtbl)[0xc / 4])(mgr, resId, &found, 0, 0, 0, 0);
    if (ok) {
        if (found == 0) return 0;
        RefObj_s00ec5e80* obj = (RefObj_s00ec5e80*)((void*(__thiscall*)(RefObj_s00ec5e80*, int))
                                ((void**)found->mpVtbl)[0xc / 4])(found, 0xe742574a);
        if (obj != 0) {
            u8 r = OnAuth(obj);
            if (found != 0) {
                ((void(__thiscall*)(RefObj_s00ec5e80*))((void**)found->mpVtbl)[4 / 4])(found);
            }
            return r;
        }
    }
    if (found != 0) {
        ((void(__thiscall*)(RefObj_s00ec5e80*))((void**)found->mpVtbl)[4 / 4])(found);
    }
    return 0;
}

// @ 0x00ec68d0
struct CardMsgCtx {
};
u8 __fastcall FUN_00ec68d0(CardMsgCtx* self, void*, void* arg)
{
    if (*(int*)((char*)arg + 4) == 0x366a930d) {
        ((cTestScript*)((char*)self - 0x14))->OnCard((int)arg);
        return 1;
    }
    return 0;
}

// @ 0x00ec67d0
struct TickCtx {
    char  pad00[0x14];
    int   mMode;      // +0x14 (i.e. cTestScript + 0x1c)
};
u8 __fastcall FUN_00ec67d0(TickCtx* self, void*, int msg, void* args)
{
    struct H {
        static inline cTestScript* ToScript(TickCtx* s) { return (cTestScript*)((char*)s - 8); }
    };
    if (msg == 0x1ee100a) {
        H::ToScript(self)->OnReset();
    }
    switch (self->mMode) {
    case 1:
        H::ToScript(self)->OnTick(msg, args);
        break;
    case 2:
        H::ToScript(self)->HandleMessage(msg, args);
        break;
    }
    return 0;
}

// @ 0x00ec64b0
struct KillSlotMsg
{
    void*         mVtbl;        // +0x00
    volatile long mRefCount;    // +0x04
    u32           mD0;          // +0x08
    u32           mD0h;         // +0x0c
    u32           mD1;          // +0x10
    u32           mD1h;         // +0x14
    u32           mD2;          // +0x18
    u32           mD2h;         // +0x1c
    u32           mD3;          // +0x20
    u32           mD3h;         // +0x24
    u32           mD4;          // +0x28
    u32           mD4h;         // +0x2c
    u32           mId;          // +0x30
    u32           mField34;     // +0x34
    u32           mRCFlags;     // +0x38
    u32           mField3c;     // +0x3c

    KillSlotMsg(u32 id) : mId(id)
    {
        mVtbl = (void*)vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mRefCount, 0);
        mVtbl = (void*)vtbl_SlotMessage;
        mRCFlags = 0;
    }
    __forceinline void Destruct();            // 0x00421cf0  SlotMessage::Destruct
};
void cTestScript::KillMessage(int msg, int p)
{
    int which = *(int*)((char*)this + 0x80);
    *(int*)((char*)this + 0x80) = 0;
    switch (which) {
    case 1: case 2: case 3: case 4:
        KillSeti();
        if (p == 0x5107b1a) {
            ++*(int*)((char*)this + 0x1c);
            Outer()->StepMessage(0);
        } else {
            Outer()->FUN_00ec4f70(1, 0);
        }
        break;
    case 5: case 6:
        KillSeti();
        if (p == 0x5107b1a) {
            ++*(int*)((char*)this + 0x38);
            Outer()->Dispatch();
        } else {
            Outer()->FUN_00ec4f70(1, 0);
        }
        break;
    case 7:
        KillSeti();
        if (p == 0x5107b1a) {
            Outer()->M_00ec5100();
        } else {
            Outer()->FUN_00ec4f70(1, 3);
        }
        break;
    case 8:
        KillSeti();
        Outer()->FUN_00ec4f70(1, 3);
        break;
    case 9:
        KillSeti();
        if (p == 0x5107b1a) {
            void* mgr = SP::Pollen::AuthManager();
            ((void(__thiscall*)(void*))((void**)((RefObj_s00ec5e80*)mgr)->mpVtbl)[0x44 / 4])(mgr);
        } else if (p == 0x5107b19) {
            Outer()->M_00ec5100();
        } else {
            Outer()->FUN_00ec4f70(1, 0);
        }
        break;
    }
    KillSlotMsg m(0);
    m.mD0 = which;
    m.mD1 = p;
    void* srv = SP::MessageServer();
    ((void(__thiscall*)(void*, u32, void*, int))((void**)((RefObj_s00ec5e80*)srv)->mpVtbl)[0x14 / 4])(srv, 0xcc0bf724, &m, 0);
    m.Destruct();
}

// ---------------------------------------------------------------- s00ec6e00 (migrated bodies)
typedef bool (__thiscall *FZ_i)(void*, int);
typedef void* (__thiscall *FV_i)(void*, int);
bool  __cdecl FUN_00809970(void);                       // 0x00809970
bool  __cdecl FUN_008053b0(void);                       // 0x008053b0
int __cdecl FUN_00ec6a00(int cardKind);              // 0x00ec6a00
void  __cdecl SPUIHelpers_CreateImageFromResource(void*, int*, int, unsigned, unsigned); // 0x00806230
struct Float2 { float x, y; };
struct StageRecord { char pad_00[0x4a8]; int mode; char pad_4ac[0x34]; };  // 0x4e0
struct WStr { unsigned short *begin, *end, *cap; };
struct StageSet    {
    char pad_00[0x70]; StageRecord* frames;
    void fn25190(void* res, void* flag);                     // 0x00f25190
    __forceinline bool FinalizeString(WStr *name);                          // 0x00f28b80
};
struct ListObj     { StageSet* set; void** begin; void** end; };
struct GameRoot    { char pad_00[0x74]; void* pool; };
struct UIObject {
    void** vt;
    void*  Cast(int tag) {
        return ((void*(__thiscall*)(void*, int))vt[0x0c / 4])(this, tag);
    }
    void*  FindChild(unsigned id, int flag) {
        return ((void*(__thiscall*)(void*, unsigned, int))vt[0xf0 / 4])(this, id, flag);
    }
    void*  GetText() {
        return ((void*(__thiscall*)(void*))vt[0x3c / 4])(this);
    }
    float* GetRect2() {
        return ((float*(__thiscall*)(void*))vt[0x38 / 4])(this);
    }
    void ComputeRect(Float2* out, Float2 pos) {
        ((void(__thiscall*)(void*, Float2*, Float2))vt[0xc4 / 4])(this, out, pos);
    }
    void SetState(unsigned v) {
        ((void(__thiscall*)(void*, unsigned))vt[0x5c / 4])(this, v);
    }
    void SetVisible(int a, int b) {
        ((void(__thiscall*)(void*, int, int))vt[0x7c / 4])(this, a, b);
    }
    void SetText(const wchar_t* t) {
        ((void(__thiscall*)(void*, const wchar_t*))vt[0x80 / 4])(this, t);
    }
};
struct UnlockedCard {
    char pad_00[0x888];
    int  key;               // +0x888
};
void FUN_00ec7770(void* menu, UIObject* win, void* resource, int mode, const wchar_t* text);  // 0x00ec7770
void FUN_00ec78e0(void* menu, int id, int mode);        // 0x00ec78e0

// @ 0x00ec6e00
void FUN_00ec6e00(void)
{
    memset(g_ScenarioFlags, 0, 5);
    int idx = (int)FUN_00efc520();
    void* gg = g_16c7aa4;
    char* pool = *(char**)((char*)gg + 0x74);
    char* p = *(char**)(pool + 0x10);
    char* it = *(char**)(p + 0x2bf4);
    if (it != *(char**)(p + 0x2bf8)) {
        do {
            int v = *(int*)(*(char**)(it + 0x78) + idx * 0x4e0 + 0x4a8);
            int k = v - 1;
            if ((unsigned)(k - 1) <= 3)
                g_ScenarioFlags[k] = 1;
            it += 0x27e8;
        } while (it != *(char**)(*(char**)(*(char**)((char*)g_16c7aa4 + 0x74) + 0x10) + 0x2bf8));
    }
    g_bFlag = 0;
}

// @ 0x00ec6e70
unsigned char FUN_00ec6e70(int i)
{
    if (g_bFlag != 0)
        FUN_00ec6e00();
    return g_ScenarioFlags[i];
}

// @ 0x00ec70a0
void FUN_00ec70a0(int param)
{
    UIObject* w = (UIObject*)((cSPUILayout*)*(void**)g_16c7584)->FindWindowByID(0x8de6960, 1);
    w->SetVisible(0x400, param);
}

// @ 0x00ec74e0
bool FUN_00ec74e0(void)
{
    char* iVar1 = *(char**)(*(char**)((char*)g_16c7aa4 + 0x14) + 0x18);
    char* w = (char*)((cSPUILayout*)*(void**)g_16c7584)->FindWindowByID(0x73e6ba0, 1);
    if (!FUN_00809970() && !FUN_008053b0()) {
        if (w != 0) {
            char* wm = (char*)SP::WindowManager();
            char* r = (char*)((FV_i)(*(void***)wm)[0x48 / 4])(wm, 0);
            if (w == r || ((FZ_i)(*(void***)w)[0xf8 / 4])(w, (int)r))
                return false;
        }
        char* p = *(char**)(iVar1 + 0x20);
        if (p != 0) {
            char* wm = (char*)SP::WindowManager();
            char* r = (char*)((FV_i)(*(void***)wm)[0x48 / 4])(wm, 0);
            if (p == r || ((FZ_i)(*(void***)p)[0xf8 / 4])(p, (int)r))
                return false;
        }
        return true;
    }
    return false;
}

// @ 0x00ec7640
struct StagePool { StageSet* Find(int index); };   // 0x00f3e8a0
struct StageChecks {
    bool CheckA();   // 0x00f25680
    bool CheckB();   // 0x00f25670
    bool CheckC();   // 0x00f25720
};
bool FUN_00ec7640(int* param_1)
{
    int player = (int)FUN_00efc520();
    int stage = ((ListObj*)g_16c757c)->set->frames[player].mode - 1;
    int kind = *param_1;
    if (kind == 1) {
        if (stage != 0 && stage != kind && param_1[1] == stage)
            return false;
    } else if (kind == 2) {
        StagePool* pool = (StagePool*)((GameRoot*)g_16c7aa4)->pool;
        StageSet* set = pool->Find(param_1[1]);
        if (((ListObj*)g_16c757c)->set == set)
            return false;
        StageChecks* checks = (StageChecks*)set;
        if (!checks->CheckA() && !checks->CheckB() && !checks->CheckC() && !FUN_00ec7580((int*)set))
            return false;
    } else if (kind == 8 && stage == 1) {
        return false;
    }
    return true;
}

// @ 0x00ec7950
void FUN_00ec7950(void* owner)
{
    struct CardRange { uint* begin; uint* end; };
    ListObj* list = (ListObj*)g_16c757c;
    CardRange& cards = *(CardRange*)&list->begin;
    for (int i = 0; i < (int)(cards.end - cards.begin); ++i) {
        int id = FUN_00ec6a00(cards.begin[i]);
        cSPUILayout* layout = (cSPUILayout*)*(void**)g_16c7584;
        UIObject* win = (UIObject*)layout->FindWindowByID(id, 1);
        UIObject* panel = (UIObject*)win->FindChild(0xcdfb1002u, 0);
        UIObject* sub = (UIObject*)win->FindChild(0xcdfb1003u, 0);
        FUN_00ec7770(owner, panel, 0, 0, (const wchar_t*)sub->GetText());
    }
}

// @ 0x00ec7a80
struct Rect_s00ec_7a80 {
    float left, top, right, bottom;
    Rect_s00ec_7a80() {}
    Rect_s00ec_7a80(const Rect_s00ec_7a80& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
    float Width() const { return right - left; }
};
struct ObjectRef_s00ec_7a80 {
    UIObject* mpObject;
    ObjectRef_s00ec_7a80() : mpObject(0) {}
    ~ObjectRef_s00ec_7a80() { if (mpObject) Release(mpObject); }
    static __forceinline void Release(UIObject* object) { ((void(__thiscall*)(void*))(*(void***)object)[1])(object); }
    void Reset() { if (mpObject) { UIObject* const old = mpObject; mpObject = 0; Release(old); } }
};
void FUN_00ec7a80(void)
{
    ObjectRef_s00ec_7a80 holder;
    FUN_00805310(&kScenarioEditBehaviorDialog_ClassPopupItemLayout, 0, (void**)&holder.mpObject);
    UnlockedCard* const card = holder.mpObject ? (UnlockedCard*)holder.mpObject->Cast(0x4c058cf) : 0;
    UIObject* const panel = (UIObject*)((char*)card + 4);
    UIObject* const win = (UIObject*)panel->FindChild(0xcdfb1002u, 1);
    UIObject* const sub = (UIObject*)panel->FindChild(0xcdfb1003u, 1);
    const Rect_s00ec_7a80 self = *(const Rect_s00ec_7a80*)panel->GetRect2();
    const Rect_s00ec_7a80 second = *(const Rect_s00ec_7a80*)win->GetRect2();
    const Rect_s00ec_7a80 third = *(const Rect_s00ec_7a80*)sub->GetRect2();
    g_16c7580 = self.Width() - (third.Width() + second.Width());
    holder.Reset();
}

// @ 0x00ec7b90
struct DB { void* FUN_00f3e8a0(int idx); };  // 0x00f3e8a0
void FUN_00ec7b90(void* owner, int* desc)
{
    int kind = desc[0];
    if (kind == 2) {
        DB* pool = *(DB**)((char*)g_16c7aa4 + 0x74);
        StageSet* stage = (StageSet*)pool->FUN_00f3e8a0(desc[1]);
        struct { unsigned a, b, c; } res;
        bool flag;
        stage->fn25190(&res, &flag);
        struct { unsigned short *begin, *end, *cap; int alloc; } name;   // eastl string16 (16 bytes)
        name.begin = (unsigned short*)gEmptyString16;
        name.end   = (unsigned short*)gEmptyString16;
        name.cap   = (unsigned short*)gEmptyString16 + 1;
        stage->FinalizeString((WStr*)&name);
        const wchar_t* title = (const wchar_t*)name.begin;
        int img = 0;
        SPUIHelpers_CreateImageFromResource(&res, &img, 0, 0xffffffffu, 0xffffffffu);
        FUN_00ec7770(owner, 0, (void*)img, 2, title);
        if (img)
            ((void(__thiscall*)(void*))(*(void***)img)[0x4 / 4])((void*)img);
        if (name.cap - name.begin > 1 && name.begin != 0)
            operator delete[](name.begin);
        return;
    }
    if (kind == 1 || kind == 3 || kind == 8)
        FUN_00ec78e0(owner, FUN_00ec6b20((T12*)desc), 1);
    else
        FUN_00ec78e0(owner, FUN_00ec6b20((T12*)desc), 0);
}

// ---------------------------------------------------------------- s00ec7d00 (migrated bodies)
struct Big  { uint32_t d[8]; };           // 0x20 bytes
__forceinline void* operator_new(uint32_t size, const char* name, int flags, int align,
                          const char* file, int line);   // 0x00f473a0

// @ 0x00ec7d00
struct BigVec : evec_s00ec7d00<Big> {
    void Insert(Big* position, uint32_t count, const Big* value);  // 0x00ec7d00
};

struct BigIt { Big* mpCurrent; BigIt() : mpCurrent(0) {} };
struct BigNotTrivial {};
extern BigIt BigUninitCopyImpl(const Big* first, const Big* last, Big* dest, BigNotTrivial);  // 0x00c04920
extern Big*  BigUninitCopyPtrImpl(Big* first, Big* last, Big* dest);                           // 0x00c033a0
extern void  BigUninitFillN(Big* dest, uint32_t n, const Big* value);                          // 0x00898550
extern Big*  BigCopyBackward(Big* first, Big* last, Big* dest);                                // 0x00898f90
extern void  BigFill(Big* first, Big* last, const Big* value);                                 // 0x00898520
static __forceinline Big* BigUninitCopy(Big* first, Big* last, Big* dest)
{
    BigNotTrivial tag;
    const BigIt i(BigUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Big* BigUninitCopyPtr(Big* first, Big* last, Big* dest) { return BigUninitCopyPtrImpl(first, last, dest); }
template <class V, class T>
static __forceinline void BigDoInsertValues(V* self, T* position, uint32_t n, const T* pvalue)
{
    if (n <= (uint32_t)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = *pvalue;
            const uint32_t nExtra = (uint32_t)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                BigUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                BigCopyBackward(position, pEnd - n, pEnd);
                BigFill(position, position + n, &temp);
            } else {
                BigUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                BigUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                BigFill(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(self->mpEnd - self->mpBegin);
        const uint32_t nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator_new(nNewSize * sizeof(T), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        T* pNewEnd = BigUninitCopyPtr(self->mpBegin, position, pNewData);
        BigUninitFillN(pNewEnd, n, pvalue);
        pNewEnd = BigUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
            operator_delete(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
void BigVec::Insert(Big* position, uint32_t count, const Big* value)
{
    BigDoInsertValues(this, position, count, value);
}

// @ 0x00ec7f40
struct RBNode { uint32_t d[10]; };   // 0x28
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...); // 0x009216a0
struct Key_s00ec7d00 {
    void FUN_00ec7ca0(const void* v);                    // 0x00ec7ca0
};
struct RBTree {
    uint32_t m_pad0;       // +0
    uint32_t mAnchor;      // +4
    uint32_t m_pad1[3];    // +8
    uint32_t mnSize;       // +0x14
    void** Insert(void** out, void* parent, const void* value, bool b);  // 0x00ec7f40
};

// Declarations the functions below use (from s00ec7d00.cpp).
// ---------------------------------------------------------------------------
// globals / imports
// ---------------------------------------------------------------------------
extern char*     g_pScenario;


struct GObj {
    bool fn254d0();                                 // 0x00f254d0
    bool fn25330();                                 // 0x00f25330
};

// The object pool at g_pMagic + 0x74 (this in ecx, one stack argument).
struct WorldMgr;

struct ObjPool {
    uint32_t  pad0[4];
    WorldMgr* mWorld;                                    // +0x10
    GObj* GetObj(int id);                                // 0x00f3e8a0
};

struct TutorialCmd {
    void FUN_00c06b10(char* other);                      // 0x00c06b10
};

// world object list: *(*(g_pMagic+0x74)+0x10), elements are 0x27e8 bytes
struct WorldMgr {
    uint32_t pad0[0x2bf4 / 4];
    char*    begin;   // +0x2bf4
    char*    end;     // +0x2bf8
};

inline ObjPool* GetPool() { return *(ObjPool**)((*(char**)&gpGlobalUI) + 0x74); }

inline WorldMgr* GetWorld() {
    return GetPool()->mWorld;
}

inline char* GetScenarioBase() {
    return *(char**)(*(char**)g_pScenario + 0x70);
}

struct R_s00ec7e90 {
    static unsigned char g_016c757c[];
    static unsigned char g_016c7aa4[];
    static int __cdecl FUN_00efc520(...);
};
struct C_00c06b10_s00ec7e90 { void FUN_00c06b10(unsigned int); };
// @ 0x00ec7e90
void Migrated_00ec7e90()
{
    int t1003 = (int)R_s00ec7e90::FUN_00efc520();
    int t1006 = (int)(*(int*)R_s00ec7e90::g_016c757c);
    int t1024 = (((int)(*(int*)((char*)(((int)(*(int*)t1006))) + 112))) + (t1003 * 1248)) + 1228;
    int t1014 = *(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00ec7e90::g_016c7aa4)))) + 116)))) + 16);
    int t1015 = *(int*)((char*)t1014 + 11252);
    if (t1015 != *(int*)((char*)t1014 + 11256)) {
        int t1018 = t1015 + 8;
        do {
            if (*(int*)t1006 != t1018) {
                int t1019 = *(volatile int*)((char*)t1018 + 112);
                t1019 = t1019 + (t1003 * 1248);
                int* vq1240 = (int*)(char*)t1006;
                if (*(int*)((char*)t1019 + 1192) == *(int*)((char*)(((int)(*(int*)((char*)(((int)(*vq1240))) + 112)))) + (t1003 * 1248) + 1192)) {
                    *(unsigned char*)((char*)t1019 + 1224) = 1;
                    ((C_00c06b10_s00ec7e90*)(((int)(t1019 + 1228))))->FUN_00c06b10(t1024);
                    t1006 = (int)(*(int*)R_s00ec7e90::g_016c757c);
                }
            }
            t1015 = t1015 + 10216;
            t1018 = t1018 + 10216;
        } while (t1015 != *(int*)((char*)*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00ec7e90::g_016c7aa4)))) + 116)))) + 16) + 11256));
    }
}

void** RBTree::Insert(void** out, void* parent, const void* value, bool b)
{
    int t;
    if (!b && (char*)parent != (char*)&mAnchor && (int)*(const uint32_t*)value >= (int)*(uint32_t*)((char*)parent + 0x10))
        t = 1;
    else
        t = 0;
    RBNode* node = (RBNode*)operator_new(0x28, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    Key_s00ec7d00* key = (Key_s00ec7d00*)((char*)node + 0x10);
    if (key)
        key->FUN_00ec7ca0(value);
    RBTreeInsert_009216a0(node, parent, (char*)&mAnchor, t);
    mnSize++;
    *out = node;
    _ReadWriteBarrier();
    return out;
}

// @ 0x00ec8970
struct V4 { void push_back(void** value); };
void FUN_00ec8970(int cmd, evec_s00ec7d00<int>* v)
{
    V4* q = (V4*)v;
    int val;
    switch (cmd) {
    case 9:
        val = 2; q->push_back((void**)&val);
        return;
    case 11: case 12:
        val = 0; q->push_back((void**)&val);
        val = 5; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    case 13:
        val = 5; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        return;
    case 3:
        val = 0; q->push_back((void**)&val);
        val = 1; q->push_back((void**)&val);
        val = 5; q->push_back((void**)&val);
        val = 2; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    case 2: case 4: case 6: case 7: case 10: case 0xe:
        val = 0; v->push_back(val);
        val = 1; v->push_back(val);
        val = 5; v->push_back(val);
        val = 3; v->push_back(val);
        val = 2; v->push_back(val);
        val = 6; v->push_back(val);
        val = 7; v->push_back(val);
        val = 8; v->push_back(val);
        return;
    case 0: case 5: case 8:
        val = 0; q->push_back((void**)&val);
        val = 1; q->push_back((void**)&val);
        val = 5; q->push_back((void**)&val);
        val = 4; q->push_back((void**)&val);
        val = 2; q->push_back((void**)&val);
        val = 6; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    case 1:
        val = 0; q->push_back((void**)&val);
        val = 1; q->push_back((void**)&val);
        val = 3; q->push_back((void**)&val);
        val = 7; q->push_back((void**)&val);
        val = 8; q->push_back((void**)&val);
        return;
    }
}

// ---------------------------------------------------------------- s00ec8d20 (migrated bodies)
#define NOINLINE __declspec(noinline)
struct Pair { int key; int val; };
extern "C" char kEastlAllocFile[];  // Allocator source file
void __cdecl FUN_00ec8d20(int p);                        // 0x00ec8d20
extern "C" int __cdecl FUN_00ec8d80(int a4);
void __cdecl FUN_00ec9250(void);                         // 0x00ec9250
struct KeyNode   { void __thiscall FUN_01012f30(void* a); };      // 0x01012f30 (this = node+0x10)
// The retail code calls the statically linked CRT memmove, not the DLL import string.h declares.
namespace crt_s00ec8d20 { extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n); }
struct VecAllocator { const char* mpName; int mFlags; VecAllocator() {} };   // 8 bytes: the map node is 0x28
struct VecFalseType { VecFalseType() {} };
struct VecElem8 { int a, b; };
template <class T> struct GenericIter { T* p; explicit GenericIter(T* x) : p(x) {} };   // eastl::generic_iterator
GenericIter<VecElem8> __cdecl UninitializedCopy8(GenericIter<const VecElem8> first, GenericIter<const VecElem8> last,
                                                 GenericIter<VecElem8> dest, VecFalseType);   // 0x0076ffd0
inline int* VecCopy(const int* first, const int* last, int* dest)
{
    return (int*)crt_s00ec8d20::memmove(dest, first, (char*)last - (char*)first) + (last - first);
}
inline VecElem8* VecCopy(const VecElem8* first, const VecElem8* last, VecElem8* dest)
{
    VecFalseType tag;
    GenericIter<VecElem8> it = UninitializedCopy8(GenericIter<const VecElem8>(first), GenericIter<const VecElem8>(last),
                                                  GenericIter<VecElem8>(dest), tag);
    return it.p;
}
template <class T> struct VecBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    VecAllocator mAllocator;
    VecBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    VecBase(unsigned n, const VecAllocator& allocator);          // 0x00b93c60 (int), 0x00ac20d0 (8-byte element)
    ~VecBase() { if (mpBegin && ((int*)mpBegin)[-1]) operator_delete(mpBegin); }
};
template <class T> struct Vec : VecBase<T> {
    Vec() {}
    Vec(const Vec& x) : VecBase<T>((unsigned)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        this->mpEnd = VecCopy(x.mpBegin, x.mpEnd, this->mpBegin);
    }
};
template <class T> struct VecMapNode {
    VecMapNode* mpRight;
    VecMapNode* mpLeft;
    VecMapNode* mpParent;
    int mColor;
    int mKey;                  // +0x10
    Vec<T> mValue;             // +0x14
};
template <class T> struct VecMapIter {
    VecMapNode<T>* mpNode;
    explicit VecMapIter(VecMapNode<T>* p) : mpNode(p) {}
    VecMapIter(const VecMapIter& x) : mpNode(x.mpNode) {}
};
template <class T> struct VecMapPair {
    const int first;
    Vec<T> second;
    VecMapPair(const int& k, const Vec<T>& v) : first(k), second(v) {}
};
struct VecMapTrueType {};

struct TreeFind  {
    int* __thiscall FUN_00ec9530(int* key);                       // 0x00ec9530 (this = map+0x18)
    VecMapIter<VecElem8> DoInsertValue(VecMapIter<VecElem8> position, const VecMapPair<VecElem8>& value, VecMapTrueType);   // 0x00ec8ff0
    VecMapIter<VecElem8> insert(VecMapIter<VecElem8> position, const VecMapPair<VecElem8>& value) { return DoInsertValue(position, value, VecMapTrueType()); }
};
struct TreeFind2 {
    int* __thiscall FUN_00ec9820(int* key);                       // 0x00ec9820 (this = map+0x50)
    VecMapIter<int> DoInsertValue(VecMapIter<int> position, const VecMapPair<int>& value, VecMapTrueType);   // 0x00ec9750
    VecMapIter<int> insert(VecMapIter<int> position, const VecMapPair<int>& value) { return DoInsertValue(position, value, VecMapTrueType()); }
};
// 6-arg debug allocator operator new(size, name, flags, debugFlags, file, line)
__forceinline void* __cdecl FUN_00f473a0(unsigned size, const char* name, int a, int b, const char* file, int line);

// @ 0x00ec8e50
void FUN_00ec8e50(int param_1, int param_2)
{
    switch (param_1) {
    case 2: FUN_00ec8370((evec_s00ec7d00<Pair_s00ec7d00>*)param_2); return;
    case 1: case 5: FUN_00ec8780((evec_s00ec7d00<Pair_s00ec7d00>*)param_2); return;
    case 3: case 4: FUN_00ec81b0((evec_s00ec7d00<Pair_s00ec7d00>*)param_2); return;
    case 6: FUN_00ec8d20(param_2); return;
    case 7: case 8: FUN_00ec8d80(param_2); break;
    }
}

// An empty vector followed by four empty red-black trees.
struct TreeAnchor { TreeAnchor* m_right; TreeAnchor* m_left; TreeAnchor* m_parent; char m_color; };
struct EmptyTree {
    int        m_compare;
    TreeAnchor m_anchor;
    int        m_size;
    int        m_allocator;
    __forceinline EmptyTree() : m_anchor(), m_size(0)
    {
        m_anchor.m_right = &m_anchor;
        m_anchor.m_left = &m_anchor;
        m_anchor.m_parent = 0;
        m_anchor.m_color = 0;
        m_size = 0;
    }
};
struct TreeSet {
    int       m_00;
    int       m_begin;
    int       m_end;
    int       m_capacity;
    int       m_10[2];
    EmptyTree m_first;
    EmptyTree m_second;
    EmptyTree m_third;
    EmptyTree m_fourth;
    TreeSet();
};

// @ 0x00ec90c0
TreeSet::TreeSet() : m_begin(0), m_end(0), m_capacity(0)
{
}

struct RbTree { int* Insert(int* param_2, int param_3, int* param_4, char param_5); };

// @ 0x00ec9140
int* RbTree::Insert(int* param_2, int param_3, int* param_4, char param_5)
{
    int param_1 = (int)this;
    unsigned dir;
    if (param_5 == 0 && param_3 != param_1 + 4 && *param_4 >= *(int*)(param_3 + 0x10))
        dir = 1;
    else
        dir = 0;
    int node = (int)FUN_00f473a0(0x28, (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1);
    if ((char*)node + 0x10)
        ((KeyNode*)((char*)node + 0x10))->FUN_01012f30(param_4);
    RBTreeInsert_009216a0((void*)node, (void*)param_3, (void*)(param_1 + 4), dir);
    int* out = *static_cast<int* volatile*>(&param_2);
    *(int*)(param_1 + 0x14) += 1;
    *out = node;
    return out;
}

struct cVec15 { void* f(void** first, void** last); };   // 0x00e25bd0 (erase)
struct DlgObj { virtual void f0(); virtual void f1(); virtual void Release(); };
struct DlgHolder {
    DlgObj* p;
    ~DlgHolder() { if (p) p->Release(); }
};
// @ 0x00ec94d0
void FUN_00ec94d0(void)
{
    FUN_00ec9250();
    ((cVec15*)&g_16c759c)->f((void**)g_16c759c, (void**)g_16c75a0);
    DlgHolder* h = (DlgHolder*)g_16c7584;
    if (DlgObj* p = h->p) {
        h->p = 0;
        p->Release();
    }
    delete (DlgHolder*)g_16c7584;
}

// @ 0x00ec9530
int* TreeFind::FUN_00ec9530(int* key)
{
    // eastl::map::operator[]: inline lower_bound, then insert(it, value_type(key, T()))
    VecMapNode<VecElem8>* const pAnchor = (VecMapNode<VecElem8>*)((char*)this + 4);
    VecMapNode<VecElem8>* pLower = pAnchor;
    VecMapNode<VecElem8>* pNode = pAnchor->mpParent;
    while (pNode) {
        if (!(pNode->mKey < *key)) {
            pLower = pNode;
            pNode = pNode->mpLeft;
        } else
            pNode = pNode->mpRight;
    }
    VecMapIter<VecElem8> it(pLower);
    if (it.mpNode == pAnchor || *key < it.mpNode->mKey)
        it = insert(it, VecMapPair<VecElem8>(*key, Vec<VecElem8>()));
    return (int*)&it.mpNode->mValue;
}

// @ 0x00ec95f0
NOINLINE long long FUN_00ec95f0(int param_1, int param_2)
{    static const int kInvalid[2] = { -1, -1 };
    if (param_2 == -1) {
        return *(const long long*)kInvalid;
    }
    int* ids = *(int**)((char*)((int*)g_16c757c) + 4);
    int id = ids[param_1];
    int* p = ((TreeFind*)((char*)((int*)g_16c757c) + 0x18))->FUN_00ec9530(&id);
    int iVar1 = *p;
    if (iVar1 == p[1]) {
        return *(const long long*)kInvalid;
    }
    return *(long long*)(iVar1 + param_2 * 8);
}

// @ 0x00ec9640
NOINLINE long long FUN_00ec9640(int param_1, int param_2)
{    static const int kInvalid[2] = { -1, -1 };
    if (param_2 == -1) {
        return *(const long long*)kInvalid;
    }
    int* ids = *(int**)((char*)((int*)g_16c757c) + 4);
    int id = ids[param_1];
    int* p = ((TreeFind*)((char*)((int*)g_16c757c) + 0x34))->FUN_00ec9530(&id);
    int iVar1 = *p;
    if (iVar1 == p[1]) {
        return *(const long long*)kInvalid;
    }
    return *(long long*)(iVar1 + param_2 * 8);
}

// @ 0x00ec9690
void FUN_00ec9690(int param_1, int param_2)
{
    int* ids = *(int**)((char*)((int*)g_16c757c) + 4);
    int id = ids[param_1];
    int* p = ((TreeFind*)((char*)((int*)g_16c757c) + 0x18))->FUN_00ec9530(&id);
    int iVar3 = *p;
    int i = 0;
    while (i < (p[1] - iVar3) >> 3) {
        FUN_00ec7b90((void*)param_2, (int*)(iVar3 + i * 8));
        iVar3 = *p;
        ++i;
    }
}

// @ 0x00ec96f0
void FUN_00ec96f0(int param_1, int param_2)
{
    int* ids = *(int**)((char*)((int*)g_16c757c) + 4);
    int id = ids[param_1];
    Pair** p = (Pair**)((TreeFind*)((char*)((int*)g_16c757c) + 0x34))->FUN_00ec9530(&id);
    Pair* it = p[0];
    int i = 0;
    if (p[1] - it > 0) {
        do {
            FUN_00ec7b90((void*)param_2, (int*)(it + i));
            it = p[0];
            ++i;
        } while (i < p[1] - it);
    }
}

// @ 0x00ec9820
int* TreeFind2::FUN_00ec9820(int* key)
{
    // eastl::map::operator[]: inline lower_bound, then insert(it, value_type(key, T()))
    VecMapNode<int>* const pAnchor = (VecMapNode<int>*)((char*)this + 4);
    VecMapNode<int>* pLower = pAnchor;
    VecMapNode<int>* pNode = pAnchor->mpParent;
    while (pNode) {
        if (!(pNode->mKey < *key)) {
            pLower = pNode;
            pNode = pNode->mpLeft;
        } else
            pNode = pNode->mpRight;
    }
    VecMapIter<int> it(pLower);
    if (it.mpNode == pAnchor || *key < it.mpNode->mKey)
        it = insert(it, VecMapPair<int>(*key, Vec<int>()));
    return (int*)&it.mpNode->mValue;
}

struct IntVec_00ec98d0 {
    int* begin;
    int* end;
    void erase(int* first, int* last)
    {
        memcpy(first, last, (char*)end - (char*)last);
        end -= (last - first);
    }
};
struct RbTree_00ec98d0 {
    int pad0;
    int head;
    int* leftmost;
    int* root;
    char color;
    int count;
    int pad18;
    void __thiscall Nuke(int* node);   // 0x005d9320
    void reset()
    {
        leftmost = &head;
        root = 0;
        color = 0;
        count = 0;
        head = (int)&head;
    }
};
struct MapObj_00ec98d0 {
    int pad0;
    IntVec_00ec98d0 v;
    int pad0c[3];
    RbTree_00ec98d0 t[4];
};

// @ 0x00ec98d0
void FUN_00ec98d0(void)
{
    int key;
    IntVec_00ec98d0* v = &((MapObj_00ec98d0*)((int*)g_16c757c))->v;
    v->erase(v->begin, v->end);
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)((int*)g_16c757c))->t[0];
        t->Nuke(t->root);
        t->reset();
    }
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)((int*)g_16c757c))->t[1];
        t->Nuke(t->root);
        t->reset();
    }
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)((int*)g_16c757c))->t[2];
        t->Nuke(t->root);
        t->reset();
    }
    {
        RbTree_00ec98d0* t = &((MapObj_00ec98d0*)((int*)g_16c757c))->t[3];
        t->Nuke(t->root);
        t->head = (int)&t->head;
        t->leftmost = &t->head;
        t->root = 0;
        t->color = 0;
        t->count = 0;
    }
    if (((int*)g_16c757c)[0] != 0) {
        FUN_00ec8050((evec_s00ec7d00<int>*)(((int*)g_16c757c) + 1));
        for (int* it = (int*)((int*)g_16c757c)[1]; it != (int*)((int*)g_16c757c)[2]; ++it) {
            int cur = *it;
            key = cur;
            int* a = ((TreeFind*)((char*)((int*)g_16c757c) + 0x34))->FUN_00ec9530(&key);
            FUN_00ec88e0(cur, ((TreeFind*)((char*)((int*)g_16c757c) + 0x18))->FUN_00ec9530(&key), a);
            int* c = ((TreeFind2*)((char*)((int*)g_16c757c) + 0x50))->FUN_00ec9820(&key);
            FUN_00ec8970(cur, (evec_s00ec7d00<int>*)c);
            for (int* q = (int*)c[0]; q != (int*)c[1]; ++q) {
                int k2 = *q;
                key = k2;
                int* d = ((TreeFind*)((char*)((int*)g_16c757c) + 0x6c))->FUN_00ec9530(&key);
                if (d[0] == d[1])
                    FUN_00ec8e50(k2, (int)((TreeFind*)((char*)((int*)g_16c757c) + 0x6c))->FUN_00ec9530(&key));
            }
        }
    }
}

// @ 0x00ec9a80
static __forceinline int LookupPair2(int a, int b)
{
    int id = *(int*)(*(int*)((char*)((int*)g_16c757c) + 4) + a * 4);
    int* p = ((TreeFind2*)((char*)((int*)g_16c757c) + 0x50))->FUN_00ec9820(&id);
    return *(int*)(*p + b * 4);
}
int* FUN_00ec9a80(int param_1, int param_2)
{
    int result = (param_1 == -1 || param_2 == -1) ? -1 : LookupPair2(param_1, param_2);
    return ((TreeFind*)((char*)((int*)g_16c757c) + 0x6c))->FUN_00ec9530(&result);
}


// @ 0x00ec9ae0
extern "C" unsigned char g_016c757c[];
struct C_00ec9820 { int FUN_00ec9820(unsigned int); };
extern "C" int __cdecl FUN_00ec9ae0(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    t1000 = (int)((int)(*(int*)g_016c757c));
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1000) + 4));
    t1003 = (int)(*(int*)((char*)(t1002) + (t1001)*4));
    t1005 = (int)((int)&a4);
    *(int*)&(a4) = (int)(t1003);
    t1006 = (int)(t1000 + (int)80);
    t1008 = (int)((C_00ec9820*)(t1006))->FUN_00ec9820((unsigned int)(t1005));
    t1010 = (int)(t1008);
    t1011 = (int)(*(int*)((char*)(t1010)));
    t1012 = (int)(*(int*)((char*)(t1010) + 4));
    t1013 = (int)(t1012 - t1011);
    t1015 = (int)((int)0);
    t1014 = (int)(t1013 >> (int)2);
    if (t1014 > (int)0) {
        t1016 = (int)((int)(a8));
        do {
            if ((int)*(int*)((char*)(t1011)) == t1016) {
                return (int)(t1015);
            }
            t1015 = (int)(t1015 + (int)1);
            t1011 = (int)(t1011 + (int)4);
        } while (t1015 < t1014);
    }
    t1015 = (int)((int)0);
    return (int)(t1015);
}

struct IdPair_ec9c70 { int a; int b; };
extern IdPair_ec9c70 g_1489284;  // 0x01489284 invalid pair {-1,-1}
// The parts of a behaviour reference, looked up from their indices; a missing part is the invalid pair.
struct PairRef { int a; int b; };
struct PairRefs { PairRef* m_begin; PairRef* m_end; bool empty() const { return m_begin == m_end; } };
struct RefIndices { int m_id; int m_first; int m_second; int m_row; int m_column; };
struct RefParts { int m_row; PairRef m_cell; int m_key; PairRef m_first; PairRef m_second; };
struct RefMaps { int m_00; int* m_keys; };
static __forceinline PairRef PairFrom(int map, int id, int index)
{
    if (index == -1)
        return (*(const PairRef*)&g_1489284);
    int key = ((RefMaps*)((int*)g_16c757c))->m_keys[id];
    const PairRefs& pairs = *(const PairRefs*)((TreeFind*)((char*)((int*)g_16c757c) + map))->FUN_00ec9530(&key);
    if (pairs.empty())
        return (*(const PairRef*)&g_1489284);
    return pairs.m_begin[index];
}
static __forceinline int RowFrom(int id, int index)
{
    if (id == -1 || index == -1)
        return -1;
    int key = ((RefMaps*)((int*)g_16c757c))->m_keys[id];
    return (*(int**)((TreeFind2*)((char*)((int*)g_16c757c) + 0x50))->FUN_00ec9820(&key))[index];
}
static __forceinline PairRef CellFrom(int id, int row, int index)
{
    if (index == -1)
        return (*(const PairRef*)&g_1489284);
    const PairRefs& cells = *(const PairRefs*)FUN_00ec9a80(id, row);
    if (cells.empty())
        return (*(const PairRef*)&g_1489284);
    return cells.m_begin[index];
}
// @ 0x00ec9b30
RefParts FUN_00ec9b30(const RefIndices& ref)
{
    RefParts parts;
    parts.m_key = ((RefMaps*)((int*)g_16c757c))->m_keys[ref.m_id];
    parts.m_first = PairFrom(0x18, ref.m_id, ref.m_first);
    parts.m_second = PairFrom(0x34, ref.m_id, ref.m_second);
    parts.m_row = RowFrom(ref.m_id, ref.m_row);
    parts.m_cell = CellFrom(ref.m_id, ref.m_row, ref.m_column);
    return parts;
}

static inline int* FindKey_ec9c70(int off, int key) { return ((TreeFind*)((char*)((int*)g_16c757c) + off))->FUN_00ec9530(&key); }
static inline int* FindKey2_ec9c70(int off, int key) { return ((TreeFind2*)((char*)((int*)g_16c757c) + off))->FUN_00ec9820(&key); }
static inline int IdOf_ec9c70(int i) { return *(int*)(*(int*)((char*)((int*)g_16c757c) + 4) + i * 4); }
static inline IdPair_ec9c70 PairOf_ec9c70(int id, int idx, int sub)
{
    if (sub == -1)
        return g_1489284;
    int* q = FUN_00ec9a80(id, idx);
    if (*q == q[1])
        return g_1489284;
    return ((IdPair_ec9c70*)*q)[sub];
}
static inline int PutAt_ec9c70(int id, int idx, const IdPair_ec9c70& v) { return FUN_00ec6ea0((int**)FUN_00ec9a80(id, idx), (int*)&v); }
// @ 0x00ec9c70
void FUN_00ec9c70(int* a, int* b)
{
    if (*a != *b) {
        {
            long long d10 = FUN_00ec95f0(*a, a[1]);
            long long d8 = FUN_00ec9640(*a, a[2]);
            b[1] = FUN_00ec6ea0((int**)FindKey_ec9c70(0x18, IdOf_ec9c70(*b)), (int*)&d10);
            b[2] = FUN_00ec6ea0((int**)FindKey_ec9c70(0x34, IdOf_ec9c70(*b)), (int*)&d8);
        }
        int id = *a;
        int u3 = a[3];
        if (id == -1 || u3 == -1) u3 = -1;
        else u3 = *(int*)(*FindKey2_ec9c70(0x50, IdOf_ec9c70(id)) + u3 * 4);
        b[4] = PutAt_ec9c70(*b, b[3] = FUN_00ec9ae0(*b, u3), PairOf_ec9c70(a[0], a[3], a[4]));
        return;
    }
    if (a[3] == b[3])
        return;
    b[4] = PutAt_ec9c70(*b, b[3], PairOf_ec9c70(a[0], a[3], a[4]));
}

// ---------------------------------------------------------------- s00ec9e20 (migrated body)
// @ 0x00ec9e20
// Five-stage key lookup: vector1 -> b[0], then three maps keyed by v1[b[0]]
// (0x18/0x34/0x50/0x6c offsets of *g_16c757c) fill b[1..4]. FindXXXX/KeyAt pass the key by
// value and hand the callee the address of the inlined copy, which is how retail builds its temporaries.
void __cdecl FUN_00ec9e20(int* a, int* b)
{
    int  i;
    b[0] = -1; b[1] = -1; b[2] = -1; b[3] = -1; b[4] = -1;
    {
        int* p  = *(int**)((char*)g_16c757c + 4);
        int  n  = (*(int*)((char*)g_16c757c + 8) - (int)p) >> 2;
        for (i = 0; i < n; ++i, ++p)
            if (*p == a[3]) { b[0] = i; break; }
    }
    if (b[0] == -1) b[0] = 0;

    VecHdr_s00ec9e20* r = Find9530_s00ec9e20(0x18, KeyAt_s00ec9e20(b[0]));
    if (r->begin != r->end) {
        int m = ((int)r->end - (int)r->begin) >> 3;
        int* p = r->begin;
        for (i = 0; i < m; ++i, p += 2)
            if (p[0] == a[4] && p[1] == a[5]) { b[1] = i; break; }
        if (b[1] == -1) b[1] = 0;
    }

    r = Find9530_s00ec9e20(0x34, KeyAt_s00ec9e20(b[0]));
    if (r->begin != r->end) {
        int m = ((int)r->end - (int)r->begin) >> 3;
        int* p = r->begin;
        for (i = 0; i < m; ++i) {
            if (p[0] == a[6] && p[1] == a[7]) { b[2] = i; break; }
            p += 2;
        }
        if (b[2] == -1) b[2] = 0;
    }

    r = Find9820_s00ec9e20(0x50, KeyAt_s00ec9e20(b[0]));
    {
        int m = ((int)r->end - (int)r->begin) >> 2;
        for (i = 0; i < m; ++i)
            if (r->begin[i] == a[0]) { b[3] = i; break; }
    }
    if (b[3] == -1) b[3] = 0;

    int k;
    i = b[3];
    if (b[0] == -1 || i == -1) {
        k = -1;
    } else {
        k = Find9820_s00ec9e20(0x50, KeyAt_s00ec9e20(b[0]))->begin[i];
    }
    r = Find9530_s00ec9e20(0x6c, k);
    if (r->begin != r->end) {
        int m = ((int)r->end - (int)r->begin) >> 3;
        int* p = r->begin;
        for (i = 0; i < m; ++i) {
            if (p[0] == a[1] && p[1] == a[2]) { b[4] = i; break; }
            p += 2;
        }
        if (b[4] == -1) b[4] = 0;
    }
}

// ---------------------------------------------------------------- s00eccaf0 (migrated bodies)
extern "C" char g_vtblRolloverIWinProc[];                     // 0x014894c0
extern "C" char g_vtblRolloverRefCount[];                      // 0x014894b0

struct CPLBase {
    __forceinline void Dtor();                                               // 0x00828670  ??1CPL
};

// Object whose vtable releases at +0x08.
struct IObj3 {
    virtual void f0();                                         // +0x00
    virtual void f4();                                         // +0x04
    virtual void Release();                                    // +0x08
};

struct RolloverBase {
    __forceinline void Ctor(bool flag);                                      // 0x005ed360
};

struct RolloverItem {
    void** volatile mVtblIWinProc;                             // +0x00
    void** volatile mVtblRefCount;                             // +0x04
    char pad08[0xa8];                                          // +0x08 .. +0xaf
    IObj3* mObjB0;                                             // +0xb0
    IObj3* mObjB4;                                             // +0xb4
    char padB8[0x10];                                          // +0xb8 .. +0xc7
    void* mTray;                                               // +0xc8

    RolloverItem();
    RolloverItem* Delete(int flags);
};

// @ 0x00eccaf0
RolloverItem::RolloverItem()
{
    ((RolloverBase*)this)->Ctor(false);
    mVtblIWinProc = (void**)&g_vtblRolloverIWinProc;
    mVtblRefCount = (void**)&g_vtblRolloverRefCount;
    mTray = 0;
}

// @ 0x00eccb20
RolloverItem* RolloverItem::Delete(int flags)
{
    mVtblIWinProc = (void**)&g_vtblRolloverIWinProc;
    mVtblRefCount = (void**)&g_vtblRolloverRefCount;
    // Install both interfaces before loading a member released during teardown.
    _ReadWriteBarrier();
    if (mObjB4)
        mObjB4->Release();
    if (mObjB0)
        mObjB0->Release();
    ((CPLBase*)this)->Dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

#include "EA/Variant.h"

// In-place filler of a Variant (0x00ecc8b0: thiscall, one value argument).
struct VariantFill {
    __forceinline void Set(uint32_t value);                                  // 0x00ecc8b0
};

// Property record: the dispatch key word lives at +0x0c.
struct PropKey {
    char pad00[0xc];                                           // +0x00 .. +0x0b
    uint32_t mKind;                                            // +0x0c
};

// @ 0x00eccb70
EA::Variant* __cdecl FUN_00eccb70(EA::Variant* ret, const PropKey* prop, const uint32_t* args)
{
    EA::Variant tmp;
    if (prop->mKind != 0x440b6b8) {
        if (prop->mKind == 0x64a8a82)
            ((VariantFill*)&tmp)->Set(args[0]);
    } else {
        ((VariantFill*)&tmp)->Set(args[1]);
    }
    ret->mFlags = 0;
    ret->mTypeId = 0;
    *ret = tmp;
    return ret;
}

namespace SP {
// EA::EString (0x54 bytes): begin/end/capacity, an owning stack buffer at +0x14.
} struct EString {
    wchar_t* mpBegin;                                          // +0x00
    wchar_t* mpEnd;                                            // +0x04
    wchar_t* mpCapacity;                                       // +0x08
    char pad0c[4];                                             // +0x0c
    wchar_t* mpStack;                                          // +0x10
    wchar_t mStack[0x20];                                      // +0x14

    EString* Construct(const wchar_t* text);                   // 0x006743f0
    EString* AssignFrom(EString* other);                       // 0x00672880
    void InitEmpty() {
        wchar_t* stack = mStack;
        mpStack = stack;
        _ReadWriteBarrier();
        mpEnd = stack;
        mpBegin = stack;
        mpCapacity = stack + 0x20;
        *stack = 0;
    }
    ~EString() {
        if ((((char*)mpEnd - (char*)mpBegin) & ~1) > 2 && mpBegin && mpBegin != mpStack)
            operator delete(mpBegin);
    }
}; namespace SP { using ::EString;

// 3-argument cString ctor variant (same 0x14-byte layout as cString).
struct cString3 {
    uint32_t pad[5];
    cString3(uint32_t id, uint32_t textId, const wchar_t* text);   // 0x006b5770
    __forceinline const wchar_t* GetText();                                      // 0x006b55c0
    ~cString3();                                                   // 0x006b5240
};
}

struct IValueSet {
    virtual void f0();                                         // +0x00
    virtual void Release();                                    // +0x04
};

struct ValueSetRef {
    IValueSet* mpObject;
    ValueSetRef() : mpObject(0) {}
    ~ValueSetRef() { if (mpObject) mpObject->Release(); }
    IValueSet** Out() {
        if (mpObject) {
            IValueSet* old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};

// One property record of the manager's value list (12 bytes).
struct PropEntry {
    uint32_t mId;                                              // +0x00
    uint32_t mPad04;                                           // +0x04
    uint32_t mTextId;                                          // +0x08
};

struct PropManager {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28();
    virtual bool GetRange(uint32_t a, uint32_t b, IValueSet** out);   // vtable +0x2c
};

extern "C" uint32_t g_propKeyA;                                // 0x015abed8
extern "C" uint32_t g_propKeyB;                                // 0x015abee0
extern "C" bool __cdecl CollectValues(IValueSet* set, uint32_t key, uint32_t* count, PropEntry** entries);   // 0x006a0ae0

// @ 0x00eccbf0
SP::EString* __cdecl FUN_00eccbf0(SP::EString* ret, uint32_t key, uint32_t index)
{
    ValueSetRef set;
    bool built = false;
    PropManager* mgr = (PropManager *)SP::PropertyManager();
    if (mgr->GetRange(g_propKeyA, g_propKeyB, set.Out()) && set.mpObject) {
        uint32_t count = 0;
        PropEntry* entries = 0;
        if (CollectValues(set.mpObject, key, &count, &entries) && count > index) {
            uint32_t textId = entries[index].mId;
            SP::cString3 text(entries[index].mTextId, textId, 0);
            ret->Construct(text.GetText());
            built = true;
        }
    }
    if (!built)
        ret->InitEmpty();
    return ret;
}

struct VariantTyped {
    char pad00[0x18];                                          // +0x00 .. +0x17
    uint32_t mTypeId;                                          // +0x18
};

// The retail helper receives the record pointer in EAX at entry: the register convention MSVC gives
// a TU-local static with a same-TU caller (docs/codegen.md 6.3).  The stand-in caller below keeps
// the static emitted out-of-line; it is scaffolding for this slice, not a retail function.
// @ 0x00ecda00
static int Classify(const VariantTyped* self)
{
    switch (self->mTypeId) {
    case 0x1a4e0708:
    case 0x2090a11b:
    case 0x441cd3e6:
    case 0x449c040f:
        return 1;
    case 0x1f2a25b6:
    case 0x2a5147a9:
    case 0x8f963dcb:
    case 0xc15695da:
        return 2;
    case 0x7d433fad:
    case 0x9ad7d4aa:
    case 0xbc1041e6:
    case 0xf670aa43:
        return 3;
    default:
        return 0;
    }
}

extern "C" int __cdecl s00ecda00_classify_keepalive(const VariantTyped* rec)
{
    return Classify(rec);
}

// ---------------------------------------------------------------- s00ecda80 (migrated bodies)
#define VTB(p, off)     (*(void***)(p))[(off) / 4]
struct SelObj_ecdb50  { void Set(int v); };                          // __thiscall, 1 stack arg
__forceinline int  __cdecl ResourceKeyToIcon(int a);
extern "C" void __cdecl FUN_00ecda80(int a4);
extern "C" int* __cdecl FUN_00efc910(...);
struct il2c_vc0_s00ecda80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ecda80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int);
};
struct il2c_vc2_s00ecda80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc3_s00ecda80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc4_s00ecda80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
};
struct il2c_vc5_s00ecda80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct il2c_vc6_s00ecda80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" unsigned char g_015ad298[];
class cScenarioTutorials; extern cScenarioTutorials gScenarioTutorials;
// @ 0x00ecdb30
void __fastcall FUN_00ecdb30(int* p)
{
    int local[3] = {0, 0, 0};
    ((void(__thiscall*)(void*, int*))VTB(p, 0x30))(p, local);
}


// @ 0x00ecdb50
void SelObj_ecdb50::Set(int param_2)
{
    int* p = (int*)this;
    if (param_2 == -1) {
        p[4] = -1;
        ((void(__thiscall*)(void*))VTB(p, 0x18))(p);
    } else {
        p[4] = param_2;
        ((void(__thiscall*)(void*))VTB(p, 0x14))(p);
    }
}

// @ 0x00ecdb90
void __fastcall FUN_00ecdb90(int* p)
{
    // real vtable call: slot = *(*(int**)p + 0x1c), this = p
    if (p[4] != -1)
        ((void(__thiscall*)(void*, int))(((void**)(*(void**)p))[0x1c / 4]))(p, -1);
}

// @ 0x00ecdbb0
int __fastcall FUN_00ecdbb0(int p)
{
    int r = *(int*)(p + 0x14);
    if (r == (int)0x867a9ee9)
        r = ResourceKeyToIcon(p + 0x18);
    return r;
}

struct Obj_ecdc20 { void FUN_00ecdc20(int param_2); };
// @ 0x00ecdc20
void Obj_ecdc20::FUN_00ecdc20(int param_2)
{
    int* p = (int*)this;
    p[5] = *(int*)(param_2 + 0x14);
    p[3] = *(int*)(param_2 + 0xc);
    ((void(__thiscall*)(void*, int))VTB(p, 0x1c))(p, *(int*)(param_2 + 0x10));
}

// ---- declarations for 0x00ece7f0 .. 0x00ece990
extern char vtbl_148962c[], vtbl_148961c[], vtbl_14896d8[], vtbl_14896c4[];
extern char vtbl_1489694[], vtbl_1489678[], vtbl_1489668[], vtbl_1489660[];

struct C_00f00380 { void FUN_00f00380(unsigned int); };

// @ 0x00ecda80
extern "C" void __cdecl FUN_00ecda80(int a4)
{
    int t1001;
    int t1004;
    int t1008;
    int t1010;
    int t1013;
    int t1015;
    int t1018;
    int t1021;
    int t1027;
    int t1033;
    int t1039;
    int t1043;
    int t1047;
    int t1053;
    int t1057;
    int t1062;
    int t1063;
    t1001 = (int)((int)(a4));
    t1004 = (int)EA::Audio::GetSystemAT();
    if (t1004 != (int)0) {
        t1008 = (int)(t1004);
        t1010 = (int)((il2c_vc0_s00ecda80*)(t1008))->s8();
        _ReadWriteBarrier();
        t1013 = (int)(t1010);
    } else {
        _ReadWriteBarrier();
        t1013 = (int)((int)0);
    }
    t1015 = (int)EA::Audio::GetSystemAT();
    t1018 = (int)(t1015);
    if (t1018 != (int)0) {
        t1021 = (int)(t1018);
        ((il2c_vc1_s00ecda80*)(t1021))->s14((int)((int)55006053));
        t1027 = (int)(t1018);
        ((il2c_vc2_s00ecda80*)(t1027))->s16((int)((int)55006081), (int)((int)1926447785));
        t1033 = (int)(t1018);
        ((il2c_vc3_s00ecda80*)(t1033))->s16((int)((int)55006085), (int)(t1013));
        t1039 = (int)(t1018);
        ((il2c_vc4_s00ecda80*)(t1039))->s22();
    }
    t1043 = (int)FUN_00efc910();
    if (t1043 == (int)0 || (int)*(int*)((char*)(t1043)) != t1001) {
        t1047 = (int)((int)(*(int*)g_015ad298));
        ((il2c_vc5_s00ecda80*)(t1047))->s8((int)((int)0));
        t1053 = (int)((int)((unsigned char*)&gScenarioTutorials));
        ((C_00f00380*)(t1053))->FUN_00f00380((unsigned int)(t1001));
    }
    *(int*)&(a4) = (int)(t1001);
    t1057 = (int)SP::MessageServer();
    t1062 = (int)((int)&a4);
    t1063 = (int)(t1057);
    ((il2c_vc6_s00ecda80*)(t1063))->s5((int)((int)122049816), (int)(t1062), (int)((int)0));
    return;
}
#undef VTB

// Declarations the functions below use (from s00ec5e80.cpp).
void* __cdecl FUN_00f2b4f0(void* self, int n);

void* __cdecl FUN_00f2b690(void* self, int n);



void* __cdecl FUN_004f6b70(void* a, void* b);


void  __cdecl FUN_00ec5160();

__forceinline void* __cdecl FUN_0067cb30();



void  __cdecl FUN_00ec46c0();

// cAssetDirectory (the Pollinator's directory at +0x58): this in ecx, three stack arguments.
struct AssetDirectory {
    __forceinline u8 GetLocalKey(u32 lo, u32 hi, void* out);          // 0x0054e460
};

// SP::cPollinator: this in ecx, one stack argument.
struct Pollinator {
    __forceinline void PostEatFeed(void* feed);                       // 0x00610460
};

// eastl vector of RmKey (begin, end, capacity), this in ecx.
struct RmKey;

struct KeyVec {
    RmKey* begin;
    RmKey* end;
    RmKey* cap;
    u32    mAllocator[2];
    void DoInsertValue(RmKey* pos, const RmKey* value); // 0x004e3e10
};

// ---- modelled objects --------------------------------------------------
//
// EA::ResourceMan::Key is a 12-byte {u32 type; u32 group; u32 instance}.
struct RmKey {
    u32 mType;      // +0x00
    u32 mGroup;     // +0x04
    u32 mInstance;  // +0x08
};

// Declarations the functions below use (from s00ec5e80.cpp).
__declspec(noalias) u8 __cdecl FUN_004eb930(void* a, void* b);

int __cdecl FUN_00ec48c0(int *a, int *b);

__forceinline void* __cdecl FUN_00ec4d30(void* a, void* b, void* c);

void  __cdecl FUN_00ec4e50(void* a);


__declspec(noalias) int *__cdecl FUN_00ac0d80(int *a, int *b, int *c);

void  __cdecl FUN_00eeee40(void* a);

__forceinline void* __cdecl FUN_00540520(void* a);

void* __cdecl FUN_00612a50(void* self);

// EA::Stopwatch_s00ec_5e80

// A reference-counted object: vtable[0] = AddRef, vtable[1] = Release.
struct RefObj {
    void* mpVtbl;   // +0x00
};

// The two messages HandleMessage reads.
struct AssetReadyMessage_s00ec6250 {
    bool  mbSuccess;    // +0x00
    RmKey mKey;         // +0x04
};
struct FeedItem_s00ec6250 {
    char mPad_00[0x10];
    u32  mId[2];        // +0x10
    char mPad_18[0x118 - 0x18];
};
struct FeedItems_s00ec6250 {
    FeedItem_s00ec6250* mpBegin;
    u32 FUN_00612a50();     // 0x00612a50
};
struct FeedPage_s00ec6250 {
    char mPad_00[0x60];
    FeedItems_s00ec6250 mItems;   // +0x60
};
struct Feed_s00ec6250 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int GetType();        // +0x10
    int mPad_04;
    FeedPage_s00ec6250* mpPage;   // +0x08
    char mPad_0c[0x30 - 0x0c];
    int mIds[2];                  // +0x30
};
struct FeedMessage_s00ec6250 {
    int             mnResult;     // +0x00
    Feed_s00ec6250* mpFeed;       // +0x04
};
struct Keys_s00ec6250 {
    RmKey* mpBegin;
    RmKey* mpEnd;
    RmKey* mpCapacity;
    u32    mAllocator[2];
    Keys_s00ec6250() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    bool empty() const { return mpBegin == mpEnd; }
    void FUN_00eeee40(RmKey* position);     // 0x00eeee40
};
struct KeyVec_s2b3d0;
struct KeyOwner_s00ec6250 { void FUN_00f2b4f0(KeyVec_s2b3d0* out, unsigned int flags); };   // 0x00f2b4f0
struct MsgServer_s00ec5e80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(u32 id, void* data, int flag);    // +0x14
};

// =======================================================================
// 0x00ec6250 - 598 bytes: incoming message handler
// =======================================================================
// @ 0x00ec6250
u8 cTestScript::HandleMessage(int msg, void* args)
{
    switch (msg) {
    case 0x1dd7bda9:
        if (mState == 2) {
            const FeedMessage_s00ec6250* const message = (const FeedMessage_s00ec6250*)args;
            const bool success = message->mnResult == 1;
            Feed_s00ec6250* const object = message->mpFeed;
            if (object && object->GetType() == (int)0x86080586) {
                Feed_s00ec6250* const feed = message->mpFeed;
                if (!(u8)FUN_00ec48c0(feed->mIds, (int*)&mBuf)) {
                    if (!success) {
                        FUN_00ec4f70(1, 0);
                        return 0;
                    }
                    FUN_00ec4f00((Rec_s00ec40b0*)mBuf.mpBegin, (Rec_s00ec40b0*)mBuf.mpEnd);
                    FeedPage_s00ec6250* page = feed->mpPage;
                    FeedItems_s00ec6250* items = &page->mItems;
                    for (u32 i = 0; i < page->mItems.FUN_00612a50(); ++i) {
                        BufElement_s00ec5e80* const last = mBuf.mpEnd;
                        void* const found = FUN_00ec4d30(mBuf.mpBegin, last, items->mpBegin[i].mId);
                        if (found != last)
                            ((Vec_s00ec4e50*)&mBuf)->FUN((char*)found);
                        page = feed->mpPage;
                        items = &page->mItems;
                    }
                    ++mState;
                    Dispatch();
                    return 0;
                }
            }
        }
        break;
    case 0x68cd252:
        if (mState == 4 && args) {
            const AssetReadyMessage_s00ec6250* const message = (const AssetReadyMessage_s00ec6250*)args;
            RmKey key = message->mKey;
            RmKey* const last = ((Keys_s00ec6250*)&mKeys)->mpEnd;
            RmKey* const found = (RmKey*)FUN_00ac0d80((int*)((Keys_s00ec6250*)&mKeys)->mpBegin, (int*)last, (int*)&key);
            if (found != last) {
                if (!message->mbSuccess) {
                    FUN_00ec4f70(1, 0);
                    return 0;
                }
                ((Keys_s00ec6250*)&mKeys)->FUN_00eeee40(found);
                if (((Keys_s00ec6250*)&mKeys)->empty()) {
                    M_00ec46c0();
                    Keys_s00ec6250 unresolved;
                    ((KeyOwner_s00ec6250*)mpAuth)->FUN_00f2b4f0((KeyVec_s2b3d0*)&unresolved, 2);
                    if (unresolved.empty()) {
                        ((MsgServer_s00ec5e80*)SP::MessageServer())->Post(0x2ba2010, (char*)mpAuth + 8, 0);
                        FUN_00540520(&unresolved);
                        return 0;
                    }
                    FUN_00ec4f70(1, 0);
                    FUN_00540520(&unresolved);
                    return 0;
                }
                ((EA::Stopwatch*)&mPerfLo)->Restart();
                return 0;
            }
            if (mpAuth && FUN_004eb930(&key, (char*)mpAuth + 8)) {
                if (message->mbSuccess) {
                    M_00ec5160();
                    return 0;
                }
                FUN_00ec4f70(0, 0);
            }
        }
        break;
    }
    return 0;
}

namespace SP { struct cPollinator_s0060_f910 { void PostEatFeed(void*); }; }
extern "C" void* Pollinator_0067cb30();

// =======================================================================
// 0x00ec5e80 - 965 bytes: the cTestScript state-machine driver
// =======================================================================
// The object held in mpAuth (this in ecx): fills or checks the key lists.
// EA::ResourceMan manager (0x0067dcd0), vtable slot 3
struct ResMgr_s00ec5e80 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual u8 Contains(RmKey* key, int a, int b, int c, int d, int e);   // +0x0c
};
// message server (0x0067dcc0), vtable slot 5
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(uint64_t* out);
// EA::StdC::Stopwatch (the one at +0x78), Restart (0x00571e80) inlined
struct StopwatchInl_s00ec5e80 {
    unsigned long long mnStartTime;
    unsigned long long mnTotalElapsed;
    int                mnUnits;
    __forceinline void Restart()
    {
        if (mnUnits == 1) {
            mnStartTime = __rdtsc();
        } else {
            uint64_t t;
            QueryPerformanceCounter(&t);
            mnStartTime = t;
        }
        mnTotalElapsed = 0;
    }
};

// @ 0x00ec5e80
void cTestScript::Dispatch()
{
    while (mState <= 5) {
        int state = mState;
        if (state == 0) {
        } else if (state == 1) {
            ((PropBaseA22*)mpAuth)->FUN_00f2b4f0((KeyVec_s2b3d0*)&mKeys, 2);
            if (!mKeys.empty()) {
                M_00ec5b10();
                return;
            }
        } else if (state == 2) {
            ((PropBaseA22*)mpAuth)->GetBufs((mig_0066f9f0::port_006707a0::IdVector*)&mBuf, 0x100u);
            if (!mBuf.empty()) {
                ((SP::cPollinator_s0060_f910*)Pollinator_0067cb30())->PostEatFeed(&mBuf);
                return;
            }
        } else if (state == 3) {
            if (!mBuf.empty()) {
                M_00ec5c70();
                return;
            }
        } else if (state == 4) {
            if (mpAuth == 0) return;
            bool haveKeys = false;
            KeyVec_s00ec5e80 uniq;
            uniq.begin = 0; uniq.end = 0; uniq.cap = 0;
            KeyVec found;
            found.begin = 0; found.end = 0; found.cap = 0;
            for (u32 n = 0; n < (u32)(mBuf.mpEnd - mBuf.mpBegin); n++) {
                uint64_t id = ((const uint64_t*)mBuf.mpBegin)[n];
                RmKey k;
                k.mType = 0; k.mGroup = 0; k.mInstance = 0;
                const SP::Pollen::PollinatorAssetDirectory* dir =
                    (const SP::Pollen::PollinatorAssetDirectory*)((u32*)Pollinator_0067cb30())[0x58 / 4];
                if (!dir->GetLocalKey(id, (EA::ResourceMan::Key*)&k)) {
                    FUN_00ec4f70(1, 0);
                    if (found.begin && ((u32*)found.begin)[-1]) operator delete[](found.begin);
                    if (uniq.begin && ((u32*)uniq.begin)[-1]) operator delete[](uniq.begin);
                    return;
                }
                if (found.end < found.cap) {
                    RmKey* d = found.end;
                    found.end = d + 1;
                    if (d) *d = k;
                } else {
                    found.DoInsertValue(found.end, &k);
                }
            }
            if (found.begin != found.end) {
                PropBaseA22* auth = (PropBaseA22*)mpAuth;
                _ReadWriteBarrier();
                auth->FUN_00f2c070((KeyVec_s2b3d0*)&found, (KeyVec_s2b3d0*)&uniq);
                haveKeys = true;
            }
            if (((PropBaseA22*)mpAuth)->FUN_00f2c330(false, (KeyVec_s2b3d0*)&uniq) || haveKeys) {
                M_00ec46c0();
                mKeys.clear();
                ((PropBaseA22*)mpAuth)->FUN_00f2b4f0((KeyVec_s2b3d0*)&mKeys, 2);
                FUN_004f6b70(uniq.begin, uniq.end);
                ((Vec12*)&uniq)->erase((T12*)unique((EA::ResourceMan::Key *)uniq.begin, (EA::ResourceMan::Key *)uniq.end), uniq.end);
            }
            if (mKeys.begin != mKeys.end) {
                M_00ec4750();
                for (u32 i = 0; i < (u32)(mKeys.end - mKeys.begin); i++) {
                    T12* key = mKeys.begin + i;
                    if (!((ResMgr_s00ec5e80*)SP::ResourceManager())->Contains((RmKey*)key, 0, 0, 0, 0, 0)) {
                        FUN_00ec4f70(1, 0);
                        if (found.begin && ((u32*)found.begin)[-1]) operator delete[](found.begin);
                        if (uniq.begin && ((u32*)uniq.begin)[-1]) operator delete[](uniq.begin);
                        return;
                    }
                    if (KeyContains((EA::ResourceMan::Key *)uniq.begin, (EA::ResourceMan::Key *)uniq.end, (const EA::ResourceMan::Key *)key))
                        ((MsgServer_s00ec5e80*)SP::MessageServer())->Post(0x611a3f72, key, 0);
                    else
                        ((MsgServer_s00ec5e80*)SP::MessageServer())->Post(0x2ba2010, key, 0);
                }
                ((StopwatchInl_s00ec5e80*)&mPerfLo)->Restart();
            } else {
                ((MsgServer_s00ec5e80*)SP::MessageServer())->Post(0x2ba2010, (char*)mpAuth + 8, 0);
            }
            if (found.begin && ((u32*)found.begin)[-1]) operator delete[](found.begin);
            if (uniq.begin && ((u32*)uniq.begin)[-1]) operator delete[](uniq.begin);
            return;
        } else if (state == 5) {
            M_00ec5160();
        }
        ++mState;
    }
}

struct IRefCounted_ec66a0 {
    virtual void AddRef();      // +0x00
    virtual void Release();     // +0x04
};
struct IAuthManager_ec66a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual u8 IsOffline();     // +0x24
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual u8 IsAvailable();   // +0x58
};

// a string and the text it is to receive
struct TextSetter_ec66a0 {
    void* mpString;
    void* mpText;
    TextSetter_ec66a0(void* pString, void* pText) : mpString(pString), mpText(pText) {}
    void Apply() { FUN_00809db0(mpString, mpText); }
};

// @ 0x00ec66a0
u8 cTestScript::OnAuth(RefObj_s00ec5e80* auth)
{
    FUN_00ec4f70(1, 0);
    if (auth != 0) {
        IRefCounted_ec66a0* old = (IRefCounted_ec66a0*)mpAuth;
        if ((IRefCounted_ec66a0*)auth != old) {
            ((IRefCounted_ec66a0*)auth)->AddRef();
            mpAuth = auth;
            if (old != 0)
                old->Release();
        }
        IAuthManager_ec66a0* mgr = (IAuthManager_ec66a0*)SP::Pollen::AuthManager();
        if (mgr->IsAvailable() && !mgr->IsOffline()) {
            mMode = 2;
            mState = 0;
            mKeys.clear();
            mBuf.clear();
            Dispatch();
            return 1;
        }
        IRefCounted_ec66a0* held = (IRefCounted_ec66a0*)mpAuth;
        if (held != 0) {
            mpAuth = 0;
            held->Release();
        }
        mMode = 0;
        mKeys.clear();
        mBuf.clear();
        TextSetter_ec66a0 text(&mpWStr, (void*)g_15abc28);
        mCallout = 9;
        text.Apply();
        return 0;
    }
    return 0;
}
typedef void* (__thiscall *FV_1_ec6e00)(void*);
typedef void  (__thiscall *FV_v_ec6e00)(void*);
typedef int   (__thiscall *FB_i_ec6e00)(void*, int);
struct CellEntry_ec6e00 {
    char   used;
    char   pad_01[3];
    void*  window;
    int    value;
    char   pad_0c[0x14];
};
struct CellUIState_ec6e00 {
    int             pad_00[1];
    CellEntry_ec6e00 entries[10];
    int             count;
    CellEntry_ec6e00* selected;
    CellEntry_ec6e00* current;
    int             posX;
    int             posY;
};
// @ 0x00ec70d0
void FUN_00ec70d0(void* arg)
{
    typedef EA::Point2DT<float> Point;
    RegionWindow_s00ec_a9c0* entry = static_cast<RegionWindow_s00ec_a9c0*>(arg);
    CellUIState_ec6e00*& state = reinterpret_cast<CellUIState_ec6e00*&>(g_16c7584);
    int x, y;
    GetCursorPosition(&x, &y);
    Point local = entry->mpWindow->ScreenToWindow(Point((float)x, (float)y));
    Point previous = entry->mpWindow->ScreenToWindow(Point((float)state->posX, (float)state->posY));
    const EA::RectT<float>& area = entry->mpWindow->GetArea();
    Point pos(area.mLeft, area.mTop);
    pos.x -= previous.x - local.x;
    pos.y -= previous.y - local.y;
    entry->mpWindow->SetPosition(pos.x, pos.y);
    state->posX = x;
    state->posY = y;
    const EA::RectT<float>& updated = entry->mpWindow->GetArea();
    const float height = updated.mBottom - updated.mTop - 1.0f;
    int oldIdx = entry->mnIndex;
    int newIdx = FUN_00ec6940(&pos.x, height);
    if (newIdx == -1)
        entry->mpWindow->SetShadeColor(0x77ff0000u);
    else
        entry->mpWindow->SetShadeColor(0xffffffffu);
    for (int i = 0; i < 2; ++i) {
        for (int k = 0; k < 5; ++k) {
            CellEntry_ec6e00* e = &state->entries[i * 5 + k];
            if (!e->used)
                continue;
            if (e->value > oldIdx && oldIdx != -1)
                --e->value;
            if (e->value >= newIdx && newIdx != -1)
                ++e->value;
        }
    }
    entry->mnIndex = newIdx;
}
struct il2c_vc0_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc2_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57();
    virtual void s58(int);
};
struct il2c_vc4_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc5_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc6_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc7_s00ec7320 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual int s16(float, float, int, int);
};
extern "C" unsigned char g_016c7584[];
// @ 0x00ec7320
void FUN_00ec7320(int* param_1)
{
    int t1006 = (int)((il2c_vc0_s00ec7320*)param_1)->s4();
    int t1010 = (int)(*(int*)g_016c7584);
    if (*(int*)((char*)t1010 + 332) != 0) {
        if (t1006 == *(int*)((char*)(((int)(*(volatile int*)((char*)t1010 + 332)))) + 4)) {
            ((il2c_vc1_s00ec7320*)t1006)->s23((int)((-1)));
        }
    }
    ((il2c_vc3_s00ec7320*)((int)((il2c_vc2_s00ec7320*)t1006)->s4()))->s58(t1006);
    int t1033 = (int)((il2c_vc4_s00ec7320*)param_1)->s60((int)((-839184383)), 1);
    ((il2c_vc5_s00ec7320*)t1033)->s31(1, 1);
    ((il2c_vc7_s00ec7320*)((int)((il2c_vc6_s00ec7320*)t1033)->s3(79714517)))->s16((float)((float)0), (float)((float)0), 1000, 0);
}
// @ 0x00ec73c0
struct LayerMgr_00ec73c0 { void __thiscall SetHighlight(void* win, bool a, bool b); };  // 0x0080d710
LayerMgr_00ec73c0* __cdecl SP_LayerManager_00ec73c0();  // 0x0067cad0
bool FUN_00ec73c0(int param_1)
{
    CellUIState_ec6e00* s = ((CellUIState_ec6e00*)g_16c7584);
    for (int i = 0; i < 10; ++i) {
        CellEntry_ec6e00* e = &s->entries[i];
        if (e->used && (int)e->window == param_1) {
            if (e == ((CellUIState_ec6e00*)g_16c7584)->current)
                return false;
            UIObject* w = (UIObject*)e->window;
            UIObject* r = (UIObject*)((FV_1_ec6e00)w->vt[0x10 / 4])(w);
            ((void(__thiscall*)(void*, void*))r->vt[0xe8 / 4])(r, e->window);
            SP_LayerManager_00ec73c0()->SetHighlight(e->window, 1, 1);
            UIObject* big = (UIObject*)((cSPUILayout*)*(void**)g_16c7584)->FindWindowByID(0x08de6960u, 1);
            big->SetVisible(0x400, 0);
            GetCursorPosition(&((CellUIState_ec6e00*)g_16c7584)->posX, &((CellUIState_ec6e00*)g_16c7584)->posY);
            if (((CellUIState_ec6e00*)g_16c7584)->current != 0)
                ((UIObject*)((CellUIState_ec6e00*)g_16c7584)->current->window)->SetVisible(1, 0);
            ((CellUIState_ec6e00*)g_16c7584)->selected = e;
            return true;
        }
    }
    return false;
}
struct MenuUI_00ec7770 {                  // the window methods the menu-item builder uses
    void** vt;
    void* FindChild(unsigned id, int flag) {
        return ((void*(__thiscall*)(void*, unsigned, int))vt[0xf0 / 4])(this, id, flag);
    }
    void SetVisible(int a, int b) {
        ((void(__thiscall*)(void*, int, int))vt[0x7c / 4])(this, a, b);
    }
    void SetText(const wchar_t* t) {
        ((void(__thiscall*)(void*, const wchar_t*))vt[0x80 / 4])(this, t);
    }
};
struct MenuOwner_00ec7770 { __forceinline void FUN_0081b650(void* item, int flag); };   // 0x0081b650
__forceinline char __cdecl FUN_00806aa0(void* window, void* resource, int flag);          // 0x00806aa0
// @ 0x00ec7770
void FUN_00ec7770(void* menu, MenuUI_00ec7770* win, void* resource, int mode, const wchar_t* text)
{
    void* item = 0;
    FUN_00ec76e0(&item);
    ((MenuOwner_00ec7770*)menu)->FUN_0081b650(item, 1);
    MenuUI_00ec7770* inner = (MenuUI_00ec7770*)((char*)item + 4);
    MenuUI_00ec7770* p1002 = (MenuUI_00ec7770*)inner->FindChild(0xcdfb1002u, 0);
    MenuUI_00ec7770* p1004 = (MenuUI_00ec7770*)inner->FindChild(0xcdfb1004u, 0);
    MenuUI_00ec7770* p1005 = (MenuUI_00ec7770*)inner->FindChild(0xcdfb1005u, 0);
    p1002->SetVisible(1, 0);
    p1004->SetVisible(1, 0);
    p1005->SetVisible(1, 0);
    MenuUI_00ec7770* chosen = 0;
    switch (mode) {
    case 0:
        FUN_00ec6ee0((int*)p1002, (int*)win, 0);
        p1002->SetVisible(1, 1);
        chosen = p1002;
        break;
    case 1:
        FUN_00ec6ee0((int*)p1005, (int*)win, 0);
        p1005->SetVisible(1, 1);
        chosen = p1005;
        break;
    case 2:
        FUN_00806aa0(p1004, resource, 0);
        p1004->SetVisible(1, 1);
        chosen = p1004;
        break;
    }
    MenuUI_00ec7770* p1003 = (MenuUI_00ec7770*)inner->FindChild(0xcdfb1003u, 0);
    p1003->SetText(text);
    FUN_00ec6fc0((int)menu, (int)chosen, (int*)p1003);
    ((void(__thiscall*)(void*))(*(void***)item)[0x4 / 4])(item);
}
struct R_s00ec78e0 {
    static unsigned char g_016c7584[];
    static int __cdecl FUN_00ec7770(...);
};
struct il2c_vc0_s00ec78e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc1_s00ec78e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc2_s00ec78e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15();
};
// @ 0x00ec78e0
void FUN_00ec78e0(void* menu, int id, int mode)
{
    int t1002 = *(int*)(int)(*(int*)R_s00ec78e0::g_016c7584);
    int t1005 = (int)((cSPUILayout*)t1002)->FindWindowByID((unsigned int)id, true);
    int t1015 = ((int)((il2c_vc0_s00ec78e0*)t1005)->s60((int)((-839184382)), 0));
    int t1025 = (int)((il2c_vc2_s00ec78e0*)((int)((il2c_vc1_s00ec78e0*)t1005)->s60((int)((-839184381)), 0)))->s15();
    R_s00ec78e0::FUN_00ec7770(menu, t1015, 0, mode, t1025);
}
struct C_00b534c0 { int FUN_00b534c0(unsigned int, unsigned int); };

// Declarations the functions below use (from s00ec8d20.cpp).
extern int  g_14892a8[];

// The real callee is __thiscall: `mov ecx, <owner>; push val; push at; call`.
// 00ec8d80 passes its owner (param_1) in ECX, so call it as a thiscall member.
struct VecInsert {
    void __thiscall insert(int* pos, void* val);                     // 0x00b534c0
};

// ------------------------------------------------------------------ 0x00ec8d20
// @ 0x00ec8d20
void FUN_00ec8d20(int param_1)
{
    int pair[2];
    pair[0] = 7;
    unsigned u = 0;
    do {
        int* p = *(int**)(param_1 + 4);
        int v = *(int*)((char*)g_14892a8 + u);
        pair[1] = v;
        if (p < *(int**)(param_1 + 8)) {
            *(int**)(param_1 + 4) = p + 2;
            if (p) { p[0] = pair[0]; p[1] = v; }
        } else {
            ((VecInsert*)param_1)->insert(p, pair);
        }
        u += 4;
    } while (u < 0xc);
}

// @ 0x00ec8d80
extern "C" int __cdecl FUN_00ec8d80(int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int v_l32[7];
    int v_l40[2];
    int t1008;
    int t1009;
    int t1;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t8;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1003 = (int)((int)(a4));
    t1004 = (int)((int)25);
    t1005 = (int)((int)50);
    t1006 = (int)((int)75);
    (*(int*)&v_l32[0]) = (int)(t1004);
    (*(int*)&v_l32[1]) = (int)(t1005);
    (*(int*)&v_l32[2]) = (int)(t1006);
    (*(int*)&v_l32[3]) = (int)((int)100);
    (*(int*)&v_l32[4]) = (int)(t1006);
    (*(int*)&v_l32[5]) = (int)(t1005);
    (*(int*)&v_l32[6]) = (int)(t1004);
    (*(int*)&v_l40[0]) = (int)((int)5);
    t1008 = (int)((int)0);
    do {
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        t1 = (int)((int)&v_l32);
        t1010 = (int)(*(int*)((char*)(t1) + (t1008)*4));
        (*(int*)&v_l40[1]) = (int)(t1010);
        if ((unsigned int)(t1009) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
            t1011 = (int)(t1009 + (int)8);
            *(int*)((char*)(t1003) + 4) = (int)(t1011);
            if (t1009 != (int)0) {
                t1012 = (int)((*(int*)&v_l40[0]));
                *(int*)((char*)(t1009)) = (int)(t1012);
                *(int*)((char*)(t1009) + 4) = (int)(t1010);
            }
        } else {
            t1013 = (int)((int)&v_l40);
            t1014 = (int)(t1003);
            ((C_00b534c0*)(t1014))->FUN_00b534c0((unsigned int)(t1009), (unsigned int)(t1013));
        }
        t1008 = (int)(t1008 + (int)1);
    } while ((unsigned int)(t1008) < (unsigned int)3);
    (*(int*)&v_l40[0]) = (int)((int)6);
    t1018 = (int)((int)0);
    do {
        t1019 = (int)(*(int*)((char*)(t1003) + 4));
        t8 = (int)((int)&v_l32[3]);
        t1020 = (int)(*(int*)((char*)(t8) + (t1018)*4));
        (*(int*)&v_l40[1]) = (int)(t1020);
        if ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
            t1021 = (int)(t1019 + (int)8);
            *(int*)((char*)(t1003) + 4) = (int)(t1021);
            if (t1019 != (int)0) {
                t1022 = (int)((*(int*)&v_l40[0]));
                *(int*)((char*)(t1019)) = (int)(t1022);
                *(int*)((char*)(t1019) + 4) = (int)(t1020);
            }
        } else {
            t1023 = (int)((int)&v_l40);
            t1024 = (int)(t1003);
            t1019 = (int)((C_00b534c0*)(t1024))->FUN_00b534c0((unsigned int)(t1019), (unsigned int)(t1023));
        }
        t1018 = (int)(t1018 + (int)1);
    } while ((unsigned int)(t1018) < (unsigned int)4);
    return (int)(t1019);
}

// Declarations the functions below use (from s00ec8d20.cpp).

// ------------------------------------------------------------------ 0x00ec8ed0
struct Item32 {
    int mnData[8];
};
struct Vec32 {
    Item32* mpBegin;
    Item32* mpEnd;
    Item32* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline void DoInsertValues(Item32* position, unsigned n, const Item32& value);   // 0x00ec7d00
    Item32* erase(Item32* first, Item32* last);                               // 0x00899420
    void Resize(unsigned n);
};

// @ 0x00ec8ed0
void Vec32::Resize(unsigned n)
{
    if (n > size())
        DoInsertValues(mpEnd, n - size(), Item32());
    else
        erase(mpBegin + n, mpEnd);
}


// @ 0x00ec8f40
struct QueueItem_ec8f40;
struct cSPUIPopupMenuWin {
    void* FindChild(int);
    void AddMenuItem2(class cSPUIPopupMenuItemWin*, bool);
    unsigned mPad00[0x8a8 / 4];
    int   mPending;                       // +0x8a8
    unsigned mPad8ac[0x10 / 4];
    float mIdle;                          // +0x8bc
    unsigned mPad8c0;
    unsigned char mReady;                 // +0x8c4
    __forceinline QueueItem_ec8f40* __thiscall Pop(int flag);   // 0x0081b750
    void __thiscall RemoveChild(int flag);              // 0x0081b7d0
};
struct QueueItem_ec8f40 {
    virtual void Start();
    virtual void Finish();
};
struct ObjectQueue_ec8f40 {
    void __thiscall Append2(QueueItem_ec8f40** slot, QueueItem_ec8f40** val);  // 0x00aea5d0
};
extern ObjectQueue_ec8f40 g_ObjectQueue_ec8f40;  // 0x016c759c
extern "C" void __fastcall FUN_00aea5d0(char* self, int edx_unused, int a4, int a8);
extern void** g_16c75a4;        // end
void __cdecl FUN_00ec8f40(int param_1)
{
    cSPUIPopupMenuWin* self = (cSPUIPopupMenuWin*)param_1;
    if (self->mPending > 0) {
        do {
            int item;
            int found = (int)self->Pop(0);
            item = found;
            if (found != 0)
                ((QueueItem_ec8f40*)found)->Start();
            int slot = (int)g_16c75a0;
            do {
                if ((unsigned int)slot < (unsigned int)g_16c75a4) {
                    int out = (int)g_16c75a0++;
                    if (out != 0) {
                        *(int*)out = found;
                        if (found == 0)
                            break;
                        ((QueueItem_ec8f40*)found)->Start();
                    }
                } else {
                    ((void (__thiscall*)(void*, int, int*))(void*)&FUN_00aea5d0)(&g_ObjectQueue_ec8f40, slot, &item);
                    found = item;
                }
                if (found != 0)
                    ((QueueItem_ec8f40*)found)->Finish();
            } while (0);
            self->RemoveChild(0);
            self->mIdle = 0.0f;
            self->mReady = 1;
            _ReadWriteBarrier();
        } while (self->mPending > 0);
    }
}
// the tactility manager's maps (SPEditorTactilityManager.cpp): only the node teardown is called here
namespace SP { struct cSPEditorTactileComponent; }
namespace eastl {
struct sp_vector_allocator_s005d_87a0;
template <class T, class A> class vector_s005d_87a0;
template <class A, class B> struct pair_s005d_87a0;
template <class T> struct rbtree_node_s005d_87a0;
template <class K, class V> class map_s005d_87a0 {
public:
    void DoNukeSubtree(rbtree_node_s005d_87a0<pair_s005d_87a0<K const, V> >* node);   // 0x005d9320
};
}
typedef eastl::vector_s005d_87a0<SP::cSPEditorTactileComponent*, eastl::sp_vector_allocator_s005d_87a0> ComponentList_s00ec9250;
typedef eastl::map_s005d_87a0<float*, ComponentList_s00ec9250> ComponentMap_s00ec9250;
typedef eastl::rbtree_node_s005d_87a0<eastl::pair_s005d_87a0<float* const, ComponentList_s00ec9250> > ComponentNode_s00ec9250;
struct MapAt_s00ec9250 {
    __forceinline void Nuke()
    {
        ComponentNode_s00ec9250* root = *(ComponentNode_s00ec9250**)((char*)this + 12);
        ((ComponentMap_s00ec9250*)this)->DoNukeSubtree(root);
    }
};
struct VectorAt_s00ec9250 {
    __forceinline void Free()
    {
        int begin = *(int*)this;
        if (begin != 0) {
            if (*(int*)(begin - 4) != 0)
                operator delete[]((void*)begin);
        }
    }
};
// @ 0x00ec9250
void __cdecl FUN_00ec9250(void)
{
    int manager = *(int*)g_016c757c;
    if (manager != 0) {
        ((MapAt_s00ec9250*)(manager + 108))->Nuke();
        ((MapAt_s00ec9250*)(manager + 80))->Nuke();
        ((MapAt_s00ec9250*)(manager + 52))->Nuke();
        ((MapAt_s00ec9250*)(manager + 24))->Nuke();
        ((VectorAt_s00ec9250*)(manager + 4))->Free();
        operator delete[]((void*)manager);
    }
}
struct il2cec9_vc0 {
    virtual void s0(); virtual void s1();
};
struct il2cec9_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2cec9_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2cec9_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
struct il2cec9_vc7 {
    virtual void s0(); virtual void s1();
};
struct il2cec9_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};

struct S1_00ec92b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(int);
    virtual void v52(int);
    virtual void v53();
    virtual void v54(int);
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S2_00ec92b0 {
    int f_0;
};
namespace EA { namespace Hash { uint32_t FNV1_String8(const char* str, uint32_t hash, int mode); } }
extern "C" unsigned char g_013f09b4[];
extern "C" int g_01440aec;
extern "C" unsigned char g_014892b4[];
extern "C" unsigned char g_014892cc[];
extern "C" unsigned char g_015abcf8[];
void FUN_00ec7a80();
__forceinline int __cdecl FUN_00ec6ea0_i(int a, void* b);   // 0x00ec6ea0 (distinct spelling, keeps the call)
// @ 0x00ec92b0
void FUN_00ec92b0(void)
{
    int buf1[3];
    int t1063;
    int n1;
    int n2;
    S2_00ec92b0* obj1;
    FUN_00ec7a80();
    int n3 = 0;
    int r1 = (int)operator new[](348, (const char*)g_014892cc, n3, n3, (const char*)n3, n3);
    if (r1 != n3) {
        *(int*)r1 = n3;
        *(int*)&g_16c7584 = r1;
    } else {
        *(int*)&g_16c7584 = n3;
    }
    int r2 = EA::Hash::FNV1_String8((const char*)g_014892b4, -2128831035, 1);
    S2_00ec92b0* obj2 = (S2_00ec92b0*)*(int*)&g_16c7584;
    *&buf1[0] = r2;
    *&buf1[1] = 84978011;
    *&buf1[2] = 1078345984;
    int n4 = *(int*)((char*)*(int*)((char*)*(int*)((char*)*(int*)((char*)g_16c7aa4 + 0x14) + 0x18) + 0x18) + 0x10);
    int n5 = obj2->f_0;
    if (n4 != n5) {
        if (n4 != n3) {
            ((il2cec9_vc0*)n4)->s1();
        }
        obj2->f_0 = n4;
        if (n5 != n3) {
            ((il2cec9_vc1*)n5)->s2();
        }
    }
    S1_00ec92b0* obj3 = (S1_00ec92b0*)((cSPUILayout*)*(int*)*(int*)&g_16c7584)->FindWindowByID(148793696, true);
    S1_00ec92b0* obj4 = obj3;
    obj4->v65((int)g_015abcf8);
    S1_00ec92b0* obj5 = (S1_00ec92b0*)((cSPUILayout*)*(int*)*(int*)&g_16c7584)->FindWindowByID(148793688, true);
    S1_00ec92b0* obj6 = obj5;
    obj6->v31(1, n3);
    S1_00ec92b0* obj7 = (S1_00ec92b0*)((cSPUILayout*)*(int*)*(int*)&g_16c7584)->FindWindowByID(-839249914, true);
    S1_00ec92b0* obj8 = obj7;
    int n6 = -839245824;
    t1063 = 10;
    do {
        int n7;
        int n8 = (int)&n7;
        n7 = n3;
        FUN_00805310(&buf1, -839249920, (void*)n8);
        il2cec9_vc4* obj9 = (il2cec9_vc4*)n7;
        obj9->s20(n6);
        int n9 = n7;
        S1_00ec92b0* obj10 = obj8;
        obj10->v54(n9);
        il2cec9_vc6* obj11 = (il2cec9_vc6*)n7;
        obj11->s31(1, n3);
        int n10 = n7;
        if (n10 != n3) {
            ((il2cec9_vc7*)n10)->s1();
        }
        n6 += 4096;
        --t1063;
    } while (t1063 != 0);
    int n11 = (int)&n1;
    S1_00ec92b0* obj12 = obj8;
    obj12->v51(n11);
    int n12 = (int)&n2;
    S1_00ec92b0* obj13 = obj8;
    obj13->v52(n12);
    if (n1 != n2) {
        int n13 = 0;
        do {
            *(int*)((char*)n13 + *(int*)&g_16c7584 + 8) = g_01440aec + n1;
            ((il2cec9_vc10*)*(int*)((char*)n13 + *(int*)&g_16c7584 + 8))->s65((int)g_015abcf8);
            *(unsigned char*)((char*)n13 + *(int*)&g_16c7584 + 4) = n3;
            n1 = *(int*)n1;
            n13 += 32;
        } while (n1 != n2);
    }
    int r3 = (int)operator new[](136, (const char*)g_013f09b4, n3, n3, (const char*)n3, n3);
    if (r3 != n3) {
        obj1 = (S2_00ec92b0*)&((TreeSet*)r3)->TreeSet::TreeSet();
    } else {
        obj1 = 0;
    }
    *(int*)&g_16c757c = (int)obj1;
    obj1->f_0 = n3;
    return;
}
// @ 0x00eca010
struct AnalysisInfoVec {
    int* begin;   // +0x00
    int* end;     // +0x04
    int* cap;     // +0x08
    int* erase(int* first, int* last);       // 0x00899420
    __forceinline void FUN_00ec8ed0(int count);            // 0x00ec8ed0
};
void __cdecl FUN_00eca010(int param_1)
{
    int base = param_1 * 0x4e0 + *(int*)(*(int*)((char*)g_16c757c) + 0x70);
    AnalysisInfoVec* vec = (AnalysisInfoVec*)(base + 0x4cc);

    *(char*)(base + 0x4c8) = 1;
    *(int*)(base + 0x4ac) = 0;
    vec->erase(vec->begin, vec->end);
    int count = *(int*)((char*)g_16c7584 + 0x144);
    if (*(int*)((char*)g_16c7584 + 0x14c) != 0) count -= 1;
    vec->FUN_00ec8ed0(count);

    for (int k = 0; k < 10; ++k) {
        Region_s00ec9e20* r = ((Region_s00ec9e20*)((char*)g_16c7584 + 4)) + k;
        if (r->enabled != 0 && *(int*)((char*)g_16c7584 + 0x14c) != (int)r) {
            Elem_s00ec9e20 e = FUN_00ec9b30(r->args);
            *(Elem_s00ec9e20*)(vec->begin + (r->index << 3)) = e;
        }
    }
}

// ================================================================ s00eccaf0 restored bodies

#include "SP/cString.h"
struct StrPair {
    SP::cString first;
    SP::cString second;
    uint32_t pad[3];
    StrPair();                                                       // 0x005a7810
};

struct Elem28_s00eccaf0 {
    uint32_t d0, d4, d8;
    union { uint32_t d0c; struct { uint16_t w0c, w0e; }; };
    uint32_t d10;
    float f14, f18;
    uint32_t d1c, d20, d24;
    __forceinline Elem28_s00eccaf0() {
        d0 = 0; d4 = 0; d8 = 0; d0c = 0; w0e = 0; d10 = 0;
        f14 = 0.0f; f18 = 0.0f; d1c = 0xfffff; d20 = 0xffffffff; d24 = 0xffffffff;
    }
    __forceinline Elem28_s00eccaf0(uint32_t key, uint32_t getter, uint32_t key2, uint32_t flags) {
        d0 = key; d4 = getter; d8 = key2; d0c = flags; w0e = 0; d10 = 0;
        f14 = 0.0f; f18 = 0.0f; d1c = 0xffffffff; d20 = 0xffffffff; d24 = 0xffffffff;
    }
};
struct Elem28Raw_s00eccaf0 { uint32_t d[10]; };
extern "C" void __stdcall vector_constructor_iterator(void*, unsigned, int, void*);  // 0x00401930
#define CONSTRUCT_ARRAY_s00eccaf0(a, n) vector_constructor_iterator((a), sizeof(Elem28Raw_s00eccaf0), (n), (void*)&FUN_00ecc920)

namespace EA { namespace Hash {
uint32_t __cdecl FNV1_String8(const char*, uint32_t, int);             // 0x00932e80
} }
static __forceinline uint32_t HashName_s00eccaf0(const char* name)
{ return EA::Hash::FNV1_String8(name, 0x811c9dc5, 1); }

struct InfoDesc9_s00eccaf0 {
    uint32_t mUnused, mHash;
    Elem28_s00eccaf0 e0, e1;
    Elem28Raw_s00eccaf0 arr[9];
    __forceinline InfoDesc9_s00eccaf0(const char* name, uint32_t key, uint32_t getter, uint32_t key2, uint32_t flags)
        : mUnused(0), mHash(HashName_s00eccaf0(name)), e0(key, getter, key2, flags) { CONSTRUCT_ARRAY_s00eccaf0(arr, 9); }
};
struct InfoDesc8_s00eccaf0 {
    uint32_t mUnused, mHash;
    Elem28_s00eccaf0 e0, e1, e2;
    Elem28Raw_s00eccaf0 arr[8];
    __forceinline InfoDesc8_s00eccaf0(const char* name, uint32_t key, uint32_t getter, uint32_t key2, uint32_t flags,
                                      uint32_t nextKey, uint32_t nextGetter, uint32_t nextKey2, uint32_t nextFlags)
        : mUnused(0), mHash(HashName_s00eccaf0(name)), e0(key, getter, key2, flags), e1(nextKey, nextGetter, nextKey2, nextFlags)
    { CONSTRUCT_ARRAY_s00eccaf0(arr, 8); }
};

EA::Variant* __cdecl FUN_00eccce0(EA::Variant*, const PropKey*, const uint32_t*);  // 0x00eccce0
#define GETTER_ERR_s00eccaf0 ((uint32_t)&FUN_00eccb70)
#define GETTER_ITEM_s00eccaf0 ((uint32_t)&FUN_00eccce0)

struct cSPUIInfoLineTray {
    void Method(void*, float, float, void*);
    void dtor();
    __forceinline void Clear();                                                 // 0x0080cdd0
    void AddLine(const void* desc);                               // 0x0080ce20
    __forceinline void Show(void* window, float a, float b, uint32_t* args);    // 0x0080c5d0
};
struct ArgSource {
    void* Get();                                                  // 0x01137690
};
struct AllocLookup {
    void* Find(void* allocator);                                  // 0x00f3e8a0
};
struct TypeProvider {
    void* GetAllocator();                                         // 0x007f54d0
};
struct Globals { char pad[0x74]; AllocLookup* lookup; };
extern const float g_rollWidth;                                   // 0x013f1f04
extern const float g_rollHeight;                                  // 0x01489528
struct Query_s00eccaf0 { int pad[2]; void* sink; };

struct Rollover {
    char pad0[0x78];
    void* mWinPrice;                                              // +0x78
    char pad1[0xc8 - 0x7c];
    cSPUIInfoLineTray* mTray;                                    // +0xc8

    void Reset();                                                 // 0x005ed650
    bool Init();                                                  // 0x005ed420
    __forceinline void SetCargoKey(int keyA, int keyB);                    // 0x00827fa0
    __forceinline void SetFlag(int f);                                          // 0x00828020
    void Update(ArgSource* src, void* ctx, Query_s00eccaf0* q);  // 0x00ecd0c0
};
struct ErrorSource_s00ecd0c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int v10(void* context, StrPair* texts);        // +0x10
};
struct ItemProvider_s00ecd0c0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual ItemProvider_s00ecd0c0* Cast(uint32_t type);             // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int v28();                                       // +0x28
};

struct Item_s00ecd0c0 {
    char     mPad000[0x4a8];
    uint32_t m4a8;            // +0x4a8
    uint32_t m4ac;            // +0x4ac
    char     mPad4b0[0x18];
    bool     m4c8;         // +0x4c8
    char     mPad4c9[0x17];
};
struct ItemTable_s00ecd0c0 { char mPad00[0x70]; Item_s00ecd0c0* mpItems; };

// @ 0x00ecd0c0
void Rollover::Update(ArgSource* src, void* ctx, Query_s00eccaf0* q)
{
    StrPair strs;
    int result = 1;
    bool shown;
    ErrorSource_s00ecd0c0* const source = (ErrorSource_s00ecd0c0*)q->sink;
    if (source)
        result = source->v10(ctx, &strs);
    Reset();
    if (result != 1) {
        SetCargoKey(0x958a1c94, 0x40464100);
        shown = Init();
        if (shown) {
            InfoDesc9_s00eccaf0 header("RO_CastPalErrorHeader",
                                       0x440b6b8, GETTER_ERR_s00eccaf0, 0x440b6b8, 0x411);
            InfoDesc9_s00eccaf0 icon("RO_CastPalErrorComplexityIcon",
                                       0x64a7e23, 0, 0, 0x811);
            InfoDesc9_s00eccaf0 desc("RO_CastPalErrorDescription",
                                       0x64a8a82, GETTER_ERR_s00eccaf0, 0x64a8a82, 0x420);

            mTray->Clear();
            mTray->AddLine(&header);
            mTray->AddLine(&icon);
            mTray->AddLine(&desc);
            uint32_t args[2];
            args[0] = (uint32_t)strs.second.c_str();
            args[1] = (uint32_t)strs.first.c_str();
            mTray->Show(mWinPrice, g_rollWidth, g_rollHeight, args);
        }
    } else {
        SetCargoKey(0x614888df, 0x40464100);
        shown = Init();
        if (shown) {
            ItemProvider_s00ecd0c0* const item = (ItemProvider_s00ecd0c0*)src->Get();
            ItemProvider_s00ecd0c0* const prov = item ? item->Cast(0x722de52) : 0;
            const int type = prov->v28();
            if (type == (int)0xb10e526f || type == (int)0xe34e8a60 || type == 0x5b3d1d0d) {
                InfoDesc8_s00eccaf0 stance("RO_CastPalItemStance",
                                           0x64a8a82, GETTER_ITEM_s00eccaf0, 0x64a8a82, 0x411,
                                           0x7971b38, GETTER_ITEM_s00eccaf0, 0x7971b38, 0x809);
                InfoDesc8_s00eccaf0 team1("RO_CastPalItemTeam",
                                           0x7a02ed0, GETTER_ITEM_s00eccaf0, 0x7a02ed0, 0x411,
                                           0x7a02ee0, GETTER_ITEM_s00eccaf0, 0x7a02ee0, 0x809);
                InfoDesc8_s00eccaf0 team2("RO_CastPalItemTeam",
                                           0x7a02ed0, GETTER_ITEM_s00eccaf0, 0x7a02ed0, 0x411,
                                           0x7a02ee0, 0, 0, 0x901);

                mTray->Clear();
                void* alloc = ((TypeProvider*)prov)->GetAllocator();
                AllocLookup* const lookup = (*(Globals**)&gpGlobalUI)->lookup;
                ItemTable_s00ecd0c0* const records = (ItemTable_s00ecd0c0*)lookup->Find(alloc);
                const int active = ScenarioTutorials_GetActive();
                const Item_s00ecd0c0* const rec = records->mpItems + active;
                if (type == (int)0xe34e8a60 || type == 0x5b3d1d0d)
                    mTray->AddLine(&stance);
                if (rec->m4a8 == 1)
                    mTray->AddLine(&team2);
                else
                    mTray->AddLine(&team1);
                uint32_t args[2];
                if (rec->m4c8)
                    args[0] = 6;
                else
                    args[0] = rec->m4ac;
                args[1] = rec->m4a8;
                mTray->Show(mWinPrice, g_rollWidth, g_rollHeight, args);
            } else {
                shown = false;
            }
        }
    }
    if (shown) {
        SetFlag(1);
        EA::UTFWin::IWindow* const parent = ((EA::UTFWin::IWindow*)mWinPrice)->GetParent();
        if (parent)
            parent->ChildToFront((EA::UTFWin::IWindow*)mWinPrice);
        ((cSPUIPropertyLayout*)this)->ForceVisibleLocation();
    }
}

// ---------------------------------------------------------------- 0x00eccce0 getter
struct IObject_s00eccaf0 {
    virtual void AddRef();                                     // +0x00
    virtual void Release();                                    // +0x04
    virtual void _pv08();                                      // +0x08
    virtual void* GetByKey(uint32_t key);                      // +0x0c
};
struct ObjExtent_s00eccaf0 {
    char pad00[0x1c];
    int mWidth;                                                // +0x1c
    int mHeight;                                               // +0x20
};
struct IWindow_s00eccaf0 {
    virtual void AddRef();                                     // +0x00
    virtual void Release();                                    // +0x04
    virtual void _pv08();                                      // +0x08
    virtual void* GetByKey(uint32_t key);                      // +0x0c
    virtual void _pv10(); virtual void _pv14(); virtual void _pv18(); virtual void _pv1c();
    virtual void _pv20(); virtual void _pv24(); virtual void _pv28(); virtual void _pv2c();
    virtual void _pv30(); virtual void _pv34(); virtual void _pv38(); virtual void _pv3c();
    virtual void _pv40(); virtual void _pv44(); virtual void _pv48(); virtual void _pv4c();
    virtual void _pv50(); virtual void _pv54(); virtual void _pv58();
    virtual void SetImage(uint32_t image);                     // +0x5c
    virtual void _pv60(); virtual void _pv64(); virtual void _pv68(); virtual void _pv6c();
    virtual void SetRange(float a, float b);                   // +0x70
    virtual void SetSize(float w, float h);                    // +0x74
};
struct RefPtr_s00ac_8d00 {
    IObject_s00eccaf0* p;
    __declspec(noalias) RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00* other);   // 0x00ac9480
};
namespace EA { namespace UTFWin { __forceinline void* GetDefaultAllocator(); } }
extern "C" char g_vtblWindowAddRef[];                          // 0x01414b10
extern "C" char g_vtblWindowIWindow[];                         // 0x014431f8
extern "C" IObject_s00eccaf0** __cdecl FUN_00ecc960(void*, uint32_t, uint32_t); // 0x00ecc960
extern "C" void* __cdecl FUN_00ecca30(uint32_t, uint32_t);     // 0x00ecca30
struct WindowCtor { void Init(); };                            // 0x00962a10
struct VariantIface_s00eccaf0 { void SetInterface(void* value); };   // 0x00b199c0
struct StringAppend_s00eccaf0 { StringAppend_s00eccaf0& f(const wchar_t* first, const wchar_t* last); };   // 0x00672750

// EA::Variant with its constructors and destructor in line.
struct Variant_s00eccaf0 {
    char mData[0x10];                                          // +0x00
    uint16_t mFlags;                                           // +0x10
    uint16_t mTypeId;                                          // +0x12
    __forceinline Variant_s00eccaf0() : mFlags(0), mTypeId(0) {}
    __forceinline Variant_s00eccaf0(const wchar_t* text) : mFlags(0), mTypeId(0) { ((VariantFill*)this)->Set((uint32_t)text); }
    __forceinline Variant_s00eccaf0(const Variant_s00eccaf0& x) : mFlags(0), mTypeId(0) { Assign(x); }
    __forceinline ~Variant_s00eccaf0() { if (mFlags & 4) Destruct(false); }
    __forceinline void SetObject(void* object) { if (mFlags & 4) Destruct(true); Construct(0x11, 0x29, object, 4, 1); }
    void Assign(const Variant_s00eccaf0& x);                   // 0x00542b80
    void Destruct(bool bReconstruct);                          // 0x0093db80
    void Construct(unsigned short, unsigned short, const void*, unsigned int, unsigned int); // 0x0093dd80
};
// An EString and an object reference as the callees above return them.
struct ObjectRef_s00eccaf0 {
    IObject_s00eccaf0* p;
    __forceinline ObjectRef_s00eccaf0() : p(0) {}
    __forceinline ObjectRef_s00eccaf0(const ObjectRef_s00eccaf0& x) : p(x.p) { if (p) p->AddRef(); }
    __forceinline ~ObjectRef_s00eccaf0() { if (p) p->Release(); }
    __forceinline void Assign(IObject_s00eccaf0* q)
    {
        if (q != p) {
            IObject_s00eccaf0* const old = p;
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
    }
};
struct LineString_s00eccaf0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    char mPad0c[4];
    wchar_t* mpStack;                                          // +0x10
    wchar_t mStack[0x20];                                      // +0x14
    __forceinline LineString_s00eccaf0() { mpStack = mStack; mpBegin = mpEnd = mStack; mpCapacity = mStack + 0x20; *mpBegin = 0; }
    LineString_s00eccaf0(const LineString_s00eccaf0&);
    __forceinline ~LineString_s00eccaf0() { if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpStack) operator delete(mpBegin); }
    __forceinline void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    __forceinline LineString_s00eccaf0& operator=(const LineString_s00eccaf0& x)
    {
        if (this != &x) {
            clear();
            ((StringAppend_s00eccaf0*)this)->f(x.mpBegin, x.mpEnd);
        }
        return *this;
    }
};
typedef ObjectRef_s00eccaf0 (__cdecl* GetImageFn_s00eccaf0)(uint32_t key, uint32_t index);
typedef LineString_s00eccaf0 (__cdecl* GetTextFn_s00eccaf0)(uint32_t key, uint32_t index);

// @ 0x00eccce0
// The value of one part of a cast palette rollover's info line: the stance's icon or name, the team's name or icon.
EA::Variant* __cdecl FUN_00eccce0(EA::Variant* ret, const PropKey* prop, const uint32_t* args)
{
    Variant_s00eccaf0 result;
    LineString_s00eccaf0 line;
    ObjectRef_s00eccaf0 image;
    IWindow_s00eccaf0* window = 0;

    switch (prop->mKind) {
    case 0x7971b38:
        ((RefPtr_s00ac_8d00*)&image)->assign(&(RefPtr_s00ac_8d00&)((GetImageFn_s00eccaf0)FUN_00ecc960)(0xcbe904b9, args[0]));
        ((VariantIface_s00eccaf0*)&result)->SetInterface(image.p ? image.p->GetByKey(0xee3f516e) : 0);
        break;
    case 0x64a8a82:
        ((EString*)&line)->AssignFrom(&(EString&)((GetTextFn_s00eccaf0)FUN_00eccbf0)(0x63a708f3, args[0]));
        result.Assign(Variant_s00eccaf0(line.mpBegin));
        break;
    case 0x7a02ed0:
        line = ((GetTextFn_s00eccaf0)FUN_00eccbf0)(0x34862a2e, args[1]);
        result.Assign(Variant_s00eccaf0(line.mpBegin));
        break;
    case 0x7a02ee0: {
        image.Assign(((GetImageFn_s00eccaf0)FUN_00ecc960)(0x60df46a8, args[1]).p);
        void* const drawable = FUN_00ecca30(0xdd13cc12, args[1]);
        WindowCtor* const memory = (WindowCtor*)AllocAligned(0x20c, 4, "CastROTeamIcon", (EA::Allocator::ICoreAllocator*)EA::UTFWin::GetDefaultAllocator());
        IWindow_s00eccaf0* icon = 0;
        if (memory) {
            memory->Init();
            *(void**)memory = g_vtblWindowAddRef;
            ((void**)memory)[1] = g_vtblWindowIWindow;
            icon = (IWindow_s00eccaf0*)((void**)memory + 1);
        }
        void* object;
        if (icon) {
            icon->AddRef();
            window = icon;
            if (image.p) {
                icon->SetRange(0.0f, 0.0f);
                icon->SetSize((float)((ObjExtent_s00eccaf0*)image.p)->mWidth, (float)((ObjExtent_s00eccaf0*)image.p)->mHeight);
                icon->SetImage((uint32_t)drawable);
                SetWindowDrawableImage((UIWindowInterface*)icon, image.p, -1);
            }
            object = icon->GetByKey(0xee3f516e);
        } else {
            object = 0;
        }
        result.SetObject(object);
        break;
    }
    }

    ret->mFlags = 0;
    ret->mTypeId = 0;
    ((Variant_s00eccaf0*)ret)->Assign(result);
    if (window)
        window->Release();
    return ret;
}

// Globals this file owns
const float kFLTMax = 3.402823466e+38f;   // 0x01488900
const float g_rollHeight = 220.0f;   // 0x01489528
unsigned int g_15abcfc = 0x3fe48e73u;   // 0x015abcfc
unsigned int g_15abd00 = 0xffffffffu;   // 0x015abd00
float g_16c74a0_s00ec30e0;   // 0x016c74a0
float g_16c74a4_s00ec30e0;   // 0x016c74a4
float g_16c74a8_s00ec30e0;   // 0x016c74a8
unsigned char g_ScenarioFlags[8];   // 0x016c7574
void** g_16c757c;   // 0x016c757c
float g_16c7580;   // 0x016c7580
void* kScenarioEditBehaviorDialog_ClassPopupItemLayout;   // 0x016c7590
void** g_16c759c;   // 0x016c759c
void** g_16c75a0;   // 0x016c75a0
void** g_16c75a4;   // 0x016c75a4
extern "C" char g_15abdd4[4] = {0};   // 0x015abdd4
extern "C" uint32_t g_propKeyA = 0xf22a841u;   // 0x015abed8
extern "C" uint32_t g_propKeyB = 0xd87454e6u;   // 0x015abee0
extern "C" CardRoot_s00ec5e80* g_16c7584 = 0;   // 0x016c7584
namespace SP {
int DAT_015aba1c = -1177676103;   // 0x015aba1c
int DAT_015aba20 = 566396871;   // 0x015aba20
}

// ---------------------------------------------------------------- forwarders to the defined names
// The stand-in declarations above are inline forwarders to the names src/game defines.
#include "SP/cSPEditorEconomy.h"
#include "SP/cPollinator.h"
#include "SP/cString.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "cSPVector3.h"

namespace eastl { template <class T> struct fixed_vector_base { void clear(); }; }
struct TripleVector_004e19a0 { void F(); };
namespace SP {
struct cSPPaletteItemRollover_s005e_cf80 { cSPPaletteItemRollover_s005e_cf80(bool); bool Shutdown(); void ResetRollover(); };
struct cPollinator_s0061_08a0 { void PostGetAssetFeedEx(void*, void*); };
class cAchievementsController { public: char AwardAchievement(unsigned int); void AutoTest(unsigned int, int); };
struct cPlanetModel_s00b8_15a0__match { cSPVector3* DirectionToSurfacePosition(cSPVector3*, const cSPVector3*) const; };
struct cGameData_s00b1_81d0 { unsigned int GetDefinition(); };
class cNearNoun { public: const Vec3* GetPosition(); };
}
struct cTimelineSporepediaCardData { void Kick(); cTimelineSporepediaCardData(); ~cTimelineSporepediaCardData(); };
struct cSPUIPropertyLayout_s0082_7fa0 { void SetCargoKey(int, int); };
struct CPL { void SetFlag(bool); ~CPL(); };
struct Elem32_s00899420;
struct Vec32_s00899420 { Elem32_s00899420* Erase(Elem32_s00899420*, Elem32_s00899420*); };
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float*); };
struct COps_s00c0_4590 { void* FUN_00c04590(); };
struct CCM_s00c0_ddb0 { char e420(); };
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);
};
struct CLocoObject { bool IsNearGoal(); };
struct WStr;
struct BigObj { bool FinalizeString(WStr*); };
struct TutCmds_s2a490 { void Build_00f2a6a0(); };
namespace s00f3de30 { struct cX { void* FUN_00f3e8a0(int); int HasComplexityLeft(int); }; }
void __fastcall Migrated_00ecdd70(int*);
void __fastcall FUN_00ece790(int*);
int QueryStimulus(cStimulusContext*, unsigned int);
struct UIWindowInterface;
char SetWindowIconImage(UIWindowInterface*, int, void*);
int HasActiveModalWindow();
int ResourceKeyToIcon(int*);
extern "C" void* GetController_00675250();
extern "C" void* Pollinator_0067cb30();
extern "C" unsigned char GetPropertyAsVector2(void*, unsigned, void*);
extern "C" unsigned char GetPropertyAsKey_006a1250(void*, unsigned, void*);
extern "C" unsigned char GetPropertyAsText(void*, unsigned, void*);
extern "C" bool IsSomething();
extern "C" void* CreateImageFromResource2(void*, void*, int, int, int);
extern "C" void* GetWindowIconImage(void*, int, int);
extern "C" void SetWindowAreaToParent_00806bf0(void*);
extern "C" void* AutoSizeWindowForText_00806e40(void*, int, int);

__forceinline T12* KeyVec_s00ec5e80::erase(T12* first, T12* last)
{ return (T12*)((Vec12*)this)->erase((::T12*)first, (::T12*)last); }
__forceinline void* __cdecl FUN_00540520(void* a)
{ ((TripleVector_004e19a0*)a)->F(); return a; }
__forceinline char FUN_0054e460(AssetDirectory_s00ec51a0* dir, unsigned int lo, unsigned int hi, void* out)
{ return ((SP::Pollen::PollinatorAssetDirectory const*)dir)->GetLocalKey(((unsigned __int64)hi << 32) | lo, (EA::ResourceMan::Key*)out); }
__forceinline bool TestAssetDirectory_s00ec51a0::FUN_0054e460(unsigned __int64 id, TestTextKey_s00ec51a0* key)
{ return ((SP::Pollen::PollinatorAssetDirectory const*)this)->GetLocalKey(id, (EA::ResourceMan::Key*)key); }
__forceinline u8 AssetDirectory::GetLocalKey(u32 lo, u32 hi, void* out)
{ return ((SP::Pollen::PollinatorAssetDirectory const*)this)->GetLocalKey(((unsigned __int64)hi << 32) | lo, (EA::ResourceMan::Key*)out); }
__forceinline char FUN_0054e530(AssetDirectory_s00ec51a0* dir, const void* key, unsigned long long* out, bool b)
{ return ((SP::Pollen::PollinatorAssetDirectory const*)dir)->GetServerId(*(EA::ResourceMan::Key const*)key, (uint64_t*)out, b); }
__forceinline bool TestAssetDirectory_s00ec51a0::FUN_0054e530(const TestTextKey_s00ec51a0* key, unsigned __int64* id, bool create)
{ return ((SP::Pollen::PollinatorAssetDirectory const*)this)->GetServerId(*(EA::ResourceMan::Key const*)key, (uint64_t*)id, create); }
__forceinline char FUN_0054e740(AssetDirectory_s00ec51a0* dir, unsigned int lo, unsigned int hi)
{ return ((SP::Pollen::PollinatorAssetDirectory const*)dir)->IsPending(((unsigned __int64)hi << 32) | lo); }
__forceinline bool TestAssetDirectory_s00ec51a0::FUN_0054e740(unsigned __int64 id)
{ return ((SP::Pollen::PollinatorAssetDirectory const*)this)->IsPending(id); }
__forceinline void TestAssetDirectory_s00ec51a0::FUN_0054ed50(unsigned __int64 id, bool now)
{ ((SP::Pollen::PollinatorAssetDirectory*)this)->PurgeAssetById(id, now); }
static __forceinline void CollectIds_00ec5340(void* asset, TestIdVector_s00ec51a0* ids, unsigned int flags)
{ ((PropBaseA22*)asset)->GetBufs((mig_0066f9f0::port_006707a0::IdVector*)ids, flags); }
static __forceinline void RequestFeed_00ec5340(unsigned __int64 id)
{ ((SP::cPollinator_s0061_08a0*)Pollinator_0067cb30())->PostGetAssetFeedEx((void*)(unsigned)id, (void*)(unsigned)(id >> 32)); }
static __forceinline void DownloadAsset_00ec5340(unsigned __int64 id)
{ ((SP::cPollinator*)Pollinator_0067cb30())->DownloadAsset(id); }
__forceinline char FUN_005962b0(Vec34_s00ec51a0* self)
{ ((eastl::fixed_vector_base<uint64_t>*)self)->clear(); return 0; }
__forceinline void cEconomyValues_s00ecfb40::SendChangedMessage()
{ ((SP::cSPEditorEconomy*)this)->SendChangedMessage(); }
__forceinline void __fastcall FUN_005c6bf0(void* a0)
{ ((SP::cPaletteWidget*)a0)->SP::cPaletteWidget::cPaletteWidget(); }
__forceinline void __fastcall FUN_005c6d20(void* a0)
{ ((SP::cPaletteWidget*)a0)->SP::cPaletteWidget::Shutdown(); }
__forceinline void TC_5c6ca0::FUN_005c6ca0(void* a0, void* a1, void* a2, void* a3)
{ ((SP::cPaletteWidget*)this)->SP::cPaletteWidget::Init((SP::cSPPaletteItem*)a0, (EA::UTFWin::IWindow_s005e_e480*)a1, (int)a2, (int)a3); }
__forceinline unsigned char TC_ecbb10::FUN_005c6d70(void* win, Msg_ecbb10* msg)
{ return ((SP::cPaletteWidget*)this)->SP::cPaletteWidget::DoMessage((EA::UTFWin::IWindow_s005e_e480*)win, *(EA::UTFWin::Message_s005e_e480 const*)msg); }
__forceinline void RolloverBase::Ctor(bool flag)
{ ((SP::cSPPaletteItemRollover_s005e_cf80*)this)->SP::cSPPaletteItemRollover_s005e_cf80::cSPPaletteItemRollover_s005e_cf80(flag); }
__forceinline void  __fastcall FUN_005ed650(void* self)
{ ((SP::cSPPaletteItemRollover_s005e_cf80*)self)->Shutdown(); }
__forceinline void  __fastcall FUN_005ed6c0(void* a0)
{ ((SP::cSPPaletteItemRollover_s005e_cf80*)a0)->ResetRollover(); }
__forceinline void Pollinator::PostEatFeed(void* feed)
{ ((SP::cPollinator_s0060_f910*)this)->PostEatFeed(feed); }
__forceinline void TestPollinator_s00ec51a0::FUN_006108a0(unsigned __int64 id)
{ ((SP::cPollinator*)this)->DownloadAsset(id); }
__forceinline void TestPollinator_s00ec51a0::FUN_00610c20(unsigned __int64 id)
{ ((SP::cPollinator_s0061_08a0*)this)->PostGetAssetFeedEx((void*)(unsigned)id, (void*)(unsigned)(id >> 32)); }
__forceinline void  __fastcall FUN_00641e10(void* self)
{ ((cTimelineSporepediaCardData*)self)->Kick(); }
__forceinline void CExt_s00ec30e0::Kick()
{ ((cTimelineSporepediaCardData*)this)->Kick(); }
__forceinline void CardDataBase_s00ec41e0::reinit()
{ ((cTimelineSporepediaCardData*)this)->cTimelineSporepediaCardData::cTimelineSporepediaCardData(); }
__forceinline void  __fastcall FUN_00642190(void* self)
{ ((cTimelineSporepediaCardData*)self)->cTimelineSporepediaCardData::~cTimelineSporepediaCardData(); }
__forceinline void CExt_s00ec30e0::Dispatch(Msg_s00ec30e0* a0)
{ HandleMessage((unsigned int const*)a0); }
__forceinline void* __cdecl FUN_0067cb30()
{ return Pollinator_0067cb30(); }
__forceinline Pollinator_s00ec51a0* FUN_0067cb30_s00ec51a0()
{ return (Pollinator_s00ec51a0*)Pollinator_0067cb30(); }
__forceinline unsigned char __cdecl FUN_006a10c0(void* a0, unsigned a1, void* a2)
{ return GetPropertyAsVector2(a0, a1, a2); }
__forceinline unsigned char __cdecl FUN_006a1250(void* a0, unsigned a1, void* a2)
{ return GetPropertyAsKey_006a1250(a0, a1, a2); }
__forceinline unsigned char __cdecl FUN_006a1360(void* a0, unsigned a1, void* a2)
{ return GetPropertyAsText(a0, a1, a2); }
__forceinline void  __fastcall FUN_006b5060(void* a0)
{ ((SP::cString*)a0)->SP::cString::cString(); }
__forceinline void  __fastcall FUN_006b5240(void* a0)
{ ((SP::cString*)a0)->SP::cString::~cString(); }
__forceinline void cSettingsBlock_s00ecfb40::CString_s00ecfb40::Load(unsigned int a0, unsigned int a1, int a2)
{ ((SP::cString*)this)->Load(a0, a1, (wchar_t const*)a2); }
__forceinline void* __cdecl FUN_00806230(void* a, void* b, int c, int d, int e)
{ return CreateImageFromResource2(a, b, c, d, e); }
__forceinline void* __cdecl FUN_00806880(void* a0, int a1, int a2)
{ return GetWindowIconImage(a0, a1, a2); }
__forceinline char  __cdecl FUN_00806aa0(void* a0, void* a1)
{ return SetWindowIconImage((UIWindowInterface*)a0, (int)a1, 0); }
__forceinline char __cdecl FUN_00806aa0(void* window, void* resource, int flag)
{ return SetWindowIconImage((UIWindowInterface*)window, (int)resource, (void*)flag); }
__forceinline void  __cdecl FUN_00806bf0(void* a0)
{ SetWindowAreaToParent_00806bf0(a0); }
__forceinline void* __cdecl SPUIHelpers_AutoSizeWindowForText(void* a0, int a1, int a2)
{ return AutoSizeWindowForText_00806e40(a0, a1, a2); }
__forceinline void cSPUIInfoLineTray::Show(void* window, float a, float b, uint32_t* args)
{ Method(window, a, b, (void*)args); }
__forceinline void cSPUIInfoLineTray::Clear()
{ dtor(); }
__forceinline void MenuOwner_00ec7770::FUN_0081b650(void* item, int flag)
{ ((cSPUIPopupMenuWin*)this)->AddMenuItem2((cSPUIPopupMenuItemWin*)item, flag != 0); }
__forceinline QueueItem_ec8f40* __thiscall cSPUIPopupMenuWin::Pop(int flag)
{ return (QueueItem_ec8f40*)FindChild(flag); }
__forceinline void Rollover::SetCargoKey(int keyA, int keyB)
{ ((cSPUIPropertyLayout_s0082_7fa0*)this)->SetCargoKey(keyA, keyB); }
__forceinline void Rollover::SetFlag(int f)
{ ((CPL*)this)->SetFlag(f != 0); }
__forceinline void CPLBase::Dtor()
{ ((CPL*)this)->CPL::~CPL(); }
__forceinline void SPUIStdDrawable::SetImageIcon(int idx, int image)
{ SetImageIcon((unsigned int)idx, (EA::UTFWin::Image*)image); }
extern "C" __forceinline void __cdecl EA_MultiHeapDelete_s00ecfb40(void* a0)
{ EA::UTFWin::MultiHeapObject::operator delete(a0); }
__forceinline unsigned int cGameData_s00b1_81d0::GetDefinition()
{ return ((SP::cGameData_s00b1_81d0*)this)->GetDefinition(); }
__forceinline char Simulator_cCreatureBase::B7e3e0(Vec3_s00ec2250* v)
{ return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)v); }
__forceinline Vec3_s00ec2250* Simulator_cCreatureBase::DirectionToSurfacePosition(Vec3_s00ec2250* a, Vec3_s00ec2250* b)
{ return (Vec3_s00ec2250*)((SP::cPlanetModel_s00b8_15a0__match const*)this)->DirectionToSurfacePosition((cSPVector3*)a, (cSPVector3 const*)b); }
__forceinline int C_00c04590::FUN_00c04590()
{ return (int)((COps_s00c0_4590*)this)->FUN_00c04590(); }
__forceinline void* Simulator_cCreatureBase::Get0()
{ return ((COps_s00c0_4590*)this)->FUN_00c04590(); }
__forceinline int C_00c047d0::FUN_00c047d0()
{ return ((CreatureBase_s00c0_45a0*)this)->Sub47d0(); }
__forceinline unsigned int Simulator_cCreatureBase::Sub47d0()
{ return ((CreatureBase_s00c0_45a0*)this)->Sub47d0(); }
__forceinline char __cdecl FUN_00c0e420(void* creature)
{ return ((CCM_s00c0_ddb0*)creature)->e420(); }
__forceinline int Simulator_cCreatureBase::C0f4f0()
{ return ((S_00c0f4f0 const*)this)->Count(); }
__forceinline int C_00c0f780::FUN_00c0f780()
{ return ((::Simulator_cCreatureBase*)this)->FindFirstValid(); }
__forceinline int C_00c0f8a0::FUN_00c0f8a0(unsigned int a0)
{ return (int)((::Simulator_cCreatureBase*)this)->GetAt(a0); }
__forceinline int Simulator_cCreatureBase::FindByCombatant(void* o)
{ return FindByCombatant((int)o); }
__forceinline void* Simulator_cCreatureBase::PlayAnimation(unsigned int id, int a, int b)
{ return (void*)((CreatureBase*)this)->PlayAnimation(id, a != 0, b); }
__forceinline void Simulator_cCreatureBase::C14750(int a)
{ ((CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }
__forceinline void* Simulator_cCreatureBase::C15bd0(int a, int b, int c)
{ return ((cSPCreatureBase_s00c1_5310*)this)->FUN_00c15bd0(a, (unsigned char)b, c); }
__forceinline bool SP::Loco5::IsNearGoal()
{ return ((CLocoObject*)this)->IsNearGoal(); }
__forceinline char Simulator_cCreatureBase::IsNearGoal()
{ return ((CLocoObject*)this)->IsNearGoal(); }
__forceinline void* Simulator_cCreatureBase::GetPosition()
{ return (void*)((SP::cNearNoun*)this)->GetPosition(); }
__forceinline void __thiscall P_00c70110::Assign(void* src)
{ assign((O_00c70110*)src); }
__forceinline void C_00d997e0::FUN_00d997e0()
{ ((behavior_stimuli*)this)->GetAny(); }
__forceinline void* __cdecl FUN_00d998d0_ec2250(void* h, unsigned int id)
{ return (void*)::QueryStimulus((cStimulusContext*)h, id); }
__forceinline char __cdecl FUN_00ec2130(void* c, void* t, float dt)
{ return SP::FUN_00ec2130((SP::cSPCreatureBase*)c, (SP::PickupTimer*)t, dt); }
__forceinline void* FUN_00ec4430_s00ec5340(void* first, void* last, const void* key)
{ return FUN_00ec4430((Rec_s00ec40b0*)first, (Rec_s00ec40b0*)last, (Rec_s00ec40b0 const*)key); }
__forceinline char cTestScript::M_00ec46c0()
{ return FUN_00ec46c0((void*)this); }
__forceinline void cTestScript::M_00ec4750()
{ FUN_00ec4750((void*)this); }
__forceinline void* __cdecl FUN_00ec4d30(void* a, void* b, void* c)
{ return FUN_00ec4d30(a, b, (uint32_t*)c); }
__forceinline void cTestScript::FUN_00ec4f70(int a, int b)
{ ((SporepediaAssetController_s00ec4f70*)this)->Reset((char)a, b); }
__forceinline void CScriptOps_s00ec51a0::OpReset(int a, int b)
{ ((SporepediaAssetController_s00ec4f70*)this)->Reset((char)a, b); }
__forceinline void cTestScript::M_00ec5100()
{ ((SporepediaAssetController_s00ec4f70*)this)->FUN_00ec5100(); }
__forceinline void cTestScript::M_00ec5160()
{ ((SporepediaAssetController_s00ec4f70*)this)->Finish(); }
__forceinline void cTestScript::OnReset()
{ ((cTestScript_s00ec51a0*)this)->Tick(); }
__forceinline char cTestScript::StepMessage(char replay)
{ return ((cTestScript_s00ec51a0*)this)->HandleMessage(replay); }
__forceinline void cTestScript::OnTick(int msg, void* args)
{ ((cTestScript_s00ec51a0*)this)->ProcessMessage(msg, args); }
__forceinline void cTestScript::M_00ec5b10()
{ ((cTestScript_s00ec51a0*)this)->DebugDraw(); }
__forceinline void cTestScript::M_00ec5c70()
{ ((cTestScript_s00ec51a0*)this)->DebugDrawHelper(); }
__forceinline int __cdecl FUN_00ec6940(const void* a0, float a1)
{ return FUN_00ec6940((float*)a0, a1); }
__forceinline int __cdecl FUN_00ec6ea0_i(int a, void* b)
{ return FUN_00ec6ea0((int**)a, (int*)b); }
__forceinline void  __cdecl FUN_00ec7950(int a0)
{ FUN_00ec7950((void*)a0); }
__forceinline void  __cdecl FUN_00ec7e90()
{ Migrated_00ec7e90(); }
__forceinline void AnalysisInfoVec::FUN_00ec8ed0(int count)
{ ((Vec32*)this)->Resize(count); }
__forceinline void  __cdecl FUN_00ecabc0(void* a0)
{ FUN_00ecabc0((Region_s00ec9e20*)a0); }
__forceinline float PIUI_ecbb10::FUN_00ecb7a0(float a0)
{ return ((CItem_s00ecad70*)this)->FUN_A(a0); }
__forceinline float PIUI_ecbb10::FUN_00ecb830(float a0)
{ return ((CItem_s00ecad70*)this)->FUN_B(a0); }
__forceinline void VariantFill::Set(uint32_t value)
{ ((TC_8b0_ecbb10*)this)->FUN_00ecc8b0((unsigned short*)value); }
__forceinline void cEditorResource2_s00ecfb40::BaseDestroy()
{ Migrated_00ecdd70((int*)this); }
__forceinline void cTrayBase_s00ecfb40::Refresh()
{ ::FUN_00ece790((int*)this); }
__forceinline int  __cdecl ResourceKeyToIcon(int a)
{ return ResourceKeyToIcon((int*)a); }
__forceinline bool  __fastcall FUN_00f25730(void* self)
{ return ((Obj*)self)->fn25730(); }
__forceinline void  __fastcall FUN_00f2a6a0(void* a0)
{ ((TutCmds_s2a490*)a0)->Build_00f2a6a0(); }
__forceinline u8 PropBaseA22::Check(int a, void* keys)
{ return (u8)FUN_00f2c330(a != 0, (KeyVec_s2b3d0*)keys); }
__forceinline unsigned char cSelectionServer_s00ecfb40::HasComplexityLeft(int a0)
{ return (unsigned char)((s00f3de30::cX*)this)->HasComplexityLeft(a0); }
__forceinline void  __cdecl operator_delete(void* p)
{ ::operator delete[](p); }
__forceinline void* __cdecl operator new[](unsigned int size, const char* name, int a, int b, int c, int d)
{ return operator new[](size, name, a, (unsigned int)b, (const char*)c, d); }
__forceinline void* EAAllocate(uint32_t size, const char* name, int a, int b, int c, int d)
{ return operator new[](size, name, a, (unsigned int)b, (const char*)c, d); }
__forceinline void* operator_new(uint32_t size, const char* name, int flags, int align, const char* file, int line)
{ return operator new[](size, name, flags, (unsigned int)align, file, line); }

#undef PlayAnimation
#undef FUN_00c0f4f0
#undef FUN_00c14750
#undef FUN_00c15bd0
struct Spatial_s00c41ec0;
namespace SP { struct cCreatureBase_s00d7_d370; unsigned int FUN_00d7d370(cCreatureBase_s00d7_d370*, float*); }
struct IObj2; float GetSpeed(IObj2*);
struct SlotMessage;
#include "SP/SlotMessage.h"
extern "C" void* GetImportExport();
__forceinline void Simulator_cCreatureBase::ClearAll(int a, int flags)
{ ((Stimuli*)this)->ClearAll(a, flags); }
__forceinline void* SP::cSPCreatureBase::FUN_00c0f8a0(int i)
{ return ((::Simulator_cCreatureBase*)this)->GetAt(i); }
namespace SP {
__forceinline void* FUN_00d7d370(cSPCreatureBase* c, const Vec3* v)
{ return (void*)FUN_00d7d370((cCreatureBase_s00d7_d370*)c, (float*)v); }
__forceinline bool FUN_00c7d090(int obj, int* table)
{ return ::FUN_00c7d090((void*)obj, table); }
}
__forceinline void Simulator_cCreatureBase::MoveToPointAndFacing(int mode, const Vec3_s00ec2250* p, const Vec3_s00ec2250* f, float a, float b)
{ ((cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (Vec3f*)p, (Vec3f*)f, a, b); }
__forceinline bool StageSet::FinalizeString(WStr* name)
{ return ((BigObj*)this)->FinalizeString(name); }
__forceinline const unsigned short* CStr_ecbb10::GetText()
{ return (const unsigned short*)((const SP::cString*)this)->c_str(); }
namespace SP {
__forceinline const wchar_t* cString3::GetText()
{ return ((const cString*)this)->c_str(); }
}
__forceinline void* __cdecl FUN_00810000(void* p)
{ ((cSPUILayout*)p)->cSPUILayout::cSPUILayout(); return p; }
__forceinline void* __fastcall Property_GetBool_0(void* prop)
{ return ((const EA::Variant*)prop)->GetBool(); }
__forceinline void* __fastcall Property_GetInt_0(void* prop)
{ return ((const EA::Variant*)prop)->GetInt(); }
__forceinline void KillSlotMsg::Destruct()
{ ((SlotMessage*)this)->Destruct(); }
extern "C" __forceinline void* FUN_005f7930()
{ return GetImportExport(); }
namespace port_00dcbf00 { __forceinline float __cdecl GetSpeed(void* loco) { return ::GetSpeed((IObj2*)loco); } }
__forceinline void Vec32::DoInsertValues(Item32* position, unsigned n, const Item32& value)
{ ((BigVec*)this)->Insert((Big*)position, n, (const Big*)&value); }
__forceinline void* PropBaseA22::GetKeys(void* out, int n)
{ FUN_00f2b4f0((KeyVec_s2b3d0*)out, n); return out; }
__forceinline void* PropBaseA22::GetBufs(void* out, int n)
{ GetBufs((mig_0066f9f0::port_006707a0::IdVector*)out, (unsigned int)n); return out; }
__forceinline void* PropBaseA22::Resolve(void* in, void* out)
{ return (void*)FUN_00f2c070((KeyVec_s2b3d0*)in, (KeyVec_s2b3d0*)out); }
__forceinline void* __cdecl FUN_00f473a0(unsigned size, const char* name, int a, int b, const char* file, int line)
{ return operator new[](size, name, a, (unsigned int)b, file, line); }

// Globals this file owns.
float gDragX0_16c75b0;
float gDragY0_16c75b4;
unsigned gDragSteps_16c75b8;
float gDragStartX_16c75bc;
float gDragStartY_16c75c0;
float gDragEndX_16c75c4;
float gDragEndY_16c75c8;
float gDragHomeX_16c75cc;
float gDragHomeY_16c75d0;
unsigned gDragInitFlags_16c75d4;
__forceinline char FUN_0054ed50(AssetDirectory_s00ec51a0* dir, unsigned int lo, unsigned int hi, int c)
{ return ((SP::Pollen::PollinatorAssetDirectory*)dir)->PurgeAssetById(((unsigned __int64)hi << 32) | lo, c != 0); }
namespace SP { __forceinline double __fastcall RandomDoubleUniform(void* rng)
{ return ((EA::Random::RandomLinearCongruential*)rng)->RandomDoubleUniform(); } }
extern "C" void* GetDefaultAllocator_009512c0();
namespace EA { namespace UTFWin { __forceinline void* GetDefaultAllocator() { return GetDefaultAllocator_009512c0(); } } }
