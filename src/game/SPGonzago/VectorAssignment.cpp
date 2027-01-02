// eastl::vector<T>::operator= and the copy constructor for elements that are copied as plain memory.
// Retail has one copy of these per element type; the types themselves are only known by their size,
// so the records below are named after it.
#include "game/types.h"
#include "eastl/vector.h"
#include "EA/Allocator/GlobalOperators.h"

extern "C" const char kSimulatorHeapName[];   // 0x013f09b4 "Simulator"
extern "C" const char kEastlAllocatorFile[];  // 0x013ebb38 path of EASTL's allocator.h

struct Record12 { uint32_t mWords[3]; };
struct Quad16 { uint32_t mWords[4]; };            // element of the vectors assigned at 0x00bc4082
struct EffectRecord16 { uint32_t mWords[4]; };    // element of the terrain effect vector of 0x00f63a93
struct Record32 { uint32_t mWords[8]; };

// What eastl::uninitialized_copy passes on by value: wrapped pointers and an empty type tag.
struct RecordCopyTag { RecordCopyTag() {} };
template <typename T>
struct RecordIterator {
  T* mIterator;
  explicit RecordIterator(T* p) : mIterator(p) {}
};

template <typename T>
T* CopyRecords(const T* first, const T* last, T* dest);  // eastl::copy: 0x00c06600
template <typename T>
RecordIterator<T> UninitializedCopyRecords(RecordIterator<const T> first, RecordIterator<const T> last,
                                           RecordIterator<T> dest,
                                           RecordCopyTag);  // 0x00898b80, 0x00c04920

template struct RecordIterator<Quad16>;  // complete, so that a C function may return it

// The linker kept one copy of both for all 16-byte elements.
extern "C" Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* dest);  // 0x00705250
extern "C" RecordIterator<Quad16> UninitCopy16(RecordIterator<const Quad16> first, RecordIterator<const Quad16> last,
                                               RecordIterator<Quad16> dest, RecordCopyTag);  // 0x007f1890
inline Quad16* CopyRecords(const Quad16* first, const Quad16* last, Quad16* dest) {
  return copy_705250(first, last, dest);
}
inline EffectRecord16* CopyRecords(const EffectRecord16* first, const EffectRecord16* last, EffectRecord16* dest) {
  return (EffectRecord16*)copy_705250((const Quad16*)first, (const Quad16*)last, (Quad16*)dest);
}

template <typename T>
inline T* UninitializedCopy(const T* first, const T* last, T* dest) {
  const RecordIterator<T> end(UninitializedCopyRecords(RecordIterator<const T>(first), RecordIterator<const T>(last),
                                                       RecordIterator<T>(dest), RecordCopyTag()));
  return end.mIterator;
}
inline Quad16* UninitializedCopy(const Quad16* first, const Quad16* last, Quad16* dest) {
  const RecordIterator<Quad16> end(UninitCopy16(RecordIterator<const Quad16>(first), RecordIterator<const Quad16>(last),
                                                RecordIterator<Quad16>(dest), RecordCopyTag()));
  return end.mIterator;
}
inline EffectRecord16* UninitializedCopy(const EffectRecord16* first, const EffectRecord16* last, EffectRecord16* dest) {
  return (EffectRecord16*)UninitializedCopy((const Quad16*)first, (const Quad16*)last, (Quad16*)dest);
}

template <typename T>
struct RecordVector : eastl::VectorBase<T> {
  RecordVector(const RecordVector& other);
  RecordVector& operator=(const RecordVector& other);

 private:
  // Room for n elements, filled from [first, last): 0x00bc3e60, 0x0089a510, 0x00c065a0.
  T* DoAllocateAndCopy(uint32_t n, const T* first, const T* last);

  static T* DoAllocate(uint32_t n) {
    return n ? (T*)operator new[](n * sizeof(T), kSimulatorHeapName, 0, 0, kEastlAllocatorFile, 0xd1) : 0;
  }
  // The heap keeps a word in front of each block; 0 marks one that is not to be freed.
  static void DoFree(T* p) {
    if (p && ((int*)p)[-1]) operator delete[](p);
  }
};

template <typename T>
RecordVector<T>::RecordVector(const RecordVector& other) {
  const int n = (int)(other.mpEnd - other.mpBegin);
  this->mpBegin = DoAllocate(n);
  this->mpEnd = this->mpBegin;
  this->mpCapacity = this->mpBegin + n;
  this->mpEnd = UninitializedCopy((const T*)other.mpBegin, (const T*)other.mpEnd, this->mpBegin);
}

template <typename T>
RecordVector<T>& RecordVector<T>::operator=(const RecordVector& other) {
  if (&other != this) {
    const uint32_t n = other.mpEnd - other.mpBegin;
    if (n > (uint32_t)(this->mpCapacity - this->mpBegin)) {
      T* const newData = DoAllocateAndCopy(n, other.mpBegin, other.mpEnd);
      DoFree(this->mpBegin);
      this->mpBegin = newData;
      this->mpCapacity = this->mpBegin + n;
    } else if (n > (uint32_t)(this->mpEnd - this->mpBegin)) {
      CopyRecords((const T*)other.mpBegin, (const T*)other.mpBegin + (this->mpEnd - this->mpBegin), this->mpBegin);
      UninitializedCopy((const T*)other.mpBegin + (this->mpEnd - this->mpBegin), (const T*)other.mpEnd, this->mpEnd);
    } else {
      CopyRecords((const T*)other.mpBegin, (const T*)other.mpEnd, this->mpBegin);
    }
    this->mpEnd = this->mpBegin + n;
  }
  return *this;
}

// @ 0x00b84ba0 ??0?$RecordVector@URecord12@@@@QAE@ABU0@@Z
template RecordVector<Record12>::RecordVector(const RecordVector<Record12>& other);

// @ 0x00bc3f50 ??4?$RecordVector@UQuad16@@@@QAEAAU0@ABU0@@Z
template RecordVector<Quad16>& RecordVector<Quad16>::operator=(const RecordVector<Quad16>& other);

// @ 0x00c06b10 ??4?$RecordVector@URecord32@@@@QAEAAU0@ABU0@@Z
template RecordVector<Record32>& RecordVector<Record32>::operator=(const RecordVector<Record32>& other);

// @ 0x00f63570 ??4?$RecordVector@UEffectRecord16@@@@QAEAAU0@ABU0@@Z
template RecordVector<EffectRecord16>& RecordVector<EffectRecord16>::operator=(const RecordVector<EffectRecord16>& other);
