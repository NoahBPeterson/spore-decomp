// cSPUIPosse::find_item (0x00e24ba0): looks an item up by its key in the sorted vector at +0xa4.
#include "types.h"

struct IUnknown32 {
  virtual int AddRef();
  virtual int Release();
};

struct cSPUIPosseItem : IUnknown32 {};

// EA::AutoRefCount
template <typename T>
class AutoRefCount {
 public:
  AutoRefCount(T* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount() { if (mpObject) mpObject->Release(); }

  T* mpObject;
};

// eastl::pair<EA::AutoRefCount<IUnknown32>, EA::AutoRefCount<cSPUIPosseItem> >
struct ItemPair {
  ItemPair(const AutoRefCount<IUnknown32>& x, const AutoRefCount<cSPUIPosseItem>& y) : first(x), second(y) {}

  AutoRefCount<IUnknown32>     first;
  AutoRefCount<cSPUIPosseItem> second;
};

struct ItemVector {
  ItemPair* mpBegin;
  ItemPair* mpEnd;
  ItemPair* mpCapacity;

  ItemPair* begin() { return mpBegin; }
  ItemPair* end() { return mpEnd; }
  bool      empty() const { return mpBegin == mpEnd; }
};

typedef bool (__cdecl* ItemCompare)(const ItemPair& a, const ItemPair& b);

ItemPair* __cdecl FUN_00e23e30(ItemPair* first, ItemPair* last, const ItemPair& value,
                               ItemCompare compare);                       // 0x00e23e30 eastl::lower_bound
bool __cdecl FUN_00e23c00(const ItemPair& a, const ItemPair& b);           // 0x00e23c00

struct cSPUIPosse {
  uint8_t    mUnknown00[0xa4];
  ItemVector mItems;                                                       // +0xa4

  ItemPair* find_item(IUnknown32* pKey);
};

// @ 0x00e24ba0
ItemPair* cSPUIPosse::find_item(IUnknown32* pKey)
{
  if (mItems.empty())
    return mItems.end();

  ItemPair value(pKey, mItems.begin()->second);
  ItemPair* it = FUN_00e23e30(mItems.begin(), mItems.end(), value, FUN_00e23c00);
  if (it != mItems.end() && it->first.mpObject == pKey)
    return it;
  return mItems.end();
}
