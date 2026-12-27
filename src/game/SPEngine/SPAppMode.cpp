// src/game/SPEngine/SPAppMode.cpp -- migrated from slice(s) s007d85b0, s007d76d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppMode.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_AppModeCheatVtbl[]; // 0x014124e8 (cAppModeCheat vtable)
extern "C" char g_13eb90c[];          // 0x013eb90c RefBaseA22 vtable
extern "C" char vtbl_SlotMessage[];          // 0x013eb844 slot message vtable

#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
#include "game/types.h"
#include "EA/Messaging/IHandlerRC.h"
#include <string.h>
#include <intrin.h>
#include "SP/Accessor.h"
#include "SP/SlotMessage.h"
#include "EA/Messaging/Server.h"
extern wchar_t gEmptyString16[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};

using EA::Messaging::IHandlerRC;

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define ALLOC_NAME "App"
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void* operator new(size_t, void* p) { return p; }
inline void operator delete(void*, void*) {}
inline void operator delete(void* p, const char*, int, unsigned, const char*, int)
{ operator delete[](p); }

typedef unsigned int size_type;

namespace SP { class cApp; }

struct IAppMode {
    virtual int AddRef();               // 0x00
    virtual int Release();              // 0x04
    virtual void Slot08();              // 0x08
    virtual void PreInit();             // 0x0c
    virtual void OnInit(SP::cApp* app); // 0x10
    virtual void OnShutdown();          // 0x14
    virtual void OnEnter();             // 0x18
    virtual void OnExit();              // 0x1c
};

struct IAppViewer {
    virtual void Slot00();
    virtual void Slot04();
    virtual int AddRef();               // 0x08
    virtual int Release();              // 0x0c
    virtual void SetName(const char*);  // 0x10
    virtual void Shutdown();            // 0x14
    virtual void SetMainViewer(void*);  // 0x18
};


struct ICheatManager {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void RemoveCheat(void* name); // 0x1c
};

struct ModeMsgPayload {
    int mReserved[3];
    const char* mpModeName;             // 0x0c
};

struct MessageData {
    int mField00;
    int mField04;
    union {                            // 0x08
        unsigned mModeID;
        int mModeIndex;
        ModeMsgPayload* mpPayload;
    };
};

struct ModeChangeMsg {
    const void* mVtbl;                  // 0x00
    int         mRefCount;              // 0x04
    unsigned    mField08;               // 0x08
    unsigned    mField0c;               // 0x0c
    unsigned    mField10;               // 0x10
    unsigned    mField14;               // 0x14
    unsigned    mField18;               // 0x18
    unsigned    mField1c;               // 0x1c
    int         mReserved20[4];         // 0x20
    int         mField30;               // 0x30
    int         mField34;               // 0x34
    int         mField38;               // 0x38
};

struct CmdBase {
    void* mpVtbl;
    int mReserved[3];
    CmdBase()                           // 0x0083c800 cCommandBase ctor
    { ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase(); }
};

struct CheatCmd : CmdBase {
    void* mpApp;
    CheatCmd(void* app)
    {
        mpVtbl = g_AppModeCheatVtbl;
        mpApp = app;
    }
};

IAppViewer* CreateCameraManager();      // 0x007c7700
struct cAppModeInfoC;
namespace eastl { template <typename T> T* uninitialized_copy_ptr(T* first, T* last, T* dest); }
static __forceinline void* AppModeInfoUninitializedCopy(void* first, void* last, void* dest) // 0x007d8890
{ return eastl::uninitialized_copy_ptr<cAppModeInfoC>((cAppModeInfoC*)first, (cAppModeInfoC*)last, (cAppModeInfoC*)dest); }

struct Str16 {
    char* mpBegin;                      // +0x00
    char* mpEnd;                        // +0x04
    char* mpCapacity;                   // +0x08
    int   mAlloc;                       // +0x0c

    bool empty() const { return mpBegin == mpEnd; }
    const char* c_str() const { return mpBegin; }
};

namespace SP {
struct cAppModeInfo {                   // size 0x18
    IAppMode* mpMode;                   // +0x00  AutoRefCount<cIAppMode>
    unsigned  mID;                      // +0x04
    Str16     mName;                    // +0x08

    cAppModeInfo* operator=(const cAppModeInfo& x); // @ 0x007d8830
};
}

struct AppModeVec {
    SP::cAppModeInfo* mpBegin;          // +0x00
    SP::cAppModeInfo* mpEnd;            // +0x04
    SP::cAppModeInfo* mpCapacity;       // +0x08
    void DoInsertValue(SP::cAppModeInfo* value); // @ 0x007d90a0 (thiscall)
    void InsertAppMode(SP::cAppModeInfo* position, const SP::cAppModeInfo& value); // @ 0x007d8e40 (vector::DoInsertValue)
};


struct InfoE {                          // size 0x18
    IAppMode* mpMode;                   // +0x00
    unsigned  mID;                      // +0x04
    Str16     mName;                    // +0x08
    InfoE() : mpMode(0) {
        mName.mpBegin = ((char*)gEmptyString16);
        mName.mpEnd = ((char*)gEmptyString16);
        mName.mpCapacity = ((char*)gEmptyString16) + 1;
    }
    __forceinline ~InfoE() {
        if ((int)(mName.mpCapacity - mName.mpBegin) > 1 && mName.mpBegin != 0) operator delete[](mName.mpBegin);
        if (mpMode) mpMode->Release();
    }
};

inline bool ModeInfoFreeName(SP::cAppModeInfo* e) {
    if ((int)(e->mName.mpCapacity - e->mName.mpBegin) > 1 && e->mName.mpBegin != 0) {
        operator delete[](e->mName.mpBegin);
        return true;
    }
    return false;
}

inline void ModeInfoDestroy(SP::cAppModeInfo* e) {
    ModeInfoFreeName(e);
    if (e->mpMode) e->mpMode->Release();
}

struct RefInit {
    IAppMode* p;
    RefInit(IAppMode* q) : p(q) { if (p) p->AddRef(); }
    RefInit(const RefInit& r) : p(r.p) { if (p) p->AddRef(); }
    ~RefInit() { if (p) p->Release(); }
};

static __forceinline char* CopyText(const char* first, const char* last, char* destination)
{
    memcpy(destination, first, last - first);
    return destination + (last - first);
}

struct cString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAlloc;
    cString8() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    cString8(const cString8& s) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(s.mpBegin, s.mpEnd);
    }
    void RangeInitialize(const char* first, const char* last)
    {
        const unsigned n = (unsigned)(last - first);
        RangeInitialize(n + 1);
        mpEnd = CopyText(first, last, mpBegin);
        *mpEnd = 0;
    }
    ~cString8() { if ((int)(mpCapacity - mpBegin) > 1 && mpBegin != 0) operator delete[](mpBegin); }
    void RangeInitialize(int n);   // @ 0x00475ab0 (thiscall)
};

struct cAppModeInfoC {
    RefInit  mpMode;
    unsigned mID;
    cString8     mName;
    cAppModeInfoC(const cAppModeInfoC& src); // @ 0x007d8740
};

namespace SP {
class cApp { public:
    void** mIAppVtbl;                   // +0x00
    void** mHandlerVtbl;                // +0x04 (IHandlerRC vtable)
    void*  mRefCountVtbl;               // +0x08
    int    mRefCount;                   // +0x0c
    bool   mInitialized;                // +0x10
    char   mAlign11[3];
    cAppModeInfo* mAppModesBegin;       // +0x14
    cAppModeInfo* mAppModesEnd;         // +0x18
    cAppModeInfo* mAppModesCapacity;    // +0x1c
    int    mField20;                    // +0x20
    int    mField24;                    // +0x24
    int    mModeIndex;                  // +0x28
    IAppViewer* mViewer;                // +0x2c
    void*  mMainViewer;                 // +0x30

    int  AppModeCount() const { return (int)(mAppModesEnd - mAppModesBegin); }
    bool Init();
    bool PreInitAppModes();
    bool InitAppModes();
    IAppMode* AppMode(unsigned id);
    IAppMode* AppMode();
    unsigned AppModeID();
    bool SetAppModeByName(const char* name);
    IAppMode* AppModeID(int index);
    unsigned AppModeName(int index);
    void SetMainViewer(void* v);
    bool SwitchMode();

    void ApplyAppMode(int index);                            // @ 0x007d85b0
    bool SetAppMode(unsigned id);                            // @ 0x007d8c30
    bool SetAppModeByIndex(int index);                       // @ 0x007d8c80
    void AddAppMode(IAppMode* mode, unsigned id, const char* name); // @ 0x007d9260
    bool RemoveAppMode(unsigned id);                         // @ 0x007d8ff0
    bool Shutdown();                                         // @ 0x007d9120
};

// The app as the console command sees it: its mode list.
struct cAppModeList {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual unsigned AppModeID(int index);      // +0x34
    virtual unsigned ActiveAppModeID();         // +0x38
    virtual int NumAppModes();                  // +0x3c
    virtual bool SetAppModeByIndex(int index);  // +0x40
    virtual void Slot44();
    virtual const char* AppModeName(int index); // +0x48
};

struct cAppModeCheat : EA::ArgScript::cCommandBase {
    int mField0c;                               // +0x0c
    cAppModeList* mManager;                     // +0x10
    void Execute(EA::ArgScript::cArguments* args); // @ 0x007d8ab0
};
}

SP::cAppModeInfo* cAppModeInfoAssignRange(SP::cAppModeInfo* first, SP::cAppModeInfo* last, SP::cAppModeInfo* dest);    // 0x007d8980
SP::cAppModeInfo* cAppModeInfoAssignBackward(SP::cAppModeInfo* first, SP::cAppModeInfo* last, SP::cAppModeInfo* dest); // 0x007d8a10

// @ 0x007d8050
const char* __stdcall FUN_007d8050(int) { return "Show app mode, Set new app mode, or list all modes [-list]"; }

// @ 0x007d8060
bool SP::cApp::Init()
{
    if (!mInitialized) {
        mInitialized = true;
        IAppViewer* mgr = CreateCameraManager();
        IAppViewer* old = mViewer;
        if (mgr != old) {
            if (mgr != 0)
                mgr->AddRef();
            mViewer = mgr;
            if (old != 0)
                old->Release();
        }
        if (mViewer != 0)
            mViewer->SetName("camera");
        if ((ICheatManager*)SP::CheatManager() != 0) {
            new (ALLOC_NAME, 0, 0, 0, 0) CheatCmd(this);
        }
        IHandlerRC* handler = reinterpret_cast<IHandlerRC*>(&mHandlerVtbl);
        EA::Messaging::Server* server = (EA::Messaging::Server*)SP::MessageServer();
        server->AddHandler(handler, 0xd3c602);
        server = (EA::Messaging::Server*)SP::MessageServer();
        server->AddHandler(handler, 0xe11332);
        server = (EA::Messaging::Server*)SP::MessageServer();
        server->AddHandler(handler, 0xe11333);
        return true;
    }
    return false;
}

// Retail IApp includes SwitchMode at slot 7, which the generated cIApp omits.
struct IAppMethods {
    virtual int AddRef();
    virtual int Release();
    virtual ~IAppMethods();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool PreInitAppModes();
    virtual bool InitAppModes();
    virtual bool SwitchMode();
    virtual void AddAppMode(IAppMode*, unsigned, const char*);
    virtual bool RemoveAppMode(unsigned);
    virtual bool SetAppMode(unsigned);
    virtual IAppMode* AppMode() const;
    virtual IAppMode* AppMode(unsigned) const;
    virtual unsigned AppModeID(int) const;
    virtual unsigned AppModeID() const;
    virtual int NumAppModes() const;
    virtual bool SetAppModeByIndex(int);
    virtual IAppMode* AppModeByIndex(int) const;
    virtual const char* AppModeName(int) const;
    virtual bool SetAppModeByName(const char*);
};

// View of cApp's IHandlerRC subobject, four bytes after its IApp subobject.
struct AppMessageHandler : IHandlerRC {
    virtual bool HandleMessage(unsigned int msg, void* message);
};

// @ 0x007d8180
bool AppMessageHandler::HandleMessage(unsigned int msg, void* message)
{
    MessageData* data = static_cast<MessageData*>(message);
    switch (msg) {
    case 0xd3c602:
        reinterpret_cast<IAppMethods*>(reinterpret_cast<char*>(this) - 4)->SetAppModeByIndex(data->mModeIndex);
        return true;
    case 0xe11332:
        reinterpret_cast<IAppMethods*>(reinterpret_cast<char*>(this) - 4)->SetAppMode(data->mModeID);
        return true;
    case 0xe11333:
        if (data->mpPayload->mpModeName)
            reinterpret_cast<IAppMethods*>(reinterpret_cast<char*>(this) - 4)->SetAppModeByName(data->mpPayload->mpModeName);
        return true;
    default:
        return false;
    }
}

// @ 0x007d81f0
bool SP::cApp::PreInitAppModes()
{
    int n = (int)(mAppModesEnd - mAppModesBegin);
    for (int i = 0; i < n; ++i) {
        IAppMode* mode = mAppModesBegin[i].mpMode;
        mode->PreInit();
    }
    return true;
}

// @ 0x007d8230
bool SP::cApp::InitAppModes()
{
    int n = (int)(mAppModesEnd - mAppModesBegin);
    for (int i = 0; i < n; ++i) {
        IAppMode* mode = mAppModesBegin[i].mpMode;
        mode->OnInit(this);
    }
    return true;
}

// @ 0x007d8270
IAppMode* SP::cApp::AppMode(unsigned id)
{
    int i = 0;
    int n = (int)(mAppModesEnd - mAppModesBegin);
    if (n > 0) {
        _ReadWriteBarrier();
        do {
            if (mAppModesBegin[i].mID == id)
                return mAppModesBegin[i].mpMode;
        } while (++i < n);
    }
    return 0;
}

// @ 0x007d82c0
IAppMode* SP::cApp::AppMode()
{
    int idx = mModeIndex;
    if (idx >= 0) {
        int n = (int)(mAppModesEnd - mAppModesBegin);
        if (idx < n) {
            _ReadWriteBarrier();         // original reloads mpBegin for the index
            return mAppModesBegin[idx].mpMode;
        }
    }
    return 0;
}

// @ 0x007d8300
unsigned SP::cApp::AppModeID()
{
    int idx = mModeIndex;
    if (idx >= 0) {
        int n = (int)(mAppModesEnd - mAppModesBegin);
        if (idx < n) {
            _ReadWriteBarrier();         // original reloads mpBegin for the index
            return mAppModesBegin[idx].mID;
        }
    }
    return 0;
}

// @ 0x007d8360
bool SP::cApp::SetAppModeByName(const char* name)
{
    const int n = AppModeCount();
    for (int i = 0; i < n; ++i) {
        if (!mAppModesBegin[i].mName.empty() && _stricmp(mAppModesBegin[i].mName.c_str(), name) == 0) {
            reinterpret_cast<IAppMethods*>(this)->SetAppModeByIndex(i);
            return true;
        }
    }
    return false;
}

// @ 0x007d83d0
IAppMode* SP::cApp::AppModeID(int index)
{
    if (index >= 0) {
        int n = (int)(mAppModesEnd - mAppModesBegin);
        if (index < n) {
            _ReadWriteBarrier();         // original reloads mpBegin for the index
            return mAppModesBegin[index].mpMode;
        }
    }
    return 0;
}

// @ 0x007d8410
unsigned SP::cApp::AppModeName(int index)
{
    if (index >= 0) {
        int n = (int)(mAppModesEnd - mAppModesBegin);
        if (index < n) {
            _ReadWriteBarrier();         // original reloads mpBegin for the index
            return mAppModesBegin[index].mID;
        }
    }
    return 0;
}

// @ 0x007d8450
void SP::cApp::SetMainViewer(void* v)
{
    mMainViewer = v;
    mViewer->SetMainViewer(v);
}

struct MessageValues_007d8470 {
    union Value {
        unsigned int mUint32;
        unsigned __int64 mUint64;
    };
    Value mData[5];   // +0x08
    unsigned int mnId;   // +0x30
};
struct BasicMessage_007d8470 : MessageValues_007d8470 {
    BasicMessage_007d8470() { mnId = 0; }
};
struct MessageInterface_007d8470 {
    virtual void Slot0() = 0;
    virtual void Slot1();
};
struct CountedMessage_007d8470 : MessageInterface_007d8470 {
    volatile long mnRefCount;   // +0x04
    CountedMessage_007d8470() { _InterlockedExchange(&mnRefCount, 0); }
    virtual void Slot0() = 0;
};
struct Message_007d8470 : BasicMessage_007d8470, CountedMessage_007d8470 {
    unsigned int mnFlags;   // +0x38
    virtual void Slot0();
    Message_007d8470() : mnFlags(0) {}
    __declspec(noinline) ~Message_007d8470();   // 0x00421cf0
};
template <typename T> struct ModeVector_007d8470 {
    T* mpBegin;
    T* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    int count() const { return (int)(mpEnd - mpBegin); }
    T& operator[](unsigned int index) { return *(mpBegin + index); }
    const T& operator[](unsigned int index) const { return *(mpBegin + index); }
    T* begin() { return mpBegin; }
};
// @ 0x007d8470
bool SP::cApp::SwitchMode()
{
    const int index = mModeIndex;
    if (index < 0 || index >= ((ModeVector_007d8470<cAppModeInfo>&)mAppModesBegin).count())
        return false;
    IAppMode* const mode = ((ModeVector_007d8470<cAppModeInfo>&)mAppModesBegin)[index].mpMode;
    mode->OnExit();
    EA::Messaging::Server* const server = EA::Messaging::GetServer();
    if (server) {
        Message_007d8470 message;
        message.mData[0].mUint32 = 0;
        message.mData[1].mUint32 = ((ModeVector_007d8470<cAppModeInfo>&)mAppModesBegin)[mModeIndex].mID;
        server->MessageSend(0x212d3e7, &message, 0);
        server->MessageSend(0x22d1adc, &message, 0);
    }
    mModeIndex = -1;
    return true;
}

// @ 0x007d8580
void __fastcall VectorOwnerDestroy(InfoE* self)
{
    char* begin = self->mName.mpBegin;
    char* cap = self->mName.mpCapacity;
    if (cap - begin > 1 && begin != 0)
        operator delete[](begin);
    if (self->mpMode != 0)
        self->mpMode->Release();
}

inline ModeVector_007d8470<SP::cAppModeInfo>& Modes_007d85b0(SP::cApp* app) { return (ModeVector_007d8470<SP::cAppModeInfo>&)app->mAppModesBegin; }

// The mode change notification: the slot message of SwitchMode, held here so that its destructor calls the real SlotMessage::Destruct (the
// destructor of Message_007d8470 in this file only forwards to it).
struct ModeMessageBase_007d85b0 : BasicMessage_007d8470, CountedMessage_007d8470 {
    unsigned int mnFlags;   // +0x38
    virtual void Slot0();
    ModeMessageBase_007d85b0() : mnFlags(0) {}
};
struct ModeMessage_007d85b0 {
    ModeMessageBase_007d85b0 mMessage;
    ~ModeMessage_007d85b0() { ((SlotMessage*)&mMessage)->Destruct(); }   // 0x00421cf0
};

// @ 0x007d85b0
void SP::cApp::ApplyAppMode(int index)
{
    if (index != mModeIndex) {
        unsigned int previous = 0;
        if (mModeIndex >= 0 && mModeIndex < Modes_007d85b0(this).count()) {
            Modes_007d85b0(this)[mModeIndex].mpMode->OnExit();
            previous = Modes_007d85b0(this)[mModeIndex].mID;
        }
        mModeIndex = index;
        EA::Messaging::Server* const server = EA::Messaging::GetServer();
        if (server) {
            ModeMessage_007d85b0 message;
            message.mMessage.mData[0].mUint32 = Modes_007d85b0(this)[mModeIndex].mID;
            message.mMessage.mData[1].mUint32 = previous;
            server->MessageSend(0x212d3e7, &message.mMessage, 0);
        }
        Modes_007d85b0(this)[mModeIndex].mpMode->OnEnter();
        if (server) {
            ModeMessage_007d85b0 message;
            message.mMessage.mData[0].mUint32 = Modes_007d85b0(this)[mModeIndex].mID;
            message.mMessage.mData[1].mUint32 = previous;
            server->MessageSend(0x22d1adc, &message.mMessage, 0);
        }
    }
}

// @ 0x007d8740
cAppModeInfoC::cAppModeInfoC(const cAppModeInfoC& src)
: mpMode(src.mpMode), mID(src.mID), mName(src.mName)
{
}

// @ 0x007d87e0
void __stdcall cAppModeInfoDestroyRange(SP::cAppModeInfo* first, SP::cAppModeInfo* last)
{
    for (; first < last; ++first)
        ModeInfoDestroy(first);
}

// @ 0x007d8920
SP::cAppModeInfo* cAppModeInfoDestroyMove(SP::cAppModeInfo* first, SP::cAppModeInfo* last, SP::cAppModeInfo* dest)
{
    for (; first != last; ++first, ++dest)
        ModeInfoDestroy(first);
    return dest;
}

inline void ModeInfoAssignAddRef(void* obj) {
    if (obj) ((void(__thiscall*)(void*))(*(void***)obj)[0])(obj);
}
inline void ModeInfoAssignRelease(void* obj) {
    if (obj) ((void(__thiscall*)(void*))(*(void***)obj)[1])(obj);
}

// @ 0x007d8830
SP::cAppModeInfo* SP::cAppModeInfo::operator=(const cAppModeInfo& x)
{
    void* s = x.mpMode;
    void* d = mpMode;
    if (s != d) {
        ModeInfoAssignAddRef(s);
        mpMode = (IAppMode*)s;
        ModeInfoAssignRelease(d);
    }
    mID = x.mID;
    const Str16& n = x.mName;
    if (&n != &mName)
        ((BasicString*)&mName)->assign(n.mpBegin, n.mpEnd);
    return this;
}

// @ 0x007d8980
SP::cAppModeInfo* cAppModeInfoAssignRange(SP::cAppModeInfo* first, SP::cAppModeInfo* last, SP::cAppModeInfo* dest)
{
    for (; first != last; ++first, ++dest)
        dest->operator=(*first);
    return dest;
}

// @ 0x007d8a10
SP::cAppModeInfo* cAppModeInfoAssignBackward(SP::cAppModeInfo* first, SP::cAppModeInfo* last, SP::cAppModeInfo* dest)
{
    while (last != first) {
        --last;
        --dest;
        dest->operator=(*last);
    }
    return dest;
}

// Console output of the argument script parser: printf style.
extern "C" void __cdecl Output_00841000(EA::ArgScript::cIParser* parser, const char* format, ...) throw(...);   // 0x00841000

// @ 0x007d8ab0
void SP::cAppModeCheat::Execute(EA::ArgScript::cArguments* args)
{
    int argc;
    const char* const* argv = args->MainArguments(&argc, 0, 1);
    if (argc > 0) {
        int i = 0;
        for (int n = mManager->NumAppModes(); i < n; ++i) {
            const char* name = mManager->AppModeName(i);
            if (name && _stricmp(name, argv[0]) == 0) {
                mManager->SetAppModeByIndex(i);
                return;
            }
        }
        throw EA::ArgScript::cError("no such mode");
    }
    else if (args->HasFlag("list")) {
        int i = 0;
        for (int n = mManager->NumAppModes(); i < n; ++i) {
            if (mManager->AppModeName(i))
                Output_00841000(mParser, "  %s\n", mManager->AppModeName(i));
        }
    }
    else {
        unsigned current = mManager->ActiveAppModeID();
        int i = 0;
        for (int n = mManager->NumAppModes(); i < n; ++i) {
            if (mManager->AppModeID(i) == current) {
                if (mManager->AppModeName(i)) {
                    Output_00841000(mParser, "Current mode: %s\n", mManager->AppModeName(i));
                    return;
                }
                break;
            }
        }
        Output_00841000(mParser, "Current mode: 0x%08x\n", current);
    }
}

// @ 0x007d8c30
bool SP::cApp::SetAppMode(unsigned id)
{
    int i = 0;
    int n = (int)(mAppModesEnd - mAppModesBegin);
    if (n > 0) {
        _ReadWriteBarrier();
        do {
            if (mAppModesBegin[i].mID == id) {
                ApplyAppMode(i);
                return true;
            }
        } while (++i < n);
    }
    return false;
}

// @ 0x007d8c80
bool SP::cApp::SetAppModeByIndex(int index)
{
    if (index >= 0 && index < AppModeCount()) {
        ApplyAppMode(index);
        return true;
    }
    return false;
}

struct cAppIAppBase { virtual ~cAppIAppBase() {} };
struct cAppHandlerBase { virtual ~cAppHandlerBase() {} };
struct cAppRefCountBase { virtual ~cAppRefCountBase() {} int mRefCount; };
struct cAppModeVector {
    SP::cAppModeInfo* mpBegin;
    SP::cAppModeInfo* mpEnd;
    SP::cAppModeInfo* mpCapacity;
    int mAlloc;
    ~cAppModeVector(); // 0x007d8cc0
};
struct cAutoAppViewer {
    IAppViewer* mpViewer;
    ~cAutoAppViewer() { if (mpViewer != 0) mpViewer->Release(); }
};
struct cAppDtor : cAppIAppBase, cAppHandlerBase, cAppRefCountBase {
    bool           mInitialized;        // +0x10
    char           mAlign11[3];
    cAppModeVector mAppModes;           // +0x14
    int            mField24;            // +0x24
    int            mModeIndex;          // +0x28
    cAutoAppViewer mViewer;             // +0x2c
    void*          mMainViewer;         // +0x30
    virtual ~cAppDtor();
};

// @ 0x007d8d40
cAppDtor::~cAppDtor()
{
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cICheatManager; }
namespace SP { SP::cICheatManager * CheatManager(); }
namespace SP { struct cAppModeInfo; }
SP::cAppModeInfo * cAppModeInfoAssignRange(SP::cAppModeInfo *, SP::cAppModeInfo *, SP::cAppModeInfo *);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01412580[];
extern "C" unsigned char g_01412584[];
extern "C" unsigned char g_01412598[];
#pragma pack(push, 1)
struct il2c_bc0_s007d8dc0 { virtual void f();  __forceinline il2c_bc0_s007d8dc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s007d8dc0 { virtual void f();  __forceinline il2c_bc1_s007d8dc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s007d8dc0 { virtual void f();  __forceinline il2c_bc2_s007d8dc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3_s007d8dc0 { virtual void f();  __forceinline il2c_bc3_s007d8dc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc4_s007d8dc0 { virtual void f();  __forceinline il2c_bc4_s007d8dc0() {  } };
#pragma pack(pop)
// @ 0x007d8dc0
extern "C" SP::cApp* CreateApp() throw(...)
{
    int t1001 = 0;
    int t1003 = (int)operator new[](52, (char const *)g_013ebc58, (int)t1001, (unsigned int)t1001, (char const *)t1001, (int)t1001);
    if (t1003 != t1001) {
        ((il2c_bc0_s007d8dc0*)((char*)t1003 + 4))->il2c_bc0_s007d8dc0::il2c_bc0_s007d8dc0();
        *(int*)((char*)t1003 + 12) = t1001;
        ((il2c_bc1_s007d8dc0*)((char*)t1003 + 8))->il2c_bc1_s007d8dc0::il2c_bc1_s007d8dc0();
        *(unsigned char*)((char*)t1003 + 16) = (unsigned char)((unsigned char)t1001);
        ((il2c_bc2_s007d8dc0*)((char*)t1003 + 0))->il2c_bc2_s007d8dc0::il2c_bc2_s007d8dc0();
        ((il2c_bc3_s007d8dc0*)((char*)t1003 + 4))->il2c_bc3_s007d8dc0::il2c_bc3_s007d8dc0();
        ((il2c_bc4_s007d8dc0*)((char*)t1003 + 8))->il2c_bc4_s007d8dc0::il2c_bc4_s007d8dc0();
        *(int*)((char*)t1003 + 20) = t1001;
        *(int*)((char*)t1003 + 24) = t1001;
        *(int*)((char*)t1003 + 28) = t1001;
        *(int*)((char*)t1003 + 40) = (int)((-1));
        _ReadWriteBarrier();
        *(int*)((char*)t1003 + 44) = t1001;
        *(int*)((char*)t1003 + 48) = t1001;
        return (SP::cApp*)(t1003);
    }
    return (SP::cApp*)(0);
}

// @ 0x007d8e40
void AppModeVec::InsertAppMode(SP::cAppModeInfo* position, const SP::cAppModeInfo& value)
{
    using SP::cAppModeInfo;
    if (mpEnd != mpCapacity) {
        const cAppModeInfo* p = &value;
        if (&value >= position && &value < mpEnd)
            p = &value + 1;
        if (mpEnd != 0)
            new (mpEnd) cAppModeInfoC(*reinterpret_cast<cAppModeInfoC*>(mpEnd - 1));
        cAppModeInfoAssignBackward(position, mpEnd - 1, mpEnd);
        position->operator=(*p);
        mpEnd = mpEnd + 1;
    } else {
        int n = (int)(mpEnd - mpBegin);
        int newCap = (n != 0) ? (2 * n) : 1;
        cAppModeInfo* newBuf = newCap ? static_cast<cAppModeInfo*>(operator new[](newCap * sizeof(cAppModeInfo), ALLOC_NAME, 0, 0, ALLOC_FILE, 0xd1)) : 0;
        cAppModeInfo* mid = static_cast<cAppModeInfo*>(AppModeInfoUninitializedCopy(mpBegin, position, newBuf));
        cAppModeInfoDestroyMove(mpBegin, position, newBuf);
        new (mid) cAppModeInfoC(*reinterpret_cast<const cAppModeInfoC*>(&value));
        cAppModeInfo* end = static_cast<cAppModeInfo*>(AppModeInfoUninitializedCopy(position, mpEnd, mid + 1));
        cAppModeInfoDestroyMove(position, mpEnd, mid + 1);
        if (mpBegin != 0 && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = newBuf;
        mpEnd = end;
        mpCapacity = newBuf + newCap;
    }
}

// @ 0x007d8ff0
bool SP::cApp::RemoveAppMode(unsigned id)
{
    int i = 0;
    int n = AppModeCount();
    if (n > 0) {
        _ReadWriteBarrier();
        do {
            if (mAppModesBegin[i].mID == id) {
                int off = i * (int)sizeof(cAppModeInfo);
                IAppMode* mode = reinterpret_cast<cAppModeInfo*>(reinterpret_cast<char*>(mAppModesBegin) + off)->mpMode;
                mode->OnShutdown();
                cAppModeInfo* remove = reinterpret_cast<cAppModeInfo*>(reinterpret_cast<char*>(mAppModesBegin) + off);
                if (remove + 1 < mAppModesEnd)
                    cAppModeInfoAssignRange(remove + 1, mAppModesEnd, remove);
                mAppModesEnd = mAppModesEnd - 1;
                ModeInfoDestroy(mAppModesEnd);
                return true;
            }
        } while (++i < n);
    }
    return false;
}

extern "C" void __cdecl FUN_00d3c602(...);
extern "C" void __cdecl FUN_00e11332(...);
extern "C" void __cdecl FUN_00e11333(...);
struct il2c_vc0_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc4_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc5_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
};
struct il2c_vc6_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
};
struct il2c_vc7_s007d9120 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
extern "C" unsigned char g_0153de4c[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct DestroyRangeThis_s007d9120 {};
union DestroyRangeCast_s007d9120 {
    void (__stdcall* f)(SP::cAppModeInfo*, SP::cAppModeInfo*);
    void (DestroyRangeThis_s007d9120::*m)(unsigned int, unsigned int);
};
struct il2c_m1_007d9120 {
    __forceinline void f_s007d9120() {
        int t1048;
        int t1049;
        int t1057;
        int t1060;
        int t1061;
        int t1062;
        int t1063;
        int t1069;
        int t1070;
        int t1071;
        int t1074;
        int t1079;
        int t1086;
        int t1087;
        int t1088;
        int t1089;
        int t1090;
        int t28;
        t1048 = (int)(*(int*)((char*)this + 4));
        t1049 = (int)(t1048 - (int)*(int*)((char*)this));
        t1057 = (int)(t1049 / (int)24);
        if (t1057 > (int)0) {
            t1060 = (int)((int)0);
            t1061 = (int)(t1057);
            do {
                t1062 = (int)(*(int*)((char*)((int)this)));
                t1063 = (int)(*(int*)((char*)(t1060) + t1062));
                ((il2c_vc5_s007d9120*)(t1063))->s5();
                t1060 = (int)(t1060 + (int)24);
                t1061 = (int)(t1061 - (int)1);
            } while (t1061 != (int)0);
        }
        t1069 = (int)(*(int*)((char*)((int)this)));
        t1070 = (int)(*(int*)((char*)((int)this) + 4));
        t1071 = (int)cAppModeInfoAssignRange((SP::cAppModeInfo *)t1070, (SP::cAppModeInfo *)t1070, (SP::cAppModeInfo *)t1069);
        t1074 = (int)(*(int*)((char*)((int)this) + 4));
        {
            DestroyRangeCast_s007d9120 destroy = { &cAppModeInfoDestroyRange };
            (((DestroyRangeThis_s007d9120*)this)->*destroy.m)((unsigned int)(t1071), (unsigned int)(t1074));
        }
        t1079 = (int)(t1070 - t1069);
        t1086 = (int)(t1079 / (int)(-24));
        t28 = (int)(t1086 * (int)2);
        t1087 = (int)(t1086 + t28);
        t1088 = (int)(t1087 + t1087);
        t1089 = (int)(t1088 + t1088);
        t1090 = (int)(t1089 + t1089);
        *(int*)((char*)((int)this) + 4) += t1090;
    }
};
// @ 0x007d9120
bool SP::cApp::Shutdown()
{
    if (mInitialized != 0) {
        mInitialized = 0;
        int t1004 = (int)this + 4;
        ((il2c_vc0_s007d9120*)FUN_0067dcc0())->s11(t1004, (int)((int)&FUN_00d3c602), (int)((-9999)));
        ((il2c_vc1_s007d9120*)FUN_0067dcc0())->s11(t1004, (int)((int)&FUN_00e11332), (int)((-9999)));
        ((il2c_vc2_s007d9120*)FUN_0067dcc0())->s11(t1004, (int)((int)&FUN_00e11333), (int)((-9999)));
        if ((int)mModeIndex >= 0) {
            ((il2c_vc3_s007d9120*)this)->s7();
        }
        int t1038 = (int)SP::CheatManager();
        if (t1038 != 0) {
            ((il2c_vc4_s007d9120*)t1038)->s7((int)(*(int*)g_0153de4c));
        }
        ((il2c_m1_007d9120*)((int)((int)this + 20)))->f_s007d9120();
        int t1091 = *(int*)&mViewer;
        mModeIndex = (int)((-1));
        if (t1091 != 0) {
            ((il2c_vc6_s007d9120*)t1091)->s5();
            int t1100 = *(int*)&mViewer;
            if (t1100 != 0) {
                *(int*)&mViewer = 0;
                ((il2c_vc7_s007d9120*)t1100)->s3();
            }
        }
        *(int*)&mMainViewer = 0;
        return true;
    }
    return false;
}

// @ 0x007d9260
void SP::cApp::AddAppMode(IAppMode* mode, unsigned id, const char* name)
{
    if (mode == 0)
        return;
    if (mInitialized)
        mode->PreInit();
    InfoE info;
    mode->AddRef();
    info.mpMode = mode;
    info.mID = id;
    ((BasicString*)&info.mName)->assign(name, name + strlen(name));
    reinterpret_cast<AppModeVec*>(&mAppModesBegin)->DoInsertValue(reinterpret_cast<SP::cAppModeInfo*>(&info));
}

#include "eastl/memory.h"

// @ 0x007d8890
template cAppModeInfoC* eastl::uninitialized_copy_ptr<cAppModeInfoC>(cAppModeInfoC*, cAppModeInfoC*, cAppModeInfoC*);

// @ 0x00421cf0
Message_007d8470::~Message_007d8470()
{
    ((SlotMessage*)this)->Destruct();
}
