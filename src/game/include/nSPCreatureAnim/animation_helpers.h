// Hand-written (not generated): helpers defined in SPCreatureAnim/animation.obj (src/game/SPCreatureAnim/animation.cpp),
// declared here so other files can call them by name. Layouts come from the retail code that uses them.
#ifndef GAME_NSPCREATUREANIM_ANIMATION_HELPERS_H
#define GAME_NSPCREATUREANIM_ANIMATION_HELPERS_H
#include "game/types.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "nSPCreatureAnim/goal_pos_rot.h"

namespace nSPCreatureAnim {

// Rotates v by the unit quaternion q (v + 2 * (q.xyz x (q.xyz x v + q.w * v))).   // 0x0099c1a0
cSPVector3 QuatRotate(const cSPQuaternion& q, const cSPVector3& v);

// Rotates v by the inverse of the unit quaternion q.   // 0x0099c310
cSPVector3 QuatRotateInverse(const cSPQuaternion& q, const cSPVector3& v);

// Divides the goal's position by its weight and normalizes its rotation, leaving both weights at 1.   // 0x0099ce40
void __fastcall Unitize(goal_pos_rot* goal);

// Up to eight keyed channel values summed with their weights (a body's deform accumulator in retail).
struct ChannelAccum {
    struct Entry {                  // 0x14 bytes
        uint32_t mKey;              // +0x00
        uint32_t mFlags;            // +0x04
        float mValue;               // +0x08
        float mValue2;              // +0x0c
        float mWeight;              // +0x10
    };
    uint32_t mCount;                // +0x00
    Entry mEntries[8];              // +0x04

    bool Add(uint32_t key, uint32_t flags, float value, float weight);                  // 0x0099c4a0
    bool Add(uint32_t key, uint32_t flags, float value, float value2, float weight);    // 0x0099c540
};

// Reference-counted block that owns one raw buffer.
struct RefBlock {
    char       pad00[0x1c];
    void*      mpBuffer;            // +0x1c
    char       pad20[0x10];
    int        mRefCount;           // +0x30

    int Release();                  // 0x0099f0b0
};

// Reference-counted animation goal state (the payload of an animation goal's first pointer).
struct SAnim {
    void*         p00;              // +0x00
    void*         p04;              // +0x04
    RefBlock*     p08;              // +0x08
    int           f0c;              // +0x0c
    int           f10;              // +0x10
    int           f14;              // +0x14
    int           vBegin;           // +0x18
    int           vEnd;             // +0x1c
    int           vCap;             // +0x20
    int           pad24[2];         // +0x24
    float         fv[32];           // +0x2c..+0xab
    unsigned char bAc;              // +0xac
    unsigned char bAd;              // +0xad
    unsigned char padAe[2];         // +0xae
    double        dB0;              // +0xb0
    double        dB8;              // +0xb8
    int           c0;               // +0xc0
    int           c4;               // +0xc4
    unsigned char helper[0x14];     // +0xc8
    int           fDc;              // +0xdc

    // Releases the three references, zeroes the state and gives it a new serial; with clearInstances it also
    // empties the instance vector.
    void Reset(char clearInstances);    // 0x009a3080
};

}  // namespace nSPCreatureAnim

#endif  // GAME_NSPCREATUREANIM_ANIMATION_HELPERS_H
