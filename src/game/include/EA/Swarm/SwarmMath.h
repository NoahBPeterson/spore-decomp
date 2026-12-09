// Hand-written (not generated): the EA::Swarm steering helpers defined in src/game/Swarm/_at_00a70000.cpp, so other
// files can call them by name.  Layouts follow the dev build's types (work/devbuild/types.json), re-laid to retail
// sizes: a retail eastl::vector is 0x14 bytes (eastl/vector.h), so cRandomWalk::mWalkLoopType sits at +0x30 and
// cAttractor::mRange at +0x14.
#ifndef GAME_EA_SWARM_SWARMMATH_H
#define GAME_EA_SWARM_SWARMMATH_H
#include "game/types.h"
#include "eastl/allocator.h"
#include "eastl/vector.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/IO/IStream.h"

namespace EA {
namespace Swarm {

// Random-walk steering description (dev size 0x30, retail 0x34).
struct cRandomWalk {
  rw::math::fpu::Vector2Template<float, 0> mTime;                   // 0x00 interval between turns (min, max)
  rw::math::fpu::Vector2Template<float, 0> mStrength;               // 0x08 strength (min, max)
  float mTurnRange;                                                 // 0x10
  float mTurnOffset;                                                // 0x14
  float mMix;                                                       // 0x18 0 = horizontal only, 1 = vertical only
  eastl::vector<float, eastl::sp_vector_allocator> mTurnOffsets;    // 0x1c
  unsigned char mWalkLoopType;                                      // 0x30 0 = loop, 1 = hold last, else stop
};

// Attractor description (dev size 0x18, retail 0x1c).
struct cAttractor {
  eastl::vector<float, eastl::sp_vector_allocator> mStrengthCurve;  // 0x00
  float mRange;                                                     // 0x14
  float mKillRange;                                                 // 0x18
};

// One key of a particle path (0x1c, dev and retail).
struct cPathPoint {
  rw::math::fpu::Vector3Template<float, 0> mPosition;  // 0x00
  rw::math::fpu::Vector3Template<float, 0> mVelocity;  // 0x0c
  float mTime;                                         // 0x18
};

// Kinematic part of a particle (0x20, dev and retail).
struct cParticleBase {
  float mAge;                                          // 0x00
  float mLife;                                         // 0x04
  rw::math::fpu::Vector3Template<float, 0> mPosition;  // 0x08
  rw::math::fpu::Vector3Template<float, 0> mVelocity;  // 0x14
};

// Per-particle random-walk state (0x18, dev and retail).
struct cRWState {
  float mNextTime;        // 0x00
  float mStrengthV;       // 0x04
  float mStrengthH;       // 0x08
  float mTheta;           // 0x0c
  float mGamma;           // 0x10
  uint32_t mTurnCounter;  // 0x14

  void Init(cRandomWalk& walk, const rw::math::fpu::Vector3Template<float, 0>& dir, bool instant);  // 0x00a79430
  void Update(cRandomWalk& walk);                                                                   // 0x00a790a0
  void AccumulateForce(rw::math::fpu::Vector3Template<float, 0>* force);                            // 0x00a79300
};

// Base-2/base-3 Halton sequence (0x10, dev and retail).
struct cHaltonSequence2 {
  rw::math::fpu::Vector2Template<float, 0> mPoint;  // 0x00
  uint32_t mBase2;                                  // 0x08 sample index
  volatile uint32_t mBase3;                         // 0x0c base-3 digits of the index, two bits each
  int inc();                                        // 0x00a7c350
  void set(int index);                              // 0x00a7c3d0
};

void sincosf_fast(float angle, float* outSin, float* outCos);                         // 0x00a78ce0
double RandomRangeAboutZero(float range);                                             // 0x00a78f80
void PolarAnglesFromVector(const rw::math::fpu::Vector3Template<float, 0>& v, float* outTheta, float* outGamma);  // 0x00a78fd0
bool InitFromPath(cParticleBase* particle,
                  const eastl::vector<cPathPoint, eastl::sp_vector_allocator>& path);  // 0x00a79660
bool ApplyAttractor(const cAttractor& attractor, const rw::math::fpu::Vector3Template<float, 0>& offset,
                    float strength, rw::math::fpu::Vector3Template<float, 0>* force);    // 0x00a79500

}  // namespace Swarm
}  // namespace EA

void ReadRecordA(EA::IO::IStream* s, EA::Swarm::cRandomWalk* walk);      // 0x00a7b9a0
void ReadRecordB(EA::IO::IStream* s, EA::Swarm::cAttractor* attractor);  // 0x00a7ba10
int GetResourceField(int param);                                         // 0x00a7bca0

#endif  // GAME_EA_SWARM_SWARMMATH_H
