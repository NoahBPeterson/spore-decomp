// Functions near 0x00ecfb40 whose own source file is not known yet.
#include <intrin.h>

typedef void  (__thiscall *Fn0)(void*);
typedef void  (__thiscall *Fn1)(void*, int);
typedef void  (__thiscall *Fn1U)(void*, unsigned int);
typedef void  (__thiscall *Fn1F)(void*, float);
typedef void  (__thiscall *Fn2)(void*, int, int);
typedef void  (__thiscall *Fn3)(void*, void*, int, int);
typedef void  (__thiscall *Fn4)(void*, int, void*, int, int);
typedef void  (__thiscall *FnV2)(void*, void*, float, float);
typedef void* (__thiscall *Fn0P)(void*);
typedef void* (__thiscall *Fn1P)(void*, void*);
typedef void* (__thiscall *Fn2P)(void*, int, int);
typedef int   (__thiscall *Fn2I)(void*, void*, int);
typedef unsigned char (__thiscall *Fn0B)(void*);

struct cSettingsBlock;

void __cdecl EA_RemoveHandler(void*, void*, void*, void*, void*);         // 0x00571db0

struct IWindow { void** mpVtbl; };

class cSPUILayout { public:
    void** mpVtbl;                                                      // 0x00
    IWindow* FindWindowByID(unsigned int id, bool recurse);              // 0x008105b0
    bool Init(const void* key, bool a, unsigned int b);                  // 0x008120d0
    bool SetParentWin(IWindow* parent, bool a, unsigned int b);          // 0x008121b0
    void Shutdown(unsigned int flags);                                   // 0x00811ad0
};

struct cString {
    unsigned int mBegin;                    // 0x00
    unsigned int mEnd;                      // 0x04
    unsigned int mCapacity;                 // 0x08
    int mTable;                             // 0x0c
    int mId;                                // 0x10
    cString(unsigned int table, unsigned int id, const wchar_t* text); // 0x006b5770
    void Load(unsigned int table, unsigned int id, int a);              // 0x006b54b0
    const wchar_t* GetText();                                           // 0x006b55c0
    void Destroy();                                                     // 0x006b5240
};

struct cWString {
    unsigned int mBegin;                    // 0x00
    unsigned int mEnd;                      // 0x04
    unsigned int mCapacity;                 // 0x08
    void Construct();                          // 0x005a7810
    void RangeInitialize(const wchar_t* text); // 0x00579a90
    void Destroy();                            // 0x006b5240
};

struct cWString;

struct cSettingsBlock {
    cString mName;                          // 0x00
    cString mDesc;                          // 0x14
    unsigned int mUnk28;                    // 0x28
    unsigned int mFlags;                    // 0x2c
};

struct cRefCounted {
    void** mpVtbl;                          // 0x00
    int mRefCount;                          // 0x04
    void** mpVtbl8;                         // 0x08
    // returns whether the object was destroyed; the store is not a dead store
    bool Release() { return (mRefCount -= 1) == 0 && (mRefCount = 1, true); }
};

struct cPageRefCountInterface {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~cPageRefCountInterface() throw() {}
};
struct cPageMessageHandler {
    cPageMessageHandler() {}
    virtual ~cPageMessageHandler() throw() {}
    virtual unsigned char HandleMessage(int, void**) = 0;
};
struct cPageRefCount {
    cPageRefCount() : mUnk0c(0) {}
    virtual ~cPageRefCount() throw() {}
    virtual int AddRef() { int count=mUnk0c+1; mUnk0c=count; return count; }
    virtual int Release() {
        int count = mUnk0c - 1; mUnk0c = count;
        if (count == 0) { mUnk0c = 1; delete this; return 0; }
        return count;
    }
    virtual int GetRefCount() const { return mUnk0c; }
    int mUnk0c;
};

struct cEditorPage : public cPageRefCountInterface, public cPageMessageHandler, public cPageRefCount {
    virtual int AddRef() { return cPageRefCount::AddRef(); }
    virtual int Release() { return cPageRefCount::Release(); }
    virtual ~cEditorPage() throw();
    void* mpLayout;                         // 0x10
    void* mpWinMeter;                       // 0x14
    void* mpWinFrame;                       // 0x18
    void* mpWinSlider;                      // 0x1c
    void* mpData;                           // 0x20
    float mRect[4];                         // 0x24
    float mPercent;                         // 0x34
    int mTimeCounter;                       // 0x38
    unsigned char mFlag3c;                  // 0x3c
    unsigned char mFlag3d;                  // 0x3d
    unsigned char mFlag3e;                  // 0x3e
    char pad3f;                             // 0x3f
    void* mpRollover;                       // 0x40
    void* mpServer;                         // 0x44
    void* mpHandler;                        // 0x48
    void* mpMsgIds;                         // 0x4c
    int mMsgCount;                          // 0x50
    int mMsgUser;                           // 0x54
    cEditorPage();                          // 0x00ed02c0
    void Update(int delta);                 // 0x00ed0030
    virtual unsigned char HandleMessage(int msg, void** data); // 0x00ed01a0
    void* AsInterface(int id);              // 0x00ed0260
    void Init(void* parent, void* source);  // 0x00ed0400
    void Shutdown();                        // 0x00ed0660
    unsigned char HandleEvent(int id, void* ev); // 0x00ed0750
};

typedef char EditorPageSizeCheck[(sizeof(cEditorPage) == 0x58) ? 1 : -1];

// @ 0x00ed0660
void cEditorPage::Shutdown()
{
    if (mpServer) {
        void* server = mpServer;
        mpServer = 0;
        EA_RemoveHandler(server, mpHandler, mpMsgIds, (void*)mMsgCount, (void*)mMsgUser);
    }
    if (mpWinSlider) {
        void* p = mpWinSlider;
        mpWinSlider = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpWinFrame) {
        void* p = mpWinFrame;
        mpWinFrame = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpWinMeter) {
        void* p = mpWinMeter;
        mpWinMeter = 0;
        ((Fn0)(*(void***)p)[4 / 4])(p);
    }
    if (mpLayout) {
        ((cSPUILayout*)mpLayout)->Shutdown(1);
        if (mpLayout) {
            void* p = mpLayout;
            mpLayout = 0;
            ((Fn0)(*(void***)p)[8 / 4])(p);
        }
    }
    if (mpRollover) {
        ((Fn0)(*(void***)mpRollover)[0x24 / 4])(mpRollover);
        if (mpRollover) {
            void* p = mpRollover;
            mpRollover = 0;
            ((Fn0)(*(void***)p)[4 / 4])(p);
        }
    }
    if (mpData) {
        cRefCounted* p = (cRefCounted*)mpData;
        mpData = 0;
        int count = --*(volatile int*)&p->mRefCount;
        if (count == 0) {
            p->mRefCount = 1;
            _ReadWriteBarrier();
            ((Fn1)(*(void***)p)[0 / 4])(p, 1);
        }
    }
}

