// What the skin painter's message handler (0x0051c6a0, SPSkinnerPaintRender.cpp) calls and reads.  Functions are declared by the
// names their definitions have.  AutoRefVector, OwnPtrV1 and ScratchSlots come from the including file.
#pragma once

struct IPtrVec : AutoRefVector { void resize(unsigned int count); };             // 0x00421bf0
struct AtomicRefCounted {                                                        // an interlocked reference count at +8
    void* mpVTable;
    int mPad04;
    long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    int Release();                                                               // 0x00402420
};
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }              // 0x0068f4d0
extern "C" bool CompressImageToDXT(void* source, void** out, int stage, int quality, unsigned int messageID, void* listener) throw(...);   // 0x007b06c0
extern "C" bool WriteImageDataAsTexture(void* images, int width, int height, void** out) throw(...);   // 0x007aff00

namespace SkinExtractor {
struct Counted { virtual void AddRef(); virtual void Release(); };
struct Image : Counted {};
template <class T> struct Ref {
    T* mpObject;
    Ref() : mpObject(0) {}
    Ref(T* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    Ref(const Ref& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref() { if (mpObject) mpObject->Release(); }
    Ref& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object) object->AddRef();
            mpObject = object;
            if (old) old->Release();
        }
        return *this;
    }
    Ref& operator=(const Ref& other) { return operator=(other.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T** AsParam() { return (T**)((OwnPtrV1*)this)->Reset(); }
    T** AsOut()
    {
        if (mpObject) {
            T* const object = mpObject;
            mpObject = 0;
            object->Release();
        }
        return &mpObject;
    }
};
struct ImageVector : IPtrVec {
    int mRest[3];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    SP::cImageDataRaw** begin() { return mpBegin; }
    Ref<Image>& operator[](uint32_t i) { return *((Ref<Image>*)mpBegin + i); }
};
struct ResourceKey {
    uint32_t mInstance, mType, mGroup;
    ResourceKey(uint32_t type, unsigned __int64 instance, uint32_t group) : mInstance((uint32_t)instance), mType(type), mGroup(group) {}
};
struct Message {
    int mPad[2];
    union { void* mPointer; int mInt; int mWords[2]; } mArguments[4];            // +0x08
    void* GetPointer(int i) const { return mArguments[i].mPointer; }
    int GetInt(int i) const { return mArguments[i].mInt; }
};
struct Jobs {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void Begin();                                                        // slot 8
    virtual void End();                                                          // slot 9
};
struct JobBatch {
    Jobs* mpJobs;
    JobBatch(Jobs* jobs) : mpJobs(jobs) { mpJobs->Begin(); }
    ~JobBatch() { mpJobs->End(); }
};
struct Textures {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void SetTexture(AtomicRefCounted* texture, int);                     // slot 21
};
struct PaintTextures {
    char mPad00[0x7c];
    Ref<AtomicRefCounted> mFirst;                                                // +0x7c
    Ref<AtomicRefCounted> mSecond;                                               // +0x80
};
struct PaintSystem {
    char mPad00[0x1c];
    PaintTextures* mpTextures;                                                   // +0x1c
    PaintTextures* GetTextures() const { return mpTextures; }
};
struct TextureID {                                                               // the low byte says which of the two textures it is
    struct { uint32_t mKind : 8; uint32_t mRest : 24; } mBits;
    TextureID(uint32_t id) { *(uint32_t*)&mBits = id; }
};
inline SP::cDirectPropertyList* AppProperties() { return SP::sAppProperties; }
}
struct CountedSprites : SkinExtractor::Counted { int mPad[2]; };
struct BakeSprites : CountedSprites, SkinExtractor::ImageVector { BakeSprites(); };   // 0x007b00f0
extern "C" bool SP_RegisterImagesAsTexture(void* images, const SkinExtractor::ResourceKey* key, void* saveArea, int) throw(...);   // 0x007b10d0
