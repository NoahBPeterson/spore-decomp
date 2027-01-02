// CommDialogHost::ShowDialog: makes a comm event the current one, asks the comm service for the speaker's text, the
// replies and the action to run, binds both speakers' creatures to the comm screen, and resolves the texts while the
// token translator points at the event's own planet, empire and civilizations.
#include "types.h"
#include <string.h>
#include <new>
#include <intrin.h>

typedef unsigned int u32;

// ---- allocator, string and vector ------------------------------------------
void* ea_new(unsigned size, const char* name, int flags, int a, const char* file, int line);  // 0xf473a0 cdecl
void  ea_delete(void* p);                                                                    // 0xf47380 cdecl
extern wchar_t gEmptyW[2];                                                                   // 0x1667bac

static inline void* AllocateBytes(unsigned size)
{
    return ea_new(size, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
}

struct WStr {            // eastl::basic_string<wchar_t, allocator>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    u32 mAllocator;

    __forceinline WStr(const WStr& other) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(other.mpBegin, other.mpEnd); }
    WStr(const wchar_t* text, int) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(text); }
    __forceinline WStr(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(text, text + Length(text)); }
    __forceinline ~WStr()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            ea_delete(mpBegin);
    }

    static unsigned Length(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        return (unsigned)(end - text);
    }
    static __forceinline wchar_t* Copy(const wchar_t* begin, const wchar_t* end, wchar_t* dest)
    {
        memcpy(dest, begin, (unsigned)(end - begin) * 2);
        return dest + (end - begin);
    }
    void AllocateSelf() { mpBegin = gEmptyW; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    __forceinline void AllocateSelf(unsigned count)
    {
        if (count > 1) {
            mpBegin = (wchar_t*)AllocateBytes(count * 2);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + count;
        } else {
            AllocateSelf();
        }
    }
    __forceinline void RangeInitialize(const wchar_t* begin, const wchar_t* end)
    {
        const unsigned count = (unsigned)(end - begin);
        AllocateSelf(count + 1);
        mpEnd = Copy(begin, end, mpBegin);
        *mpEnd = 0;
    }
    void RangeInitialize(const wchar_t* text);   // 0x579a90
    const wchar_t* c_str() const { return mpBegin; }
};
__declspec(noinline) inline void WStr::RangeInitialize(const wchar_t* text) { RangeInitialize(text, text + Length(text)); }

template <class T> static inline T* MoveRange(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest) {
        ::new ((void*)dest) T(*first);
        first->~T();
    }
    return dest;
}

template <class T> struct SpVector {   // eastl::vector<T, sp_vector_allocator>
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    u32 mAllocator[2];

    SpVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~SpVector()
    {
        Destroy(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ea_delete(mpBegin);
    }
    static __forceinline void Destroy(T* first, T* const last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    const T& operator[](int i) const { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);
    __forceinline void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
template <class T> __declspec(noinline) void SpVector<T>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        ::new ((void*)mpEnd) T(*(mpEnd - 1));
        for (T* dest = mpEnd - 1; dest != position; --dest)
            *dest = *(dest - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned oldCount = (unsigned)(mpEnd - mpBegin);
        const unsigned newCount = oldCount > 0 ? 2 * oldCount : 1;
        T* const newBegin = (T*)AllocateBytes(newCount * sizeof(T));
        T* newEnd = MoveRange(mpBegin, position, newBegin);
        ::new ((void*)newEnd) T(value);
        newEnd = MoveRange(position, mpEnd, ++newEnd);
        ea_delete(mpBegin);
        mpBegin = newBegin;
        mpEnd = newEnd;
        mpCapacity = newBegin + newCount;
    }
}

struct cString {         // SP::cString
    u32 d[5];
    cString();                          // 0x6b5060
    ~cString();                         // 0x6b5240
    const wchar_t* GetText() const;     // 0x6b55c0
};

// ---- values -----------------------------------------------------------------
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct SpriteKey { u32 mInstance, mType, mGroup; };
struct CommAct {
    int mType, mValue, mFlags, mData;
    CommAct() {}
    CommAct(const CommAct& o) : mType(o.mType), mValue(o.mValue), mFlags(o.mFlags), mData(o.mData) {}
};
struct CommReplyKey { u32 mSpeech, mReply; void* mpTarget; };

struct CommBits {        // eastl::bitset<160>
    u32 mWord[5];
    CommBits() {}
    explicit CommBits(int) { for (u32 i = 0; i < 5; ++i) mWord[i] = 0; }
    CommBits& set(u32 i) { mWord[i >> 5] |= 1u << (i & 31); return *this; }
    CommBits& operator&=(const CommBits& o) { for (u32 i = 0; i < 5; ++i) mWord[i] &= o.mWord[i]; return *this; }
    bool any() const
    {
        for (u32 i = 0; i < 5; ++i)
            if (mWord[i])
                return true;
        return false;
    }
    bool none() const { return !any(); }
};
static inline CommBits operator&(const CommBits& a, const CommBits& b) { CommBits result(a); result &= b; return result; }

// ---- game objects, by the members this function uses ------------------------
Vec3* Fn_b6f0c0(u32 v);                         // 0xb6f0c0

struct Profile {
    char mHeader[0x504];
    int mAnimal;
    char mBody[0x14];
    void* mpModel;
    int* GetAnimal() { return &mAnimal; }
    void* GetModel() const { return mpModel; }
};
struct Civ {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* Cast(u32 type);
    u32 mHeader[15];
    u32 mColor;
    const Vec3& GetColor() const { return *Fn_b6f0c0(mColor); }
};
struct City { Civ* GetCivilization(); };            // 0xbd9bf0
struct Empire {
    Vec3 GetColor();                                // 0xc32cd0
    Profile* GetProfile();                          // 0xc30c80
    u32 Fn_c30f90();                                // 0xc30f90
    void OnWinProcAdd(Empire* other);               // 0x10829f0
};
struct StarMgr {
    void* ba6dc0(u32 id);                           // 0xba6dc0
    Empire* GetEmpireByID(u32 id);                  // 0xba9370
};
struct TerrainSphere { void c77bf0(u32 id); };      // 0xc77bf0
struct NounMgr {
    void* b20750(u32 id);                           // 0xb20750
    Civ* GetPlayerCivilization();                   // 0xb25fb0
    TerrainSphere* f67d90();                        // 0xf67d90
};
struct GameTimeMgr { void IncPauseGate(u32 id); };  // 0xb32220
struct HomePlanet { u32 ce6950(); };                // 0xce6950
struct SpeciesMgr {
    Profile* GetProfile(u32 key);                   // 0x4df550
    Profile* GetAvatarProfile();                    // 0x4df420
};
struct Sim { u32 GetPlayerInventory(); };
struct Obj3d400 { void e14c10(u32 x); };            // 0xe14c10

struct CommScreen {                                 // cSPUICommScreen
    void Show();                                    // 0xdd2e80
    void* GetMainCreatureScreen();                  // 0xdd2cf0
    void* dd1e30(Empire* empire, Civ* civ);         // 0xdd1e30
    SpriteKey dd1f70(Empire* empire, Civ* civ);     // 0xdd1f70
    void* dd22f0();                                 // 0xdd22f0
    void dd3a00(void* source, City* target);        // 0xdd3a00
    void UpdateSpaceInfo(u32 star, u32 planet, bool goodbye, bool plain, bool a, bool b, bool c, bool d);  // 0xdd4b20
    void SetSpeakerText(const wchar_t* text);       // 0xdd2ad0
    void SetResponseCount(int count);               // 0xdd3ed0
    void dd2c60(int i, const wchar_t* text, bool enabled);  // 0xdd2c60
    void dd32a0();                                  // 0xdd32a0
    void dd2d00();                                  // 0xdd2d00
};

struct UiCtl {
    char mHeader[0x90];
    bool mbHasNoSlider;
    bool mbShowsBothSides;
    void* ae7ce0(Empire* empire, Civ* civ, u32 planet);                                       // 0xae7ce0
    void ae8d00(int* animal, void* tag, const Vec3& color, void* model, int side, void* viewer);  // 0xae8d00
    void ae8820(const SpriteKey& key, Vec3 color, int side, void* state);                     // 0xae8820
    void ae7e10(int a, int b, int side, bool flag);                                           // 0xae7e10
    void c2e4e0();                                                                            // 0xc2e4e0
    void SetCells(int a, int b) { ae7e10(a, b, 0, false); }
};

struct VtA {                                        // the comm service, slots by index
    virtual void s0();
    virtual void s1();
    virtual CommAct s2(u32 speech, u32 reply, const CommBits& bits, int& cellA, int& cellB, cString& speaker,
                       SpVector<cString>& texts, void* actions, void* flags, Empire* empire);
    virtual void s3();
    virtual void s4(u32 speech, u32 reply, bool& a, bool& b, bool& c, bool& d);
    virtual bool s5(u32 speech, u32 reply);
    virtual void s6();
    virtual CommAct s7(u32 speech, u32 reply, const CommBits& bits, void* zero, cString& text);
    virtual CommBits s8(Civ* civ, City* city, City* target);
    virtual CommBits s9(Empire* empire, Empire* player, void* planet, u32 target);
};
struct MsgServer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(u32 id, void* msg, int flag);
};

struct TokenTr {
    char mHeader[0x18];
    u32 f18;
    Empire* f1c;
    u32 f20[4];
    u32 f30;
    u32 f34[5];
    u32 f48;
    u32 SwapTarget(u32 v) { u32 old = f18; f18 = v; return old; }
    Empire* SwapEmpire(Empire* v) { Empire* old = f1c; f1c = v; return old; }
    u32 SwapInventory(u32 v) { u32 old = f30; f30 = v; return old; }
    u32 SwapSpeech(u32 v) { u32 old = f48; f48 = v; return old; }
};
extern TokenTr* gpTokenTr;                          // 0x16e0d08

struct GObj {                                       // the civilization token references
    void* cfe780(void* source);                     // 0xcfe780
    void* cfe790(void* target);                     // 0xcfe790
};
extern GObj* gGObj;                                 // 0x169d3c8
static inline void* SetTargetReference(GObj* refs, void* target) { return refs->cfe790(target); }

// ---- free functions ---------------------------------------------------------
UiCtl* GetUiCtl();                                  // 0xb3d490
CommScreen* GetCommScreen();                        // 0xdd1ca0
u32 GetCurrentGameMode();                           // 0xb5b800
void HideUTFMenu(int x);                            // 0xb7c810
StarMgr* StarManager();                             // 0xb3d2a0
NounMgr* NounManager();                             // 0xb3d300
GameTimeMgr* GameTimeManager();                     // 0xb3d380
Empire* GetPlayerEmpire();                          // 0x1021300
HomePlanet* GetPlayerHomePlanet();                  // 0x1021370
VtA* Fn_aed4d0();                                   // 0xaed4d0
MsgServer* MessageServer();                         // 0x67dcc0
MsgServer* EAMessagingGetServer();                  // 0x883860
SpeciesMgr* Fn_401090();                            // 0x401090
Obj3d400* Fn_b3d400();                              // 0xb3d400
Sim* GetUFOSimulator();                             // 0xffbe50
void* Fn_b6e270(void* p);                           // 0xb6e270
void* Fn_b6e290(void* p);                           // 0xb6e290
void* Fn_b6e2b0(void* p);                           // 0xb6e2b0

static inline Profile* GetSpeciesProfile(u32 key)
{
    Profile* const profile = Fn_401090()->GetProfile(key);
    return profile;
}

// ---- the comm event -----------------------------------------------------------
struct CommDlg {
    virtual void AddRef();
    virtual void Release();
    bool Fn_ae9d40(CommDlg* d);                     // 0xae9d40
    u32 pad04[2];
    int mKind;                                      // 0 an empire speaks, 1 a city
    u32 pad10[2];
    u32 mStarID;
    u32 pad1c;
    City* mpCity;
    City* mpTargetCity;
    Civ* mpCivilization;
    u32 pad2c[2];
    u32 mPlanetID;
    u32 mSpeech;
    u32 mReply;
    u32 mTargetID;
    u32 pad44[3];
    SpVector<CommReplyKey> mReplies;
    SpVector<CommAct> mActions;
    SpVector<CommAct> mReplyActions;
    SpVector<unsigned char> mFlags;

    u32 GetStar() const { return mStarID; }
    u32 GetPlanet() const { return mPlanetID; }
    u32 GetTarget() const { return mTargetID; }
    City* GetCity() const { return mpCity; }
    City* GetTargetCity() const { return mpTargetCity; }
    __forceinline Civ* GetCivilization() const
    {
        NounManager()->b20750(mStarID);
        if (mpCivilization)
            return mpCivilization;
        return mpCity->GetCivilization();
    }
    __forceinline Civ* GetCivilizationOfStar() const
    {
        NounManager()->b20750(GetStar());
        if (mpCivilization)
            return mpCivilization;
        return mpCity->GetCivilization();
    }
    __forceinline Civ* GetTargetCivilization() const
    {
        Civ* civ = 0;
        if (mpTargetCity)
            civ = mpTargetCity->GetCivilization();
        return civ;
    }
};
void Fn_ae9590(CommDlg* d);                         // 0xae9590

struct CommDlgRef {
    CommDlg* mpEvent;
    __forceinline CommDlgRef& operator=(CommDlg* event)
    {
        if (event != mpEvent) {
            CommDlg* const old = mpEvent;
            if (event)
                event->AddRef();
            mpEvent = event;
            if (old)
                old->Release();
        }
        return *this;
    }
};

// ---- messages -------------------------------------------------------------------
struct AtomicCount { volatile long mValue; AtomicCount(long v) { _InterlockedExchange(&mValue, v); } };
struct MsgData {
    struct Slot { CommDlg* mpObject; u32 mHigh; } mSlot[5];
    u32 mId;
    u32 pad34;
    MsgData(u32 id) : mId(id) {}
};
struct MsgBase {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    __forceinline ~MsgBase() {}
};
struct MsgCounted : MsgBase { AtomicCount mRefs; MsgCounted() : mRefs(0) {} virtual void Slot0(); };
struct MsgInterface { virtual void Slot0(); virtual void AddRef(); virtual void Release(); AtomicCount mRefs; MsgInterface() : mRefs(0) {} };
struct Msg { void Destruct(); };                    // 0x421cf0

struct ShowMsg : MsgData, MsgInterface {
    u32 mObjectMask;
    u32 pad3c;
    ShowMsg(u32 id) : MsgData(id), mObjectMask(0) {}
    virtual void Slot0();
};
struct ShowMsgScope {
    ShowMsg mMsg;
    ShowMsgScope(u32 id) : mMsg(id) {}
    ~ShowMsgScope() { ((Msg*)&mMsg)->Destruct(); }
    __forceinline void Set(int i, void* value) { *(void**)&mMsg.mSlot[i].mpObject = value; }
};
struct ShownMsg : MsgData, MsgCounted {
    u32 mObjectMask;
    u32 pad3c;
    ShownMsg(u32 id) : MsgData(id), mObjectMask(0) {}
    virtual void Slot0();
    __forceinline ~ShownMsg()
    {
        for (int i = 0; i < 32; ++i)
            if (mObjectMask & (1 << i))
                if (mSlot[i].mpObject)
                    mSlot[i].mpObject->Release();
    }
};

template <class T> static __forceinline T* CastTo(T* object, u32 type) { return object ? (T*)object->Cast(type) : 0; }

struct CellPair { int a, b; CellPair() : a(0), b(0) {} };

// Code-generation aid with no code of its own: 2^N - 1 inlined, unused locals. They move the compiler's symbol numbers for
// the strings and vectors declared after them to where retail's operand order needs them.
template <int N> struct DeadLocals { static __forceinline void Declare() { int depth = N; DeadLocals<N - 1>::Declare(); DeadLocals<N - 1>::Declare(); } };
template <> struct DeadLocals<0> { static __forceinline void Declare() {} };

struct HostCls {
    u32 pad[8];
    CommDlgRef mCurrent;
    void Fn_aeb7b0(void* out, u32 star, u32 planet, u32 target);         // 0xaeb7b0
    void Fn_aeb890(void* out, void* civ, void* city, void* target);      // 0xaeb890
    void ShowDialog(CommDlg* d);
};

// @ 0x00aebe90
void HostCls::ShowDialog(CommDlg* event)
{
    Fn_ae9590(event);
    UiCtl* const ui = GetUiCtl();
    CommScreen* const screen = GetCommScreen();
    const u32 mode = GetCurrentGameMode();
    const bool space = mode == 0x1654c05;
    const bool civ = mode == 0x1654c04;
    HideUTFMenu(1);

    int cell = 0;
    int cell2 = 0;
    cString speaker;
    SpVector<cString> texts;
    void* const planet = StarManager()->ba6dc0(event->GetPlanet());
    Empire* empire;
    if (space) {
        empire = StarManager()->GetEmpireByID(event->mStarID);
        if (empire && empire != GetPlayerEmpire())
            GetPlayerEmpire()->OnWinProcAdd(empire);
    } else {
        empire = 0;
    }
    CommBits bits = space ? Fn_aed4d0()->s9(empire, GetPlayerEmpire(), planet, event->GetTarget())
                          : Fn_aed4d0()->s8(event->GetCivilization(), event->GetCity(), event->GetTargetCity());
    CommAct action = Fn_aed4d0()->s2(event->mSpeech, event->mReply, bits, cell, cell2, speaker, texts, &event->mActions, &event->mFlags, empire);

    CommDlg* const previous = mCurrent.mpEvent;
    mCurrent = event;
    if (action.mType != -1) {
        switch (event->mKind) {
        case 1:
            Fn_aeb890(&action, event->GetCivilization(), event->GetCity(), event->GetTargetCity());
            break;
        case 0: {
            u32 target = event->mTargetID;
            Fn_aeb7b0(&action, event->GetStar(), event->mPlanetID, target);
            break;
        }
        }
    }

    if (!previous || previous->Fn_ae9d40(event)) {
        GetCommScreen()->Show();
        Empire* other = 0;
        if (space)
            other = StarManager()->GetEmpireByID(event->GetStar());
        if (!previous) {
            GameTimeMgr* const timer = GameTimeManager();
            timer->IncPauseGate(0x4d02e35);
        }
        ShowMsgScope message(0x3ac86ad);
        message.Set(0, (void*)event->mKind);
        message.Set(1, event->mKind == 0 ? (void*)other : (void*)event->GetCivilization());
        message.Set(2, space ? 0 : event->mpCity);
        message.Set(3, space ? 0 : event->mpTargetCity);
        MessageServer()->s5(message.mMsg.mId, static_cast<MsgInterface*>(&message.mMsg), 0);
        Fn_401090();
        if (space && event->mKind == 0) {
            if (!other)
                other = GetPlayerEmpire();
            Profile* const profile = other->GetProfile();
            if (profile) {
                ui->ae8d00(profile->GetAnimal(), ui->ae7ce0(other, 0, event->mPlanetID), other->GetColor(), profile->GetModel(), 0, screen->GetMainCreatureScreen());
                ui->ae8820(screen->dd1f70(other, 0), other->GetColor(), 0, screen->dd1e30(other, 0));
            }
            Profile* const own = GetSpeciesProfile(GetPlayerEmpire()->Fn_c30f90());
            if (own && screen->dd22f0()) {
                ui->ae8d00(own->GetAnimal(), ui->ae7ce0(GetPlayerEmpire(), 0, GetPlayerHomePlanet()->ce6950()), GetPlayerEmpire()->GetColor(), own->GetModel(), 1, GetCommScreen()->dd22f0());
                ui->ae8820(screen->dd1f70(GetPlayerEmpire(), 0), GetPlayerEmpire()->GetColor(), 1, screen->dd1e30(GetPlayerEmpire(), 0));
                ui->mbShowsBothSides = true;
            }
        } else if (civ) {
            Profile* const avatar = Fn_401090()->GetAvatarProfile();
            if (avatar) {
                ui->ae8d00(avatar->GetAnimal(), ui->ae7ce0(0, event->GetCivilization(), 0), event->GetCivilization()->GetColor(), avatar->GetModel(), 0, screen->GetMainCreatureScreen());
                ui->ae8820(screen->dd1f70(0, event->GetCivilization()), event->GetCivilization()->GetColor(), 0, screen->dd1e30(0, event->GetCivilization()));
                if (screen->dd22f0())
                    ui->ae8d00(avatar->GetAnimal(), ui->ae7ce0(0, event->GetTargetCivilization(), 0), event->GetTargetCivilization()->GetColor(), avatar->GetModel(), 1, screen->dd22f0());
            }
        }
    }

    void* source = 0;
    Civ* playerNoun = 0;
    Civ* noun = 0;
    Civ* targetNoun = 0;
    if (civ) {
        Civ* const own = event->GetCivilization();
        Civ* const target = event->GetTargetCivilization();
        source = event->mpCity;
        if (!source)
            source = own;
        screen->dd3a00(source, event->mpTargetCity);
        playerNoun = CastTo(NounManager()->GetPlayerCivilization(), 0x5593a1a);
        noun = CastTo(own, 0x5593a1a);
        targetNoun = CastTo(target, 0x5593a1a);
    }

    ui->c2e4e0();
    if (Fn_aed4d0()->s5(event->mSpeech, event->mReply)) {
        ui->ae7e10(0, 0, 0, 0);
        ui->mbHasNoSlider = true;
    } else {
        ui->SetCells(cell, cell2);
    }
    ui->ae7e10(0, 0, 1, 0);

    u32 oldTargetID;
    Empire* oldEmpire;
    if (space) {
        oldTargetID = gpTokenTr->SwapTarget(event->mTargetID);
        oldEmpire = gpTokenTr->SwapEmpire(empire);
    } else {
        oldTargetID = 0;
        oldEmpire = 0;
    }
    const u32 oldSpeech = space ? gpTokenTr->SwapSpeech(event->mSpeech) : 0;
    const u32 oldInventory = space ? gpTokenTr->SwapInventory(GetUFOSimulator()->GetPlayerInventory()) : 0;
    GObj* const refs = gGObj;
    void* const oldSourceRef = civ ? refs->cfe780(source) : 0;
    void* const oldTargetRef = civ ? SetTargetReference(refs, event->mpTargetCity) : 0;
    void* const oldPlayer = Fn_b6e270(playerNoun);
    void* const oldNoun = Fn_b6e290(noun);
    void* const oldTarget = Fn_b6e2b0(targetNoun);

    DeadLocals<9>::Declare();
    WStr speakerText(speaker.GetText(), 0);
    SpVector<WStr> lines;
    const int textCount = texts.size();
    for (int i = 0; i < textCount; ++i)
        lines.push_back(WStr(texts[i].GetText()));

    if (space) {
        gpTokenTr->f18 = oldTargetID;
        gpTokenTr->f1c = oldEmpire;
        gpTokenTr->f48 = oldSpeech;
        gpTokenTr->f30 = oldInventory;
    } else if (civ) {
        refs->cfe780(oldSourceRef);
        refs->cfe790(oldTargetRef);
    }
    Fn_b6e270(oldPlayer);
    Fn_b6e290(oldNoun);
    Fn_b6e290(oldTarget);

    ShownMsg shown(0);
    shown.mSlot[0].mpObject = event;
    EAMessagingGetServer()->s5(0x35ec3de, &shown, 0);

    const int replyCount = event->mReplies.size();
    for (int i = 0; i < replyCount; ++i) {
        const CommReplyKey& reply = event->mReplies[i];
        cString text;
        CommAct replyAction = Fn_aed4d0()->s7(reply.mSpeech, reply.mReply, bits, 0, text);
        const u32 savedTarget = gpTokenTr->f18;
        gpTokenTr->f18 = (u32)reply.mpTarget;
        const u32 savedSpeech = gpTokenTr->f48;
        gpTokenTr->f48 = reply.mSpeech;
        lines.push_back(WStr(text.GetText()));
        event->mReplyActions.push_back(replyAction);
        gpTokenTr->f18 = savedTarget;
        gpTokenTr->f48 = savedSpeech;
    }

    if (space) {
        const bool goodbye = event->mSpeech == 0xc8fbf7d7 && event->mReply == 0x2ea8fb98;
        CommBits mask(0);
        mask.set(1);
        mask = bits & mask;
        const bool plain = mask.none();
        bool a = false, b = false, c = false, d = false;
        Fn_aed4d0()->s4(event->mSpeech, event->mReply, b, a, c, d);
        if (lines.empty() && !goodbye)
            b = true;
        screen->UpdateSpaceInfo(event->mStarID, event->mPlanetID, goodbye, plain, a, b, c, d);
    }

    const int flagCount = event->mFlags.size();
    const int lineCount = lines.size();
    screen->SetSpeakerText(speakerText.c_str());
    screen->SetResponseCount(lineCount);
    for (int i = 0; i < lineCount; ++i) {
        const bool on = i >= flagCount || event->mFlags[i];
        screen->dd2c60(i, lines[i].c_str(), on);
    }
    screen->dd32a0();
    screen->dd2d00();
    NounManager()->f67d90()->c77bf0(0x56d1872);
    Fn_b3d400()->e14c10(0);
}
