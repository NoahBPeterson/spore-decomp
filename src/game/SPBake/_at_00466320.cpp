// Functions near 0x00466320 whose own source file is not known yet.
#include "types.h"

struct AllocTag { AllocTag() {} };
struct ModelPtr {                                          // intrusive_ptr element
    unsigned int mpObject;
};
struct ModelVec {                                          // vector<intrusive_ptr<..>> (RefVector), 0x14 bytes
    ModelPtr* mpBegin;
    ModelPtr* mpEnd;
    ModelPtr* mpCapacity;
    int mAllocator[2];
    explicit ModelVec(const AllocTag& a);                  // 0x540470
    ~ModelVec();                                           // 0x41eb80
    ModelPtr* end() const { ModelPtr* e = mpEnd; return e; }
};

namespace EA { namespace IO {
bool SplitPath(const wchar_t* pPath, wchar_t* pDrive, wchar_t* pDirectory, wchar_t* pFileName,
               wchar_t* pExtension, int nCapacity);        // 0x930180
} }

struct EditorModel {
    const wchar_t* GetFileName();                          // 0x4ae000 (returns +0x7c)
};
struct ResourceKey {
    unsigned int instanceID;                               // +0
    unsigned int typeID;                                   // +4
    unsigned int groupID;                                  // +8
};

struct MeshAccum;                                          // ExportHelperB (0x78 bytes)
struct cExportHelper {                                     // ExportHelperA (0xa8 bytes)
    char mData[0xa8];
    cExportHelper();                                       // 0x464300
    ~cExportHelper();                                      // 0x464480
    void SetName(const wchar_t* path);                     // 0x4fe860
    void ExportDummyStaticSkeleton();                      // 0x5001c0
    void ExportMeshBegin(unsigned int numSubmeshes, bool ascii);   // 0x500880
    void ExportMeshEnd();                                  // 0x501200
};
struct MeshAccum {
    char mData[0x78];
    MeshAccum();                                           // 0x464580
    ~MeshAccum();                                          // 0x464680
    void Export(cExportHelper* helper, const ModelVec& models);    // 0x466e20
};

struct ModelInst;

struct ModelInst {                                         // cModelInstance, 0xa0 bytes, ctor 0x7400f0
    void* vt;
    int   mRefCount;
    char  pad8[0xa0 - 8];
    ModelInst();                                           // 0x7400f0
    int AddRef() { return mRefCount++ + 1; }
    void Release();                                        // 0x453540
    void SetFlags(bool a, bool b);                         // 0x73a800
    void ConstructFromGameModelResource(struct IResource* res);    // 0x742db0
};
template <class T>
struct RefPtr {                                            // eastl::intrusive_ptr
    T* mpObject;
    RefPtr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
void PrepareModelImpl(unsigned int model);                 // 0x733ed0 (cdecl)
inline void PrepareModel(unsigned int model) { PrepareModelImpl(model); }

ResourceKey* DefaultModelKey();                            // 0x6bb640 (returns the address 0x1531cdc)
struct Property {
    char pad0[0x10];
    unsigned short mFlags;                                 // +0x10
    unsigned short mType;                                  // +0x12
    ResourceKey* AsKey();                                  // 0x446ff0 (thiscall)
};
inline ResourceKey* ModelKeyOf(Property* p)
{
    if (p->mType == 0x20 || p->mType == 0x10)
        return p->AsKey();
    return DefaultModelKey();
}
struct IRefCounted {
    virtual void AddRef();
    virtual void Release();                                // +4
};

struct IResource : IRefCounted {};

template <class T>
struct AutoRefCount {
    T* mp;
    ~AutoRefCount() { if (mp) mp->Release(); }
    void** AsPPVoidParam();                                // 0x41d870
    void** operator&() { return AsPPVoidParam(); }
    T* operator->() const { return mp; }
};

struct TexData { int format; };
struct Tex {
    TexData* mpData; unsigned char mFlags;
};
struct TexMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Load(Tex* t);                             // +0x34
};
TexMgr* GetTexMgr();                                       // 0x67dd60

inline TexData* DataOf(Tex* t)
{
    if (!(t->mFlags & 1)) GetTexMgr()->Load(t);
    return t->mpData;
}

struct cSPVector3 {
    float x, y, z;
    void Set(float ix, float iy, float iz) { x = ix; y = iy; z = iz; }
};
struct cSPBoundingBox {
    float mMin[3];                                         // +0
    float mMax[3];                                         // +0xc
    const float& Min(int i) const { return mMin[i]; }
    const float& Max(int i) const { return mMax[i]; }
    void GetCorners(cSPVector3 corners[8]) const;
};

// @ 0x00466320
void cSPBoundingBox::GetCorners(cSPVector3 corners[8]) const
{
    corners[0].Set(Min(0), Min(1), Min(2));
    corners[1].Set(Max(0), Min(1), Min(2));
    corners[2].Set(Min(0), Max(1), Min(2));
    corners[3].Set(Max(0), Max(1), Min(2));
    corners[4].Set(Min(0), Min(1), Max(2));
    corners[5].Set(Max(0), Min(1), Max(2));
    corners[6].Set(Min(0), Max(1), Max(2));
    corners[7].Set(Max(0), Max(1), Max(2));
}

namespace SP { namespace EditorUtils {

void ExportBakedModelToXMF(EditorModel* model, const wchar_t* dir, ResourceKey* key);

} }
