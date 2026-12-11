// Functions near 0x00ade8b0 whose own source file is not known yet.
typedef unsigned int u32;
typedef unsigned char u8;

void* __cdecl operator_new(unsigned, const char*, int, int, int, int);   // 0xf473a0
inline void* operator new(unsigned n, const char* name, int a, int b, int c, int d) {
    return operator_new(n, name, a, b, c, d);
}
inline void operator delete(void*, const char*, int, int, int, int) {}
void __cdecl operator_delete_arr(void*);                                // 0xf47380 (operator delete[])

namespace ArgScript {
struct cCommandBase {
    int mData[3];
    cCommandBase();                                                     // 0x83c800
    virtual ~cCommandBase() {}
};
}

#define CINEMATIC_COMMAND(Name) \
    struct Name : ArgScript::cCommandBase { virtual void ParseLine(); }

namespace Cinematic {
CINEMATIC_COMMAND(cLetterboxCmd);
CINEMATIC_COMMAND(cStartCameraCmd);
CINEMATIC_COMMAND(cPathCameraCmd);
CINEMATIC_COMMAND(cStopCameraCmd);
CINEMATIC_COMMAND(cTextCmd);
CINEMATIC_COMMAND(cTextUpperCmd);
CINEMATIC_COMMAND(cTextFromCodeCmd);
CINEMATIC_COMMAND(cScrollingTextCmd);
CINEMATIC_COMMAND(cStartEffectCmd);
CINEMATIC_COMMAND(cStopEffectCmd);
CINEMATIC_COMMAND(cSendMessageCmd);
CINEMATIC_COMMAND(cWaitCmd);
CINEMATIC_COMMAND(cStateDurationCmd);
CINEMATIC_COMMAND(cNextStateCmd);
CINEMATIC_COMMAND(cNextStateIfCmd);
CINEMATIC_COMMAND(cPauseGameCmd);
CINEMATIC_COMMAND(cUnpauseGameCmd);
CINEMATIC_COMMAND(cLetAIRunCmd);
CINEMATIC_COMMAND(cStartSoundCmd);
CINEMATIC_COMMAND(cStopSoundCmd);
CINEMATIC_COMMAND(cMixEventCmd);
CINEMATIC_COMMAND(cShowTimelineCmd);
CINEMATIC_COMMAND(cDisableEscExitCmd);
CINEMATIC_COMMAND(cEnableEscExitCmd);
CINEMATIC_COMMAND(cSetExitStateCmd);
CINEMATIC_COMMAND(cDisableDuringDemoCmd);
CINEMATIC_COMMAND(cPreserveCinematicCamViewCmd);
CINEMATIC_COMMAND(cShowUICmd);
CINEMATIC_COMMAND(cClearAreaAroundObjectCmd);
CINEMATIC_COMMAND(cBlackScreenCmd);
CINEMATIC_COMMAND(cAlphaObstaclesCmd);
CINEMATIC_COMMAND(cStopCinematicCmd);
CINEMATIC_COMMAND(cSwitchToExitStateCmd);

extern const char* kLetterbox;                 // "letterbox"
extern const char* kStartCamera;               // "startCamera"
extern const char* kPathCamera;                // "pathCamera"
extern const char* kStopCamera;                // "stopCamera"
extern const char* kText;                      // "text"
extern const char* kTextUpper;                 // "textUpper"
extern const char* kTextFromCode;              // "textFromCode"
extern const char* kScrollingText;             // "scrollingText"
extern const char* kStartEffect;               // "startEffect"
extern const char* kStopEffect;                // "stopEffect"
extern const char* kSendMessage;               // "sendMessage"
extern const char* kStateDuration;             // "stateDuration"
extern const char* kWait;                      // "wait"
extern const char* kNextState;                 // "nextState"
extern const char* kNextStateIf;               // "nextStateIf"
extern const char* kPauseGame;                 // "pauseGame"
extern const char* kUnpauseGame;               // "unpauseGame"
extern const char* kLetAIRun;                  // "letAIRun"
extern const char* kStartSound;                // "startSound"
extern const char* kStopSound;                 // "stopSound"
extern const char* kMixEvent;                  // "mixEvent"
extern const char* kShowTimeline;              // "showTimeline"
extern const char* kDisableEscExit;            // "disableEscExit"
extern const char* kEnableEscExit;             // "enableEscExit"
extern const char* kSetExitState;              // "setExitState"
extern const char* kDisableDuringDemo;         // "disableDuringDemo"
extern const char* kPreserveCinematicCamView;  // "preserveCinematicCamView"
extern const char* kShowUI;                    // "showUI"
extern const char* kClearAreaAroundObject;     // "clearAreaAroundObject"
extern const char* kBlackScreen;               // "blackScreen"
extern const char* kAlphaObstacles;            // "alphaObstacles"
extern const char* kStopCinematic;             // "stopCinematic"
extern const char* kSwitchToExitState;         // "switchToExitState"

void __cdecl InitCinematicActions();           // 0xad6f40
}

namespace EA { namespace Messaging {
class IHandler { public:
    virtual bool HandleMessage(u32 messageID, void* msg) = 0;
};
class IHandlerRC : public IHandler { public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~IHandlerRC() {}
};
struct IMessageServer {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void AddListener(IHandler* handler, u32 messageID);   // 0x20
    virtual void AddHandler(IHandler* handler, u32 messageID);    // 0x24
    virtual void s10();
    virtual void RemoveListener(IHandler* handler, u32 messageID, int priority);  // 0x2c
};
}}

struct RC23 {
    virtual void v0(); virtual void v1();
    virtual int AddRef();     // 0x08
    virtual int Release();    // 0x0c
};
struct RC01 {
    virtual int AddRef();     // 0x00
    virtual int Release();    // 0x04
};

struct cICameraManager : RC23 {};
struct cAppStateManager : RC01 {
    virtual void v2(); virtual void v3();
    virtual void Init(int);     // 0x10
    virtual void Shutdown();    // 0x14
};

struct cTextWindow {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
    virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void w08(); virtual void w09(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27();
    virtual void w28(); virtual void w29(); virtual void w30();
    virtual void SetFlag(int flag, int value);   // 0x7c
};
struct cSPTutorialText : RC23 {
    int pad04[0xb];
    cTextWindow* mWindow0;    // +0x30
    cTextWindow* mWindow1;    // +0x34
    int pad38[8];
    cSPTutorialText();        // 0xad8280
    void Setup();             // 0xad8300
    void SetVisible(int);     // 0xad87d0
    void Unload();            // 0xad75c0
};

struct cViewer : RC23 {
    u32 pad[(0x174 - 4) / 4];
    cViewer();                // 0x7c3f70
    void Init(int);           // 0x7c4dd0
    void Destroy();           // 0x7c3ba0
    ~cViewer();               // 0x7c4000
};

struct cSPApp {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
    virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13();
    virtual u32 GetCurrentModeID();               // 0x38
    virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18();
    virtual void a19();
    virtual cICameraManager* GetCameraManager();  // 0x50
};

struct WString {   // the locale's (begin, end) pair
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
};
struct cLocaleManager {
    virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4();
    virtual const WString* GetLocale();           // 0x14
};
struct cEffectsManager {
    virtual void e00(); virtual void e01(); virtual void e02(); virtual void e03();
    virtual void e04(); virtual void e05(); virtual void e06(); virtual void e07();
    virtual void e08(); virtual void e09(); virtual void e10(); virtual void e11();
    virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15();
    virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19();
    virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23();
    virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27();
    virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31();
    virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35();
    virtual void e36(); virtual void e37();
    virtual void SetOption(int option, int value);   // 0x98
};

namespace SP {
cSPApp* __cdecl App();                                  // 0x67dd10
EA::Messaging::IMessageServer* __cdecl MessageServer(); // 0x67dcc0
cEffectsManager* __cdecl EffectsManager();              // 0x67ddd0
cLocaleManager* __cdecl LocaleManager();                // 0x67de40
cAppStateManager* __cdecl AppStateManager();            // 0x7e57c0
}

struct string16f {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocName;
    wchar_t* mpPoolBegin;
    wchar_t  mBuffer[16];

    string16f(const WString& x) {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
        *mpBegin = 0;
        append(x.mpBegin, x.mpEnd);
    }
    ~string16f() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator_delete_arr(mpBegin);
    }
    void append(const wchar_t* first, const wchar_t* last);   // 0x68cc10
};
bool __cdecl operator==(const string16f& a, const wchar_t* b);   // 0x6ab760

template <class T> struct AutoRef {
    T* mp;
    AutoRef& operator=(T* p) {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};

struct AutoHandler {
    EA::Messaging::IMessageServer* mpServer;
    EA::Messaging::IHandler* mpHandler;
    const u32* mpIdArray;
    u32 mnIdArrayCount;
    int mnPriority;

    void Init(EA::Messaging::IMessageServer* server, EA::Messaging::IHandler* handler,
              const u32* ids, u32 count) {
        mpServer = server;
        mpHandler = handler;
        mpIdArray = ids;
        mnIdArrayCount = count;
        mnPriority = 0;
        if (server && handler)
            for (u32 i = 0; i < count; i++)
                server->AddHandler(handler, ids[i]);
    }
};

namespace SP {
class cIGonzagoSubsystem { public:
    virtual int AddRef() = 0;              // slot 0
    virtual int Release() = 0;             // slot 1
    virtual void Initialize() = 0;         // slot 2
    virtual void Shutdown() = 0;           // slot 3
    virtual const void* GetClassName() = 0;// slot 4 (0xade860)
};

class RefCountTemplate { public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void Destroy() = 0;
    int mRefCount;                             // +0x04
};

class cGonzagoSubsystem : public cIGonzagoSubsystem, public RefCountTemplate {
public:
    cGonzagoSubsystem();                       // 0xb5b960
    u32 mPreModeTransitionState;               // +0x0c
    u32 mPostModeTransitionState;              // +0x10
    u32 mCurrentTransition;                    // +0x14
    int mCurrentTransitionPhase;               // +0x18
};                                             // size 0x1c

struct Hashtable16 {                          // 0x20 bytes
    u32 mPad00;                               // +0x00
    u32* mpBucketArray;                       // +0x04
    u32 mnBucketCount;                        // +0x08
    u32 mnElementCount;                       // +0x0c
    float mfGrowth;                           // +0x10
    float mfScale;                            // +0x14
    u32 mnOffset;                             // +0x18
    u32 mPad1c;                               // +0x1c
};

struct cActionData;
struct ActionDataVector {                     // 0x14 bytes (retail sp_vector_allocator)
    cActionData** mpBegin;                    // +0x00
    cActionData** mpEnd;                      // +0x04
    cActionData** mpCapacity;                 // +0x08
    u32 mPad0c;                               // +0x0c
    u32 mPad10;                               // +0x10
    void Clear(cActionData** first, cActionData** last);   // 0x103c4f0
};

struct tQueueData {                           // 8 bytes
    u32 mID;                                  // +0x00
    u32 mParam;                               // +0x04
};

struct CinematicQueue {                       // 0x2c bytes
    u32 mPad00;                               // +0x00
    u32 mPad04;                               // +0x04
    tQueueData* mpBegin;                      // +0x08 (0x118)
    tQueueData* mpCurrentBlock;               // +0x0c (0x11c)
    tQueueData* mpBlockEnd;                   // +0x10 (0x120)
    tQueueData** mppMap;                      // +0x14 (0x124)
    tQueueData* mpEnd;                        // +0x18 (0x128)
    u32 mPad1c;                               // +0x1c
    u32 mPad20;                               // +0x20
    u32 mPad24;                               // +0x24
    u32 mPad28;                               // +0x28
    void Init(u32 n);                         // 0x00d2c490
};

struct HighlightIDs {                         // 0x2c bytes
    u32* mpBegin;                             // +0x00 (0x180)
    u32* mpEnd;                               // +0x04 (0x184)
    u32* mpCapacity;                          // +0x08 (0x188)
    u32 mPad0c;                               // +0x0c
    u32* mpPoolBegin;                         // +0x10 (0x190)
    u32 mPad14;                               // +0x14
    u32 mBuffer[4];                           // +0x18 (0x198)
    u32 mCount;                               // +0x28 (0x1a8)
};

class cSpatialObject;
struct cSpatialObjectFlags {
    u32 mPad0;                                // +0x00
    u32 mFlags;                               // +0x04
};
class cSpatialObject {
public:
#define VP(n) virtual void v##n();
    VP(0) VP(1) VP(2) VP(3) VP(4) VP(5) VP(6) VP(7) VP(8) VP(9)
    VP(10) VP(11) VP(12) VP(13) VP(14) VP(15) VP(16) VP(17) VP(18) VP(19)
    VP(20) VP(21) VP(22) VP(23) VP(24) VP(25) VP(26) VP(27) VP(28) VP(29)
    VP(30) VP(31) VP(32) VP(33) VP(34) VP(35) VP(36) VP(37) VP(38) VP(39)
    VP(40) VP(41) VP(42)
#undef VP
    virtual cSpatialObjectFlags* GetFlags();  // 0xac
};

struct CapturedObjects {                      // 0x218 bytes
    cSpatialObject** mpBegin;                 // +0x00 (0x1ac)
    cSpatialObject** mpEnd;                   // +0x04 (0x1b0)
    cSpatialObject** mpCapacity;              // +0x08 (0x1b4)
    u32 mPad0c;                               // +0x0c
    u32 mPad10;                               // +0x10
    u32 mAllocName;                           // +0x14 (0x1c0)
    cSpatialObject* mBuffer[128];             // +0x18 (0x1c4)
    void erase(cSpatialObject** first, cSpatialObject** last);   // 0xb48e40
};

class cCameraData {
public:
    u32 mPad0; u32 mPad1;
    RC01 mRC;
    int AddRef() { return mRC.AddRef(); }
    int Release() { return mRC.Release(); }
};
class cGameCinematicsCameraController {
public:
    RC01 mRC;
    int AddRef() { return mRC.AddRef(); }
    int Release() { return mRC.Release(); }
};
class cIVisualEffect : public RC01 {};

extern const float kFloatOne;      // 0x01485720 (1.0f)
extern const float kFloatTwo;      // 0x01470f1c (2.0f)
extern "C" const float g_15664a8;  // 0x015664a8 (FLT_MIN)
extern "C" u32 g_154df28[];        // 0x0154df28 (the empty bucket array every hashtable starts with)
extern bool __cdecl RemoveHandler(EA::Messaging::IMessageServer* server,
                                  EA::Messaging::IHandler* handler, const u32* ids,
                                  u32 count, int priority);   // 0x571db0

class cCinematicManager : public EA::Messaging::IHandlerRC, public cGonzagoSubsystem {
public:
    virtual void AddCommand(const char* keyword, ArgScript::cCommandBase* cmd);   // 0x10
    virtual void Initialize();
    virtual void Shutdown();
    void LoadScripts();                                                           // 0xaddd20
    void SetEnabled(bool enabled);
    void DestroyContexts();                                                       // 0xaddd90
    void RemoveAction(u32 id);                                                    // 0xadde00
    cCinematicManager();

    void* mGetReferencedObjectDataCallback;  // +0x20
    float mTimer;                            // +0x24
    bool mLetAIRun;                          // +0x28
    bool mLetAvatarAIRun;                    // +0x29
    bool mCameraInited;                      // +0x2a
    bool mEscExitDisabled;                   // +0x2b
    int mStatus;                             // +0x2c
    float mDuration;                         // +0x30
    float mOpenState;                        // +0x34  pdb: mOpenState (padded to this ctor's 8-byte op)
    bool mWaiting;                           // +0x38
    bool mUseRealTime;                       // +0x39
    bool mWaitingForContinue;                // +0x3a
    bool mWaitingForButton;                  // +0x3b
    bool mForceStateSwitch;                  // +0x3c
    bool mSkipRequested;                     // +0x3d
    u8 pad3e[2];                             // +0x3e
    AutoRef<cViewer> mViewerCopy;            // +0x40
    AutoRef<cSPTutorialText> mTextPanel;     // +0x44
    AutoHandler mAutoMessages;               // +0x48 (0x14)
    Hashtable16 mContextMap;                 // +0x5c (0x20)
    ActionDataVector mActionDataList;        // +0x7c (0x14)
    Hashtable16 mWaitEffects;                // +0x90 (0x20)
    Hashtable16 mNoWaitEffects;              // +0xb0 (0x20)
    Hashtable16 mPersistingEffects;          // +0xd0 (0x20)
    Hashtable16 mSounds;                     // +0xf0 (0x20)
    CinematicQueue mCinematicQueue;          // +0x110 (0x2c)
    AutoRef<cICameraManager> mCameraManager; // +0x13c
    AutoRef<cAppStateManager> mStateManager; // +0x140
    u32 mOrigCameraControllerID;             // +0x144
    u32 mFirstScriptID;                      // +0x148
    u32 mOrigState;                          // +0x14c
    u32 mNextState;                          // +0x150
    u32 mExitState;                          // +0x154
    u32 mCurrentModeID;                      // +0x158
    bool mInDemoMode;                        // +0x15c
    bool mHasNextState;                      // +0x15d
    bool mModal;                             // +0x15e
    bool mEnabled;                           // +0x15f
    int mGamePausedStatus;                   // +0x160
    AutoRef<cIVisualEffect> mPauseEffect;    // +0x164
    AutoRef<cGameCinematicsCameraController> mController;   // +0x168
    AutoRef<cCameraData> mCameraData;        // +0x16c
    bool mbSavedEventLogVisibility;          // +0x170
    bool mbSavedPauseKeyDisable;             // +0x171
    bool mbPreserveCinematicCamView;         // +0x172
    u8 pad173;                               // +0x173
    u32 mFourCC;                             // +0x174
    float mHighlightTime;                    // +0x178
    bool mbHighlight;                        // +0x17c
    u8 pad17d[3];                            // +0x17d
    HighlightIDs mHighlightIDs;              // +0x180 (0x2c)
    CapturedObjects mCapturedObjects;        // +0x1ac (0x218)
    u32 mStateNameParam;                     // +0x3c4
};

// @ 0x00adf390
void cCinematicManager::SetEnabled(bool enabled)
{
    mEnabled = enabled;
    if (!enabled) {
        CinematicQueue& queue = mCinematicQueue;
        while (queue.mpBegin != queue.mpEnd) {
            RemoveAction(queue.mpBegin->mID);
            tQueueData* next = queue.mpBegin + 1;
            if (next != queue.mpBlockEnd) {
                queue.mpBegin = next;
            } else {
                if (queue.mpCurrentBlock)
                    operator_delete_arr(queue.mpCurrentBlock);
                tQueueData** map = queue.mppMap + 1;
                queue.mppMap = map;
                queue.mpCurrentBlock = *map;
                queue.mpBlockEnd = queue.mpCurrentBlock + 32;
                queue.mpBegin = queue.mpCurrentBlock;
            }
        }
    }
}

}
