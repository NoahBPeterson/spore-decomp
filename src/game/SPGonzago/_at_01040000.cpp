// src/game/SPGonzago/_at_01040000.cpp -- migrated from slice(s) s0104bcc0, s01049040, s01044360, s0103fe90 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01040000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyManager.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include "EA/Variant.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorVerbIconTray.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cSPTimer.h"
#include "SP/cString.h"
#include "SP/cTerrainSphere.h"
#include "EA/COM/IUnknown32.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPSimulatorSpaceGame.h"
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
namespace civroll {
struct cStringVec {  // defined in SPGonzago/SPUIRolloverCivCity.cpp
    void Index(unsigned int);  // 0x00e2ca70
}; }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
extern "C" void _ReadWriteBarrier(void);
extern float     DAT_014853bc;               // 0x014853bc
extern float     _HK_REAL_ONE;               // 0x01485720
extern float     DAT_01473c70;               // 0x01473c70
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s0103fe90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float     DAT_014853bc;               // 0x014853bc
extern float     _HK_REAL_ONE;               // 0x01485720
extern float     DAT_01473c70;               // 0x01473c70
class cSpaceTuningInit {
public:
    uint32_t m00;                // +0x00
    uint32_t m04;                // +0x04
    uint32_t m08;                // +0x08
    uint32_t m0c;                // +0x0c
    uint32_t m10;                // +0x10
    uint32_t m14;                // +0x14
    float    m18;                // +0x18
    float    m1c;                // +0x1c
    float    m20;                // +0x20
    float    m24;                // +0x24
    float    m28;                // +0x28
    float    m2c;                // +0x2c
    float    m30;                // +0x30
    float    m34;                // +0x34
    float    m38;                // +0x38
    uint8_t  m3c;                // +0x3c
    uint8_t  m3d;                // +0x3d
    uint8_t  m3e[2];             // +0x3e
    float    m40;                // +0x40
    float    m44;                // +0x44
    float    m48;                // +0x48
    float    m4c;                // +0x4c
    uint8_t  m50;                // +0x50
    uint8_t  m51;                // +0x51
    uint8_t  m52;                // +0x52

    cSpaceTuningInit* __thiscall FUN_01040730();
};
// ---- items of slice s0103fe90 end

// ---- items of slice s01044360 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float __cdecl SqrtF(float);
extern "C" float __cdecl FabsF(float);
namespace SP {
struct Vector3 { float x, y, z; };
}
namespace SP {
struct Quaternion { float w, x, y, z; };
}
namespace SP {
extern const float gForwardX;      // 0x015b8528
}
namespace SP {
extern const float gForwardY;      // 0x015b852c
}
namespace SP {
extern const float gForwardZ;      // 0x015b8530
}
namespace SP {
extern const float gAltX;          // 0x015b8534
}
namespace SP {
extern const float gAltY;          // 0x015b8538
}
namespace SP {
extern const float gAltZ;          // 0x015b853c
}
namespace SP {
extern const float gEpsilon;       // 0x013ec4b8
}
namespace SP {
extern const float gDotThreshold;  // 0x013eb960
}
namespace SP {
extern const char  gBannerName;    // 0x016e0688
}
namespace SP {
struct GameDataVec {
    void* mpBegin;                                         // +0x00
    void* mpEnd;                                           // +0x04
};
}
namespace SP {
struct NounQueryResult {
    uint32_t mPad00;                                       // +0x00
    GameDataVec mVector;                                   // +0x04
};
}
namespace SP {
struct cEmbeddedSource {
    void* mpVtable;                                        // +0x00
    void* GetKey() {
        return ((void* (__thiscall*)(cEmbeddedSource*))((void**)mpVtable)[0x2c / 4])(this);
    }
    Vector3* GetPosition() {
        return ((Vector3* (__thiscall*)(cEmbeddedSource*))((void**)mpVtable)[0x2c / 4])(this);
    }
};
}
namespace SP {
struct cItemOwner {
    void* mpVtable;                                        // +0x00
    bool HasItem(const void* id) {
        return ((bool (__thiscall*)(cItemOwner*, const void*))
            ((void**)mpVtable)[0x74 / 4])(this, id);
    }
};
}
// cSPPlayerInventory is forward-declared in SP/cSPSimulatorSpaceGame.h; this gives it its layout.
struct cSPPlayerInventory {
    SP::cItemOwner* mpOwner;                               // +0x00
    uint32_t mPad04[0x30 / 4];                             // +0x04
    SP::cEmbeddedSource mKeySource;                        // +0x34
};
namespace SP {
struct cLocatedNoun {
    uint32_t mPad00[0x120 / 4];                            // +0x00
    cEmbeddedSource mPositionSource;                       // +0x120
};
}
namespace SP {
struct SubsystemVec {
    void** mpBegin;                                        // +0x00
    void** mpEnd;                                          // +0x04
};
}
namespace SP {
struct cGameNounManager_s0104_4360 {
    NounQueryResult* __thiscall GetGameDataVector(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340 (SP::cGameNounManager::GetGameDataVector)
    SubsystemVec* GetSubsystemVec(void* id);               // 0x00ae7200
};
}
namespace SP {
struct cPlanetView {
    void* mpVtable;                                        // +0x00
    void* FindObject(uint32_t id) {
        return ((void* (__thiscall*)(cPlanetView*, uint32_t))((void**)mpVtable)[0x0c / 4])(this, id);
    }
};
}
namespace SP {
struct cCameraController {
    void* mpVtable;                                        // +0x00
    cPlanetView* GetPlanetView() {
        return ((cPlanetView* (__thiscall*)(cCameraController*))((void**)mpVtable)[0x38 / 4])(this);
    }
};
}
namespace SP {
struct cApp {
    void* mpVtable;                                        // +0x00
    cCameraController* GetCameraController() {
        return ((cCameraController* (__thiscall*)(cApp*))((void**)mpVtable)[0x50 / 4])(this);
    }
};
}
namespace SP {
struct cActionTarget {
    uint32_t mData[9];                                     // 0x24 bytes
    ~cActionTarget();
};
}
namespace SP {
struct CamInfo {
    uint32_t mData[0x10];                                  // 0x40 bytes
    void __thiscall init(const Vector3* position, const Quaternion* orientation);
};
}
namespace SP {
struct cTriggerMgr {
    void* mpVtable;                                        // +0x00
    void __thiscall PostAction(uint32_t actionId, cActionTarget* target, int flags);
};
}
namespace SP {
void* __cdecl GetUFOSimulator();                           // 0x00ffbe50
}
namespace SP {
extern "C" void* __cdecl FUN_00ac9310(GameDataVec* vec, void* key, char flag) throw(...); // 0x00ac9310
}
namespace SP {
Quaternion* __cdecl QuaternionFromFacingAndUp(Quaternion* out, const Vector3* facing,
                                              const Vector3* up); // 0x0069b600
}
namespace SP {
}
namespace SP {
struct CommScreen_1044920 { bool IsActive(); };             // 0x00ae9390
}
namespace SP {
char __cdecl FUN_00ae9390();                               // 0x00ae9390
}
namespace SP {
class cGameTimeManager;
cGameTimeManager* __cdecl GameTimeManager();               // 0x00b3d380
}
namespace SP {
extern "C" void* __cdecl SpaceGameGet() throw(...);                              // 0x00b1e500
}
namespace SP {
static __forceinline bool TravelToSystem(uint32_t actionId)
{
    cGameNounManager_s0104_4360* nouns = (cGameNounManager_s0104_4360*)NounManager();
    NounQueryResult* result = nouns->GetGameDataVector(
        (void*)0x00cd7d10, (void*)0x00d3d420, (void*)0x00acdff0,
        (void*)0x00b1e500, (void*)0x018c43e8);
    if (result->mVector.mpBegin == result->mVector.mpEnd)
        return false;

    void* simulator = GetUFOSimulator();
    cSPPlayerInventory* inventory = ((cSPSimulatorSpaceGame*)simulator)->GetPlayerInventory();
    void* key = inventory->mKeySource.GetKey();
    cLocatedNoun* noun = (cLocatedNoun*)FUN_00ac9310(&result->mVector, key, 0);
    if (!noun)
        return false;

    Vector3 pos = *noun->mPositionSource.GetPosition();

    float invLen = 1.0f / SqrtF(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z + gEpsilon);
    Vector3 forward;
    forward.x = pos.x * invLen;
    forward.y = pos.y * invLen;
    forward.z = pos.z * invLen;

    float axisX = gForwardX;
    float axisY = gForwardY;
    float axisZ = gForwardZ;
    if (FabsF(axisZ * forward.z + (axisY * forward.y + axisX * forward.x) - 1.0f)
        < gDotThreshold) {
        axisX = -gAltX;
        axisY = -gAltY;
        axisZ = -gAltZ;
    }

    Vector3 right;
    right.x = axisZ * forward.y - axisY * forward.z;
    right.y = axisY * forward.x - axisX * forward.y;
    right.z = axisX * forward.z - axisZ * forward.x;
    float rightLen = 1.0f / SqrtF(right.x * right.x + right.y * right.y
                                            + right.z * right.z + gEpsilon);
    right.x *= rightLen;
    right.y *= rightLen;
    right.z *= rightLen;

    Vector3 up;
    up.x = right.z * forward.y - right.y * forward.z;
    up.y = right.y * forward.x - right.x * forward.y;
    up.z = right.x * forward.z - right.z * forward.x;
    float upLen = 1.0f / SqrtF(up.x * up.x + up.y * up.y + up.z * up.z + gEpsilon);
    up.x *= upLen;
    up.y *= upLen;
    up.z *= upLen;

    Quaternion orientation;
    QuaternionFromFacingAndUp(&orientation, &right, &forward);

    CamInfo info;
    cActionTarget target;
    info.init(noun->mPositionSource.GetPosition(), &orientation);
    ((cTriggerMgr*)TribeRelationshipManager())->PostAction(actionId, &target, 0);
    return true;
}
}
// ---- items of slice s01044360 end

// ---- items of slice s01049040 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kEmptyString16[];                          // 0x013ec468 (L"")
struct cTerraformTuning
{
	EA::AutoRefCount<SP::cPropertyList> mPropList;                 // +0x00
	void Init();                                               // 0x01049a20
	int GetMaxBuildingsForT1Colony();                          // 0x01049e70
	int GetMaxBuildingsForT2Colony();                          // 0x01049eb0
	int GetMaxBuildingsForT3Colony();                          // 0x01049ef0
};
struct WString
{
	wchar_t* mpBegin;
	wchar_t* mpEnd;
	wchar_t* mpCapacity;
	WString& Assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
	WString& operator=(const WString& other);                     // 0x0057cb60
};
struct cString
{
	uint32_t data[5];
	cString();                                                  // 0x006b5060
	~cString();                                                 // 0x006b5240
	bool Load(uint32_t tableID, uint32_t instanceID, int flags);// 0x006b54b0
	const wchar_t* GetText();                                   // 0x006b55c0
};
void operator delete(void* p);                                  // 0x00f47380
struct cStringVector
{
	cString* mpBegin;                                           // +0x00
	cString* mpEnd;                                             // +0x04
	cString* mpCapacity;                                        // +0x08
	uint32_t mField0C;                                          // +0x0c
	uint32_t mField10;                                          // +0x10

	cStringVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
	~cStringVector()
	{
		cString* end = mpEnd;
		for (cString* p = mpBegin; p < end; ++p)
			p->~cString();
		if (mpBegin && ((int*)mpBegin)[-1] != 0)
			operator delete(mpBegin);
	}
	int Size() const { return (int)(mpEnd - mpBegin); }
};
extern const uint32_t kTechLevelStringIds[7] = { 0x3eac039, 0x3eac03a, 0x3eac03b, 0x3eac03c, 0x3eac03c, 0x3eac03e, 0 };                    // 0x015b86d4, 7 entries
extern const uint32_t kTerraformingLevelStringIds[4] = { 0x3eac681, 0x3eac682, 0x3eac683, 0x3eac684 };            // 0x015b86f0, 4 entries
extern const uint32_t kAnimalTypeStringIds[4] = { 0x3ebf7a8, 0x3ebf7a9, 0x3ebf7aa, 0x3ebf7ab };                   // 0x015b8700, 4 entries
extern const uint32_t kPlantTypeStringIds[3] = { 0x3ebf7ae, 0x3ebf7ad, 0x3ebf7ac };                    // 0x015b8710, 3 entries
extern "C" const uint32_t kMoneyFormatInstanceId;                   // 0x015b871c
extern "C" const uint32_t kUiSpaceNameInstanceId;                   // 0x015b8720
namespace Simulator {
class cCivTokenTranslator
{
public:
	cCivTokenTranslator();                                      // 0x00b32470
	virtual ~cCivTokenTranslator();                             // 0x00b32490
	virtual void v04();                                         // slot 1
	virtual void v08();                                         // slot 2
	virtual void v0c();                                         // slot 3
	virtual bool TranslateToken(const wchar_t* token, WString* out);   // slot 4
	uint32_t mField04;                                          // +0x04
	uint32_t mField08;                                          // +0x08
};  // namespace Simulator
}
class cSpaceTokenTranslator : public Simulator::cCivTokenTranslator
{
public:
	virtual void v14();                                         // slot 5 (0x010829f0)

	void* mpPlanet;                                             // +0x0c
	void* mpStar;                                               // +0x10
	void* mpItem;                                               // +0x14
	void* mpMission;                                            // +0x18
	void* mpEmpire;                                             // +0x1c
	void* mpEmpire2;                                            // +0x20
	void* mpSpeciesProfile;                                     // +0x24
	void* mpBuilding;                                           // +0x28
	void* mpVehicle;                                            // +0x2c
	void* mpUFO;                                                // +0x30
	void* mpGenericName;                                        // +0x34
	int mCount;                                                 // +0x38
	int mField3C;                                               // +0x3c
	float mField40;                                             // +0x40
	uint32_t mField44;                                          // +0x44
	int mField48;                                               // +0x48
	cStringVector mTechLevelString;                             // +0x4c
	cStringVector mTerraformingLevelString;                     // +0x60
	cStringVector mAnimalTypeString;                            // +0x74
	cStringVector mPlantTypeString;                             // +0x88
	cString mMoneyFormatString;                                 // +0x9c
	cString mUiSpaceName;                                       // +0xb0

	cSpaceTokenTranslator();                                    // 0x0104a020
	virtual ~cSpaceTokenTranslator();                           // 0x0104a210

	const wchar_t* FUN_01049f50(int index);                     // 0x01049f50
	void FUN_01049f90(WString* out);                            // 0x01049f90
};
// ---- items of slice s01049040 end

// ---- items of slice s0104bcc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef unsigned short     u16;
typedef unsigned int       u32;
typedef int                i32;
typedef unsigned long long u64;
typedef float              f32;
typedef double             f64;
struct cString_s0104_bcc0 {
    u8 mData[0x14];
    void ctorRaw();                       // 0x006b5060
    void dtorRaw();                       // 0x006b5240
    const unsigned short* GetText();      // 0x006b55c0
    bool Load(u32 group, u32 id, int flag);// 0x006b54b0
};
struct cSPTimer_s0104_bcc0 {
    u8 mData[0x20];
    bool IsRunning();                     // 0x00feba90
    u64  GetElapsedTime();                // 0x00bc3190
};
struct cGonzagoTimer_s0104_bcc0 : cSPTimer_s0104_bcc0 {
    void ctorRaw();                       // 0x00b63890
    void dtorRaw();                       // 0x00b638b0
};
struct Property_s0104_bcc0 {
    void*  mpValue;                       // +0x00
    u8     pad04[0x0c];
    u8     mFlags10;                      // +0x10
    u8     pad11;
    u16    mType12;                       // +0x12
    float* GetFloat();                    // 0x0041ea70
    u32*   GetUInt();                     // 0x0041ea00
    bool*  GetBool();                     // 0x0041e920
};
struct cPropertyList_s0104_bcc0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool FindProperty(u32 id, Property_s0104_bcc0** ppOut);  // +0x24
};
struct cItemID { u32 instanceID; u32 typeID; u32 groupID; };
struct cToolRef {
    void** mpVftbl;                                            // +0x00
    __forceinline void RefCountRelease()                        // vtable +0x04
    { ((void (__thiscall*)(void*))mpVftbl[0x04 / 4])(this); }
    __forceinline void EffectRelease()                          // vtable +0xc0
    { ((void (__thiscall*)(void*))mpVftbl[0xc0 / 4])(this); }
    __forceinline void* ActivateVfx(void* arg)                  // vtable +0xb8
    { return ((void* (__thiscall*)(void*, void*))mpVftbl[0xb8 / 4])(this, arg); }
    __forceinline u32 ActivateFlag(u32 flag)                    // 0x00c38990
    { return ((u32 (__thiscall*)(void*, u32))mpVftbl[-1])(this, flag); }
    // Only the low byte (AL) is consumed here, exactly as the original u8 flag does.
    bool OnActivate(u32 flag);                                  // 0x00c38990
};
struct cIface {
    void** mpVftbl;                                             // +0x00
    __forceinline void* Call(u32 byteOff)
    { return ((void* (__thiscall*)(void*))mpVftbl[byteOff / 4])(this); }
    __forceinline void* Call1(u32 byteOff, u32 a)
    { return ((void* (__thiscall*)(void*, u32))mpVftbl[byteOff / 4])(this, a); }
};
typedef cIface cOutStream;
namespace SP {
struct cSPSpaceToolData_s0104_bcc0 {
    void*              mpVftable0;         // +0x00
    u32                mPad04;             // +0x04
    void*              mpVftable8;         // +0x08
    void*              mpVftableC;         // +0x0c
    u8                 mPad10[0x20];       // +0x10 .. +0x2f
    cPropertyList_s0104_bcc0*     mpPropList30;       // +0x30
    u8                 mPad34[0x28];       // +0x34 .. +0x5b
    cItemID            mItemID;            // +0x5c
    u8                 mPad68[0x14];       // +0x68 .. +0x7b
    i32                mAmmo7c;            // +0x7c
    u8                 mFlag80;            // +0x80
    u8                 mPad81[7];          // +0x81 .. +0x87
    cGonzagoTimer_s0104_bcc0      mIsInUse;           // +0x88
    cGonzagoTimer_s0104_bcc0      mRechargeTimer;     // +0xa8
    cGonzagoTimer_s0104_bcc0      mAutoFireTimer;     // +0xc8
    cGonzagoTimer_s0104_bcc0      mChargeTimer;       // +0xe8
    cToolRef*          mEffect108;         // +0x108
    cToolRef*          mEffect10c;         // +0x10c
    cToolRef*          mEffect110;         // +0x110
    cToolRef*          mEffect114;         // +0x114
    cToolRef*          mEffect118;         // +0x118
    i32                mField11c;          // +0x11c
    cToolRef*          mField120;          // +0x120
    cToolRef*          mField124;          // +0x124
    cToolRef*          mField128;          // +0x128
    cToolRef*          mField12c;          // +0x12c
    u8                 mPad130[0x10];      // +0x130 .. +0x13f
    cToolRef*          mField140;          // +0x140
    f32                mField144;          // +0x144
    f32                mField148;          // +0x148
    f32                mField14c;          // +0x14c
    u8                 mField150;          // +0x150
    u8                 mPad151[3];         // +0x151 .. +0x153
    f32                mField154;          // +0x154
    f32                mField158;
    f32                mField15c;
    f32                mField160;
    f32                mField164;
    f32                mField168;
    cToolRef*          mField16c;          // +0x16c
    cToolRef*          mField170;          // +0x170
    union {
        u32 mFlags174;                     // +0x174 (bit flags)
        struct { u16 mFlagsLow174; u8 mByte176; u8 mByte177; } mFlagsBytes;
    };
    u32                mField178;          // +0x178
    u32                mField17c;          // +0x17c
    i32                mField180;          // +0x180
    i32                mField184;          // +0x184
    u32                mField188;          // +0x188
    u32                mUpgradeInstance;   // +0x18c
    u32                mField190;          // +0x190
    u32                mField194;          // +0x194
    u32                mField198;          // +0x198
    i32                mField19c;          // +0x19c
    i32                mLimit1a0;          // +0x1a0
    u32                mField1a4;          // +0x1a4
    f32                mField1a8;          // +0x1a8
    f32                mField1ac;
    f32                mField1b0;
    f32                mField1b4;
    f32                mField1b8;
    f32                mField1bc;          // +0x1bc
    f32                mField1c0;          // +0x1c0
    f32                mField1c4;          // +0x1c4
    f32                mField1c8;          // +0x1c8
    f32                mField1cc;          // +0x1cc
    f32                mField1d0;          // +0x1d0
    f32                mField1d4;          // +0x1d4
    f32                mField1d8;
    f32                mField1dc;
    f32                mField1e0;
    f32                mField1e4;
    f32                mField1e8;
    f32                mField1ec;
    f32                mField1f0;          // +0x1f0
    f32                mField1f4;
    f32                mField1f8;
    f32                mField1fc;
    f32                mField200;
    u32                mField204;          // +0x204
    u32                mField208;
    u32                mField20c;
    u32                mField210;
    f32                mField214;          // +0x214
    u32                mField218;          // +0x218
    u32                mField21c;
    u32                mField220;
    u32                mField224;
    u32                mField228;
    u32                mField22c;
    u32                mField230;
    u32                mField234;
    f32                mField238;          // +0x238
    u32                mField23c;          // +0x23c
    u8                 mPad240[4];         // +0x240
    u32                mField244;          // +0x244
    i32                mField248;          // +0x248
    i32                mField24c;          // +0x24c
    i32                mField250;          // +0x250
    u32                mStrategyClassID;   // +0x254
    cString_s0104_bcc0            mWaterColorID;      // +0x258
    f32                mField26c;          // +0x26c
    f32                mField270;
    f32                mField274;
    f32                mField278;
    f32                mField27c;
    f32                mField280;
    f32                mField284;
    f32                mField288;
    f32                mField28c;
    f32                mField290;
    f32                mField294;
    f32                mField298;          // +0x298

    void baseCtorRaw();                                        // 0x00c87660
    void baseDtorRaw();                                        // 0x00c87770
    cSPSpaceToolData_s0104_bcc0();
    ~cSPSpaceToolData_s0104_bcc0();

    u8   FUN_00c87580(cOutStream* stream);                     // 0x00c87580
    u8   Write(cOutStream* stream);                            // 0x0104bcc0
    u32  FUN_0104bd50();                                       // 0x0104bd50
    i32  FUN_0104bde0();                                       // 0x0104bde0
    i32  FUN_0104be00();                                       // 0x0104be00
    f64  FUN_0104be30();                                       // 0x0104be30
    i32  FUN_0104bfa0();                                       // 0x0104bfa0
    u8   FUN_0104bff0();                                       // 0x0104bff0
    u8   FUN_0104c010();                                       // 0x0104c010
    bool func48h();                                            // 0x0104ca20
    bool IsInContext();                                        // 0x0104cb70
    void FUN_0104cbd0(i32 delta);                              // 0x0104cbd0
    void FUN_0104cc00(i32 amount);                             // 0x0104cc00
    u32  IsDeselectedAfterUse();                               // 0x0104cc40
    u8   FUN_0104cc90();                                       // 0x0104cc90
    u8   FUN_0104cdb0(cIface* target);                         // 0x0104cdb0
};
}
// ---- items of slice s0104bcc0 end

// @ 0x01040730
cSpaceTuningInit* __thiscall cSpaceTuningInit::FUN_01040730()
{
    float one = _HK_REAL_ONE;
    float initial = DAT_014853bc;
    _ReadWriteBarrier();
    m24 = initial;
    m2c = DAT_01473c70;
    m00 = 0;
    m04 = 0;
    m08 = 0;
    m0c = 0;
    m10 = 0;
    m14 = 1;
    m18 = one;
    m1c = one;
    m20 = one;
    m28 = one;
    m30 = one;
    m34 = one;
    m38 = 0.0f;
    m3c = 0;
    m3d = 0;
    m40 = one;
    m44 = one;
    m48 = 0.0f;
    m4c = 0.0f;
    m50 = 0;
    m51 = 0;
    m52 = 0;
    return this;
}

// ---- items of slice s010414c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VtblTable { void* mSlots[0x100]; };
typedef void* (__thiscall *VfnP)(void*);
typedef int   (__thiscall *VfnI)(void*);
typedef void  (__thiscall *VfnV)(void*);
typedef void  (__thiscall *VfnVUI)(void*, void*, uint32_t);
typedef bool  (__thiscall *VfnBU)(void*, uint32_t);

struct Vec3f { float x, y, z; };
struct Color4f { float r, g, b, a; };
struct Civilization;

struct MinimapWin {
    void RemoveIcon(void* icon, int a, int b);
    void AddIcon(void* owner, void* data, int a, int b);
};

// 0x24-byte icon record handed to cSPUIMinimapWin::AddIcon
struct MinimapIconData {
    uint32_t mColor;      // +0x00
    Vec3f    mPos;        // +0x04
    uint32_t mType;       // +0x10
    void*    mpRef;       // +0x14
    float    mF18;        // +0x18
    uint32_t mField1C;    // +0x1c
    uint32_t mField20;    // +0x20
};

// minimal cSpatialObject sub-object: GetPosition is vtable slot 0x2c
struct SpatialSub { VtblTable* mpVtbl; };
inline const Vec3f* GetSpatialPosition(SpatialSub* s)
{
    return (const Vec3f*)((VfnP)s->mpVtbl->mSlots[0x2c / 4])(s);
}

// generic ref-counted object: slot 0 = AddRef, slot 1 = Release
inline void RefAdd(void* o) { ((VfnV)(*(void***)o)[0])(o); }
inline void RefRelease(void* o) { ((VfnV)(*(void***)o)[1])(o); }

// source object shared by the minimap-icon callbacks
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

extern const float g_minusOne;      // 0x013eb1bc  -1.0f
extern const float g_byteScale;     // 0x013f2100  255.0f
extern const float g_one;           // 0x01485720  1.0f
extern const float g_channelR;      // 0x01572b54
extern const float g_channelG;      // 0x01572b58
extern const float g_channelB;      // 0x01572b5c

// ---- external game helpers -------------------------------------------------
void  __cdecl RemoveHandler(void* h, void* self, void* cb, uint32_t msg, uint32_t ud); // 0x00571db0
void* __cdecl FUN_00b6f0c0(void* arg);                                                 // 0x00b6f0c0

struct StarMgr {
    int FUN_00885c90();
};
struct CivPart {
    uint32_t FUN_00b6f310();
};
struct Civilization {
    VtblTable* mpVtbl;
};
inline int GetCivilizationID(Civilization* civ)
{
    return ((VfnI)civ->mpVtbl->mSlots[0x4c / 4])(civ);
}

extern const uint32_t g_ShaderMsgIds[]; // 0x01499ca8

struct AutoHandler_s0104_1414c0 {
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

// message handler wrapper for the shader-data registration callbacks
struct ShaderMsgHandler {
    uint32_t mPad00;               // +0x00
    AutoHandler_s0104_1414c0 mAuto;  // +0x04
    uint8_t  mPad18[0x18];         // +0x18 mInfos (owned by RegisterShaderDataInfo)

    bool OnMessage(int msg, void* obj);   // 0x01041b90
};

// 0x01041bc0 re-registers the handler; the original keeps the explicit non-null self test.
void __fastcall ShaderMsgHandler_Init(ShaderMsgHandler* self);
void __fastcall RegisterShaderDataInfo(void* mgr);   // 0x010414c0

extern const float g_1499ce8;   // 0x01499ce8  1.52587890625e-05f

// The retail module runs fast math (no fnstcw/fldcw guard around the divide).
#pragma float_control(precise, off)

struct SimplePropertyList {
    bool GetDescription(uint32_t id) const;
};
extern SimplePropertyList* g_spAppProperties;   // 0x015fd918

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
// ---- items of slice s010414c0 end

// @ 0x01041bc0
void __fastcall ShaderMsgHandler_Init(ShaderMsgHandler* self)
{
    self->mAuto.Remove();
    self->mAuto.Set(SP::MessageServer(), self, g_ShaderMsgIds, 1, 0);
    RegisterShaderDataInfo(self);
}

// @ 0x01041c30
void __cdecl FUN_01041c30(void* icon, MinimapWin* win)
{
    if (icon != 0 && win != 0)
        win->RemoveIcon(icon, 1, 0);
}

// @ 0x01041cd0
float __cdecl FUN_01041cd0(float a, float b, float c)
{
    return (c - a) / ((b - a) + g_1499ce8);
}

#pragma float_control(precise, on)

// @ 0x01041cf0
void __cdecl FUN_01041cf0()
{
    g_spAppProperties->GetDescription(0x23ba1fb);
}

// @ 0x01041d10
void __cdecl FUN_01041d10()
{
    g_spAppProperties->GetDescription(0x23ba1fc);
}

// @ 0x01041d50
void __cdecl FUN_01041d50(MinimapSource* src, MinimapWin* win)
{
    if (src == 0 || win == 0)
        return;

    MinimapIconData data;
    data.mColor = 0;
    data.mPos.x = 0.0f;
    data.mPos.y = 0.0f;
    data.mPos.z = g_minusOne;
    data.mpRef = 0;
    data.mF18 = 0.0f;
    data.mField1C = 0;
    data.mField20 = 0;
    data.mType = 1;

    data.mPos = *GetSpatialPosition(&src->mSpatial120);

    Civilization* civ = src->GetCivilization();
    int currentID = ((StarMgr*)SP::StarManager())->FUN_00885c90();
    if (GetCivilizationID(civ) == currentID) {
        uint32_t r = (uint32_t)(int)(g_channelR * g_byteScale) | 0xffffff00u;
        uint32_t g = (uint32_t)(int)(g_channelG * g_byteScale) & 0xff;
        uint32_t b = (uint32_t)(int)(g_channelB * g_byteScale) & 0xff;
        data.mColor = (r << 8 | g) << 8 | b;
    } else {
        data.mColor = ((CivPart*)((uint8_t*)src->GetCivilization() + 0x3c))->FUN_00b6f310();
    }

    AssignIconRef(data, src);
    win->AddIcon(src, &data, 0, 0);
    if (data.mpRef != 0)
        RefRelease(data.mpRef);
}

// @ 0x01041f00
void __cdecl FUN_01041f00(MinimapSource* src, MinimapWin* win)
{
    if (src == 0 || win == 0)
        return;

    MinimapIconData data;
    data.mColor = 0;
    data.mPos.x = 0.0f;
    data.mPos.y = 0.0f;
    data.mPos.z = g_minusOne;
    data.mpRef = 0;
    data.mF18 = 0.0f;
    data.mField1C = 0;
    data.mField20 = 0;
    data.mType = 2;

    data.mPos = *GetSpatialPosition(&src->mSpatial120);

    const float* color = (const float*)FUN_00b6f0c0(src->mpField234);
    uint32_t r = (uint32_t)(int)(color[0] * g_byteScale) | 0xffffff00u;
    uint32_t g = (uint32_t)(int)(color[1] * g_byteScale) & 0xff;
    uint32_t b = (uint32_t)(int)(color[2] * g_byteScale) & 0xff;
    data.mColor = (r << 8 | g) << 8 | b;

    AssignIconRef(data, src);
    win->AddIcon(src, &data, 0, 0);
    if (data.mpRef != 0)
        RefRelease(data.mpRef);
}

// @ 0x01044360
namespace SP {
bool __cdecl FUN_01044360()
{
    return TravelToSystem(0x640b84cf);
}
}  // namespace SP

// @ 0x01044640
namespace SP {
bool __cdecl FUN_01044640()
{
    return TravelToSystem(0xcb74853c);
}
}  // namespace SP

char gInterplanetaryDriveItemId[0x90];   // inventory key for the interplanetary drive
extern "C" char g_142db2a[];
struct IInventory_1044920 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual bool HasItem(const void* id);              // +0x74
};
struct ISubsystem_1044920 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool IsBusy();                             // +0x24
};

// @ 0x01044920
namespace SP {
bool __cdecl FUN_01044920()
{
    cApp* app = (cApp*)SP::App();
    cCameraController* camera = app->GetCameraController();
    cPlanetView* view = camera->GetPlanetView();
    if (view && view->FindObject(0x303154cd)) {
        if (!((CommScreen_1044920*)SP::GetCommManager())->IsActive() && !(((uint8_t*)GameTimeManager())[0x48] & 1)) {
            void* game = SpaceGameGet();
            IInventory_1044920* inventory =
                (IInventory_1044920*)((cSPSimulatorSpaceGame*)game)->GetPlayerInventory();
            if (inventory->HasItem(gInterplanetaryDriveItemId) && !((char*)GetUFOSimulator())[0x20]) {
                SubsystemVec* vec = ((cGameNounManager_s0104_4360*)NounManager())->GetSubsystemVec(g_142db2a);
                ISubsystem_1044920** it = (ISubsystem_1044920**)vec->mpBegin;
                ISubsystem_1044920** last = (ISubsystem_1044920**)vec->mpEnd;
                for (; it != last; ++it) {
                    if ((*it)->IsBusy())
                        return false;
                }
                return true;
            }
        }
    }
    return false;
}
}  // namespace SP

// @ 0x01049a20
void cTerraformTuning::Init()
{
	SP::PropertyManager()->GetPropertyList(0xa6d1bc70, 0x2ae0c7e, mPropList.AsPPTypeParam());
}

// @ 0x01049f50
const wchar_t* cSpaceTokenTranslator::FUN_01049f50(int index)
{
	if (index < mTerraformingLevelString.Size())
		return mTerraformingLevelString.mpBegin[index].GetText();
	return kEmptyString16;
}

// @ 0x0104a020
cSpaceTokenTranslator::cSpaceTokenTranslator()
: mpPlanet(0), mpStar(0), mpItem(0), mpMission(0), mpEmpire(0),
	  mpSpeciesProfile(0), mpBuilding(0), mpVehicle(0), mpUFO(0), mpGenericName(0),
	  mField3C(0), mField40(0.0f), mField48(0)
{
	((civroll::cStringVec*)&mTechLevelString)->Index(7);
	for (int i = 0; i < 7; ++i)
		mTechLevelString.mpBegin[i].Load(0x2db6dad3, kTechLevelStringIds[i], 0);

	((civroll::cStringVec*)&mTerraformingLevelString)->Index(4);
	for (int i = 0; i < mTerraformingLevelString.Size(); ++i)
		mTerraformingLevelString.mpBegin[i].Load(0x2db6dad3, kTerraformingLevelStringIds[i], 0);

	((civroll::cStringVec*)&mAnimalTypeString)->Index(4);
	for (uint32_t i = 0; i < 4; ++i)
		mAnimalTypeString.mpBegin[i].Load(0x2db6dad3, kAnimalTypeStringIds[i], 0);

	((civroll::cStringVec*)&mPlantTypeString)->Index(3);
	for (uint32_t i = 0; i < 3; ++i)
		mPlantTypeString.mpBegin[i].Load(0x2db6dad3, kPlantTypeStringIds[i], 0);

	uint32_t tableId = EA::Hash::FNV1_String8("ui_space", 0x811c9dc5u, 1);
	mMoneyFormatString.Load(tableId, kMoneyFormatInstanceId, 0);
	mUiSpaceName.Load(0x2db6dad3, kUiSpaceNameInstanceId, 0);
}

extern char gTerraformTuning[];
namespace SP { extern "C" void* GetTerraformTuning() throw(...); }

// @ 0x01049a10
void* SP::GetTerraformTuning()
{
    return gTerraformTuning;
}

// globals this file uses, with the values the game starts with
float DAT_014853bc = 30.0f;  // 0x014853bc
float _HK_REAL_ONE = 1.0f;  // 0x01485720
