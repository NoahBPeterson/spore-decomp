// Slice s005ea3d0: cSPUILayoutManager::cWorld-style container helpers (EASTL-heavy).
// Module flags: /O2 /MD /Gy /TP (the original was not built with /EHsc).
#include "types.h"

extern "C" void FreeMem(void* p);                                          // 0x00f47380
extern "C" void* __cdecl MemCpy(void* dst, const void* src, uint32_t n);    // 0x011e0744
extern "C" int __cdecl WStringCompare(const wchar_t* b1, const wchar_t* e1,
                                      const wchar_t* b2, const wchar_t* e2);  // 0x005e9260

// ---------------------------------------------------------------- EASTL pieces
struct WString {                                     // eastl::basic_string<wchar_t>, 0x10 bytes
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mFlags;
    WString() {}
    ~WString() {
        if ((int32_t)(((uint32_t)mpCapacity - (uint32_t)mpBegin) & 0xfffffffeu) > 2 && mpBegin)
            FreeMem(mpBegin);
    }
};

template <class T>
struct Vector {                                      // eastl::vector<T, sp_vector_allocator>, 0x14 bytes
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAlloc[2];
    Vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first)
            first->~T();
    }
    ~Vector() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            FreeMem(mpBegin);
    }
};

struct WStringPair {                                 // eastl::pair<const basic_string<wchar_t>, int>
    WString first;                                   // +0x00
    int32_t second;                                  // +0x10
    WStringPair* Construct(const WString& key, const uint32_t& id);   // 0x008d6580
};
struct TrueType { };                                 // eastl::true_type, empty
struct LessWString { bool operator()(const WString& a, const WString& b) const; };
struct NodeBase {
    NodeBase* mpNodeRight;                           // +0x00
    NodeBase* mpNodeLeft;                            // +0x04
    NodeBase* mpNodeParent;                          // +0x08
    uint8_t  mColor;                                 // +0x0c
};
struct WStringMapNode : NodeBase {
    WStringPair mValue;                              // +0x10
};
struct WStringMapIterator {
    WStringMapNode* mpNode;
    WStringMapIterator() {}
    WStringMapIterator(WStringMapNode* p) : mpNode(p) {}
    WStringMapIterator(const WStringMapIterator& x) : mpNode(x.mpNode) {}
    WStringPair* operator->() const { return &mpNode->mValue; }
    bool operator!=(const WStringMapIterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const WStringMapIterator& x) const { return mpNode == x.mpNode; }
};
class WStringMap {                                   // eastl::map<basic_string<wchar_t>, int>, 0x1c bytes
public:
    LessWString mCompare;                            // +0x00
    NodeBase mAnchor;                                // +0x04
    uint32_t mnSize;                                 // +0x14
    WStringMapIterator end() { return WStringMapIterator((WStringMapNode*)&mAnchor); }
    WStringMapIterator lower_bound(const WString& key);                                      // 0x005e97e0
    WStringMapIterator DoInsertValue(WStringMapIterator position, const WStringPair& value,
                                     TrueType inserted);                                     // 0x005ea0d0
    WStringMapIterator insert(WStringMapIterator position, const WStringPair& value) {
        return DoInsertValue(position, value, TrueType());
    }
    int32_t* FindOrInsert(const WString& key);
};

// ---------------------------------------------------------------- 005ea8f0
struct Vec8470W {                                    // eastl::vector<uint16_t>
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    uint32_t mAlloc[2];
    Vec8470W() {}
    void Construct(uint32_t count, const uint32_t* alloc);   // 0x005e92c0
};
struct Vec8470I {                                    // eastl::vector<uint32_t>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[2];
    Vec8470I() {}
    void Construct(uint32_t count, const uint32_t* alloc);   // 0x004aa350
};
struct Pair8470 {
    Vec8470W mWords;                                 // +0x00
    Vec8470I mIds;                                   // +0x14
    Pair8470(const Pair8470& src);
};

// @ 0x005ea8f0
Pair8470::Pair8470(const Pair8470& src) {
    Vec8470I* ids = &mIds;
    int32_t byteDiff;
    mWords.Construct((uint32_t)(src.mWords.mpEnd - src.mWords.mpBegin), src.mWords.mAlloc);
    byteDiff = (int32_t)((const uint8_t*)src.mWords.mpEnd -
                         (const uint8_t*)src.mWords.mpBegin);
    mWords.mpEnd = (uint16_t*)MemCpy(mWords.mpBegin, src.mWords.mpBegin, (uint32_t)byteDiff)
                   + (byteDiff >> 1);
    ids->Construct((uint32_t)(src.mIds.mpEnd - src.mIds.mpBegin), src.mIds.mAlloc);
    byteDiff = (int32_t)((const uint8_t*)src.mIds.mpEnd -
                         (const uint8_t*)src.mIds.mpBegin);
    ids->mpEnd = (uint32_t*)MemCpy(ids->mpBegin, src.mIds.mpBegin, (uint32_t)byteDiff)
                 + (byteDiff >> 2);
}

// ---------------------------------------------------------------- 005eae50
// @ 0x005eae50
int32_t* WStringMap::FindOrInsert(const WString& key) {
    WStringMapIterator it = lower_bound(key);
    if (it == end() ||
        WStringCompare(key.mpBegin, key.mpEnd, it->first.mpBegin, it->first.mpEnd) < 0)
        it = insert(it, *WStringPair().Construct(key, 0));
    return &it->second;
}
