// Slice s00ad5ac0: the SP::Simulator ArgScript "actor" command family of
// SPAppStateManager.obj -- the refcounted command/info/result object graph
// (Editor::cEditorResource + EA::RefCountVTemplate<int> multiple inheritance),
// four cCommandBase-derived command ctors + their Execute bodies, and the
// fixed_pool ctor of the resource object.
// Flags: /O2 /MD /Gy /TP /arch:SSE

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15662e0[];

#include "types.h"

typedef unsigned char byte;

// ------------------------------------------------------------------ externs
void* EAAllocate(unsigned int size, const char* tag, int a, int b, int c, int d);  // 0x00f473a0
void  operator_delete(void* p);                                   // 0x00f47380
unsigned __cdecl FNV1_String8(const char* s, unsigned seed, int x);  // 0x00932e80
void __cdecl VecHelper(void* a, void* b, void* c);                // 0x011e0744 (eastl vector erase helper)
extern "C" long _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)

// vtable symbols (only their addresses matter; relocations are masked)
extern char vtbl_ResBase[];          // 0x0145ad38
extern char vtbl_ResRefCount[];      // 0x0145ad28
extern char vtbl_ActorInfo[];        // 0x0145ab8c
extern char vtbl_RefCountV[];        // 0x0149bad8
extern char vtbl_VigInfo[];          // 0x0145ae28
extern char vtbl_FlagInfo[];         // 0x0145aed0
extern char vtbl_BehaviorMessage[];  // 0x013eb90c
extern char vtbl_BehaviorMessageB[]; // 0x013eb844
extern char vtbl_RefCountBase[];     // 0x013ec458
extern char vtbl_EditorResource[];   // 0x013eb938
extern char vtbl_CmdActor[];         // 0x0145ad10
extern char vtbl_CmdVig[];           // 0x0145ae10
extern char vtbl_CmdObjC[];          // 0x0145aeb8
extern char vtbl_CmdObjP[];          // 0x0145af64

// default basis triples
extern float g_v4bc;   // 0x0167a4bc
extern float g_v4c0;   // 0x0167a4c0
extern float g_v4c4;   // 0x0167a4c4

struct Vec3 { float x, y, z; };
struct ResKey { unsigned a, b, c; };
struct IntVec { void* begin; void* end; void* cap; };

struct ResObj { void* ScalarDtor(unsigned flags); };

struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    IntVector& operator=(const IntVector& x);                     // 0x0050d4e0
    void clear()
    {
        int* const first = mpBegin;
        int* const last = mpEnd;
        VecHelper(first, last, (void*)((char*)mpEnd - (char*)last));
        mpEnd -= last - first;
    }
};

// ------------------------------------------------------------------ base classes
struct cICommand {
    virtual void Execute(void* args);
    virtual void Description();
    virtual void OnRegister();
    virtual int  AddRef();
    virtual int  Release();
};

struct CmdBase : cICommand {
    void* mParser;    // +0x04
    int   mRefCount;  // +0x08
    CmdBase();        // 0x0083c800
};

struct ArgumentSpec {
    char     pad00[0x70];
    unsigned mOptionFlags;                        // +0x70  one bit per option that was given
    char     pad74[0xc8 - 0x74];
    bool HasOption(int n) const { return (mOptionFlags >> n) & 1; }
    void Init(bool respectHelp);                  // 0x0083a9f0
    void ParseThrowing(int argc, void* p);        // 0x0083b9d0
    int  ConstructSpec(const char* name, ...);    // 0x0083bcd0
};

struct cArguments;
struct RefObj;
struct cAppState {
    void AddMessage(cArguments* a, RefObj* b, char c);  // 0x007e4190
};

// 0x50-byte "actor info" object (ctor 0xad59e0)
struct ActorInfo {
    virtual int v0(); virtual int v1();
    int   mRef;       // +0x08
    int   mHash;      // +0x0c
    Vec3  mPos;       // +0x10
    Vec3  mPos2;      // +0x1c
    int   mF28;       // +0x28
    int   mFlags;     // +0x2c
    void* mP30;       // +0x30
    void* mP34;       // +0x34
    void* mP38;       // +0x38
    byte  mB3c;       // +0x3c
    byte  mB3d;       // +0x3d
    int   mMode;      // +0x40
};

// BehaviorMessage (0x40 bytes)
struct BehaviorMessage {
    virtual int v0(); virtual int v1(); virtual int v2();
    int   mField04;  // +0x04
    int   mRef;      // +0x08
    int   mTag;      // +0x0c
    int   mF14;      // +0x14
    int   mHandle;   // +0x1c
    int   mF20;      // +0x20
    int   mKind;     // +0x38
    byte  mB3c;      // +0x3c
    byte  mB3d;      // +0x3d
    byte  mB3e;      // +0x3e
    byte  mB3f;      // +0x3f
};

// EditorRes (0x14 bytes, ctor 0xad7c30)
struct EditorRes {
    virtual int v0(); virtual int v1();
    void* mSub4;      // +0x04
    void* mSub8;      // +0x08
    void* mPayload;   // +0x0c
    void* mCallback;  // +0x10
};

// 0x54-byte info object (ctor 0xad6320)
struct VigInfo {
    virtual int v0(); virtual int v1();
    int    mRef;      // +0x08
    int    mHash;     // +0x0c
    int    mHash2;    // +0x10
    ResKey mKey;      // +0x14
    Vec3   mPos;      // +0x20
    Vec3   mPos2;     // +0x2c
    int    mI38;      // +0x38
    int    mI3c;      // +0x3c
    int    mI40;      // +0x40
    int    mI44;      // +0x44
    byte   mB48;      // +0x48
    int    mMode;     // +0x4c
    int    mI50;      // +0x50
};

// 0x88-byte info object (ctor 0xad5ec0)
struct VigInfo0 {
    virtual int v0(); virtual int v1();
    int   mRef;      // +0x08
    int   mHash;     // +0x0c
    IntVec mVec10;   // +0x10
    int   mP1c;      // +0x1c
    int   mP20;      // +0x20
    int   mP24;      // +0x24
    int   mP28;      // +0x28
    int   mP2c;      // +0x2c
    int   mP30;      // +0x30
    int   mP34;      // +0x34
    int   mP38;      // +0x38
    char  mPad3c[0x34];  // +0x3c .. +0x70
    byte  mB70;      // +0x70
    int   mF74;      // +0x74
    int   mF78;      // +0x78
    int   mFourCC;   // +0x80
    byte  mB84;      // +0x84
};

// fixed_pool_base (0x14 bytes)
struct FixedPoolBase {
    void* mpHead;     // +0x00
    void* mPad04;     // +0x04
    void* mpBegin;    // +0x08
    void* mpEnd;      // +0x0c
    unsigned mNum;    // +0x10
    void init(void* pBuffer, unsigned n, unsigned size, unsigned align, unsigned off);  // 0x00921260
};

// forward decls of callees
extern "C" void FUN_00ad4550();
extern "C" void FUN_00ad3f70();
extern "C" void FUN_00ad2880();
extern "C" void FUN_00ad33d0();
EditorRes* __fastcall FUN_00ad7c30(EditorRes* p);        // 0x00ad7c30
VigInfo0*  __fastcall FUN_00ad5ec0(VigInfo0* p);         // 0x00ad5ec0
ActorInfo* __fastcall FUN_00ad59e0(ActorInfo* p);        // 0x00ad59e0
VigInfo*   __fastcall FUN_00ad6320(VigInfo* p);          // 0x00ad6320
char*      __fastcall ResCtor30(char* self);             // 0x00ad5e40
bool __cdecl SPKeyFromName(ResKey* out, const char* name, unsigned a, unsigned b); // 0x0068d5a0
extern "C" void __fastcall PoolFreeNodes(void* p);        // 0x00a222c0

// ===========================================================================
// command classes
// ===========================================================================
struct CmdActor : CmdBase {
    void* mpAppState;  // +0x0c
    ArgumentSpec mSpec;// +0x10
    char* mActorName;  // +0xd8
    int   mZero[3];    // +0xdc  ("animations:int[]" target, zeroed)
    float mF0e8;       // +0xe8
    int   mI0ec;       // +0xec
    char* mStrF0;      // +0xf0
    char* mStrF4;      // +0xf4
    char* mStrF8;      // +0xf8
    int   mFourCC;     // +0xfc  (also basis.x)
    int   mBasisY;     // +0x100
    int   mBasisZ;     // +0x104
    CmdActor();
    void Execute(void* args);
};

struct CmdVig : CmdBase {
    void* mpAppState;  // +0x0c
    ArgumentSpec mSpec;// +0x10
    char* mActorName;  // +0xd8
    char* mVigName;    // +0xdc
    Vec3  mPos;        // +0xe0
    char* mStrEc;      // +0xec  "-relative" posName
    char* mStrF0;      // +0xf0  "-relative" posType
    char* mStrF4;      // +0xf4  "-face" facingName
    char* mStrF8;      // +0xf8  "-face" facingType
    char* mStrFC;      // +0xfc  "-face" facingOffset
    CmdVig();
    void Execute(void* args);
};

struct CmdVig2 : CmdBase {
    void* mpAppState;  // +0x0c
    ArgumentSpec mSpec;// +0x10
    char* mActorName;  // +0xd8
    IntVector mVec;    // +0xdc
    int   mVecAllocator[2];  // +0xe8
    bool  mBf0;        // +0xf0
    char* mStrf4;      // +0xf4
    char* mStrf8;      // +0xf8
    char* mStrfC;      // +0xfc
    void Execute(void* args);
};

struct CmdObjC : CmdBase {
    void* mpAppState;  // +0x0c
    ArgumentSpec mSpec;// +0x10
    char* mObject;     // +0xd8
    byte  mFlag;       // +0xdc
    CmdObjC();
};

struct CmdObjP : CmdBase {
    void* mpAppState;  // +0x0c
    ArgumentSpec mSpec;// +0x10
    char* mObject;     // +0xd8
    byte  mFlag;       // +0xdc
    CmdObjP();
    void Execute(void* args);
};

// ------------------------------------------------------------------ the action objects the commands build
extern const Vec3 kDefaultPosition;                               // 0x0167a4bc

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};

struct ActionInfo {                                               // Editor::cEditorResource + reference count
    virtual int AddRef();
    virtual int Release();
    void*    mpRefCountVtbl;                                      // +0x04
    int      mnRefCount;                                          // +0x08
    unsigned mActor;                                              // +0x0c
};
struct MoveActionInfo : ActionInfo {                              // 0x50 bytes, ctor 0x00ad59e0
    Vec3     mPosition;                                           // +0x10
    Vec3     mFacingOffset;                                       // +0x1c
    float    mSpeed;                                              // +0x28
    int      mPositionType;                                       // +0x2c
    unsigned mRelativeTo;                                         // +0x30
    int      mFacingType;                                         // +0x34
    unsigned mFacing;                                             // +0x38
    bool     mbOption2;                                           // +0x3c
    bool     mbOption3;                                           // +0x3d
    int      mMode;                                               // +0x40
};
struct AnimActionInfo : ActionInfo {                              // 0x88 bytes, ctor 0x00ad5ec0
    IntVector mAnimations;                                        // +0x10
    char      mPad1c[0x70 - 0x1c];
    bool      mbNoWait;                                           // +0x70
    int       mTargetType;                                        // +0x74
    unsigned  mTarget;                                            // +0x78
    int       mField7c;                                           // +0x7c
    unsigned  mFourCC;                                            // +0x80
    bool      mbEventsUseTarget;                                  // +0x84
};
struct SpawnActionInfo : ActionInfo {                             // 0x54 bytes, ctor 0x00ad6320
    unsigned mName;                                               // +0x10
    ResKey   mKey;                                                // +0x14
    Vec3     mPosition;                                           // +0x20
    Vec3     mFacingOffset;                                       // +0x2c
    int      mPositionType;                                       // +0x38
    unsigned mRelativeTo;                                         // +0x3c
    int      mFacingType;                                         // +0x40
    unsigned mFacing;                                             // +0x44
    bool     mbOption2;                                           // +0x48
    int      mMode;                                               // +0x4c
};

struct RefCountedPart {
    virtual int AddRef();
    virtual int Release();
};
struct ActionData {                                               // 0x14 bytes, ctor 0x00ad7c30
    void* mpVtbl;                                                 // +0x00
    void* mField04;                                               // +0x04
    RefCountedPart mRefCounted;                                   // +0x08
    AutoRefCount<ActionInfo> mpInfo;                              // +0x0c
    void* mpUpdate;                                               // +0x10
    int AddRef() { return mRefCounted.AddRef(); }
    int Release() { return mRefCounted.Release(); }
};
struct ActionMessage {                                            // 0x40 bytes
    virtual int v0();
    virtual int AddRef();
    virtual int Release();
    long            mnRefCount;                                   // +0x04
    RefCountedPart* mpData;                                       // +0x08
    char            mPad0c[0x30 - 0x0c];
    unsigned        mID;                                          // +0x30
    char            mPad34[4];
    unsigned        mRefMask;                                     // +0x38  which arguments hold a reference
    void SetData(RefCountedPart* p)
    {
        if ((mRefMask & 1) && mpData) mpData->Release();
        mpData = p;
        if (p) p->AddRef();
        mRefMask |= 1;
    }
};
static __forceinline ActionMessage* NewActionMessage()
{
    ActionMessage* p = (ActionMessage*)EAAllocate(0x40, "Simulator", 0, 0, 0, 0);
    if (p != 0) {
    p->mID = 0;
    *(void* volatile*)p = (void*)&vtbl_BehaviorMessage;
    _InterlockedExchange(&p->mnRefCount, 0);
    *(void**)p = (void*)&vtbl_BehaviorMessageB;
    p->mRefMask = 0;
    return p;
    }
    return 0;
}
static __forceinline ActionData* NewActionData()
{
    ActionData* p = (ActionData*)EAAllocate(0x14, "Simulator", 0, 0, 0, 0);
    return p ? (ActionData*)FUN_00ad7c30((EditorRes*)p) : 0;
}
template <class T, class Raw>
static __forceinline T* NewActionInfo(unsigned size, Raw* (__fastcall* construct)(Raw*))
{
    void* p = EAAllocate(size, "Simulator", 0, 0, 0, 0);
    return p ? (T*)construct((Raw*)p) : 0;
}
struct FlagActionInfo : ActionInfo {                              // 0x14 bytes
    byte     mbFlag;                                              // +0x10
};
static __forceinline FlagActionInfo* NewFlagInfo()
{
    FlagActionInfo* p = (FlagActionInfo*)EAAllocate(0x14, "Simulator", 0, 0, 0, 0);
    if (p != 0) {
        *(void* volatile*)((char*)p + 4) = (void*)&vtbl_RefCountBase;
        p->mnRefCount = 0;
        *(void**)p = (void*)&vtbl_FlagInfo;
        p->mpRefCountVtbl = (void*)&vtbl_RefCountV;
        p->mActor = 0;
        p->mbFlag = true;
        return p;
    }
    return 0;
}
static inline unsigned HashName(const char* s) { return FNV1_String8(s, 0x811c9dc5, 1); }

// ===========================================================================
// @ 0x00ad5ac0
// ===========================================================================
void CmdActor::Execute(void* args) {
    mActorName = 0;
    *(Vec3*)mZero = kDefaultPosition;
    mF0e8 = 0.0f;
    mStrF0 = 0;
    mStrF4 = 0;
    mStrF8 = 0;
    mI0ec = 1;
    *(Vec3*)&mFourCC = kDefaultPosition;
    mSpec.ParseThrowing((int)args, mParser);

    AutoRefCount<MoveActionInfo> info(NewActionInfo<MoveActionInfo>(0x50, &FUN_00ad59e0));
    info->mActor = HashName(mActorName);
    info->mPosition = *(Vec3*)mZero;
    info->mSpeed = mF0e8;
    if (mSpec.HasOption(0)) {
        info->mPositionType = mI0ec;
        info->mRelativeTo = HashName(mStrF0);
    }
    if (mSpec.HasOption(1)) {
        info->mFacingType = (int)mStrF4;
        info->mFacing = HashName(mStrF8);
        info->mFacingOffset = *(Vec3*)&mFourCC;
    }
    info->mbOption2 = mSpec.HasOption(2);
    info->mbOption3 = mSpec.HasOption(3);
    if (mSpec.HasOption(4))
        info->mMode = 0;
    else if (mSpec.HasOption(5))
        info->mMode = 1;
    else
        if (mSpec.HasOption(6)) info->mMode = 2; else info->mMode = 3;

    AutoRefCount<ActionMessage> message(NewActionMessage());
    message->mID = 0x4470a41;
    AutoRefCount<ActionData> data(NewActionData());
    data->mpInfo = info.mpObject;
    data->mpUpdate = (void*)&FUN_00ad33d0;
    message->SetData(&data->mRefCounted);
    ((cAppState*)mpAppState)->AddMessage((cArguments*)args, (RefObj*)message.mpObject, 0);
}

static __forceinline int* InitAnimations(int* values) {
    values[0] = 0;
    values[1] = 0;
    values[2] = 0;
    return values;
}

// ===========================================================================
// @ 0x00ad5d90
// ===========================================================================
CmdActor::CmdActor() {
    *(void**)this = (void*)&vtbl_CmdActor;
    mSpec.Init(true);
    mSpec.ConstructSpec(
        "Adds a controllable actor", ":positionType", (void*)g_15662e0,
        "<actor:cstring>", &mActorName, "actor name",
        "<animations:int[]>", InitAnimations(mZero), "animations guids to play",
        "-noWait^", 0, "wait for animation to finish before moving on",
        "-target^ <targetType:positionType> <target:cstring> ", 1, &mStrF4, &mStrF8,
        "target context for animation",
        "-processAnimEventsUsingTarget^", 2, "uses the animation target for processing animation events",
        "-fourCC^ <fourcc:cstring>", 3, &mFourCC, "sets the fourCC level on the animation", 0);
}

struct ResPool30 : FixedPoolBase {
    __forceinline ResPool30() { mpHead = 0; }
    __forceinline void Init30(void* p) {
        init(p, 0x18, 0xc, 4, 0);
        mpBegin = p;
        mpEnd = (char*)p + 0x18;
        mNum = 0xc;
    }
};
struct ResAlloc30 {
    ResPool30 mPool;
    __forceinline explicit ResAlloc30(void* buf) { mPool.Init30(buf); }
    __forceinline ResAlloc30(const ResAlloc30& x) { mPool.Init30(x.mPool.mpHead); }
};
struct ResNode30 {
    void* mpNext;
    void* mpPrev;
};
struct ResList30 {
    ResNode30 mNode;     // +0x00
    ResAlloc30 mAlloc;   // +0x08
    char mBuffer[0x18];  // +0x1c
    __forceinline ResList30(const ResAlloc30& a) : mNode(), mAlloc(a) {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
};
struct ResFixedList30 : ResList30 {
    __forceinline ResFixedList30() : ResList30(ResAlloc30(mBuffer)) {}
};

// ===========================================================================
// @ 0x00ad5e40
// ===========================================================================
char* __fastcall ResCtor30(char* self) {
    ResFixedList30* p = (ResFixedList30*)self;
    p->ResFixedList30::ResFixedList30();
    return self;
}

// ===========================================================================
// @ 0x00ad5ec0
// ===========================================================================
VigInfo0* __fastcall FUN_00ad5ec0(VigInfo0* p) {
    char* self = (char*)p;
    *(void* volatile*)(self + 4) = (void*)&vtbl_RefCountBase;
    *(int*)(self + 8) = 0;
    *(void**)self = (void*)&vtbl_ResBase;
    *(void**)(self + 4) = (void*)&vtbl_ResRefCount;
    *(int*)(self + 0xc) = 0;
    *(void**)(self + 0x10) = self + 0x28;
    *(void**)(self + 0x14) = self + 0x28;
    *(int*)(self + 0x24) = 0;
    *(void**)(self + 0x18) = self + 0x30;
    ResCtor30(self + 0x30);
    *(int*)(self + 0x78) = 0;
    *(int*)(self + 0x7c) = 3;
    return p;
}

// ===========================================================================
// @ 0x00ad5f40
// ===========================================================================
void* ResObj::ScalarDtor(unsigned flags) {
    char* self = (char*)this;
    *(void**)self = (void*)&vtbl_ResBase;
    *(void**)(self + 4) = (void*)&vtbl_ResRefCount;
    PoolFreeNodes(self + 0x30);
    void* q = *(void**)(self + 0x10);
    if (q != 0) {
        if (*(int*)((char*)q - 4) != 0) operator_delete(q);
    }
    *(void**)(self + 4) = (void*)&vtbl_RefCountBase;
    *(void**)self = (void*)&vtbl_EditorResource;
    if (flags & 1) operator_delete(self);
    return self;
}

// ===========================================================================
// @ 0x00ad5fa0
// ===========================================================================
void CmdVig2::Execute(void* args) {
    mActorName = 0;
    mVec.clear();
    mBf0 = false;
    mStrf4 = 0;
    mStrf8 = 0;
    mSpec.ParseThrowing((int)args, mParser);
    if (mSpec.HasOption(0))
        mBf0 = true;

    AutoRefCount<AnimActionInfo> info(NewActionInfo<AnimActionInfo>(0x88, &FUN_00ad5ec0));
    info->mActor = HashName(mActorName);
    info->mAnimations = mVec;
    info->mbNoWait = mBf0;
    info->mbEventsUseTarget = false;
    mVec.clear();
    if (mSpec.HasOption(3)) {
        const byte* q = (const byte*)mStrfC;
        info->mFourCC = (((((q[3] << 8) | q[2]) << 8) | q[1]) << 8) | q[0];
    } else {
        info->mFourCC = 0;
    }
    if (mSpec.HasOption(1)) {
        info->mTargetType = (int)mStrf4;
        info->mTarget = HashName(mStrf8);
    }
    if (mSpec.HasOption(2) && info->mTarget != 0)
        info->mbEventsUseTarget = true;

    AutoRefCount<ActionMessage> message(NewActionMessage());
    message->mID = 0x4470a41;
    AutoRefCount<ActionData> data(NewActionData());
    data->mpInfo = info.mpObject;
    data->mpUpdate = (void*)&FUN_00ad4550;
    message->SetData(&data->mRefCounted);
    ((cAppState*)mpAppState)->AddMessage((cArguments*)args, (RefObj*)message.mpObject, 0);
}

// ===========================================================================
// @ 0x00ad6240
// ===========================================================================
CmdVig::CmdVig() {
    *(void**)this = (void*)&vtbl_CmdVig;
    mSpec.Init(true);
    mSpec.ConstructSpec(
        "Creates a vignette command to be processed later", ":positionType", (void*)g_15662e0,
        "<actor:cstring>", &mActorName, "actor name",
        "<vignetteName:cstring>", &mVigName, "vignette identifier (name)",
        "<position:vector3>", &mPos,
        "relative position (if no options specified, then relative to the actor)",
        "-relative^ <posType:positionType> <posName:cstring>", 0, &mStrEc, &mStrF0,
        "relative to a position",
        "-face^ <facingType:positionType> <facingName:cstring> [facingOffset:vector3]", 1, &mStrF4, &mStrF8, &mStrFC,
        "face a position with an optional offset",
        "-noWait^", 2, "state does not wait for routing to finish",
        "-useFootprintRadius^", 4, "uses the foot radius of the actor as an offset multiplier",
        "-useTargetWidth^", 5, "uses the max width of the target object as an offset multiplier",
        "-useTargetHeight^", 6, "uses the height of the target object as an offset multiplier", 0);
}

// ===========================================================================
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00ad6320
// ===========================================================================
VigInfo* __fastcall FUN_00ad6320(VigInfo* p) {
    char* self = (char*)p;
    *(void**)(self + 4) = (void*)&vtbl_RefCountBase;
    _ReadWriteBarrier();
    *(int*)(self + 8) = 0;
    _ReadWriteBarrier();
    *(void**)self = (void*)&vtbl_VigInfo;
    *(void**)(self + 4) = (void*)&vtbl_RefCountV;
    *(int*)(self + 0x14) = 0;
    *(int*)(self + 0x18) = 0;
    *(int*)(self + 0x1c) = 0;
    *(float*)(self + 0x20) = g_v4bc;
    *(float*)(self + 0x24) = g_v4c0;
    *(float*)(self + 0x28) = g_v4c4;
    *(float*)(self + 0x2c) = g_v4bc;
    *(float*)(self + 0x30) = g_v4c0;
    *(float*)(self + 0x34) = g_v4c4;
    *(int*)(self + 0x38) = 1;
    *(int*)(self + 0x3c) = 0;
    *(int*)(self + 0x40) = 0;
    *(int*)(self + 0x44) = 0;
    *(byte*)(self + 0x48) = 0;
    *(int*)(self + 0x4c) = 3;
    *(int*)(self + 0x50) = -1;
    return p;
}

// ===========================================================================
// @ 0x00ad63e0
// ===========================================================================
void CmdVig::Execute(void* args) {
    mActorName = 0;
    mVigName = 0;
    mPos = kDefaultPosition;
    mStrF0 = 0;
    mStrF4 = 0;
    mStrF8 = 0;
    mStrEc = (char*)1;
    *(Vec3*)&mStrFC = kDefaultPosition;
    mSpec.ParseThrowing((int)args, mParser);

    AutoRefCount<SpawnActionInfo> info(NewActionInfo<SpawnActionInfo>(0x54, &FUN_00ad6320));
    info->mActor = HashName(mActorName);
    info->mName = HashName(mVigName);
    SPKeyFromName(&info->mKey, mVigName, 0, 0);
    info->mPosition = mPos;
    if (mSpec.HasOption(0)) {
        info->mPositionType = (int)mStrEc;
        info->mRelativeTo = HashName(mStrF0);
    }
    if (mSpec.HasOption(1)) {
        info->mFacingType = (int)mStrF4;
        info->mFacing = HashName(mStrF8);
        info->mFacingOffset = *(Vec3*)&mStrFC;
    }
    info->mbOption2 = mSpec.HasOption(2);
    if (mSpec.HasOption(4))
        info->mMode = 0;
    else if (mSpec.HasOption(5))
        info->mMode = 1;
    else
        if (mSpec.HasOption(6)) info->mMode = 2; else info->mMode = 3;

    AutoRefCount<ActionMessage> message(NewActionMessage());
    message->mID = 0x4470a41;
    AutoRefCount<ActionData> data(NewActionData());
    data->mpInfo = info.mpObject;
    data->mpUpdate = (void*)&FUN_00ad3f70;
    message->SetData(&data->mRefCounted);
    ((cAppState*)mpAppState)->AddMessage((cArguments*)args, (RefObj*)message.mpObject, 0);
}

// ===========================================================================
// @ 0x00ad66c0
// ===========================================================================
CmdObjC::CmdObjC() {
    *(void**)this = (void*)&vtbl_CmdObjC;
    mSpec.Init(true);
    mSpec.ConstructSpec(
        "Enables/disables collisions for object",
        "<object:cstring>", &mObject, "object name",
        "<collisionsEnabled:bool>", &mFlag, "enables/disables collisions", 0);
}

// ===========================================================================
// @ 0x00ad6740
// ===========================================================================
void CmdObjP::Execute(void* args) {
    mObject = 0;
    mFlag = true;
    mSpec.ParseThrowing((int)args, mParser);

    AutoRefCount<FlagActionInfo> info(NewFlagInfo());
    info->mActor = HashName(mObject);
    info->mbFlag = mFlag;

    AutoRefCount<ActionMessage> message(NewActionMessage());
    message->mID = 0x4470a41;
    AutoRefCount<ActionData> data(NewActionData());
    data->mpInfo = info.mpObject;
    data->mpUpdate = (void*)&FUN_00ad2880;
    message->SetData(&data->mRefCounted);
    ((cAppState*)mpAppState)->AddMessage((cArguments*)args, (RefObj*)message.mpObject, 0);
}

// ===========================================================================
// @ 0x00ad68e0
// ===========================================================================
CmdObjP::CmdObjP() {
    *(void**)this = (void*)&vtbl_CmdObjP;
    mSpec.Init(true);
    mSpec.ConstructSpec(
        "Enables/disables plumping for object",
        "<object:cstring>", &mObject,
        "planetary artifact(rare) or ufo name",
        "<allowPlumping:bool>", &mFlag,
        "enables/disables plumping", 0);
}
