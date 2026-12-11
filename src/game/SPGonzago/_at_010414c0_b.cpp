// Functions near 0x010414c0 whose own source file is not known yet.
#include "types.h"
struct cHashTableD {  // defined in SPGonzago/SPPlayer.cpp
    bool Contains(unsigned int);  // 0x00c772c0
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }

struct RefCounted {
    virtual int AddRef();
    virtual int Release();
};

template<class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T** AsPPointer() {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};

struct Property {
    char pad0[0x10];
    uint16_t flags;     // +0x10 (0x30 = value is a pointer)
    uint16_t type;      // +0x12 (1 bool, 0xd float)
    float* GetFloat() { return (flags & 0x30) ? *(float**)this : (float*)this; }
    bool* GetBool() { return (flags & 0x30) ? *(bool**)this : (bool*)this; }
};

struct PropertyList : RefCounted {
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool Get(uint32_t id, Property** out);   // +0x24
};

struct GameMode;

struct ShaderDataInfo {
    uint32_t mKey0, mKey1, mKey2, mKey3;   // +0x00
    uint32_t mUsageFlags;                  // +0x10
    uint32_t mMode;                        // +0x14
    float mF18, mF1C, mF20, mF24, mF28, mF2C, mF30, mF34, mF38;   // +0x18
    bool mB3C, mB3D;                       // +0x3c
    float mF40, mF44, mF48, mF4C;          // +0x40
    bool mB50, mB51, mB52;                 // +0x50
};

struct ShaderInfoVector {
    ShaderDataInfo* mpBegin;
    ShaderDataInfo* mpEnd;
    ShaderDataInfo* mpCapacity;
    ShaderDataInfo* erase(ShaderDataInfo* first, ShaderDataInfo* last);   // 0x01041220
    void reserve(uint32_t n);                                             // 0x01041170
    void push_back();                                                     // 0x010413b0
    void clear() { erase(mpBegin, mpEnd); }
};

struct cShaderManager {
    char pad0[0x18];
    ShaderInfoVector mInfos;    // +0x18
};

inline void ReadFloat(PropertyList* pl, uint32_t id, float* dst) {
    Property* p;
    if (pl && pl->Get(id, &p) && p->type == 0xd)
        *dst = *p->GetFloat();
}
inline void ReadBool(PropertyList* pl, uint32_t id, bool* dst) {
    Property* p;
    if (pl && pl->Get(id, &p) && p->type == 1)
        *dst = *p->GetBool();
}

namespace {

void __fastcall RegisterShaderDataInfo(cShaderManager* mgr);

}

void (__fastcall* g_RegisterShaderDataInfo)(cShaderManager*) = RegisterShaderDataInfo;

struct VtblTable { void* mSlots[0x100]; };
typedef void* (__thiscall *VfnP)(void*);
typedef int   (__thiscall *VfnI)(void*);
typedef void  (__thiscall *VfnV)(void*);
typedef void  (__thiscall *VfnVUI)(void*, void*, uint32_t);
typedef bool  (__thiscall *VfnBU)(void*, uint32_t);

struct Vec3f { float x, y, z; };

struct Civilization;

struct MinimapWin {
    void RemoveIcon(void* icon, int a, int b);
    void AddIcon(void* owner, void* data, int a, int b);
};

struct MinimapIconData {
    uint32_t mColor;      // +0x00
    Vec3f    mPos;        // +0x04
    uint32_t mType;       // +0x10
    void*    mpRef;       // +0x14
    float    mF18;        // +0x18
    uint32_t mField1C;    // +0x1c
    uint32_t mField20;    // +0x20
};

struct SpatialSub { VtblTable* mpVtbl; };
inline const Vec3f* GetSpatialPosition(SpatialSub* s)
{
    return (const Vec3f*)((VfnP)s->mpVtbl->mSlots[0x2c / 4])(s);
}

inline void RefAdd(void* o) { ((VfnV)(*(void***)o)[0])(o); }
inline void RefRelease(void* o) { ((VfnV)(*(void***)o)[1])(o); }

struct MinimapSource {
    uint8_t  mPad00[0x34];
    SpatialSub mSpatial34;          // +0x034 (CreateMinimapIcon)
    uint8_t  mPad38[0x120 - 0x38];
    SpatialSub mSpatial120;         // +0x120 (city / planet icon)
    uint8_t  mPad124[0x234 - 0x124];
    void*    mpField234;            // +0x234 (colour holder)
    uint8_t  mPad238[0x608 - 0x238];
    uint32_t mField608;             // +0x608

    Civilization* GetCivilization();   // 0x00bd9bf0 (cCity)
};

void  __cdecl RemoveHandler(void* h, void* self, void* cb, uint32_t msg, uint32_t ud); // 0x00571db0
void* __cdecl GetTriggerMgr();                                                        // 0x00b3d4d0
void* __cdecl NounManager();                                                          // 0x00b3d300
void* __stdcall NounManagerArg(uint32_t id);                                           // 0x00b3d300 (callee pops)
bool  __cdecl FUN_00ff3bf0(void* self);                                                // 0x00ff3bf0

struct TriggerMgr {
    uint8_t  mPad00[0x2c];
    uint32_t mField2c;             // +0x2c
    int  PostTrigger(int a, int b, int c, int d, int e, int f);   // callee pops 0x18
};
struct TerrainSphere {
};
struct TerrainEditor {
    void* GetCurrentTerrainSphere();
};

struct Civilization {
    VtblTable* mpVtbl;
};
inline int GetCivilizationID(Civilization* civ)
{
    return ((VfnI)civ->mpVtbl->mSlots[0x4c / 4])(civ);
}
struct UFOSim {
    void* GetPlayerInventory();
};

struct Inventory {
    uint8_t mPad00[0x74c];
    uint8_t mFlag74C;              // +0x74c
    bool CanEnterPlanetContext();
    bool FUN_00ff3bf0();
};
typedef bool (__thiscall *VfnBUI)(void* self, uint32_t arg);
inline bool InvHasWormhole(Inventory* inv)
{
    return ((VfnBUI)(*(void***)inv)[0x74 / 4])(inv, 0x16dfbc4);
}
typedef int (__thiscall *VfnIUI)(void* self, uint32_t arg);

struct AutoHandler {
    void*       mHandler;          // +0x00
    void*       mSelf;             // +0x04
    const void* mCallback;         // +0x08
    uint32_t    mMsg;              // +0x0c
    uint32_t    mUserData;         // +0x10

    void Remove() {
        if (mHandler != 0) {
            void* handler = mHandler;
            mHandler = 0;
            RemoveHandler(handler, mSelf, (void*)mCallback, mMsg, mUserData);
        }
    }

    void Set(void* server, void* self, const void* cb, uint32_t msg, uint32_t ud) {
        mHandler = server;
        mSelf = self;
        mCallback = cb;
        mMsg = msg;
        mUserData = ud;
        if (mHandler != 0 && mSelf != 0)
            ((VfnVUI)(*(void***)mHandler)[0x24 / 4])(mHandler, mSelf, 0xf62def);
    }
};

struct ShaderMsgHandler {
    uint32_t mPad00;               // +0x00
    AutoHandler mAuto;             // +0x04
    uint8_t  mPad18[0x18];         // +0x18 mInfos (owned by RegisterShaderDataInfo)

    bool OnMessage(int msg, void* obj);   // 0x01041b90
};

void __fastcall ShaderMsgHandler_Init(ShaderMsgHandler* self);

void __fastcall ShaderMsgHandler_Init(ShaderMsgHandler* self);

// @ 0x01041c50
uint32_t __cdecl FUN_01041c50(int a, void* obj, int flag)
{
    uint32_t result = 0;
    TriggerMgr* tm;
    if (flag == 1 || ((tm = (TriggerMgr*)GetTriggerMgr())->mField2c != 1 && tm->mField2c != 2)) {
        TerrainSphere* sphere = (TerrainSphere*)((TerrainEditor*)NounManager())->GetCurrentTerrainSphere();
        if (sphere != 0 && !((::cHashTableD*)sphere)->Contains((unsigned int)(obj))) {
            ((SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert((unsigned int)(obj));
            result = ((TriggerMgr*)GetTriggerMgr())->PostTrigger(a, 1, 1, 0, 0, 0);
        }
    }
    return result;
}

extern const float g_1499ce8;   // 0x01499ce8  1.52587890625e-05f

#pragma float_control(precise, off)

static void AssignIconRef(MinimapIconData& data, void* src)
{
    void* old = data.mpRef;
    if (src != old) {
        RefAdd(src);
        data.mpRef = src;
        if (old != 0)
            RefRelease(old);
    }
}

void __cdecl FUN_01041d50(MinimapSource* src, MinimapWin* win);

inline bool InTerrainSphere(uint32_t id)
{
    TerrainSphere* sphere =
        (TerrainSphere*)((TerrainEditor*)NounManagerArg(id))->GetCurrentTerrainSphere();
    return ((::cHashTableD*)sphere)->Contains((unsigned int)((void*)id));
}

bool __cdecl TransitionFromSolarToGalaxy();

