// EA::AutoRefCount<T>: a smart pointer to a reference-counted object (one pointer, layout = dev).
// Members are the ones byte-exact functions in src/game use, each with a retail anchor in overrides/EA/AutoRefCount.json.
// mpObject stays public: byte-exact functions (e.g. 0x00823a00, 0x008d94a0) read and write it directly.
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
