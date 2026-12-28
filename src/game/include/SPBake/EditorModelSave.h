// Saving an editor model (0x004af260, SPBake/SPEditorModel.cpp): the saved layout, and what the function calls and reads.
#pragma once

struct D_004afdd0 { void FUN_004afdd0(int count); };                             // 0x004afdd0, reserves entries
struct VecBase { void Resize1d8(unsigned int count); };                          // 0x004afd00
struct AutoRefVector { void Resize4F(unsigned int count); };                     // 0x004afc80

namespace EditorModelSave {
template <class T> inline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }
struct Vector { float x, y, z; float& operator[](int i) { return (&x)[i]; } };
struct Matrix { float mValues[9]; };
struct Key { uint32_t mInstance, mType, mGroup; };
template <class T> struct Array {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    T* begin() { return mpBegin; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return *(mpBegin + i); }
};
template <class T> struct Ref {
    T* mpObject;
    T* operator->() const { return mpObject; }
};
template <class T> inline T** AsPointers(Ref<T>* first) { return (T**)first; }
struct BlockFlags {
    uint32_t mWords[2];
    uint32_t GetWord(uint32_t i) const { return mWords[i >> 5]; }
    bool test(uint32_t i) const
    {
        if (i < 60)
            return (GetWord(i) & (1 << (i % 32))) != 0;
        return false;
    }
};
struct Part {
    char mPad000[0x8c];
    uint32_t mID;                  // +0x08c
    char mPad090[0x180 - 0x90];
    float mValue;                  // +0x180
};
struct Handle {
    uint32_t m00, m04;
    Vector m08, m14;
};
struct Block {
    char mPad000[0x10];
    void* mpModelWorld;            // +0x010
    char mPad014[8];
    uint32_t m01c, m020;
    char mPad024[0x48 - 0x24];
    Vector mPosition;              // +0x048
    char mPad054[0xa8 - 0x54];
    Matrix m0a8;
    char mPad0cc[0xf0 - 0xcc];
    Matrix m0f0;
    char mPad114[0x1cc - 0x114];
    uint32_t m1cc;
    float m1d0, m1d4, mScale;      // mScale +0x1d8
    char mPad1dc[0x33c - 0x1dc];
    Block* mpParent;               // +0x33c
    char mPad340[0x3a0 - 0x340];
    Vector m3a0, m3ac;
    char mPad3b8[0x3e0 - 0x3b8];
    Block* mpMirror;               // +0x3e0
    Block* mpMirrorSource;         // +0x3e4
    char mPad3e8[0x4c8 - 0x3e8];
    Array<Handle> mHandles;        // +0x4c8
    char mPad4dc[0x6cc - 0x4dc];
    Array<Ref<Part> > mParts;      // +0x6cc
    char mPad6e0[0x704 - 0x6e0];
    Array<float> mPartValues;      // +0x704
    char mPad718[0x73c - 0x718];
    Array<uint32_t> mPartIDs;      // +0x73c
    char mPad750[0xdc8 - 0x750];
    BlockFlags mFlags;             // +0xdc8
    char mPaddd0[0xe04 - 0xdd0];
    uint32_t mIndex;               // +0xe04
    Block* GetParent() const { return mpParent; }
    Block* GetMirror() const { return mpMirror; }
    Block* GetMirrorSource() const { return mpMirrorSource; }
    void* GetModelWorld() const { return mpModelWorld; }
};
struct Header {
    uint32_t mType, m04, mEffects[3], mSeeds[3];
    Vector mColors[3];
    char mPad44[0x80 - 0x44];
};
struct Entry {                     // one block as it is saved, 0x1d8 bytes
    uint32_t m00, m04;
    uint32_t mParent, mMirror;
    float mScale;
    Vector mPosition, m20, m2c;
    Matrix m38, m5c;
    uint8_t m80, m81;
    uint32_t m84;
    float m88, m8c;
    int mNumValues;                // +0x90
    float mValues[8];
    uint32_t mIDs[8];
    int mNumHandles;               // +0xd4
    uint32_t mHandles00[8], mHandles04[8];
    Vector mHandles08[8], mHandles14[8];
};
struct SavedModel {
    char mPad00[8];
    Key mKey;                      // +0x08
    int mPad14;
    Header mHeader;                // +0x18
    Array<Entry> mEntries;         // +0x98
};
struct Model {
    char mPad00[0xc];
    Key mKey;                      // +0x0c
    Array<Ref<Block> > mBlocks;    // +0x18
    bool mbLoaded;                 // +0x2c
    char mPad2d[0x4f - 0x2d];
    bool mbSymmetric;              // +0x4f
    char mPad50[8];
    uint32_t mType;                // +0x58
    char mPad5c[0x8c - 0x5c];
    uint32_t mEffects[3], mSeeds[3];   // +0x8c, +0x98
    Vector mColors[3];             // +0xa4
    char mPadc8[0xdc - 0xc8];
    uint32_t m0dc;
};
}
