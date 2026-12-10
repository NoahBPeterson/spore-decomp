// Slice s00caa610 -- SP::cVehicle unit-disband / serialization support.
//
//   00caa610  SP::cVehicle::DisbandUnit              (this = cVehicle base)
//   00caa900  FUN_00caa900                            (this = cVehicle base; clears the
//                                                     behavior stimuli + the 24-byte slot
//                                                     vector at +0xb68 and releases +0xb7c)
//   00caa980  SP::cVehicle::ReadWeaponsFromPropList   (this = cVehicle base)
//   00cab0e0  cVehicle weapon-slot serializer read     (arg1 = serializer, arg2 = 24-byte vector)
//   00cab360  SP::cVehicle::LoadModel                 (this = cVehicle + 0x34, i.e. the embedded
//                                                     cSpatialObject sub-object)
//
// The retail cVehicle is larger than any single previous slice exposed, so the object is modelled
// locally with role-named members and explicit padding for the gaps that are never touched here.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

typedef unsigned int   u32;
typedef unsigned char  u8;
typedef int            i32;
typedef unsigned short u16;

struct Vec3 { float x, y, z; };

// ---------------------------------------------------------------- small helpers

// x87 sqrt (matches the original, which uses fld/fsqrt/fstp and 1/sqrt).
inline float fsqrt_(float x)
{
    float r;
    __asm {
        fld  x
        fsqrt
        fstp r
    }
    return r;
}

// Ref-counted object used by the 24-byte slot vector (Release lives in slot +0x04).
class cRefObj24 {
public:
    virtual void v000();                                 // +0x00
    virtual void v004();                                 // +0x04
    virtual void Release();                              // +0x08
};

// One 24-byte slot: payload pointer plus a small inline record.
struct tSlot24 {
    cRefObj24* mpObj;                                    // +0x00
    float      mF0;                                      // +0x04
    float      mF1;                                      // +0x08
    float      mF2;                                      // +0x0c
    u32        mI0;                                      // +0x10
    u32        mI1;                                      // +0x14
};

// Overlay view of the first bytes of a 24-byte slot when a raw weapon record is written.
struct tWeaponRec {
    u32 m_id;                                            // +0x00
    u32 m_parts;                                         // +0x04
    u8  m_flags;                                         // +0x08
};

// Vector of 24-byte slots (erase helper at 0x00ca9b00).
class cSlotVector24 {
public:
    tSlot24* Erase(tSlot24* pFirst, tSlot24* pLast);     // 0x00ca9b00
    void     Insert(tSlot24* pWhere, tSlot24* pValue);   // 0x00ca9b70

    tSlot24* mpBegin;                                    // +0x00
    tSlot24* mpEnd;                                      // +0x04
    tSlot24* mpCapacity;                                 // +0x08
};

// Ref-counted object used by the 16-byte slot vector: the created tool / model.
class cRefObj16 {
public:
    virtual void v000();                                 // +0x00
    virtual void AddRef();                               // +0x04
    virtual void Release();                              // +0x08
    u8    pad004[0x144 - 0x04];                          // +0x04 .. +0x143
    float m_field144;                                    // +0x144
    float m_field148;                                    // +0x148
    float m_field14c;                                    // +0x14c
    u8    m_field150;                                    // +0x150
};

struct tSlot16 {
    cRefObj16* mpObj;                                    // +0x00
    u32        mIndex;                                   // +0x04
    u32        mParts;                                   // +0x08
    u8         mFlags;                                   // +0x0c
    u8         pad00d[3];                                // +0x0d .. +0x0f
};

// Vector of 16-byte slots (erase helper at 0x00ca9cc0).
class cSlotVector16 {
public:
    tSlot16* Erase(tSlot16* pFirst, tSlot16* pLast);     // 0x00ca9cc0
    void     Insert(tSlot16* pWhere, tSlot16* pValue);   // 0x00ca9d20

    tSlot16* mpBegin;                                    // +0x00
    tSlot16* mpEnd;                                      // +0x04
    tSlot16* mpCapacity;                                 // +0x08
};

// Object whose Release lives in vtable slot +0xc0 (used for the +0xb7c pointer).
class cRefObjC0 {
public:
    virtual void v000();                                 // +0x00
    virtual void v0c0();                                 // +0xc0
};

// Ref-counted object whose Release is in vtable slot +0x04 (held by the property holder).
class cRefObj04 {
public:
    virtual void v000();                                 // +0x00
    virtual void Release();                              // +0x04
};

// ---------------------------------------------------------------- property machinery

// A resolved property: only the type tag at +0x12 is inspected.
struct Property {
    u8   pad000[0x12];                                   // +0x00 .. +0x11
    u16  mType;                                          // +0x12
    float*  GetFloat();                                  // 0x0041ea70
    u32*    GetUInt();                                   // 0x0041ea00
};

// The property list bound to a game object.  HasProperty is vtable slot +0x24.
class cPropertyList {
public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual char HasProperty(u32 key, Property** out);   // +0x24
};

// 12-byte resource key handed to the asset manager.
struct ResourceKey {
    u32 m0;
    u32 m1;
    u32 m2;
};

// 12-byte weapon-part record used for the tool lookup.
struct WeaponParts {
    u32 m0;
    u32 m1;
    u32 m2;
};

// Asset interface: AddRef +0x00, Release +0x04, metadata lookup +0x0c.
class cAsset {
public:
    virtual void AddRef();                               // +0x00
    virtual void Release();                              // +0x04
    virtual void v008();                                 // +0x08
    virtual void* GetSub(u32 key);                       // +0x0c
};

// Asset metadata: AddRef +0x00, Release +0x04.
class cAssetMetadata {
public:
    virtual void AddRef();                               // +0x00
    virtual void Release();                              // +0x04
};

// Resource manager returned by 0x0067dcd0.
class cAssetManager {
public:
    virtual void v000(); virtual void v004(); virtual void v008();
    virtual char GetAsset(ResourceKey* key, cAsset** out,
                          int a4, int a5, int a6, int a7);   // +0x0c
};

// Property manager returned by 0x0067de30.
class cPropertyManager {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual char GetProperty(u32 key, cPropertyList** out);     // +0x30
};

// AddRef / Release via the appropriate vtable slot (cPropertyList releases in slot 1).
template <class T> inline void RefAddRef(T* p) { p->AddRef(); }
template <class T> inline void RefRelease(T* p) { p->Release(); }
inline void RefAddRef(cPropertyList* p) {
    ((void (__thiscall*)(void*))((void**)p)[0])(p);
}
inline void RefRelease(cPropertyList* p) {
    ((void (__thiscall*)(void*))((void**)p)[1])(p);
}

// EA::AutoRefCount-style intrusive pointer.
template <class T>
struct AutoRef {
    T* mpObject;

    AutoRef() : mpObject(0) {}
    ~AutoRef() { if (mpObject) RefRelease(mpObject); }

    T** AsPointer() {
        if (mpObject) {
            T* pOld = mpObject;
            mpObject = 0;
            RefRelease(pOld);
        }
        return &mpObject;
    }

    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }

    AutoRef& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* pOld = mpObject;
            if (pObject) RefAddRef(pObject);
            mpObject = pObject;
            if (pOld) RefRelease(pOld);
        }
        return *this;
    }
};

// Holder hanging off a game object; the live property list sits at +0x90.
struct cPropHolder {
    u8             pad000[0x04];                         // +0x00 .. +0x03
    u32            m_flags004;                           // +0x04
    u8             pad008[0x4c - 0x08];                  // +0x08 .. +0x4b
    float          m_scaleC4;                            // +0x4c
    float          m_scaleC8;                            // +0x50
    float          m_scaleCC;                            // +0x54
    u8             pad058[0x90 - 0x58];                  // +0x58 .. +0x8f
    cPropertyList* mpPropertyList;                       // +0x90
};

// eastl::basic_string<wchar_t> (only ever passed by address).
struct WString {
    u8 mData[0x1c];
    void FUN_00423650(const wchar_t* first, const wchar_t* last);  // 0x00423650  eastl wstring assign
};

// The editor serializer handed to FUN_00cab0e0 (and used by the cVarListSerializer ctor).
class ISerializer {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018();
    virtual void EndItem();                              // +0x1c
    virtual void* GetWriter();                           // +0x20
    virtual void v024();
};
class ISerializerStream {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014();
    virtual void* GetStream();                           // +0x18
};

// SP::cVarListSerializer (0xa14 bytes); ctor 0x00692f90, Read 0x00693e10.
struct cVarListSerializer {
    u8 mData[0xa14];
    cVarListSerializer() {}
    cVarListSerializer(void* pObject, void* pList, u32 signature);   // 0x00692f90
    char Read(void* pStream);                                        // 0x00693e10
    void FUN_00692f90(void* obj, void* list, u32 sig);  // 0x00692f90  cVarListSerializer ctor
    char FUN_00693e10(void* stream);  // 0x00693e10  cVarListSerializer::Read
};

// ---------------------------------------------------------------- cVehicle

// Target record returned by the spatial vtable +0x68 / +0x14 accessor (radius at +0x14).
struct cSpatialTarget {
    u8    pad000[0x14];                                  // +0x00 .. +0x13
    float m_radius;                                      // +0x14
};

// The embedded spatial sub-object at cVehicle+0x34 (only the slots used here are named).
struct cVehicleSpatial {
    void** mpVtbl;                                       // +0x00
};

inline void* VSpatialCall(cVehicleSpatial* s, int off) { return s->mpVtbl[off / 4]; }

// Behaviour-stimuli sub-object (ClearAll at 0x00bc98f0).
class cBehaviorStimuli {
public:
    void ClearAll(u32 nMask, int nValue);                // 0x00bc98f0
};

// The vehicle as seen by these functions.
struct cVehicle {
    void**          m_vtbl;                              // +0x000
    u8              m_pad004[0x34 - 0x04];               // +0x004
    cVehicleSpatial m_spatial;                           // +0x034
    u8              m_pad038[0xc4 - 0x38];               // +0x038 .. +0xc3
    u32             m_fieldC4;                           // +0x0c4
    u8              m_padC8[0xcc - 0xc8];                // +0x0c8 .. +0xcb
    u32             m_fieldCC;                           // +0x0cc
    cPropHolder*    m_pPropHolder;                       // +0x0d0
    u8              m_padD4[0x218 - 0xd4];               // +0x0d4
    float           m_field218;                          // +0x218
    u8              m_pad21c[0x224 - 0x21c];             // +0x21c
    u32             m_field224;                          // +0x224
    u8              m_pad228[0x508 - 0x228];             // +0x228
    u8              m_weapon508[0x14];                   // +0x508
    u8              m_pad51c[0x534 - 0x51c];             // +0x51c
    float           m_field534;                          // +0x534
    u8              m_pad538[0x540 - 0x538];             // +0x538
    float           m_field540;                          // +0x540
    u8              m_pad544[0x5d0 - 0x544];             // +0x544
    u32             m_behaviorHandle;                    // +0x5d0
    u8              m_pad5d4[0xaf0 - 0x5d4];             // +0x5d4
    void*           m_pBehaviorTree;                     // +0xaf0
    u8              m_padAf4[0xaf8 - 0xaf4];             // +0xaf4
    u32             m_fieldAf8;                          // +0xaf8
    u8              m_padAfc[0xb18 - 0xafc];             // +0xafc
    float           m_fieldB18;                          // +0xb18
    u32             m_factionB1c;                        // +0xb1c
    u32             m_modelB20;                          // +0xb20
    u8              m_padB24[0xb68 - 0xb24];             // +0xb24
    cSlotVector24   m_slotsB68;                          // +0xb68
    u8              m_padB74[0xb7c - 0xb74];             // +0xb74
    cRefObjC0*      m_ptrB7c;                            // +0xb7c
    u8              m_padB80[0xbd0 - 0xb80];             // +0xb80
    u8              m_fieldBd0;                          // +0xbd0
    u8              m_padBd1[0xc50 - 0xbd1];             // +0xbd1
    float           m_fieldC50;                          // +0xc50
    float           m_fieldC54;                          // +0xc54
    float           m_fieldC58;                          // +0xc58
    float           m_fieldC5c;                          // +0xc5c
    float           m_fieldC60;                          // +0xc60
    cSlotVector16   m_slotsC64;                          // +0xc64
    u8              m_padC70[0xcc8 - 0xc70];             // +0xc70
    WString         m_nameCC8;                           // +0xcc8
    u8              m_padCe4[0xd08 - 0xce4];             // +0xce4
    void*           m_ptrD08;                            // +0xd08
    void*           m_ptrD0c;                            // +0xd0c
    u8              m_fieldD10;                          // +0xd10
    u8              m_padD11[0xd64 - 0xd11];             // +0xd11
    u32             m_fieldD64;                          // +0xd64
    float           m_fieldD68;                          // +0xd68
};

// The property-holder pointer lives at +0x0d0 (mPropD0 in the sibling slices).
inline cPropHolder* propHolder(cVehicle* v) { return v->m_pPropHolder; }

// Same object seen through the embedded spatial sub-object pointer (cVehicle+0x34):
// the register-arg ABI hands this base to cVehicle::LoadModel.
struct cVehicleSpatialView {
    void**         mpVtbl;                               // +0x000
    u8             pad004[0x9c - 0x04];                  // +0x004 .. +0x09b
    cPropHolder*   m_pPropHolder;                        // +0x09c  (cVehicle+0x0d0)
    u8             padA0[0xae8 - 0xa0];                  // +0x0a0 .. +0x0ae7
    u32            m_faction;                            // +0x0ae8  (cVehicle+0x0b1c)
    u8             padAEC[0xcdc - 0xaec];                // +0x0aec .. +0x0cdb
    u8             m_fieldD10;                           // +0x0cdc  (cVehicle+0x0d10)
};

// ---------------------------------------------------------------- externals

// Free helper functions are declared without a calling convention and reached through an
// explicit cast at the call site (MSVC rejects __thiscall on free functions).
extern "C" {
    void* SP_NounManager();                                 // 0x00b3d300
struct NounMgrT {
    void* FUN_00b25f40(int id);  // 0x00b25f40
    void FUN_00b225d0(void* noun);  // 0x00b225d0  RemoveNoun
};
    void* FUN_00b3d240();                                   // 0x00b3d240
    void* FUN_00b3d260();                                   // 0x00b3d260  BehaviorManager
    struct NounT {
        void FUN_00befd80(float fRadius, int a);        // 0x00befd80  civic_radius_accum
        void FUN_00bf3c50(void* p);                     // 0x00bf3c50
    };
    struct CivDataT { void FUN_00ff1ff0(void* v); };          // 0x00ff1ff0
struct VehT {
    void FUN_00c9e7c0();  // 0x00c9e7c0
    void FUN_00c9f250();  // 0x00c9f250
    void FUN_00c9f7c0();  // 0x00c9f7c0
    void FUN_00ca2ae0();  // 0x00ca2ae0  CreateDefaultTool
    void FUN_00caa360(int a, int b);  // 0x00caa360  DestroyVehicle
    void FUN_00c9f650(Vec3* out);  // 0x00c9f650
};
    void* FUN_00ca10a0();                                   // 0x00ca10a0  Vec3*
    void* FUN_00ca1130();                                   // 0x00ca1130  Vec3*
struct VecT {
    void FUN_00ca8860(int n);  // 0x00ca8860
};
    void  FUN_00ca7710();                                   // 0x00ca7710
    void  FUN_0093a780(void* pStream, void* pValue, int nCount, int nZero);
    void  FUN_006a1400();                                   // 0x006a1400  GetPropertyAsString16
    char  FUN_006a07d0();                                   // 0x006a07d0  GetPropertyAsIntArray
    char  FUN_006a0ae0();                                   // 0x006a0ae0  reserve
    void  FUN_0040cf10();                                   // 0x0040cf10  GetPropertyT<int>
    int   FUN_0067dcd0();                                   // 0x0067dcd0  ResourceManager::GetManager
    void* FUN_0067de30();                                   // 0x0067de30  PropertyManager
    u32   FUN_00b5b800();                                   // 0x00b5b800  GetCurrentGameMode
    void* FUN_00b3d390();                                   // 0x00b3d390  cSPToolManager::Get
struct ToolMgrT {
    char FUN_0104e340(u32* pToolID, void** outTool);  // 0x0104e340  CreateToolFromToolID
};
struct CeecT {
    void FUN_00ceec10(u32 faction, float a2, float a3, float a4, float* a5, float* a6, float* a7);  // 0x00ceec10
};
struct MetaT {
    const wchar_t* FUN_00414e10();  // 0x00414e10  cAssetMetadata::GetName
};
struct SpatialT {
    void FUN_00c893f0(Vec3* a, Vec3* b);  // 0x00c893f0  cSpatialObject::func93F0
    char FUN_00c8a550(int modelType);  // 0x00c8a550  cSpatialObject::LoadModel
};
    void  FUN_006a0ca0();                                   // 0x006a0ca0  SetProperty<bool>
    extern float DAT_0157c714;                              // 0x0157c714  1.0f
    extern float DAT_0157c718;                              // 0x0157c718  1.0f
    extern float DAT_0157c71c;                              // 0x0157c71c  1.0f
    extern float DAT_0157c708;                              // 0x0157c708  1.0f  game-mode scale
    extern float HK_REAL_ONE;                               // 0x01485720  1.0f
    extern float HK_REAL_NEG_ONE;                           // 0x013eb1bc  -1.0f
}

// Convenience call shims with the real conventions.
inline void  CallB225d0(void* mgr, void* noun) { ((NounMgrT*)mgr)->FUN_00b225d0(noun); }
inline void  CallC9e7c0(void* self)            { ((VehT*)self)->FUN_00c9e7c0(); }
inline void  CallC9f250(void* self)            { ((VehT*)self)->FUN_00c9f250(); }
inline void  CallC9f7c0(void* self)            { ((VehT*)self)->FUN_00c9f7c0(); }
inline void  CallCa8860(void* vec, int n)      { ((VecT*)vec)->FUN_00ca8860(n); }
inline void  CallCa2ae0(void* self)            { ((VehT*)self)->FUN_00ca2ae0(); }
inline void  CallCaa360(void* self, int a, int b) { ((VehT*)self)->FUN_00caa360(a, b); }
inline void  Call692f90(cVarListSerializer* s, void* obj, void* list, u32 sig) {
    ((cVarListSerializer*)s)->FUN_00692f90(obj, list, sig);
}
inline char  Call693e10(cVarListSerializer* s, void* stream) {
    return ((cVarListSerializer*)s)->FUN_00693e10(stream);
}
inline void  Call6a1400(void* pl, u32 key, WString* out) {
    ((void (__cdecl*)(void*, u32, WString*))FUN_006a1400)(pl, key, out);
}
inline char  Call6a07d0(void* pl, u32 key, int* count, int** out) {
    return ((char (__cdecl*)(void*, u32, int*, int**))FUN_006a07d0)(pl, key, count, out);
}
inline char  Call6a0ae0(void* pl, u32 key, int* count, void** out) {
    return ((char (__cdecl*)(void*, u32, int*, void**))FUN_006a0ae0)(pl, key, count, out);
}
inline void  Call40cf10(void* pl, u32 key, void* out) {
    ((void (__cdecl*)(void*, u32, void*))FUN_0040cf10)(pl, key, out);
}
inline void  Call423650(WString* s, const wchar_t* first, const wchar_t* last) {
    ((WString*)s)->FUN_00423650(first, last);
}
inline void  CallC893f0(void* self, Vec3* a, Vec3* b) {
    ((SpatialT*)self)->FUN_00c893f0(a, b);
}
inline void  CallC9f650(void* self, Vec3* out) {
    ((VehT*)self)->FUN_00c9f650(out);
}
inline char  CallC8a550(void* self, int modelType) {
    return ((SpatialT*)self)->FUN_00c8a550(modelType);
}
inline void  CallCeec10(u32 faction, float a2, float a3, float a4, float* a5, float* a6, float* a7) {
    ((CeecT*)0x169c9c8)->FUN_00ceec10(faction, a2, a3, a4, a5, a6, a7);
}
inline void  Call6a0ca0(void* pl, u32 key, int n, void* v) {
    ((void (__thiscall*)(void*, u32, int, void*))FUN_006a0ca0)(pl, key, n, v);
}
inline char  Call104e340(void* mgr, u32* pToolID, void** outTool) {
    return ((ToolMgrT*)mgr)->FUN_0104e340(pToolID, outTool);
}

// Vtable dispatch helpers.
#define VFN(o)  (*(void***)(o))
#define VCALL0(Ret, o, off)                 ((Ret (__thiscall*)(void*))VFN(o)[(off) / 4])(o)
#define VCALL1(Ret, o, off, A)              ((Ret (__thiscall*)(void*, A))VFN(o)[(off) / 4])(o, a1_)

// Weapon-part lookup tables.
extern const u32 kWeaponTable[];                  // 0x01474968
extern const u32 kWeaponParts[];                  // 0x0169a1a8

// ---------------------------------------------------------------- function bodies
// @ 0x00caa610 SP::cVehicle::DisbandUnit
void __fastcall SP_cVehicle_DisbandUnit(cVehicle* this_, char param_2)
{
    int polID = ((int (__thiscall*)(cVehicle*))this_->m_vtbl[0x4c / 4])(this_);
    void* nounMgr = SP_NounManager();
    NounT* civNoun = (NounT*)((NounMgrT*)nounMgr)->FUN_00b25f40(polID);

    if (param_2 != 0) {
        CallC9e7c0(this_);
        float r;
        __asm { fstp r }
        civNoun->FUN_00befd80(r, 0);
    }

    cVehicleSpatial* sp = &this_->m_spatial;
    this_->m_fieldBd0 = 1;

    cSpatialTarget* tgt = ((cSpatialTarget* (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x68 / 4])(sp);
    float radius = tgt->m_radius;

    Vec3 offset;
    {
        Vec3* pos = ((Vec3* (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x2c / 4])(sp);
        float nx = pos->x, ny = pos->y, nz = pos->z;
        float il = 1.0f / fsqrt_((nx * nx + ny * ny + nz * nz) + 1.0e-8f);
        offset.x = radius * (nx * il);
        offset.y = radius * (ny * il);
        offset.z = radius * (nz * il);
    }

    void* resMgr = FUN_00b3d240();
    Vec3 base;
    ((void (__thiscall*)(cVehicleSpatial*, Vec3*))sp->mpVtbl[0x5c / 4])(sp, &base);
    Vec3 world;
    {
        Vec3* pos = ((Vec3* (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x2c / 4])(sp);
        world.x = pos->x + offset.x;
        world.y = pos->y + offset.y;
        world.z = pos->z + offset.z;
    }
    ((void (__thiscall*)(void*, u32, Vec3*, Vec3*))VFN(resMgr)[0x60 / 4])
        (resMgr, 0x042a3491, &world, &base);

    char occupied = ((char (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x58 / 4])(sp);
    if (occupied != 0 && param_2 != 0) {
        void* tgt2 = ((void* (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x68 / 4])(sp);
        float mid = *(float*)((char*)tgt2 + 0x14);
        ((void (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x68 / 4])(sp);

        Vec3 offset2;
        {
            Vec3* pos = ((Vec3* (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x2c / 4])(sp);
            float nx = pos->x, ny = pos->y, nz = pos->z;
            float il = 1.0f / fsqrt_((nx * nx + ny * ny + nz * nz) + 1.0e-8f);
            offset2.x = mid * (nx * il);
            offset2.y = mid * (ny * il);
            offset2.z = mid * (nz * il);
        }

        void* resMgr2 = FUN_00b3d240();
        CallC9e7c0(this_);
        float rr;
        __asm { fstp rr }
        int ir = (int)rr;

        Vec3 base2;
        ((void (__thiscall*)(cVehicleSpatial*, Vec3*))sp->mpVtbl[0x5c / 4])(sp, &base2);
        Vec3 world2;
        {
            Vec3* pos = ((Vec3* (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0x2c / 4])(sp);
            world2.x = pos->x + offset2.x;
            world2.y = pos->y + offset2.y;
            world2.z = pos->z + offset2.z;
        }
        ((void (__thiscall*)(void*, u32, Vec3*, Vec3*, int, int, int))VFN(resMgr2)[0x5c / 4])
            (resMgr2, 0x064bf470, &world2, &base2, ir, -1, 0x3f800000);
    }

    CallCaa360(this_, 0, -1);

    void* behMgr = FUN_00b3d260();
    ((void (__thiscall*)(void*, void*))VFN(behMgr)[0x3c / 4])(behMgr, &this_->m_behaviorHandle);

    if (this_->m_ptrD08 != 0) {
        ((CivDataT*)this_->m_ptrD08)->FUN_00ff1ff0(this_->m_ptrD0c);
        this_->m_ptrD0c = 0;
    }

    polID = ((int (__thiscall*)(cVehicle*))this_->m_vtbl[0x4c / 4])(this_);
    nounMgr = SP_NounManager();
    void* obj = ((NounMgrT*)nounMgr)->FUN_00b25f40(polID);
    if (obj != 0) {
        ((NounT*)obj)->FUN_00bf3c50(this_);
        return;
    }
    nounMgr = SP_NounManager();
    CallB225d0(nounMgr, this_);
}

// @ 0x00caa900 FUN_00caa900
void __fastcall FUN_00caa900(cVehicle* this_)
{
    cBehaviorStimuli* stimuli = (cBehaviorStimuli*)((char*)this_->m_pBehaviorTree + 8);
    stimuli->ClearAll(0x4ff6, 0);

    cSlotVector24* vec = &this_->m_slotsB68;
    tSlot24* p = vec->mpBegin;
    if (p != vec->mpEnd) {
        cRefObj24* obj = p->mpObj;
        if (obj != 0) {
            p->mpObj = 0;
            obj->v004();
        }
    }
    vec->Erase(vec->mpBegin, vec->mpEnd);

    cRefObjC0* r = this_->m_ptrB7c;
    if (r != 0) {
        this_->m_ptrB7c = 0;
        ((void (__thiscall*)(void*))(*(void***)r)[0xc0 / 4])(r);
    }
}

// @ 0x00caa980 SP::cVehicle::ReadWeaponsFromPropList
void __fastcall SP_cVehicle_ReadWeaponsFromPropList(cVehicle* this_)
{
    CallC9f250(this_);
    this_->m_slotsC64.Erase(this_->m_slotsC64.mpBegin, this_->m_slotsC64.mpEnd);

    if (this_->m_pPropHolder->mpPropertyList == 0)
        return;

    AutoRef<cAsset> asset;
    AutoRef<cAssetMetadata> named;
    cAssetManager* mgr = (cAssetManager*)FUN_0067dcd0();

    ResourceKey key;
    key.m0 = this_->m_fieldC4;
    key.m1 = 0x30bdee3;
    key.m2 = this_->m_fieldCC;

    cAssetMetadata* meta;
    if (mgr->GetAsset(&key, asset.AsPointer(), 0, 0, 0, 0) &&
        asset.get() != 0 &&
        (meta = (cAssetMetadata*)asset->GetSub(0x30bdee3)) != 0) {
        named = meta;
        const wchar_t* name = ((MetaT*)meta)->FUN_00414e10();
        int len = 0;
        while (name[len] != 0)
            ++len;
        Call423650(&this_->m_nameCC8, name, name + len);
    } else {
        Call6a1400(this_->m_pPropHolder->mpPropertyList, 0x043afa7e, &this_->m_nameCC8);
    }

    Property* prop;
    if (this_->m_pPropHolder->mpPropertyList != 0 &&
        this_->m_pPropHolder->mpPropertyList->HasProperty(0x720be500, &prop) &&
        prop->mType == 0x0d)
        this_->m_fieldC58 = *prop->GetFloat();
    if (this_->m_pPropHolder->mpPropertyList != 0 &&
        this_->m_pPropHolder->mpPropertyList->HasProperty(0x720be501, &prop) &&
        prop->mType == 0x0d)
        this_->m_fieldC50 = *prop->GetFloat();
    if (this_->m_pPropHolder->mpPropertyList != 0 &&
        this_->m_pPropHolder->mpPropertyList->HasProperty(0x720be502, &prop) &&
        prop->mType == 0x0d)
        this_->m_fieldC54 = *prop->GetFloat();
    if (this_->m_pPropHolder->mpPropertyList != 0 &&
        this_->m_pPropHolder->mpPropertyList->HasProperty(0x46d0560, &prop) &&
        prop->mType == 0x0a)
        this_->m_fieldD64 = *prop->GetUInt();
    if (this_->m_pPropHolder->mpPropertyList != 0 &&
        this_->m_pPropHolder->mpPropertyList->HasProperty(0x46d0572, &prop) &&
        prop->mType == 0x0d)
        this_->m_fieldD68 = *prop->GetFloat();
    if (this_->m_pPropHolder->mpPropertyList != 0 &&
        this_->m_pPropHolder->mpPropertyList->HasProperty(0x5b567d1, &prop) &&
        prop->mType == 0x0a)
        this_->m_fieldAf8 = *prop->GetUInt();

    if (this_->m_factionB1c == 0) {
        this_->m_field224 = (((u32)(u8)this_->m_fieldAf8 & 4) | 10) >> 1;
    }

    float mountY;                                        // S+0x10 (facing out)
    float mountX;                                        // S+0x24
    float mountZ;                                        // S+0x2c
    CallCeec10(this_->m_factionB1c, this_->m_fieldC50, this_->m_fieldC54, this_->m_fieldC58,
               &mountX, &mountZ, &mountY);

    cVehicleSpatial* sp = &this_->m_spatial;
    this_->m_fieldC5c = mountX;

    if (((float (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0xc8 / 4])(sp) == this_->m_field218 ||
        mountY < ((float (__thiscall*)(cVehicleSpatial*))sp->mpVtbl[0xc8 / 4])(sp))
        ((void (__thiscall*)(cVehicleSpatial*, float, int))sp->mpVtbl[0xc4 / 4])(sp, mountY, 0);
    this_->m_field218 = mountY;

    if (FUN_00b5b800() == 0x01654c10u)
        this_->m_field218 = this_->m_field218 * DAT_0157c708;

    {
        float f540 = this_->m_field540;
        float f534 = this_->m_field534;
        this_->m_field534 = mountZ;
        this_->m_fieldB18 = mountZ;
        bool bClamp = (f540 == HK_REAL_NEG_ONE);
        if (!bClamp) {
            float denom = f534;
            if (denom <= 0.0f)
                denom = HK_REAL_ONE;
            float nv = (f540 / denom) * mountZ;
            this_->m_field540 = nv;
            bClamp = (nv > mountZ);
        }
        if (bClamp) {
            this_->m_field540 = ((float (__thiscall*)(void*))VFN(&this_->m_weapon508)[0x58 / 4])
                (&this_->m_weapon508);
        }
    }

    AutoRef<cPropertyList> propList;
    cPropertyManager* pm = (cPropertyManager*)FUN_0067de30();
    float scale = HK_REAL_ONE;
    if (pm->GetProperty(0xa4c2f6bd, propList.AsPointer())) {
        switch (this_->m_factionB1c) {
        case 0: Call40cf10(propList.get(), 0x97e02ab9, &scale); break;
        case 1: Call40cf10(propList.get(), 0xc930af25, &scale); break;
        case 2: Call40cf10(propList.get(), 0xc9ce9128, &scale); break;
        default: break;
        }
    }
    this_->m_fieldC60 = scale;

    int nIter;
    void* data;
    if (Call6a0ae0(this_->m_pPropHolder->mpPropertyList, 0xf1fae962, &nIter, &data)) {
        int count;
        int* array;
        if (!Call6a07d0(this_->m_pPropHolder->mpPropertyList, 0x04caccce, &count, &array))
            count = 0;

        if (this_->m_modelB20 != 0)
            nIter = 1;

        for (int i = 0; i < nIter; ++i) {
            AutoRef<cRefObj16> tool;
            u32 weaponID = ((const u32*)data)[i * 3];

            WeaponParts parts;
            parts.m0 = weaponID;
            parts.m1 = 0;
            parts.m2 = 0;
            if (this_->m_modelB20 == 0) {
                bool bHaveParts = false;
                for (int row = 0; row < 3 && !bHaveParts; ++row) {
                    for (int col = 0; col < 4; ++col) {
                        const u32* rec = &kWeaponParts[kWeaponTable[row * 4 + col] * 3];
                        if (rec[0] == weaponID && rec[1] == 0 && rec[2] == 0) {
                            if (row != (int)this_->m_factionB1c)
                                parts = *(const WeaponParts*)
                                    &kWeaponParts[kWeaponTable[this_->m_factionB1c * 4 + col] * 3];
                            bHaveParts = true;
                            break;
                        }
                    }
                }
                if (!bHaveParts)
                    parts = *(const WeaponParts*)
                        &kWeaponParts[kWeaponTable[this_->m_factionB1c * 4] * 3];
            }
            tSlot16* first = this_->m_slotsC64.mpEnd;
            if (first < this_->m_slotsC64.mpCapacity) {
                this_->m_slotsC64.mpEnd = first + 1;
                if (first != 0)
                    first->mpObj = 0;
            } else {
                tSlot16 temp;
                temp.mpObj = 0;
                this_->m_slotsC64.Insert(first, &temp);
                if (temp.mpObj != 0)
                    temp.mpObj->Release();
            }

            tSlot16* slot = this_->m_slotsC64.mpEnd - 1;
            slot->mIndex = (u32)i;
            slot->mParts = (i < count) ? (u32)array[i] : 0xffffffffu;
            slot->mFlags = 0;

            Call104e340(FUN_00b3d390(), &parts.m0, (void**)tool.AsPointer());
            if (tool.get() != 0) {
                tool->m_field144 = mountX;
                tool->m_field148 = scale;
                tool->m_field14c = this_->m_fieldC50;
                tool->m_field150 = (this_->m_factionB1c != 2);
                tSlot16* last = this_->m_slotsC64.mpEnd - 1;
                cRefObj16* pOld = last->mpObj;
                if (tool.get() != pOld) {
                    tool->AddRef();
                    last->mpObj = tool.get();
                    if (pOld != 0)
                        pOld->Release();
                }
            }
        }
    }

    CallCa2ae0(this_);
}

// @ 0x00cab0e0 FUN_00cab0e0
void __cdecl FUN_00cab0e0(ISerializer* pSerializer, cSlotVector24* pSlots)
{
    pSlots->Erase(pSlots->mpBegin, pSlots->mpEnd);

    int count = 0;
    ISerializerStream* holder = (ISerializerStream*)pSerializer->GetWriter();
    void* stream = holder->GetStream();
    FUN_0093a780(stream, &count, 1, 0);
    CallCa8860(pSlots, count);

    u32 done = 0;
    if (count != 0) {
        do {
            tSlot24 value;
            value.mpObj = 0;

            cVarListSerializer serializer;
            Call692f90(&serializer, &value, (void*)0x0157c920, 0x1a80d26);
            Call693e10(&serializer, pSerializer);

            tSlot24* dst = pSlots->mpEnd;
            if (dst < pSlots->mpCapacity) {
                pSlots->mpEnd = dst + 1;
                if (dst != 0) {
                    dst->mpObj = value.mpObj;
                    if (value.mpObj != 0)
                        ((void (__thiscall*)(void*))VFN(value.mpObj)[0])(value.mpObj);
                    dst->mF0 = value.mF0;
                    dst->mF1 = value.mF1;
                    dst->mF2 = value.mF2;
                    dst->mI0 = value.mI0;
                    dst->mI1 = value.mI1;
                }
            } else {
                pSlots->Insert(dst, &value);
            }
            if (value.mpObj != 0)
                ((void (__thiscall*)(void*))VFN(value.mpObj)[1])(value.mpObj);

            done += 1;
        } while (done < (u32)count);
    }
    pSerializer->EndItem();
}

// @ 0x00cab360 SP::cVehicle::LoadModel
char __fastcall SP_cVehicle_LoadModel(cVehicle* pVehicle, int modelType)
{
    cVehicleSpatialView* self = (cVehicleSpatialView*)pVehicle;
    if (CallC8a550(self, modelType) == 0)
        return 0;

    if (FUN_00b5b800() != 0x01654c10u) {
        Vec3 a = *(Vec3*)FUN_00ca10a0();
        Vec3 b = *(Vec3*)FUN_00ca1130();
        CallC893f0(self, &b, &a);
    }

    cPropHolder* holder = self->m_pPropHolder;
    holder->m_flags004 |= 4;

    if (FUN_00b5b800() == 0x01654c10u) {
        self->m_pPropHolder->m_flags004 &= 0xfffff7ffu;
        self->m_pPropHolder->m_flags004 &= 0xfffffffb;
        cPropHolder* h = self->m_pPropHolder;
        h->m_scaleC4 = DAT_0157c714;
        h->m_scaleC8 = DAT_0157c718;
        h->m_scaleCC = DAT_0157c71c;
    } else {
        char occupied = ((char (__thiscall*)(cVehicleSpatialView*))self->mpVtbl[0x58 / 4])(self);
        if (occupied != 0) {
            self->m_pPropHolder->m_flags004 &= 0xfffff7ffu;
            self->m_pPropHolder->m_flags004 |= 4;
        } else {
            self->m_pPropHolder->m_flags004 |= 0x800u;
            self->m_pPropHolder->m_flags004 |= 4;
        }
        cPropHolder* h = self->m_pPropHolder;
        Vec3 out;
        CallC9f650((cVehicle*)((char*)pVehicle - 0x34), &out);
        h->m_scaleC4 = out.x;
        h->m_scaleC8 = out.y;
        h->m_scaleCC = out.z;
    }

    if (holder->mpPropertyList != 0) {
        u8 bit = (self->m_faction == 1) ? 1 : 0;
        Call6a0ca0(self->m_pPropHolder->mpPropertyList, 0x4e5f251c, 1, &bit);
        u8 bit2 = (bit == 0) ? 1 : 0;
        Call6a0ca0(self->m_pPropHolder->mpPropertyList, 0xd4b5ed03, 1, &bit2);
    }

    u32 w = self->m_pPropHolder->m_flags004;
    self->m_fieldD10 = (u8)((~(w >> 0x12)) & 1);

    cVehicle* veh = (cVehicle*)((char*)pVehicle - 0x34);
    SP_cVehicle_ReadWeaponsFromPropList(veh);
    CallC9f7c0(veh);
    return 1;
}
