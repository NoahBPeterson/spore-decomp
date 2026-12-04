// EA::AutoRefCount<T>: a smart pointer to a reference-counted object (one pointer, layout = dev).
// Members are the union of what the byte-exact copies in src/game need (see overrides/EA/AutoRefCount.json).
#ifndef GAME_EA_AUTOREFCOUNT_H
#define GAME_EA_AUTOREFCOUNT_H
namespace EA {
template <typename T>
class AutoRefCount {
public:
  T* mpObject;
  AutoRefCount() : mpObject(0) {}
  AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount() { if (mpObject) mpObject->Release(); }
  // AddRef the new object first, store, then Release the old one (retail inlines it in this order).
  AutoRefCount& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  AutoRefCount& operator=(const AutoRefCount& x) { return operator=(x.mpObject); }
  // Out-parameter accessors: drop the held object first, then hand out the (now null) slot.
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T** AsPPTypeParam() {
    if (mpObject) {
      T* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
    return &mpObject;
  }
  void** AsPPVoidParam() {
    if (mpObject) {
      T* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
    return static_cast<void**>(static_cast<void*>(&mpObject));
  }
  void Reset() {
    if (mpObject) {
      T* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
  }
  T* get() const { return mpObject; }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}  // namespace EA
#endif
