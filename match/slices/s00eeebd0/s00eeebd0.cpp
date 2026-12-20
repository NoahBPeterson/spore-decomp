// Slice s00eeebd0 — Simulator/creator-editor EASTL helpers.
// Ten functions @ 0x00eeebd0..0x00eef7d0: a resource-hash dispatcher, EASTL
// vector<Key_>/vector<Entry32> operations (erase/DoInsertValue/push_back), an
// editor-model refresh, a planet-model placement pass and a loop driver.
#include "types.h"
#include "sse_helpers.h"

typedef unsigned int size_type;

// ---------------------------------------------------------------------------
// Masked externals (callees / globals are relocations, so any matching
// convention works).  These are declared, never defined.
// ---------------------------------------------------------------------------
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);
void operator delete(void* p);
inline void* operator new(unsigned int, void* p) { return p; }

namespace eastl {
template <typename T>
struct PtrBox {
    T* p;
};
template <typename T>
__forceinline PtrBox<T> MkBox(T* p) { PtrBox<T> b; b.p = p; return b; }
template <typename T>
T* uninitialized_move(PtrBox<T> first, T* last, T* dest);
template <typename T>
T* uninitialized_move(T* first, T* last, T* dest);
template <typename T>
__forceinline T* move_backward(T* first, T* last, T* dest) {
    while (last != first)
        *--dest = *--last;
    return dest;
}
}  // namespace eastl

static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// ---------------------------------------------------------------------------
// Element types.
// ---------------------------------------------------------------------------
struct Key_ {  // EA::ResourceMan::Key_ — 12 bytes
    uint32_t mType;
    uint32_t mIdLo;
    uint32_t mIdHi;
};

struct Vec3 {  // float triple with a user copy ctor (fld/fstp flavour)
    float x;
    float y;
    float z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};

struct Entry32 {  // 32 bytes: int + 7 floats, user copy ctor / trivial operator=
    uint32_t mA;
    float mB;
    float mC;
    float mD;
    float mE;
    float mF;
    float mG;
    float mH;
    Entry32() {}
    __forceinline Entry32(const Entry32& x) {
        const float b = x.mB;
        mA = x.mA;
        mB = b;
        mC = x.mC;
        mD = x.mD;
        mE = x.mE;
        mF = x.mF;
        mG = x.mG;
        mH = x.mH;
    }
};

// ---------------------------------------------------------------------------
// Allocators.
// ---------------------------------------------------------------------------
struct KeyAllocator {  // deallocate compares the block against a pool word
    void* mData[2];
    void deallocate(void* p, size_type) {
        if (p != mData[1])
            ::operator delete(p);
    }
};

struct SPVectorAllocator {  // SP's header-tracked allocator
    void* mData[2];
    void deallocate(void* p, size_type) {
        if (((uint32_t*)p)[-1])
            ::operator delete(p);
    }
};

template <typename T, typename A>
struct Vector;
template <typename T, typename A>
__forceinline void VectorDoInsertValue(Vector<T, A>* v, T* position, const T& value);

template <typename T, typename A>
struct Vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    void DoInsertValue(T* position, const T& value);
    void FUN_00eef110(const T& value);   // 0x00eef110: out-of-line push_back

    size_type GetNewCapacity(size_type currentCapacity) {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    T* DoAllocate(size_type n) {
        return n ? (T*)::operator new(n * sizeof(T), "Simulator", 0, 0, kAllocFile, 0xd1) : 0;
    }
    void DoFree(T* p, size_type n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }

    // @ 0x00eeee40
    __declspec(noinline) T* erase(T* position) {
        T* const pEnd = mpEnd;
        if (position + 1 < pEnd) {
            T* dest = position;
            T* src = position + 1;
            do {
                *dest = *src;
                ++src;
                ++dest;
            } while (src != pEnd);
        }
        --mpEnd;
        return position;
    }

    // 0x00eef110: not byte-exact; the byte-exact version is the lifted one in match/slices/s00eef110/s00eef110.cpp
    __forceinline void push_back(const T& value) {
        T* pEnd = mpEnd;
        if (pEnd < mpCapacity) {
            mpEnd = pEnd + 1;
            if (pEnd)
                ::new ((void*)pEnd) T(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};

typedef Vector<Key_, KeyAllocator> KeyVector;
typedef Vector<Entry32, SPVectorAllocator> EntryVector;

// Shared body of the two DoInsertValue specializations.  The marker above each
// wrapper below binds one VA to one emitted symbol (a single templated
// definition would carry two VAs on one line and the resolver would map both
// instantiations to the first address).
template <typename T, typename A>
__forceinline void VectorDoInsertValue(Vector<T, A>* v, T* position, const T& value) {
    if (v->mpEnd != v->mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < v->mpEnd))
            ++pValue;
        if (v->mpEnd)
            ::new ((void*)v->mpEnd) T(*(v->mpEnd - 1));
        eastl::move_backward(position, v->mpEnd - 1, v->mpEnd);
        *position = *pValue;
        ++v->mpEnd;
    } else {
        const size_type nPrevSize = size_type(v->mpEnd - v->mpBegin);
        const size_type nNewSize = v->GetNewCapacity(nPrevSize);
        T* const pNewData = v->DoAllocate(nNewSize);
        T* pNewEnd = eastl::uninitialized_move<T>(eastl::MkBox<T>(v->mpBegin), position, pNewData);
        if (pNewEnd)
            ::new ((void*)pNewEnd) T(value);
        T* const pOldEnd = v->mpEnd;
        pNewEnd = eastl::uninitialized_move<T>(position, pOldEnd, pNewEnd + 1);
        v->DoFree(v->mpBegin, size_type(v->mpCapacity - v->mpBegin));
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00eeee80
template <>
void Vector<Key_, KeyAllocator>::DoInsertValue(Key_* position, const Key_& value) {
    VectorDoInsertValue(this, position, value);
}

// @ 0x00eeefb0
template <>
void Vector<Entry32, SPVectorAllocator>::DoInsertValue(Entry32* position, const Entry32& value) {
    VectorDoInsertValue(this, position, value);
}

// Force the four instantiations.
template struct Vector<Key_, KeyAllocator>;
template struct Vector<Entry32, SPVectorAllocator>;

// ---------------------------------------------------------------------------
// @ 0x00eef7d0
// ---------------------------------------------------------------------------
struct EditorModelList {
    char pad0[0x28];
    int mBegin;  // +0x28
    int mEnd;    // +0x2c
};

struct EditorModel;
extern void FUN_00eef170(void* model, int index);

// @ 0x00eef7d0
void FUN_00eef7d0(EditorModelList* list) {
    const int n = (list->mEnd - list->mBegin) / 0x34;
    for (int i = 0; i < n; ++i)
        FUN_00eef170(list, i);
}

// ===========================================================================
// Behavioural reconstructions of the five remaining slice functions.  The
// original bodies are heavily inlined (SSE/x87 mixed) EASTL/editor code; the
// names below were recovered from the instruction stream and every touched
// field/global is named, but the code is not byte-exact.
// ===========================================================================

// ---- shared editor / resource types ---------------------------------------
struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};
struct ModelTypeEntry {
    int pad0;
    uint32_t mTypeId;      // +0x04
};
struct CopyT : Vec3 {
    CopyT() {}
    CopyT(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};
struct VecT : Vec3 {
    VecT() {}
    VecT(float a, float b, float c) { x = a; y = b; z = c; }
};
static __forceinline VecT Mul(const Vec3& v, float s) { return VecT(v.x * s, v.y * s, v.z * s); }
static __forceinline VecT Add(const Vec3& a, const Vec3& b) { return VecT(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline void Assign(Vec3& dst, const Vec3& v) { dst.x = v.x; dst.y = v.y; dst.z = v.z; }
struct Vec3List {          // 12-byte elements, full EASTL vector layout
    Vec3* mpBegin;         // +0x00
    Vec3* mpEnd;           // +0x04
    Vec3* mpCapacity;      // +0x08
    void* mAllocData[2];   // +0x0c
    uint32_t mExtra;       // +0x14
    void FUN_0050f740(Vec3* first, Vec3* last);          // 0x0050f740
    void FUN_004b5ad0(Vec3* position, const Vec3* v);   // 0x004b5ad0 (DoInsertValue)
    __forceinline void PushBack(Vec3 v) {
        Vec3* slot = mpEnd;
        if (slot < mpCapacity) {
            mpEnd = slot + 1;
            if (slot)
                ::new ((void*)slot) VecT(v.x, v.y, v.z);
        } else {
            FUN_004b5ad0(slot, &v);
        }
    }
};
struct ModelRecord {       // 0x34 bytes per editor model
    float mColor;          // +0x00
    char pad04[0x1c - 0x04];
    Vec3List mPoints;      // +0x1c
};

struct EditorModel {
    int mId;               // +0x00
    Vec3 mBase;            // +0x04
    Vec3 mDir;             // +0x10
    char pad1c[0x20 - 0x1c];
    float mField20;        // +0x20
    char pad24[0x28 - 0x24];
    ModelRecord* mpRecords;// +0x28
    char pad2c[0x1e8 - 0x2c];
    Vec3 mSurfacePoint;    // +0x1e8
    Vec4 mSurfaceFrame;    // +0x1f4
    float mField204;       // +0x204
};

// Type table entry returned by the resource manager.
struct EditorResEntry {
    char pad0[0x18];
    float mScale;          // +0x18
    char pad1c[0x24 - 0x1c];
    uint32_t mTypeId;      // +0x24
};

struct ResEntryVec {
    void** mpBegin;        // +0x00
    void** mpEnd;          // +0x04
    void** mpCapacity;     // +0x08
};

struct ResourceHandle {
    void* mpObj;           // +0x00
};

struct ResourceMgr18 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Lookup(const void* key, ResourceHandle* out,
                        int a, int b, int c, int d);  // +0x0c
};

struct Profile18 {
    char pad0[0x56c];
    float mField56c;       // +0x56c
};

struct PlanetSurface18 {
    Vec3* BuildPoint(Vec4* out, const Vec3* pos);   // 0x00b816f0 (ret 8)
    float* BuildFrame(Vec4* out, const Vec3* pos);  // 0x00b7f190 (ret 8)
};

// ---- editor model set (0x238-byte records) --------------------------------
struct ModelSelection {    // a model's transform block (0x234 bytes), also the selection itself
    unsigned mFlags0;       // +0x00
    Vec3 mPos;              // +0x04
    Vec3 mDir;              // +0x10
    char pad1c[0x208 - 0x1c];
    unsigned char mbFlag208;// +0x208
    char pad209[0x234 - 0x209];
};

struct ModelRec238 {
    unsigned mFlags0;       // +0x00
    ModelSelection mXf;     // +0x04
};

struct ModelSetColl {
    char pad0[0x2c10];
    ModelRec238* mpBegin;   // +0x2c10
    ModelRec238* mpEnd;     // +0x2c14
    char pad18[0x2c24 - 0x2c18];
    unsigned mIndex;        // +0x2c24
};

struct ModelSet {
    char pad0[0x10];
    ModelSetColl* mpColl;   // +0x10
    void* FUN_00f3e8a0(int id);   // 0x00f3e8a0
    ModelSelection* FUN_00ff3f00();   // 0x00ff3f00
};


struct ModelMgr {
    char pad0[0x74];
    ModelSet* mpSet;        // +0x74
};

// Masked callees (declarations only).
// SP::cSPEditorSpeciesManager (this in ecx): GetProfile takes the key to look up on the stack.
struct SpeciesManager {
    void* GetProfile(void* key);                   // 0x004df550
};
extern "C" SpeciesManager* FUN_00401090();         // 0x00401090: the manager getter, no arguments
extern "C" int FUN_00c028b0(void* p, int a);
extern "C" float FUN_004d12a0(int x);
extern "C" float FUN_00bcd420();
extern "C" void* FUN_0067dcd0();               // resource manager getter
extern "C" void* FUN_00421eb0(ResourceHandle* h);
extern "C" void FUN_00433210(void* entry, ResEntryVec* out);
extern "C" void FUN_004e7610(ResEntryVec* in, ResEntryVec* out, float field18);
extern "C" void* FUN_00eec9c0(void* first, void* last, void* dest);  // uninit_move<Entry32>
extern "C" Vec3* FUN_0059aed0(Vec4* out, const int* tag, const Vec3* dir);
extern "C" PlanetSurface18* FUN_00b3d350();   // planet-model getter
extern "C" void FUN_00f47380(void* p);  // operator delete

static float RoundUpToInt(float f) {
    int i = (int)f;
    if ((float)i < f)
        ++i;
    return (float)i;
}

extern float g_16c7a04;
extern float g_16c7a14;
extern float g_16c79f4;
extern int g_16c7a4c;
extern int g_16c7aa4;
extern int g_16c7a58;

struct ValueKey { uint32_t instance, type, group; };
struct RefEntry { virtual int AddRef(); virtual int Release(); };
// Smart handle the resource manager writes its result into.
struct ResourceRef : ResourceHandle {
    ResourceRef() { mpObj = 0; }
    ~ResourceRef() { if (mpObj) ((RefEntry*)mpObj)->Release(); }
    ResourceHandle* put()
    {
        if (mpObj) {
            RefEntry* old = (RefEntry*)mpObj;
            mpObj = 0;
            old->Release();
        }
        return this;
    }
};
struct EntryVec20 : ResEntryVec {                  // vector plus its allocator, 20 bytes
    uint32_t mAllocator[2];
    EntryVec20() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~EntryVec20() { if (mpBegin && ((int*)mpBegin)[-1]) FUN_00f47380(mpBegin); }   // 0x004cddd0
};
struct RefVec20 : ResEntryVec {                    // vector of counted references, 20 bytes
    uint32_t mAllocator[2];
    RefVec20() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~RefVec20();                                   // 0x004b5440
};
void BuildVerbIcons(ResEntryVec* in, ResEntryVec* out, int kind);   // 0x004e7610
struct EditorResource { char pad0[0x18]; int mKind; };              // +0x18

// @ 0x00eeebd0
// Float "editor model value" lookup by resource-key hash.  Four key branches
// (x100, species scale, profile scale, editor-resource entry scan); falls back
// to 10.0f.
float FUN_00eeebd0(ValueKey key, float scale) {
    switch (key.type) {
        case 0x24682294: {
            // ResourceMan lookup of an editor resource, scan its entry vector
            // for the record with typeID 0x34d6bd1e and scale its field.
            ResourceRef handle;
            ResourceMgr18* mgr = (ResourceMgr18*)FUN_0067dcd0();
            mgr->Lookup(&key, handle.put(), 0, 0, 0, 0);
            if (handle.mpObj) {
                EditorResource* resource = (EditorResource*)FUN_00421eb0(&handle);
                if (resource) {
                    EntryVec20 entries;
                    FUN_00433210(resource, &entries);
                    RefVec20 icons;
                    BuildVerbIcons(&entries, &icons, resource->mKind);
                    int count = int(icons.mpEnd - icons.mpBegin);
                    for (int i = 0; i < count; ++i) {
                        EditorResEntry* e = (EditorResEntry*)icons.mpBegin[i];
                        if (e && e->mTypeId == 0x34d6bd1e)
                            return (float)SseCeilToInt(e->mScale * scale);
                    }
                }
            }
            break;
        }

        case 0x2399be55:
            return (float)SseCeilToInt(FUN_00bcd420() * scale);

        case 0x2b978c46: {
            Profile18* profile = (Profile18*)FUN_00401090()->GetProfile((int*)&key);
            if (profile)
                return (float)SseCeilToInt((FUN_004d12a0(FUN_00c028b0(profile, 0)) + profile->mField56c) * scale);
            break;
        }

        case 0x476a98c7:
            return (float)SseCeilToInt(scale * 100.0f);
    }
    return 10.0f;
}

// ---------------------------------------------------------------------------
// @ 0x00eef170
// Fill the index-th 0x34-byte editor model record: seed the colour, look up
// the model type, refresh the point list, append the transformed point and
// store the planet-surface orientation and frame.
__declspec(noinline) void FUN_00eef170(void* modelRaw, int index) {
    EditorModel* model = (EditorModel*)modelRaw;
    ModelRecord* rec = (ModelRecord*)((char*)model->mpRecords + index * 0x34);
    rec->mColor = g_16c7a04;

    ModelMgr* mgr = (ModelMgr*)g_16c7aa4;
    ModelSet* set = mgr->mpSet;
    ModelTypeEntry* type = (ModelTypeEntry*)set->FUN_00f3e8a0(model->mId);
    if (type && type->mTypeId == 0x24682294)
        rec->mColor = g_16c7a14;

    const float s = g_16c79f4;
    Vec3List* pts = &rec->mPoints;
    pts->FUN_0050f740(pts->mpBegin, pts->mpEnd);

    Vec4 tmp;
    Vec3* d = FUN_0059aed0(&tmp, &g_16c7a4c, &model->mDir);
    const CopyT scaled = Mul(*d, s);
    const CopyT p = Add(model->mBase, scaled);
    rec->mPoints.PushBack(p);

    d = FUN_0059aed0(&tmp, &g_16c7a4c, &model->mDir);
    const CopyT scaled2 = Mul(*d, s);
    Assign(model->mSurfacePoint, Add(model->mBase, scaled2));

    model->mSurfacePoint = *FUN_00b3d350()->BuildPoint(&tmp, &model->mSurfacePoint);
    model->mSurfaceFrame = *(Vec4*)FUN_00b3d350()->BuildFrame(&tmp, &model->mSurfacePoint);
    model->mField204 = model->mField20;
}

// ---------------------------------------------------------------------------
// @ 0x00eef330
// Editor-model list helper: gather the current key range, build a temporary
// vector<Key_>, find/dedup the incoming key (cap 0x80), push it and hand the
// list back to the caller's collector.
// ---------------------------------------------------------------------------
extern "C" void FUN_006a0ae0(void* a, void* b, Key_** outBegin, unsigned* outCount);
extern "C" void* FUN_00ac0d80(void* first, void* last, void* key);
extern "C" void FUN_006a0ee0(void* a, void* b, int n, void* p);

struct FixedKeyVector : KeyVector {
    int mPad;
    Key_ mBuffer[128];
    void FUN_00eee970(Key_* a, Key_* b, Key_* c);  // 0x00eee970
    __forceinline Key_* EraseInline(Key_* position) {
        Key_* const pEnd = mpEnd;
        if (position + 1 < pEnd) {
            Key_* dest = position;
            Key_* src = position + 1;
            do {
                *dest = *src;
                ++src;
                ++dest;
            } while (src != pEnd);
        }
        --mpEnd;
        return position;
    }
};

void FUN_00eef330(void* param_1, Key_* key) {
    unsigned count = 0;
    Key_* begin = 0;
    FUN_006a0ae0(param_1, (void*)g_16c7a58, &begin, &count);

    FixedKeyVector tmp;
    tmp.mAllocator.mData[1] = tmp.mBuffer;
    tmp.mpCapacity = tmp.mBuffer + 128;
    tmp.mpEnd = tmp.mBuffer;
    tmp.mpBegin = tmp.mBuffer;
    tmp.FUN_00eee970(begin, begin + count, begin);

    Key_* pEnd = tmp.mpEnd;
    Key_* found = (Key_*)FUN_00ac0d80(tmp.mpBegin, pEnd, key);
    if (found != pEnd)
        tmp.EraseInline(found);
    else if (size_type(pEnd - tmp.mpBegin) == 0x80)
        tmp.erase(tmp.mpBegin);

    tmp.push_back(*key);

    FUN_006a0ee0(param_1, (void*)g_16c7a58,
                 int(tmp.mpEnd - tmp.mpBegin), tmp.mpBegin);
    tmp.DoFree(tmp.mpBegin, size_type(tmp.mpCapacity - tmp.mpBegin));
}

// ---------------------------------------------------------------------------
// The editor's sparse model table, read as begin and end of its used slots.
struct ModelTable {
    ModelRec238* m_begin; ModelRec238* m_end; int m_08[3]; unsigned m_first;
    ModelRec238* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    ModelRec238* end() const { return m_end; }
};
struct SelectionOwner { ModelSelection* FUN_00ff3f00(); };    // 0x00ff3f00
// Walks the used slots of the sparse table.
struct ModelIterator
{
    ModelRec238* m_current;
    ModelIterator(ModelRec238* current) : m_current(current) {}
    static bool IsLast(const ModelRec238* slot) { return ((slot->mFlags0 >> 30) & 1) != 0; }
    static bool IsEmpty(const ModelRec238* slot) { return ((slot->mFlags0 >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const ModelRec238* const current = m_current;
            ++m_current;
            if (IsLast(current))
                break;
        } while (IsEmpty(m_current));
    }
};
struct EntryPod { int m_words[8]; };
static __forceinline EntryPod* CopyRange(EntryPod* first, EntryPod* last, EntryPod* out)
{
    while (first != last) {
        *out = *first;
        ++first;
        ++out;
    }
    return out;
}
struct EntryList {
    EntryPod* mpBegin; EntryPod* mpEnd;
    __forceinline EntryPod* Erase(EntryPod* first, EntryPod* last)
    {
        EntryPod* const end = mpEnd;
        EntryPod* const kept = CopyRange(last, end, first);
        for (EntryPod* old = kept; old != end; ++old)
            old->~EntryPod();
        mpEnd -= last - first;
        return first;
    }
    __forceinline void Clear() { Erase(mpBegin, mpEnd); }
};
// @ 0x00eef4b0
// Walk the active model set's record array (stride 0x238) clearing the per
// record flag, then clear the selection flag and empty the output vector.
void FUN_00eef4b0(EntryVector* vec)
{
    ModelSet* const set = ((ModelMgr*)g_16c7aa4)->mpSet;
    const ModelTable& table = *(const ModelTable*)&set->mpColl->mpBegin;
    ModelIterator it(table.begin());
    for (ModelRec238* const end = table.end(); end != it.m_current; it.Next())
        it.m_current->mXf.mbFlag208 = 0;
    if (((SelectionOwner*)set)->FUN_00ff3f00())
        ((SelectionOwner*)set)->FUN_00ff3f00()->mbFlag208 = 0;
    ((EntryList*)vec)->Clear();
}

// ---------------------------------------------------------------------------
// Apply the current gadget to every editor model record, then to the selected
// model; appends transformed entry records to the output vector.
// ---------------------------------------------------------------------------
struct Gadget;
struct ModelObject {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual Gadget* GetGadget(uint32_t id);   // +0x0c
    int FUN_006c0200();                       // 0x006c0200
};
struct Gadget {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void* Get(uint32_t id);           // +0x0c
    virtual void* s4(int);
    virtual void* s5(int);
    virtual void* s6(int);
    virtual void* s7(int);
    virtual void* s8(int);
    virtual void* s9(int);
    virtual void* s10(int);
    virtual void* GetFrame();                 // +0x2c
    virtual void* GetOrigin();                // +0x30
    char pad0[0x4c];                          // vptr occupies +0x00
    unsigned mFlags50;                        // +0x50
};

extern "C" char FUN_00eedc10(void* a, void* b);
void __cdecl FUN_00eee530(void* frame, void* origin, void* position, void* turn, float* outPosition, float* outTurn);   // 0x00eee530
extern float g_16c78cc, g_16c78d0, g_16c78d4;
extern float g_15ac960, g_15ac964, g_15ac968, g_15ac96c;


// @ 0x00eef570
void FUN_00eef570(void* modelRaw, EntryVector* vec) {
    FUN_00eef4b0(vec);

    ModelMgr* mgr = (ModelMgr*)g_16c7aa4;
    ModelSet* set = mgr->mpSet;
    ModelSetColl* coll = set->mpColl;
    const ModelTable& table = *(const ModelTable*)&coll->mpBegin;
    if (!modelRaw)
        return;

    ModelObject* object = (ModelObject*)modelRaw;
    const int ok = object->FUN_006c0200();
    Gadget* gadget = object->GetGadget(0x1186577);
    if (!ok || !(gadget->mFlags50 & 0x2000))
        return;

    ModelIterator it(table.begin());
    for (ModelRec238* const end = table.end(); end != it.m_current; it.Next()) {
        ModelSelection* xf = &it.m_current->mXf;
        if (!FUN_00eedc10(xf, gadget))
            continue;
        Entry32 e;
        e.mA = (uint32_t)xf;
        e.mB = g_16c78cc;
        e.mC = g_16c78d0;
        e.mD = g_16c78d4;
        e.mE = g_15ac960;
        e.mF = g_15ac964;
        e.mG = g_15ac968;
        e.mH = g_15ac96c;
        FUN_00eee530(gadget->GetFrame(), gadget->GetOrigin(), &xf->mPos, &xf->mDir, (float*)&e.mB, (float*)&e.mE);
        vec->FUN_00eef110(e);
        xf->mbFlag208 = 1;
    }

    if (set->FUN_00ff3f00()) {
        ModelSelection* sel = set->FUN_00ff3f00();
        if (!FUN_00eedc10(sel, gadget))
            return;
        Entry32 e;
        e.mA = (uint32_t)sel;
        e.mB = g_16c78cc;
        e.mC = g_16c78d0;
        e.mD = g_16c78d4;
        e.mE = g_15ac960;
        e.mF = g_15ac964;
        e.mG = g_15ac968;
        e.mH = g_15ac96c;
        FUN_00eee530(gadget->GetFrame(), gadget->GetOrigin(), &sel->mPos, &sel->mDir, (float*)&e.mB, (float*)&e.mE);
        vec->FUN_00eef110(e);
        sel->mbFlag208 = 1;
    }
}
