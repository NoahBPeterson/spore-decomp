// Slice s006c4a70: EASTL introsort (quick_sort_impl / quick_sort) over the 24-byte keyed record, and texture
// coordinates of skinned vertices, projected around an axis.
#include "types.h"
#include "vertex_projection.h"

struct Rec24 {
  uint64_t k0, k1, k2;
};

inline bool operator<(const Rec24& a, const Rec24& b) {
  return a.k0 < b.k0 || (a.k0 == b.k0 && a.k1 < b.k1);
}

void AdjustHeap(Rec24* base, int hole, int len, int top, Rec24 value); // 0x006c2bc0
void MakeHeap(Rec24* first, Rec24* last);                              // 0x006c33b0
void SortHeap(Rec24* first, Rec24* last);                              // 0x006c3430
Rec24* GetPartition(Rec24* first, Rec24* last, Rec24 pivot);           // 0x006c4870
void PartialSort(Rec24* first, Rec24* middle, Rec24* last);            // 0x006c4960
Rec24* Median(Rec24* a, Rec24* b, Rec24* c);                           // 0x006c2970
void InsertionSortA(Rec24* first, Rec24* last);                        // 0x006c27b0
void InsertionSortB(Rec24* first, Rec24* last);                        // 0x006c28a0

// ---------------------------------------------------------------------------
// Introsort
// ---------------------------------------------------------------------------

// @ 0x006c4a70
void QuickSortImpl(Rec24* first, Rec24* last, int depth) {
  int n = (int)(last - first);
  while (n > 0x1c && depth > 0) {
    Rec24 pivot = *Median(first, first + (last - first) / 2, last - 1);
    Rec24* mid = GetPartition(first, last, pivot);
    --depth;
    QuickSortImpl(mid, last, depth);
    n = (int)(mid - first);
    last = mid;
  }
  if (depth == 0)
    PartialSort(first, last, last);
}

static inline int Log2(int n) {
  int i = 0;
  while (n > 0) {
    n >>= 1;
    ++i;
  }
  return i - 1;
}

// @ 0x006c4c20
void QuickSort(Rec24* first, Rec24* last) {
  if (first != last) {
    int n = (int)(last - first);
    QuickSortImpl(first, last, 2 * Log2(n));
    if (n > 0x1c) {
      InsertionSortA(first, first + 0x1c);
      InsertionSortB(first + 0x1c, last);
    } else {
      InsertionSortA(first, last);
    }
  }
}

namespace VertexProjection {

// @ 0x006c4ca0 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c4fd0 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c52c0 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c55f0 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection
