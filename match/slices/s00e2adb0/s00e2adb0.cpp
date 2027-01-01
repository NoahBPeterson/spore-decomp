// cSPUIRolloverCivCityHall::DoMessage @ 0x00E2ADE0  (1798 bytes, __thiscall ret 8; vtable slot of the
// IWinProc interface: UTFWin::IWinProc::HandleUIMessage(IWindow*, const Message&) -> bool).
//
// The civ-stage city hall rollover UI. Flags: /O2 /MD /Gy /TP /GS- /arch:SSE.
//   * message 0x11 (window id 0x199a7de): reset the specialty icon, clear the caption of the vehicle window
//     0x46adf86 and re-register this window proc on it
//   * message 0xe (text changed) from window 0x46adf86: parse the caption as a number and set the clamped
//     (0..100) value on the sub-interface 0x10edf11 of that window; text changes of 0x2cf2f74 are swallowed
//   * message 0x287259f6 (button): the data word selects an action on the city this rollover shows
//       0x62d6902 / 0x62d6908 / 0x62d690f  buy vehicle 0 / 1 / 2: affordable? -> create it, pay, tutorial
//                                          hint, "vehicle bought" event
//       0x62d5618                          select the city hall and post a message
//   * every path ends in the base cSPUIPropertyLayout::DoMessage
// Every callee/global is a masked relocation, so the stub classes below fix only calling conventions,
// argument lists, and vtable slots / field offsets used here.

#include "types.h"
#include "sse_helpers.h"
#include <stdlib.h>
#include <intrin.h>

#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV virtual void CAT_(_pv, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16

void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00F473A0

enum
{
    kGameModeCiv   = 0x01654c04,
    kGameModeSpace = 0x01654c05,
};

struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct Vector3
{
    float x, y, z;
    // the original stores integer registers (a zero vector is three integer zeros)
    Vector3(int ax, int ay, int az) { *(int*)&x = ax; *(int*)&y = ay; *(int*)&z = az; }
};

// ---- UTFWin ------------------------------------------------------------------------------------------
struct IWinProc;
struct IWindow;

struct ISlider        // interface cast out of a window (typeID 0x10edf11)
{
    PV
    virtual void SetValue(float v);        // +0x4
};

struct IWindow
{
    PV2 PV                                   // +0x00 .. +0x08
    virtual ISlider* Cast(uint32_t typeID);  // +0x0c
    PV2 PV                                   // +0x10 .. +0x18
    virtual uint32_t GetControlID();         // +0x1c
    PV4 PV2 PV                               // slots 8..14 (+0x20 .. +0x38)
    virtual const wchar_t* GetCaption();     // +0x3c
    PV16                                     // slots 16..31
    virtual void SetCaption(const wchar_t*); // +0x80
    PV32                                     // slots 33..64
    virtual void AddWinProc(IWinProc* p);    // +0x104 (slot 65)
};

struct Message
{
    IWindow* source;      // +0x00
    int      field_04;
    int      eventType;   // +0x08
    int      param;       // +0x0c
};

// ---- game objects ------------------------------------------------------------------------------------
class cSPUILayout
{ public:
    char data[0x9c];
    IWindow* FindWindowByID(uint32_t id, bool recursive);   // 0x008105b0 (thiscall, ret 8)
};

struct IVehicleSub          // polymorphic member of the vehicle at +0x34
{
    PV32 PV4 PV2                             // slots 0..37
    virtual void* Slot98();                  // +0x98
};
struct cVehicle
{
    char pad000[0x34];
    IVehicleSub mSub34;                      // +0x34 (embedded, own vtable)
    char pad038[0xb20 - 0x38];
    int mType;                               // +0xb20
    void FUN_00ca80e0(int v);                // 0x00ca80e0 (ret 4)
};

struct cCivBase3c { uint32_t pad; uint32_t mValue; uint32_t GetValue() const { return mValue; } };
struct cCivilization
{
    char pad000[0x3c];
    cCivBase3c mBase3c;                      // +0x3c (member +4 is read)
    int FUN_00bf2100(int specialty);                         // 0x00bf2100 (ret 4): how many are available
    float FUN_00bf2170(int specialty, int index);            // 0x00bf2170 (ret 8): vehicle cost
    float FUN_00bef6d0();                                    // 0x00bef6d0: current money
    void SpendMoney(float amount);                           // 0x00bef710 (ret 4)
    const ResourceKey* GetModelTypeKey(int modelType);       // 0x00bf9770 (ret 4)
    char* FUN_00bef950();                                    // 0x00bef950
};

struct ICitySub { PV16 PV4 PV2 virtual bool Slot58(); };   // +0x58 (slot 22)
struct cCityHall;
struct cCityFront                            // the bases before the one at +0x120
{
    virtual void v0();
    char pad004[0x11c];
};
struct cCity : cCityFront, ICitySub          // the second base at +0x120
{
    int GetVehicleSpecialty();                               // 0x00bd81d0 (returns [this+0x540])
    cCityHall* GetCityHall();                                // 0x00bd9b40
    cVehicle* FUN_00bddda0(int specialty, int index, ResourceKey key, bool spaceStage);   // 0x00bddda0 (ret 0x18)
};

struct cTerrainSphere { void FUN_00c77bf0(uint32_t key); };  // 0x00c77bf0 (ret 4)
struct cGameNounManager
{
    cCivilization* GetPlayerCivilization();                  // 0x00b25fb0
    cTerrainSphere* GetCurrentTerrainSphere();               // 0x00f67d90 (returns [this+0x74])
};

struct cStrategyState { char pad[0x110]; cCityHall* mpSelectedCityHall; };   // +0x110
struct cCivModeStrategy
{
    char pad000[0xe8];
    cStrategyState* mpState;                 // +0xe8
    static cCivModeStrategy* Get();                          // 0x00cf74c0
    cStrategyState* FUN_00cf74f0();                          // 0x00cf74f0: returns [this+0xe8]
    void FUN_00cf84a0();                                     // 0x00cf84a0
    void FUN_00cf8ec0(cVehicle* v);                          // 0x00cf8ec0 (ret 4)
    void DoNextCivTutorial(uint32_t hint, int arg);          // 0x00cfa990 (ret 8)
};

// message server / message objects
struct cMessage
{
    virtual void v0();
    virtual int AddRef();                    // +0x04
    virtual int Release();                   // +0x08
    char pad004[0x8 - 0x4];
    int mSource;                             // +0x08
    char pad0c[0x30 - 0xc];
    uint32_t mMessageID;                     // +0x30
    char pad34[0x40 - 0x34];
};
struct MessageBasicRC5 : public cMessage { MessageBasicRC5(int arg); };   // 0x00421c80
struct cMessageServer
{
    PV4 PV2
    virtual void PostMSG(uint32_t id, cMessage* msg, int a, int b);   // +0x18
};
cMessageServer* MessageServer();                       // 0x0067dcc0
struct MsgPtr                                          // eastl::intrusive_ptr<cMessage>
{
    cMessage* mpObject;
    MsgPtr(cMessage* p);                               // 0x0061df40 (out of line, AddRefs)
};

cGameNounManager* NounManager();                       // 0x00b3d300
int GetCurrentGameMode();                              // 0x00b5b800
int FUN_00c9e6d0(int specialty, int index);            // 0x00c9e6d0 (cdecl): model type of a vehicle
// 0x00e3c7c0 (cdecl): play a "vehicle bought" event
void FUN_00e3c7c0(uint32_t hash, char* where, void* src, const Vector3& offset, uint32_t civValue, int a, int b);

struct IWinProc { virtual void v0(); };
class cSPUIPropertyLayout : public IWinProc { public:
    uint32_t pad04[2];
    cSPUILayout mLayout;                     // +0x0c
    virtual bool DoMessage(IWindow* window, const Message& message);       // 0x00828080
};

// ---- the rollover ------------------------------------------------------------------------------------
class cSPUIRolloverCivCityHall : public cSPUIPropertyLayout { public:
    cCity* mpCity;                           // +0xa8
    void SetSpecialtyIcon(int index);        // 0x00e2a7b0 (ret 4)
    virtual bool DoMessage(IWindow* window, const Message& message);
};

// @ 0x00E2ADE0
bool cSPUIRolloverCivCityHall::DoMessage(IWindow* window, const Message& message)
{
    if (message.eventType == 0x11 && window->GetControlID() == 0x199a7de)
    {
        SetSpecialtyIcon(0);
        uint32_t empty = 0;
        mLayout.FindWindowByID(0x46adf86, true)->SetCaption((const wchar_t*)&empty);
        mLayout.FindWindowByID(0x46adf86, true)->AddWinProc((IWinProc*)this);
    }
    else if (message.eventType == 0xe && message.param == 2 && window->GetControlID() == 0x46adf86)
    {
        const wchar_t* text = message.source->GetCaption();
        if (text)
        {
            const float value = (float)wcstod(text, 0);
            ISlider* slider = mLayout.FindWindowByID(0x46adf86, true)->Cast(0x10edf11);
            if (slider)
                slider->SetValue(SseClamp(value, 0.0f, 100.0f));
        }
    }
    else if (message.eventType == 0xe && message.param == 2 && window->GetControlID() == 0x2cf2f74)
    {
    }
    else if (message.eventType == 0x287259f6 && mpCity != 0 && mpCity->Slot58())
    {
        cCivilization* civ = NounManager()->GetPlayerCivilization();
        switch (message.param)
        {
        case 0x62d6908:
            if (civ && civ->FUN_00bf2100(mpCity->GetVehicleSpecialty()) > 0)
            {
                const float cost = civ->FUN_00bf2170(mpCity->GetVehicleSpecialty(), 1);
                if (civ->FUN_00bef6d0() >= cost)
                {
                    const ResourceKey* key = civ->GetModelTypeKey(FUN_00c9e6d0(mpCity->GetVehicleSpecialty(), 1));
                    cVehicle* vehicle = mpCity->FUN_00bddda0(mpCity->GetVehicleSpecialty(), 1, *key,
                                                             GetCurrentGameMode() == kGameModeSpace);
                    if (vehicle)
                        vehicle->FUN_00ca80e0(10);
                    civ->SpendMoney(cost);
                    if (vehicle)
                    {
                        cCivModeStrategy::Get()->DoNextCivTutorial(0x6d3814ed, 0);
                        cCivModeStrategy::Get()->FUN_00cf8ec0(vehicle);
                        uint32_t sound = 0x300602f6;
                        switch (vehicle->mType)
                        {
                        case 0:
                            sound = 0x300602f6;
                            break;
                        case 1:
                            sound = 0x10d02b2a;
                            break;
                        case 2:
                            sound = 0x8b3fcdf4;
                            break;
                        }
                        FUN_00e3c7c0(sound, NounManager()->GetPlayerCivilization()->FUN_00bef950() + 0x504,
                                     vehicle->mSub34.Slot98(), Vector3(0, 0, 0),
                                     NounManager()->GetPlayerCivilization()->mBase3c.GetValue(), 0, 0);
                    }
                }
            }
            break;
        case 0x62d5618:
        {
            cCityHall* cityHall = mpCity->GetCityHall();
            cCivModeStrategy::Get()->FUN_00cf74f0()->mpSelectedCityHall = cityHall;
            NounManager()->GetCurrentTerrainSphere()->FUN_00c77bf0(0x52da1f5);
            MessageBasicRC5* raw = new ("App", 0, 0, 0, 0) MessageBasicRC5(0);
            MsgPtr msg(raw);
            cMessage* const posted = msg.mpObject;
            _ReadWriteBarrier();   // keeps cl from sharing the address of mMessageID
            posted->mMessageID = 0xb2699148;
            posted->mSource = -1;
            MessageServer()->PostMSG(posted->mMessageID, posted, 0, 0);
            posted->Release();
            break;
        }
        case 0x62d6902:
            if (civ && civ->FUN_00bf2100(mpCity->GetVehicleSpecialty()) > 0)
            {
                const float cost = civ->FUN_00bf2170(mpCity->GetVehicleSpecialty(), 0);
                if (civ->FUN_00bef6d0() >= cost)
                {
                    const ResourceKey* key = civ->GetModelTypeKey(FUN_00c9e6d0(mpCity->GetVehicleSpecialty(), 0));
                    cVehicle* vehicle = mpCity->FUN_00bddda0(mpCity->GetVehicleSpecialty(), 0, *key,
                                                             GetCurrentGameMode() == kGameModeSpace);
                    if (vehicle)
                        vehicle->FUN_00ca80e0(10);
                    civ->SpendMoney(cost);
                    if (vehicle)
                    {
                        cCivModeStrategy::Get()->FUN_00cf84a0();
                        cCivModeStrategy::Get()->FUN_00cf8ec0(vehicle);
                        uint32_t sound = 0x703af052;
                        switch (vehicle->mType)
                        {
                        case 0:
                            sound = 0x703af052;
                            break;
                        case 1:
                            sound = 0xad067a5e;
                            break;
                        case 2:
                            sound = 0xe7454134;
                            break;
                        }
                        FUN_00e3c7c0(sound, NounManager()->GetPlayerCivilization()->FUN_00bef950() + 0x504,
                                     vehicle->mSub34.Slot98(), Vector3(0, 0, 0),
                                     NounManager()->GetPlayerCivilization()->mBase3c.GetValue(), 0, 0);
                    }
                }
            }
            break;
        case 0x62d690f:
            if (civ && civ->FUN_00bf2100(mpCity->GetVehicleSpecialty()) > 0)
            {
                const float cost = civ->FUN_00bf2170(mpCity->GetVehicleSpecialty(), 2);
                if (civ->FUN_00bef6d0() >= cost)
                {
                    const ResourceKey* key = civ->GetModelTypeKey(FUN_00c9e6d0(mpCity->GetVehicleSpecialty(), 2));
                    cVehicle* vehicle = mpCity->FUN_00bddda0(mpCity->GetVehicleSpecialty(), 2, *key,
                                                             GetCurrentGameMode() == kGameModeSpace);
                    if (vehicle)
                        vehicle->FUN_00ca80e0(10);
                    civ->SpendMoney(cost);
                    if (vehicle)
                    {
                        cCivModeStrategy::Get()->DoNextCivTutorial(0xced8b9d4, 0);
                        cCivModeStrategy::Get()->FUN_00cf8ec0(vehicle);
                        uint32_t sound = 0xf5195d53;
                        switch (vehicle->mType)
                        {
                        case 0:
                            sound = 0xf5195d53;
                            break;
                        case 1:
                            sound = 0x1181713f;
                            break;
                        case 2:
                            sound = 0x01ca7441;
                            break;
                        }
                        FUN_00e3c7c0(sound, NounManager()->GetPlayerCivilization()->FUN_00bef950() + 0x504,
                                     vehicle->mSub34.Slot98(), Vector3(0, 0, 0),
                                     NounManager()->GetPlayerCivilization()->mBase3c.GetValue(), 0, 0);
                        if (GetCurrentGameMode() == kGameModeCiv)
                            NounManager()->GetCurrentTerrainSphere()->FUN_00c77bf0(0x5dd433e);
                    }
                }
            }
            break;
        }
    }
    return cSPUIPropertyLayout::DoMessage(window, message);
}

// ---------------------------------------------------------------- eastl rbtree / UI cursor attachment helpers
extern "C" void EASTL_allocator_deallocate(void* p);

class cString
{
public:
    ~cString();
    char mData[0x10];
};

struct CStringNode
{
    CStringNode* mpLeft;        // +0x00
    CStringNode* mpRight;       // +0x04
    uint8_t      mPad08[0x0c];  // +0x08
    cString      mValue;        // +0x14
};

struct CStringTree
{
    void DoNukeSubtree(CStringNode* node);
};

// @ 0x00e2b680
void CStringTree::DoNukeSubtree(CStringNode* node)
{
    while (node != 0) {
        DoNukeSubtree(node->mpLeft);
        CStringNode* right = node->mpRight;
        node->mValue.~cString();
        EASTL_allocator_deallocate(node);
        node = right;
    }
}

struct WorldNode
{
    WorldNode* mpLeft;          // +0x00
    WorldNode* mpRight;         // +0x04
    uint32_t   mPad08;          // +0x08
    uint32_t   mPad0c;          // +0x0c
    uint32_t   mKey[5];         // +0x10
};

struct WorldTree
{
    uint32_t mField00;          // +0x00
    WorldNode* mpLeft;          // +0x04 (header/sentinel link)
    WorldNode* mpRight;         // +0x08
    WorldNode* mpRoot;          // +0x0c
    uint8_t  mColor;            // +0x10
    uint8_t  mPad11[3];
    uint32_t mSize;             // +0x14

    void NukeSubtree(void* node);
    void Clear();
};

// @ 0x00e2adb0
void __fastcall FUN_00e2adb0(void* self)
{
    WorldTree* tree = (WorldTree*)((uint8_t*)self + 0x78);
    void* root = tree->mpRoot;
    tree->NukeSubtree(root);
    WorldNode* sentinel = (WorldNode*)&tree->mpLeft;
    tree->mpRight = sentinel;
    sentinel->mpLeft = sentinel;
    tree->mpRoot = 0;
    tree->mColor = 0;
    tree->mSize = 0;
}

void WorldTree::Clear()
{
    NukeSubtree(mpRoot);
    mpRight = mpLeft;
    mpLeft->mpLeft = mpLeft;
    mpRoot = 0;
    mColor = 0;
    mSize = 0;
}

class CPL
{
public:
    CPL();
    ~CPL();
    void*       mpVtable0;      // +0x00
    void*       mpVtable1;      // +0x04
    uint32_t    mPad08;         // +0x08
    struct CursorLayout
    {
        char mData[0x6c];
        IWindow* FindWindowByID(uint32_t id, bool recursive);
    } mLayout;                  // +0x0c .. +0x77
};

struct CursorLayoutAt0c
{
    char mData[0x6c];
    IWindow* FindWindowByID(uint32_t id, bool recursive);
};

class CursorAttachment : public CPL
{
public:
    CursorAttachment();

    WorldTree mTree;            // +0x78
    uint32_t  mPad90;           // +0x90
    int32_t   mField94;         // +0x94
    uint32_t  mField98;         // +0x98
    uint32_t  mField9c;         // +0x9c
    uint32_t  mFielda0;         // +0xa0
    uint8_t   mFielda4;         // +0xa4
    uint8_t   mFielda5;         // +0xa5
    uint8_t   mFielda6;         // +0xa6
    uint8_t   mPada7;           // +0xa7
    uint32_t  mFielda8;         // +0xa8

    void read_properties();
    void SetKey(const wchar_t* key, uint32_t value);
    void SetRootWindowId(uint32_t id);
    void SetPurposeIcon(int purpose);
};

struct CursorNode
{
    PV2 PV2 PV2 PV                 // slots 0..6
    virtual int GetControlID();    // +0x1c (slot 7)
    PV4 PV PV                     // slots 8..13
    virtual float* GetVector();    // +0x38 (slot 14)
    PV16                          // slots 15..30
    virtual void SetSelected(int mode, bool selected); // +0x7c (slot 31)
    PV16 PV2 PV                   // slots 32..50
    virtual void GetBegin(void** out);   // +0xcc (slot 51)
    virtual void GetEnd(void** out);     // +0xd0 (slot 52)
};

extern int32_t g_cursorListOffset;      // 0x01440aec

// @ 0x00e2b4f0
void CursorAttachment::SetPurposeIcon(int purpose)
{    IWindow* found = mLayout.FindWindowByID(0x3058a88, true);
    if (found != 0) {
        CursorNode* window = (CursorNode*)found;
        void* begin;
        void* end;
        window->GetBegin(&begin);
        window->GetEnd(&end);
        while (begin != end) {
            void* cur = begin;
            begin = *(void**)cur;
            CursorNode* node = (CursorNode*)((uint8_t*)cur + g_cursorListOffset);
            node->SetSelected(1, purpose == node->GetControlID());
        }
    }}
