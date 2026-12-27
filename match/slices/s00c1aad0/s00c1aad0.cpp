// Slice s00c1aad0: SP::cSPCreatureBase movement-mode bookkeeping (sprint / stealth), body-part
// reachability and a 16-byte record vector loader.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- (creature module: x87 for sqrt/divides, no EH frame).
#include "types.h"
#include <math.h>

struct Vector3 { float x, y, z; };

void operator_delete__(void* p);                                    // 0x00f47380 (cdecl)
extern const Vector3 kZeroVec;                                      // 0x0168d910
extern const float kLeapMargin;                                     // 0x01582fd8 (3.0)
extern const float kLeapSpeedDefault;                               // 0x01582fc0 (10.0)

// A locomotion request (0x74 bytes): a std-like vector at +0 plus goal data.
struct cLocomotionRequest {
    char* mpBegin;
    uint32_t pad[0x73 / 4];
    cLocomotionRequest();                                           // 0x00ac9850
    cLocomotionRequest(const Vector3* pos, float a, float b);       // 0x00ad29d0 (ret 0xc)
    __forceinline ~cLocomotionRequest()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator_delete__(mpBegin);
    }
};

// A 3x3 rotation block plus the frame that wraps a location:
// { uint16 kind; uint16 pad; Vector3 pos; float scale; cSPMatrix3 basis; } = 0x38 bytes.
struct cSPMatrix3 {
    float mRows[9];
    void Assign(const float* src);                                  // 0x0041cb40 (ret 4)
};

struct cSPLocalFrame {
    uint16_t kind;            // +0x0  (0)
    uint16_t pad0;            // +0x2  (0)
    Vector3 pos;              // +0x4  (kZeroVec)
    float scale;              // +0x10 (1.0f)
    cSPMatrix3 basis;         // +0x14 (source 0x0168db30)
};

// Object returned by Body::FUN_00c41ec0(); only +0x5c is read.
struct cAnimState {
    char pad[0x5c];
    int field5c;              // +0x5c
};

// Secondary base at +0xc0 of a creature.
class Body {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual const Vector3* GetPos();                                // 0x2c
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22();
    virtual const Vector3* GetForward(Vector3* out);                // 0x5c
    virtual void s24(); virtual void s25(); virtual void s26();
    virtual const float* GetBounds(float* out);                     // 0x6c (6 floats: min, max)
    virtual void s28();
    virtual float GetRadius();                                      // 0x74
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void Submit(const cLocomotionRequest& req);             // 0xdc
    const Vector3* GetVelocity();                                   // 0x00d20610 (lea eax,[ecx+0x1c8])
    void FUN_00c446d0(const Vector3* v, bool flag);                 // 0x00c446d0 (ret 8)
    void LocalToWorldTransform(cSPLocalFrame* frame);               // 0x00c897e0 (ret 4)
    cAnimState* FUN_00c41ec0();                                     // 0x00c41ec0
};

// Species data.
struct SpeciesData {
    char pad0[0x548];
    float mLeapRangeAir;       // +0x548
    char pad54c[4];
    float mLeapRange;          // +0x550
    char pad554[0x5c8 - 0x554];
    uint32_t mSprintTime;      // +0x5c8 (sprint duration, ms)
    float mSprintScale;        // +0x5cc (countdown ms per tick)
    int mSprintRate;           // +0x5d0 (added/subtracted from +0xfa0)
    char pad5d4[0x610 - 0x5d4];
    uint32_t m610;             // +0x610
    char pad614[8];
    uint32_t m61c;             // +0x61c
    char pad620[0x698 - 0x620];
    uint32_t m698;             // +0x698
    char pad69c[0x6b0 - 0x69c];
    float mSprintPitch;        // +0x6b0 (pitch applied while sprinting; <= 0 disables)
};

class PlanetModel {
public:
    float FUN_00b7e490();                                           // 0x00b7e490 (float in st0)
    float GetRadiusAt(const Vector3* pos);                          // 0x00b7ef70 (ret 4)
    float FUN_00b82310(Vector3* p);                                 // 0x00b82310 (ret 4)
};
PlanetModel* GetPlanetModel();                                      // 0x00b3d350
Vector3* normalized_safe(Vector3* out, const Vector3* in);          // 0x00449c20 (cdecl, sret-style: out first, returns out)

class IQueryTarget {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void* Query(uint32_t id);                               // 0x5c
};

// eastl::bitset<8> (+0xfa4, the speed modifier flags), spelled out with the members the slice needs.
enum { kSpeedModifierSprint = 5 };

struct SpeedModifierBits {
    unsigned int mWord[1];
    __forceinline unsigned int& word(unsigned int i) { return mWord[i >> 5]; }
    __forceinline unsigned int word(unsigned int i) const { return mWord[i >> 5]; }
    static __forceinline unsigned int mask(unsigned int i) { return 1u << (i & 31); }
    __forceinline bool test(unsigned int i) const { if (i < 8) return (word(i) & mask(i)) != 0; return false; }
    __forceinline void set(unsigned int i, bool v) { if (i < 8) { if (v) word(i) |= mask(i); else word(i) &= ~mask(i); } }
};

class cSPCreatureBase {
public:
    uint32_t vptr;
    char pad04[0xbc];
    Body mBody;                      // +0xc0
    char padc4[0x110 - 0xc4];
    uint32_t mFlags;                 // +0x110
    char pad114[0x137 - 0x114];
    bool mbLeaping;                  // +0x137
    char pad138[0x2a0 - 0x138];
    float mTurnRate;                 // +0x2a0 (FUN_00c0ce80 result)
    char pad2a4[0x2b0 - 0x2a4];
    int mState;                      // +0x2b0
    char pad2b4[0xb20 - 0x2b4];
    SpeciesData* mpSpecies;          // +0xb20
    char padb24[0xb58 - 0xb24];
    union {
        unsigned int mMoveWord;      // +0xb58
        struct {
            unsigned int mMovePad0 : 8;      // +0xb58 bits 0..7
            unsigned int mbFlagB8 : 1;       // +0xb58 bit 8
            unsigned int mbFlagB9 : 1;       // +0xb58 bit 9
            unsigned int mMovePad1 : 22;     // +0xb58 bits 10..31
        };
    };
    char padb5c[0xb80 - 0xb5c];
    float mStealthRate;              // +0xb80
    char padb84[0xbb0 - 0xb84];
    bool mbBB0;                      // +0xbb0 (sprinting)
    bool mbBB1;                      // +0xbb1 (stealthed)
    char padbb2[0xbb4 - 0xbb2];
    uint32_t mBB4;                   // +0xbb4 (sprint countdown)
    char padbb8[0xe58 - 0xbb8];
    float mE58;                      // +0xe58
    char pade5c[0xe7c - 0xe5c];
    IQueryTarget* mpTargetHolder;    // +0xe7c
    char pade80[0xf98 - 0xe80];
    int mF98;                        // +0xf98
    char padf9c[4];
    int mFA0;                        // +0xfa0
    union {
        unsigned int mFA4;           // +0xfa4
        SpeedModifierBits mSpeedModifierFlags;
        struct {
            unsigned int mFA4Pad0 : 5;       // +0xfa4 bits 0..4
            volatile unsigned int mbSpeedBoost : 1;   // +0xfa4 bit 5
            unsigned int mFA4Pad1 : 26;      // +0xfa4 bits 6..31
        };
        struct {
            unsigned int mFA4Lo : 5;                  // +0xfa4 bits 0..4
            volatile unsigned int mFA4Hi : 27;        // +0xfa4 bits 5..31 (bit 0 = speed boost)
        };
    };

    float FUN_00c0ce80(int a, int b);                               // 0x00c0ce80 (ret 8)
    void FUN_00c15dc0(float f);                                     // 0x00c15dc0 (ret 4)
    void FUN_00c18b40(int arg);                                     // 0x00c18b40 (ret 4)
    void InterruptAnimation(uint32_t id, int a, int b);             // 0x00c12310 (ret 0xc)
    int  FUN_00c0c080(int name);                                    // 0x00c0c080 (FindIndex, ret 4)
    void FUN_00c197a0(int index);                                   // 0x00c197a0 (ret 4)
    void FUN_00c0cff0(int a);                                       // 0x00c0cff0 (ret 4)
    void FUN_00c1aad0(unsigned int ms);
    void FUN_00c1ac70(int a, int b, int c, int d, int e, float f);
    void CanReachPointWithBodyPart(const cSPLocalFrame* frame, int a, int b, int c, int d,
                                   int e, float f);                 // 0x00c175d0 (ret 0x1c)
    void SetSprinting(bool sprint);
    void SetStealthed(bool enable, bool force);
    void FUN_00c1b020(int arg);
    __forceinline void UpdateSpeed(int baseSpeed);
    __forceinline void SetSprintState(bool sprinting);
};

// A creature as seen through its target interface.
struct TargetCreature {
    char pad[0xc0];
    Body mBody;
};

// ---------------------------------------------------------------------------
// Movement-mode bookkeeping (sprint / stealth), body-part reachability and the
// two container helpers behind the creature goal vector / a 16-byte record vector.
// ---------------------------------------------------------------------------

class IMessageServer {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Send(uint32_t id, int a, int b);                   // slot 5 (+0x14)
};
IMessageServer* MessageServer();                                    // 0x0067dcc0

struct cGameMode { int mUnused; };
struct cGameModeMgr {
    cGameMode* GetCurrentGameMode();                                // 0x00a42730
};
cGameModeMgr* FUN_00b3d320();                                       // 0x00b3d320
extern cGameMode kGameModeScenario;                                 // 0x01654c10
extern cGameMode kGameModeEditor;                                   // 0x01654c01
extern bool gFlag169e37c;                                           // 0x0169e37c
extern const float kSprintBonus;                                    // 0x0150c900
extern const float kStealthRateDefault;                             // 0x0150c8c0
extern const float kMatrix3Source[3];                               // 0x0168db30

class IAudioSystem {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void* GetListener();                                    // slot 8 (+0x20)
};
IAudioSystem* GetSystemAT();                                        // 0x00a206f0
void Start3dSoundByName(uint32_t id, void* listener, float x, float y, float z);  // 0x00571f80

__forceinline void cSPCreatureBase::UpdateSpeed(int baseSpeed)
{
    float speed;
    if (mbBB0)
        speed = FUN_00c0ce80(2, 1) + kSprintBonus;
    else
        speed = FUN_00c0ce80(baseSpeed, 0);
    mTurnRate = speed;
}
