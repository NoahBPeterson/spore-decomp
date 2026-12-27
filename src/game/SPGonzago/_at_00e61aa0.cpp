// The cell UI state (SP::cCellUI): constructor and destructor. Retail releases the members by hand here (no exception
// frame), so they are spelled as plain fields of a local view of the class.
#include "game/types.h"
#include "SP/cString.h"
#include "SPEngine/RefPtr.h"
#include <intrin.h>

extern "C" void* __fastcall ZeroLocalInputState(void* state);   // 0x00697960
void operator delete[](void* p) throw();                        // 0x00f47380
extern char g_1667bac[];                                        // 0x01667bac, the shared empty string storage
extern char g_1667bae[];                                        // 0x01667bae

void NoOp();                                                    // 0x00c2e4e0
struct cReleasable_s00e61aa0 {
    virtual int AddRef();
    virtual int Release();
};
struct cRefCounted_s00e61aa0 {                                  // an EA::RefCountTemplate<int> object
    virtual void Delete(int flags);
    int mnRefCount;
    void Release()
    {
        int n = mnRefCount;
        mnRefCount = n - 1;
        if (n - 1 == 0) {
            mnRefCount = 1;
            _ReadWriteBarrier();
            Delete(1);
        }
    }
};
struct cLayoutObject_s00e61aa0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};

struct cCellUIState_s00e61aa0 {
    char mInput[0x90];                                          // +0x000, SP::cLocalInputState and camera fields
    cLayoutObject_s00e61aa0* mpGlobalLayout;                    // +0x090
    cRefCounted_s00e61aa0* mpProgressBar;                       // +0x094
    cReleasable_s00e61aa0* mpOptions;                           // +0x098
    char mHealthUIs[0x910 - 0x9c];                              // +0x09c
    char* mpStringBegin;                                        // +0x910, an eastl::string16
    char* mpStringEnd;                                          // +0x914
    char* mpStringCapacity;                                     // +0x918
    int mStringAllocator;                                       // +0x91c
    char mString[0x1c];                                         // +0x920, SP::cString
    cCellUIState_s00e61aa0();
    ~cCellUIState_s00e61aa0();
};

// @ 0x00e61aa0
cCellUIState_s00e61aa0::cCellUIState_s00e61aa0()
{
    ZeroLocalInputState(this);
    mpGlobalLayout = 0;
    mpProgressBar = 0;
    _ReadWriteBarrier();
    mpOptions = 0;
    ((EngineRefPtr*)mHealthUIs)->EngineRefPtr::EngineRefPtr();       // the pool's constructor, folded with 0x00743b50
    mpStringBegin = g_1667bac;
    mpStringEnd = g_1667bac;
    mpStringCapacity = g_1667bae;
    ((SP::cString*)mString)->SP::cString::cString();
}

// @ 0x00e61b00
cCellUIState_s00e61aa0::~cCellUIState_s00e61aa0()
{
    ((SP::cString*)mString)->~cString();
    char* begin = mpStringBegin;
    unsigned int capacity = (mpStringCapacity - begin) & 0xfffffffeu;
    if ((int)capacity > 2 && begin != 0)
        operator delete[](begin);
    ((void (__fastcall*)(void*))&NoOp)(mHealthUIs);              // the pool's destructor, folded with 0x00c2e4e0
    if (cReleasable_s00e61aa0* options = mpOptions)
        options->Release();
    if (cRefCounted_s00e61aa0* progressBar = mpProgressBar)
        progressBar->Release();
    if (cLayoutObject_s00e61aa0* layout = mpGlobalLayout)
        layout->Release();
}
