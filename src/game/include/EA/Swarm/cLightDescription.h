// EA::Swarm::cLightDescription -- hand-written (not generated): the light effect component's description, retail size 0x58.
// The dev build's is 0x44: it has no light type byte, no life / loop pair, and its vectors are 4 bytes shorter.
#ifndef GAME_EA_SWARM_CLIGHTDESCRIPTION_H
#define GAME_EA_SWARM_CLIGHTDESCRIPTION_H
#include <new>
#include <string.h>
#include "EA/Swarm/cDescription.h"
#include "eastl/allocator.h"
#include "eastl/bitset.h"
#include "eastl/vector.h"
#include "rw/math/fpu/VectorTemplates.h"

// The out-of-line vector functions the curves use, under the names their definitions have.
struct FloatVec { FloatVec& operator=(const FloatVec& source); };                                // 0x0050d4e0
struct SPVecFloat_s00455660 { void DoInsertValue(float* position, const float& value); };         // 0x00455660
struct Vec0C { Vec0C& Assign(const Vec0C* source); };                                            // 0x006f5cd0
struct Vec3Vec {
  void ScaleCurve(rw::math::fpu::Vector3Template<float, 0>* position, rw::math::fpu::Vector3Template<float, 0>* value);   // 0x007ed1b0
};

namespace EA {
namespace Swarm {

template <typename P>
struct cCurveIterator {
  P mIterator;
  explicit cCurveIterator(P iterator) : mIterator(iterator) {}
  P base() const { return mIterator; }
};
inline cCurveIterator<float*> CopyCurve(cCurveIterator<const float*> first, cCurveIterator<const float*> last, cCurveIterator<float*> result) {
  const int bytes = (int)((const char*)last.base() - (const char*)first.base());
  return cCurveIterator<float*>((float*)memcpy(result.base(), first.base(), bytes) + (bytes >> 2));
}

template <typename T>
struct cCurveStorage : public eastl::VectorBase<T, eastl::sp_vector_allocator> {
  cCurveStorage() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
  cCurveStorage(int count, const eastl::sp_vector_allocator& allocator);                          // float: 0x004aa350
  ~cCurveStorage() {
    if (this->mpBegin && ((int*)this->mpBegin)[-1])
      operator delete[](this->mpBegin);
  }
  int size() const { return (int)(this->mpEnd - this->mpBegin); }
  bool empty() const { return this->mpBegin == this->mpEnd; }
};

// eastl::vector<float, sp_vector_allocator>
struct cFloatCurve : public cCurveStorage<float> {
  cFloatCurve() {}
  cFloatCurve(const cFloatCurve& source)
      : cCurveStorage<float>(source.size(), source.mAllocatorSlot.mAllocator) {
    mpEnd = CopyCurve(cCurveIterator<const float*>(source.mpBegin), cCurveIterator<const float*>(source.mpEnd),
                      cCurveIterator<float*>(mpBegin)).base();
  }
  cFloatCurve& operator=(const cFloatCurve& source) {
    *(FloatVec*)this = *(const FloatVec*)&source;
    return *this;
  }
  void push_back(const float& value) {
    if (mpEnd < mpCapacity)
      ::new ((void*)mpEnd++) float(value);
    else
      ((SPVecFloat_s00455660*)this)->DoInsertValue(mpEnd, value);
  }
  float* erase(float* first, float* last) {
    memcpy(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= last - first;
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};

// eastl::vector<Vector3, sp_vector_allocator>
struct cColorCurve : public cCurveStorage<rw::math::fpu::Vector3Template<float, 0> > {
  typedef rw::math::fpu::Vector3Template<float, 0> tColor;
  cColorCurve() {}
  cColorCurve(const cColorCurve& source);                                                         // 0x006f50f0
  cColorCurve& operator=(const cColorCurve& source) {
    ((Vec0C*)this)->Assign((const Vec0C*)&source);
    return *this;
  }
  tColor* erase(tColor* first, tColor* last);                                                     // 0x009e0480
  void clear() { erase(mpBegin, mpEnd); }
  void push_back(const tColor& value) {
    if (mpEnd < mpCapacity) {
      tColor* const slot = mpEnd++;
      if (slot) {
        slot->x = value.x;
        slot->y = value.y;
        slot->z = value.z;
      }
    } else
      ((Vec3Vec*)this)->ScaleCurve(mpEnd, (tColor*)&value);
  }
};

inline cDescription::cDescription() {}
inline cDescription::~cDescription() {}

class cLightDescription : public EA::Swarm::cDescription {
 public:
  enum tLightType { kAmbient, kDirectional, kPoint, kSpot, kArea };
  enum tFlag { kHasColor, kHasStrength, kHasSize, kSustain, kNumFlags };

  cLightDescription()
      : mLightType(kDirectional), mLife(1.0f), mLoopCount(0), mPenumbra(0.0f) {}
  cLightDescription(const cLightDescription& source);                                             // 0x00a98ea0
  // the destructor is the implicit one: 0x00a985a0, body 0x00a98520
  cLightDescription& operator=(const cLightDescription& source);                                  // 0x00a98e40

  eastl::bitset<kNumFlags> mFlags;   // +0x08, tFlag
  unsigned char mLightType;          // +0x0c, tLightType
  float mLife;                       // +0x10, seconds; read from version 2 on
  unsigned short mLoopCount;         // +0x14, 0: forever; read from version 2 on
  cColorCurve mColorCurve;           // +0x18
  cFloatCurve mStrengthCurve;        // +0x2c
  cFloatCurve mSizeCurve;            // +0x40, the "size" or "spotWidth" values
  float mPenumbra;                   // +0x54
};

}  // namespace Swarm
}  // namespace EA

#endif  // GAME_EA_SWARM_CLIGHTDESCRIPTION_H
