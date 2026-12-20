// src/game/UTFSpore_Win32/_at_008d0000.cpp -- migrated from slice(s) s008dd0d0, s008dc1a0, s008d62f0, s008d5340, s008d4520, s008d35d0, s008d2590, s008d1b30 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_008d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ebcdc[];   // 0x013ebcdc  Editor::cPropertyList base vtable
extern "C" char g_13effa8[];
extern "C" char g_13f3a68[];
extern "C" char g_140a2e0[];
extern "C" char g_1436624[];
extern "C" char g_143692c[];
extern "C" char g_1436968[];
extern "C" char g_1436a00[];
extern "C" const float g_1485548;   // 0x01485548
extern "C" const float g_13ef574;   // 0x013ef574
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* name);
extern "C" int __stdcall DirectInput8Create(void* hinst, unsigned version, const void* riid, void** out, void* outer); // 0x012094e0
extern "C" void* MemsetT(void*, int, unsigned);   // 0x011e073e
extern "C" char g_14f8f44[];   // 0x014f8f44  IID_IDirectInput8W
extern "C" char g_14f8e9c[];   // 0x014f8e9c  c_dfDIJoystick2
extern unsigned long (__stdcall* g_XInputGetState)(unsigned long, void*);  // 0x01667a5c
extern bool g_bXInputInitialized;  // 0x01667a58
extern int g_01667aa0;  // 0x01667aa0  the resource manager, swapped by Fn8de1b0

#include "game/types.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/IO/FileUtil.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "EA/IO/FileStream.h"
#include "EA/Thread/Mutex.h"
#include <new>
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/ResourceMan/Key.h"
#include "EA/IO/MemoryStream.h"
#include "EA/ResourceMan/PFIndexModifiable.h"
#include "EA/ResourceMan/PFRecordInfo.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/ResourceMan/PFRecordWrite.h"
#include "EA/ResourceMan/Record.h"
#include "EA/SharedLibrary.h"
#include "rw/graphics/DeviceInfo.h"
struct MemoryStream_s0093_ba70 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int GetData();  // 0x0093ba70
};
struct MemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
void* __fastcall FUN_0093bd50(void*, int, int);  // 0x0093bd50
namespace EA {
namespace IO {
class GraphicsFactoryAsyncRequest {  // defined in UTFSpore_Win32/_at_00930000.cpp
public:
    void SetProperty(int, float);  // 0x0093bb40
}; } }
namespace EA {
namespace IO {
struct MemoryStream_s0093_b9e0 {  // defined in UTFSpore_Win32/EAStreamMemory.cpp
    bool SetData(void*, unsigned int, unsigned char, unsigned char, void*);  // 0x0093be30
}; } }
void __fastcall FUN_0093bde0(EA::IO::GraphicsFactoryAsyncRequest* self);  // 0x0093bde0
using rw::graphics::DeviceInfo;
using EA::ResourceMan::Key;

// MSVC: a non-virtual pointer-to-member is just a code address; pun it to a plain
// function pointer so a callee keeps its retail spelling without changing the call.
template <class To, class From> inline To mcast(From from)
{
    To to;
    *(void**)&to = *(void**)&from;
    return to;
}

// ---- items of slice s008d1b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IDirectInput8W_ {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual long __stdcall AddRef();
    virtual unsigned long __stdcall Release();                                            // +0x08
    virtual long __stdcall CreateDevice(const void* guid, void** dev, void* outer);        // +0x0c
    virtual long __stdcall s4();
    virtual long __stdcall EnumDevices(unsigned type, void* cb, void* ctx, unsigned flags); // +0x14
    virtual long __stdcall s6();
    virtual long __stdcall s7();
    virtual long __stdcall s8();
    virtual long __stdcall s9();
    virtual long __stdcall s10();
    virtual long __stdcall s11();
    virtual long __stdcall s12();
    virtual long __stdcall s13();
    virtual long __stdcall s14();
    virtual long __stdcall s15();
};
struct IDirectInputDevice8W_ {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCapabilities(void* caps);                   // +0x0c
    virtual long __stdcall s4();
    virtual long __stdcall s5();
    virtual long __stdcall s6();
    virtual long __stdcall Acquire();                                     // +0x1c
    virtual long __stdcall Unacquire();
    virtual long __stdcall GetDeviceState(unsigned long cb, void* data);  // +0x24
    virtual long __stdcall s10();
    virtual long __stdcall s11();
    virtual long __stdcall s12();
    virtual long __stdcall s13();
    virtual long __stdcall SetDataFormat(const void* fmt);                // +0x38
    virtual long __stdcall s15();
    virtual long __stdcall s16();
    virtual long __stdcall s17();
    virtual long __stdcall SetProperty(const void* guid, const void* hdr); // +0x2c
    virtual long __stdcall s19();
    virtual long __stdcall s20();
    virtual long __stdcall s21();
    virtual long __stdcall s22();
    virtual long __stdcall s23();
    virtual long __stdcall s24();
    virtual long __stdcall Poll();                                        // +0x64
};
namespace EA {
namespace Input {
class InputMan;
}
}
namespace EA {
namespace Input {
class Device { public:
    virtual ~Device() {}
    virtual bool GetDeviceState(unsigned long cb, void* data) { return false; }
    virtual void Unacquire() {}
    virtual void Acquire() {}
    virtual bool Poll() { return false; }
};
}
}
namespace EA {
namespace Input {
class Controller : public Device { public:
    InputMan* mpInputMan;               // +0x04
    unsigned mnIndex;                   // +0x08
    unsigned short mRepeatCount[24];    // +0x0c
    float mState[24];                   // +0x3c
    bool mbAvailable;                   // +0x9c
    unsigned mnLastEventTime;           // +0xa0
    bool mbXInputDevice;                // +0xa4
    unsigned mnXInputIndex;             // +0xa8
    IDirectInputDevice8W_* mpDIController; // +0xac
    int mAxisMapping[4];                // +0xb0

    void GetDeviceInfo(DeviceInfo* info);
    float GetControlValue(unsigned id, bool bBinary);
    bool GetControlButton(unsigned id, bool bPressed);
    bool GetControlStates(float* out, bool bBinary);
};
}
}
namespace EA {
namespace Input {
class Keyboard : public Device { public:
    InputMan* mpInputMan;               // +0x04
    unsigned mnIndex;                   // +0x08
    bool mbAvailable;                   // +0x0c
};
}
}
namespace EA {
namespace Input {
class Mouse : public Device { public:
    InputMan* mpInputMan;               // +0x04
    unsigned mnIndex;                   // +0x08
    bool mbAvailable;                   // +0x0c
    int mXMin, mYMin, mXMax, mYMax;     // +0x10
};
}
}
namespace EA {
namespace Input {
class InputMan { public:
    virtual ~InputMan();                                                  // +0x00
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void OnControllerAvailability(Controller* c, bool bAvailable); // +0x20

    void* mpDeviceChangeCallback;          // +0x04
    void* mpDeviceChangeCallbackContext;   // +0x08
    void* mpPollCompletionCallback;        // +0x0c
    void* mpPollCompletionCallbackContext; // +0x10
    void* mpEventCallback;                 // +0x14
    void* mpEventCallbackContext;          // +0x18
    unsigned mnEventCallbackDeviceTypeMask;// +0x1c
    bool mbInitialized;                    // +0x20
    float mfNoiseThreshold;                // +0x24
    float mfBinaryThreshold;               // +0x28
    float mfAutomaticPollingRateMS;        // +0x2c
    int mnLogLevel;                        // +0x30
    Controller mController[4];             // +0x34
    Keyboard mKeyboard;                    // +0x334
    Mouse mMouse;                          // +0x344
    IDirectInput8W_* mpDI;                 // +0x364
    unsigned mnDIEnumCount;                // +0x368
    IDirectInputDevice8W_* mpDIEnumControllers[4]; // +0x36c

    InputMan();
    void GetControllerDeviceInfo(unsigned idx, DeviceInfo* info);          // 0x8d2330
    bool UpdateControl(Controller* c, int idx, float v, char bNormalized, unsigned dt); // 0x8d24e0
    void UpdateController(unsigned idx);
    void PollAll();
    bool Init();                                                           // 0x8d1df0
    bool Shutdown();                                                       // 0x8d20c0
    void SetConfig(int id, float v);                                       // 0x8d2110
    unsigned EnumDevices(void* out, unsigned count);                       // 0x8d21a0
    void* GetDeviceByType(int type, unsigned idx);                         // 0x8d2250
    void* SetDeviceChangeCallback(void* cb, int unused, void* ctx);        // 0x8d2290
    void FireDeviceChangeCallback(int a, int b);                           // 0x8d22b0
    void* SetPollCompletionCallback(void* cb, int unused, void* ctx);      // 0x8d22d0
    void* SetEventCallback(unsigned mask, void* cb, void* ctx);            // 0x8d22f0
    void FireEventCallback(void* p);                                       // 0x8d2310
};
}
}
// ---- items of slice s008d1b30 end

// ---- items of slice s008d2590 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct InputEvent {
    int a, b, c, d, e, f;
    char g, h;
    InputEvent();
    InputEvent(int d_, int e_, int f_, char g_, int c_, char h_);
};
struct Binding {
    int f0, f4, f8, fc, f10;
    signed char c14, c15;
    unsigned short s16;
    int f18;
};
struct BindingTable {
    char pad[8];
    Binding b[32];
    unsigned count;

    Binding* FindBinding(int fc, int c14, int c15);
    Binding* FindBindingMasked(int f4, int c14, int c15, unsigned mask);
};
// ---- items of slice s008d2590 end

// ---- items of slice s008d35d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int* __cdecl FUN_00c7ea30(int* first, int* last, int* dest);  // 0x00c7ea30
extern "C" void  do_copy_00edba80(void* first, void* last, void* dest) throw(...);
extern "C" char  PTR_FUN_01435990;
extern "C" char  PTR_FUN_01435980;
struct TSI;
struct OwnerNode;
struct RunRec {
    OwnerNode*     mpOwner;   // +0x00
    int            mKey4;     // +0x04
    int            mKey8;     // +0x08
    int            mKeyC;     // +0x0c
    float          mf10;      // +0x10
    signed char    mb14;      // +0x14
    signed char    mb15;      // +0x15
    unsigned short mFlags16;  // +0x16
    unsigned short mDup18;    // +0x18
};
typedef void (*RunNotifyFn)(int, RunRec*, void*);
struct IRunProvider {
    virtual void* slot0();
    virtual void* slot4(void* key, void* a, void* b);   // vtable +0x04
    virtual void* slot8();
    virtual char  slotC(void* data, void* container);   // vtable +0x0c
};
struct OwnerNode {
    OwnerNode*    mpNext;   // +0x00
    OwnerNode*    mpPrev;   // +0x04
    int           mKey8;    // +0x08
    IRunProvider* mpIface;  // +0x0c
    RunNotifyFn   mpFn;     // +0x10
    void*         mpData;   // +0x14
    unsigned char mFlag;    // +0x18
};
struct VAlloc {
    virtual void  s0();
    virtual void  s4();
    virtual void* allocate(unsigned n, int a, void* name);
    virtual void  deallocate(void* p, unsigned n);
};
struct VecCore {
    void*   begin;   // +0x00
    void*   end;     // +0x04
    void*   cap;     // +0x08
    VAlloc* alloc;   // +0x0c
    void*   name;    // +0x10
    void grow(void* p, void* value);   // 0x008d4400
};
struct TSI {
    union {
        struct {
            TSI*   mpNext;        // +0x000
            TSI*   mpPrev;        // +0x004
            RunRec mRuns[0x20];   // +0x008 (stride 0x1c)
            int    mCount;        // +0x388
            char   mFlag;         // +0x38c
        };
        struct {
            void*   mVtbl;        // +0x00
            VecCore mKeys;        // +0x04 (0x10-byte entries)
            VecCore mRects;       // +0x18 (0x14-byte entries)
            char    mDirty;       // +0x2c
        };
    };

    void       FUN_008d35d0(RunRec* rec, int arg);                      // 0x008d35d0
    void       FUN_008d3690(RunRec* rec);                               // 0x008d3690
    char       FUN_008d36f0(int a, int b, int c);                       // 0x008d36f0
    int        FUN_008d3ad0(int i);                                     // 0x008d3ad0
    int        FUN_008d3ae0(int key);                                   // 0x008d3ae0
    void       FUN_008d3b10(OwnerNode* node);                           // 0x008d3b10
    TSI*       FUN_008d3c60(VAlloc* alloc);                             // 0x008d3c60
    void       FUN_008d3ca0();                                          // 0x008d3ca0
    bool       FUN_008d3d30(int key, TSI* container);                   // 0x008d3d30
    TSI*       FUN_008d3da0();                                          // 0x008d3da0
    OwnerNode* FUN_008d3dc0(void* key, int* pOut, void* a4, void* a5);  // 0x008d3dc0
    void       FUN_008d3e30(RunRec* rec, unsigned flags);               // 0x008d3e30
    void       FUN_008d41b0(OwnerNode* node);                           // 0x008d41b0
};
struct GlyphKey;
void      FUN_008d3750(GlyphKey* first, GlyphKey* last);
void      FUN_008d3820(GlyphKey* first, GlyphKey* last);
unsigned* FUN_008d38d0(unsigned* a, unsigned* b, unsigned* c);
void*     FUN_008d3a10(int base, int start, int idx, unsigned k0, unsigned k1,
                       unsigned k2, unsigned k3);
struct HeapKey16 { unsigned k0, k1, k2, k3; };  // the 16-byte heap node, passed by value
void* FUN_008d4040(void** pOut, void* head, void* tail, void* key, void* unused);
void      FUN_008d40b0(int a, int b, int c);
void      FUN_008d4110(unsigned* a, int b, int c);
void      FUN_008d4250(unsigned* a, unsigned* b, unsigned c, unsigned d, unsigned e);
void      FUN_008d4320(unsigned* a, unsigned* b, unsigned* c, int d);
// ---- items of slice s008d35d0 end

// ---- items of slice s008d4520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00c50ad0(int* dst, int* srcEnd, int* cur);   // 0x00c50ad0
extern "C" int* uninitialized_copy_Rec20(int* begin, int* out, int* val) throw(...);    // 0x00951bb0
extern "C" void  FUN_008d4730(void* begin, void* end, int* key);              // 0x008d4730
void* __cdecl FUN_00e23ee0(void* first, void* last, unsigned int* key);  // 0x00e23ee0
typedef unsigned char uint8;
typedef unsigned short uint16;
typedef unsigned int uint;
struct VAlloc_s008d_4520 {
    virtual void* slot0();                                   // vtable +0x00
    virtual void* slot4();                                   // vtable +0x04
    virtual void* allocate(unsigned n, int a, void* name);   // vtable +0x08
    virtual void  deallocate(void* p, unsigned n);           // vtable +0x0c
};
struct Rect20Vec {
    int*   begin;   // 0x00
    int*   end;     // 0x04
    int*   cap;     // 0x08
    VAlloc_s008d_4520* alloc;  // 0x0c
    void*  name;    // 0x10

    void  push_back(int* out, int* value);       // 0x008d4520
};
struct SortedTable {
    char   pad00[0x04];
    void*  begin;   // 0x04
    void*  end;     // 0x08
    char   pad0c[0x2c - 0x0c];
    uint8  dirty;   // 0x2c

    int lookupFlags(int* key, uint* outFlags, int* outExtra);   // 0x008d47b0
    int lookup400(int* key, uint* outFlags);                    // 0x008d4850
};
// ---- items of slice s008d4520 end

// ---- items of slice s008d5340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gVtbl14366c8;                                             // 0x014366c8
extern void* gVtbl1436678;                                             // 0x01436678
extern void* gVtbl13effb8;                                             // 0x013effb8
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
void* RBTreeIncrement(void* pNode);                                   // 0x00921580
extern "C" void  ZoneObject_delete(void* pObject) throw(...);                                // 0x00926060
inline void** VtableOf(void* pObject) { return *reinterpret_cast<void***>(pObject); }
namespace EA {
namespace Thread {
class Mutex_s008d_5340 {
public:
private:
    unsigned int mImpl[0x2c / 4];                                     // 0x00
};
}
}
namespace EA {
namespace IO {
bool DirectoryCreatePath(const wchar_t* pPath);                       // 0x00932960
}
}
namespace EA {
namespace IO {
extern "C" bool RemoveDirectoryRecursive(const wchar_t* pPath, bool bRecursive) throw(...); // 0x00932890
}
}
namespace EA {
namespace IO {
class FileStream_s008d_5340 {
public:
    void Construct(const char* pPath);                                // 0x00931da0 (in-place FileStream construction)
    ~FileStream_s008d_5340();                                                    // 0x00931e70
    void* mpVtbl;                                                     // +0x00
};
}
}
namespace EA {
namespace ResourceMan {
struct Key_s008d_5340 {
    unsigned int mnTypeID;        // +0x00
    unsigned int mnGroupID;       // +0x04
    unsigned int mnInstanceID;    // +0x08
};
}
}
namespace EA {
namespace ResourceMan {
struct String16 {
    const wchar_t* mpBegin;       // +0x00
    const wchar_t* mpEnd;         // +0x04
    const wchar_t* mpCapacity;    // +0x08
};
}
}
namespace EA {
namespace ResourceMan {
struct RBNode {
    RBNode* mpLeft;               // +0x00
    RBNode* mpRight;              // +0x04
    RBNode* mpParent;             // +0x08
    unsigned int mnColor;         // +0x0c
    // payload follows
};
}
}
namespace EA {
namespace ResourceMan {
struct RBTree {
    void* mpAllocator;            // +0x00
    RBNode* mpAnchor;             // +0x04 self-referential header node
    RBNode* mpBegin;              // +0x08 left-most node
    RBNode* mpRoot;               // +0x0c
    unsigned int mnUnknown10;     // +0x10
    unsigned int mnCount;         // +0x14
    void* mpAllocIface;           // +0x18
    unsigned int mnAllocName;     // +0x1c
};
}
}
namespace EA {
namespace ResourceMan {
inline RBNode* TreeAnchor(RBTree* pTree) { return reinterpret_cast<RBNode*>(reinterpret_cast<char*>(pTree) + 4); }
}
}
namespace EA {
namespace ResourceMan {
inline String16* NodeExtKey(RBNode* pNode) { return reinterpret_cast<String16*>(reinterpret_cast<char*>(pNode) + 0x10); }
}
}
namespace EA {
namespace ResourceMan {
inline unsigned int* NodeExtValue(RBNode* pNode) { return reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(pNode) + 0x20); }
}
}
namespace EA {
namespace ResourceMan {
struct RecordOpenResult {
    unsigned int mStatus;         // +0x00
    int          mHandle;         // +0x04
    unsigned int mGroupId;        // +0x08
};
}
}
namespace EA {
namespace ResourceMan {
typedef bool (__cdecl* FileNameToKeyFn)(void* pKey, void* pName, void* pContext, RecordOpenResult* pResult);
}
}
namespace EA {
namespace ResourceMan {
class DatabaseDirectoryFiles {
public:
    bool FUN_008d5d80();                                              // 0x008d5d80
    void* Cast(unsigned int nInterfaceId);                            // 0x008d5da0
    void SetMutexLocked(bool bLock);                                  // 0x008d5de0
    bool OpenRecord(void* pKey, void* pName, void* pContext, RecordOpenResult* pResult);  // 0x008d5e10
    bool OpenRecordFromPath(const wchar_t* pPath, void* pResult);     // 0x008d5ea0
    bool SetLocation(unsigned int nFlags, int nType, int nReserved);  // 0x008d5fe0
    int  GetTypeByExtension(const wchar_t* pExtension);               // 0x008d61e0
    const wchar_t* GetExtensionByType(unsigned int nType);            // 0x008d6290

    // ---- retail layout (0x168 bytes, two vtable pointers) ----
    void*  mpVtbl0;                    // 0x000
    void*  mpVtbl1;                    // 0x004
    int    mnRefCount;                 // 0x008
    bool   mbInitialized;              // 0x00c
    unsigned char mPad0d[3];           // 0x00d

    void*  mpAllocator;                // 0x010
    bool   mbRequireDirectoryExists;   // 0x014
    bool   mbRecursive;                // 0x015
    unsigned char mPad16[2];           // 0x016

    unsigned int mnAccessFlags;        // 0x018
    String16 msDirectory;              // 0x01c
    unsigned int mDirectoryAllocator;  // 0x028

    unsigned char mExtensionPool[0x20];// 0x02c
    unsigned char mRecordPool[0x20];   // 0x04c

    RBTree mExtensionToTypeMap;        // 0x06c
    RBTree mRecordDataMap;             // 0x08c

    unsigned int mDefaultGroupId;      // 0x0ac
    void*  mpManager;                  // 0x0b0
    FileNameToKeyFn mpFileNameToKeyConverter;  // 0x0b4

    unsigned int mKnownTypesBits[0x20];// 0x0b8

    EA::Thread::Mutex_s008d_5340 mMutex;          // 0x138
};
}
}
namespace EA {
namespace ResourceMan {
class StreamInterface {
public:
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void* v10();
    virtual void* v14();
    virtual void* v18();
    virtual void* v1c();
    virtual void* v20();
    virtual void* v24();
};
}
}
namespace EA {
namespace ResourceMan {
struct DirectoryCloseInterface {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();       // +0x1c
};
}
}
class BackgroundRecordLoad {
public:
    void* Initialize(void* pOwner, const EA::ResourceMan::Key_s008d_5340* pKey);  // 0x008d60d0
    void* Destroy(unsigned int nFlags);                                // 0x008d6140
    bool  AddRef();                                                    // 0x008d5f70
    bool  Release();                                                   // 0x008d5fa0

    void* mpVtbl;                          // +0x000
    volatile long mnBusy04;                // +0x004
    EA::IO::FileStream_s008d_5340 mStream;            // +0x008
    unsigned char mStreamTail[0x234 - 0x008 - sizeof(EA::IO::FileStream_s008d_5340)];
    EA::ResourceMan::Key_s008d_5340 mKey;             // +0x234
    void* mpOwner;                         // +0x240
    volatile long mnRefCount;              // +0x244
};
// ---- items of slice s008d5340 end

// ---- items of slice s008d62f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace ResourceMan {
 struct RBNode_s008d_62f0; 
}
}
namespace EA {
namespace Thread {
class Mutex_s008d_62f0
{
public:
    Mutex_s008d_62f0() {}
    Mutex_s008d_62f0(int nSpinCount, int nType);
    ~Mutex_s008d_62f0();
private:
    uint32_t mpImpl[0x2c / 4];
};
}
}
namespace EA {
namespace Allocator {
class ICoreAllocator_s008d_62f0
{
public:
    virtual void* Allocate(unsigned int nSize, const char* pName, unsigned int nFlags); // vtbl +0x08
    virtual void  Free(void* p, unsigned int nSize);                                    // vtbl +0x0c
    static ICoreAllocator_s008d_62f0* GetDefaultAllocator();   // 0x00925cb0
};
}
}
namespace EA {
namespace ResourceMan {
struct Key_s008d_62f0
{
    uint32_t mnTypeID;      // 0x00
    uint32_t mnGroupID;     // 0x04
    uint32_t mnInstanceID;  // 0x08
};
}
}
namespace EA {
namespace ResourceMan {
struct ListAnchor
{
    void* mpNext;   // 0x00
    void* mpPrev;   // 0x04
};
}
}
namespace EA {
namespace ResourceMan {
struct DDFRecordListData
{
    String16   mName;         // +0x00
    uint32_t   mnUnknown0c;   // +0x0c
    uint32_t   mnValue10;     // +0x10
    uint32_t   mnValue14;     // +0x14
    ListAnchor mRecords;      // +0x18  list<AutoRefCount<DDFRecord>>
};  // 0x20
}
}
namespace EA {
namespace ResourceMan {
struct RBNode_s008d_62f0
{
    RBNode_s008d_62f0* mpLeft;    // 0x00
    RBNode_s008d_62f0* mpRight;   // 0x04
    RBNode_s008d_62f0* mpParent;  // 0x08
    uint32_t mnColor;  // 0x0c
    // payload follows
};
}
}
namespace EA {
namespace ResourceMan {
struct RBTree_s008d_62f0
{
    void*   mpAllocator;  // +0x00
    RBNode_s008d_62f0* mpAnchor;     // +0x04 self-referential header node
    RBNode_s008d_62f0* mpBegin;      // +0x08 left-most node
    RBNode_s008d_62f0* mpRoot;       // +0x0c
    uint32_t mnUnknown10; // +0x10
    uint32_t mnCount;     // +0x14
    void*   mpAllocIface; // +0x18 ICoreAllocator*
    uint32_t mnAllocName; // +0x1c
    struct iterator { RBNode_s008d_62f0* mpNode; };
    iterator find(const void* pKey);                    // 0x00a21dc0 (thiscall, hidden return)
};
}
}
namespace EA {
namespace ResourceMan {
class DDFRecord;
}
}
namespace EA {
namespace ResourceMan {
inline RBNode_s008d_62f0* Anchor(RBTree_s008d_62f0* pTree) { return reinterpret_cast<RBNode_s008d_62f0*>(reinterpret_cast<uint8_t*>(pTree) + 4); }
}
}
namespace EA {
namespace ResourceMan {
inline DDFRecordListData* NodeValue(RBNode_s008d_62f0* pNode) { return reinterpret_cast<DDFRecordListData*>(reinterpret_cast<uint8_t*>(pNode) + 0x20); }
}
}
namespace EA {
namespace ResourceMan {
inline const Key_s008d_62f0* NodeKey(RBNode_s008d_62f0* pNode) { return reinterpret_cast<const Key_s008d_62f0*>(reinterpret_cast<uint8_t*>(pNode) + 0x10); }
}
}
namespace EA {
namespace ResourceMan {
class IRecordStream
{
public:
    virtual void v00();                  // +0x00
    virtual void v04();                  // +0x04
    virtual void v08();                  // +0x08
    virtual void v0c();                  // +0x0c
    virtual int  GetFlags();             // +0x10
    virtual void v14();                  // +0x14
    virtual void v18();                  // +0x18
    virtual void v1c();                  // +0x1c
    virtual void v20();                  // +0x20
    virtual void v24();                  // +0x24
    virtual void v28();                  // +0x28
    virtual void v2c();                  // +0x2c
    virtual void v30();                  // +0x30
    virtual void Close();                // +0x34
};
}
}
namespace EA {
namespace ResourceMan {
class DDFRecord
{
public:
    virtual void  v00();                                 // +0x00
    virtual void  AddRef();                              // +0x04
    virtual void  Release();                             // +0x08
    virtual void  v0c();                                 // +0x0c
    virtual const Key_s008d_62f0* GetKey();              // +0x10
    virtual void  v14();                                 // +0x14
    virtual IRecordStream* GetStream();                  // +0x18
    virtual void  v1c();                                 // +0x1c

    EA::IO::FileStream mStream;               // +0x08
    uint32_t mnPad;                                      // ...
    uint32_t mnOpenFlag;                                 // +0x244 (atomics)
};
}
}
namespace EA {
namespace ResourceMan {
class Manager_s008d_62f0;
}
}
namespace EA {
namespace ResourceMan {
class DatabaseDirectoryFiles_s008d_62f0
{
public:
    bool SetManager(bool bAttach, Manager_s008d_62f0* pManager, bool bNotify);          // 0x008d62f0 (vtable +0x44)
    bool CloseUnreferencedRecords();                                         // 0x008d6410
    int  GetRecordCount(const Key_s008d_62f0& key);                          // 0x008d64a0
    bool GetRecordName(const Key_s008d_62f0& key, wchar_t* pName);           // 0x008d6510
    bool SetLocation(const wchar_t* pLocation);                              // 0x008d6650
    bool RemoveRecord(DDFRecord* pRecord);                                   // 0x008d66a0
    void CloseOpenRecords();                                                 // 0x008d6770
    int  GetKeyList(void* pKeyVector, void* pFilter);                        // 0x008d6b20
    bool AddExtensionMapping(const wchar_t* pExtension, uint32_t nValue);     // 0x008d6c40
    bool ReadExtensionToTypeMapFile();                                       // 0x008d6ed0

    // ---- retail layout (0x168 bytes, two vtable pointers) ----
    void*  mpVtbl0;                    // 0x000
    void*  mpVtbl1;                    // 0x004
    int    mnRefCount;                 // 0x008
    bool   mbInitialized;              // 0x00c
    uint8_t mPad0d[3];

    EA::Allocator::ICoreAllocator_s008d_62f0* mpAllocator;  // 0x010
    bool   mbRequireDirectoryExists;   // 0x014
    bool   mbRecursive;                // 0x015
    uint8_t mPad16[2];

    uint32_t mnAccessFlags;            // 0x018
    String16 msDirectory;              // 0x01c
    uint32_t mDirectoryAllocator;      // 0x028

    uint8_t  mExtensionPool[0x20];     // 0x02c
    uint8_t  mRecordPool[0x20];        // 0x04c

    RBTree_s008d_62f0 mExtensionToTypeMap;        // 0x06c
    RBTree_s008d_62f0 mRecordDataMap;             // 0x08c

    uint32_t mDefaultGroupId;          // 0x0ac
    Manager_s008d_62f0* mpManager;                // 0x0b0
    void*    mpFileNameToKeyConverter; // 0x0b4

    uint32_t mKnownTypesBits[0x20];    // 0x0b8

    EA::Thread::Mutex_s008d_62f0 mMutex;  // 0x138
};
}
}
// ---- items of slice s008d62f0 end

// ---- items of slice s008dc1a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char vtbl_ZoneObject_PFRecordRead[];   // 0x13effa8
extern char vtbl_PFRecordRead_base[];         // 0x140a2e0
extern char vtbl_IStream_default[];           // 0x13f3a68
extern char vtbl_PFRecordWrite[];             // 0x1436968
extern char vtbl_PFRecordWrite_IStream[];     // 0x143692c
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _InterlockedExchange)
typedef unsigned int   uint32;
struct IAllocator {
    virtual void a0();                          // +0x00
    virtual void a1();                          // +0x04
    virtual void* Alloc(unsigned size, const char* name, unsigned flags); // +0x08
    virtual void  Free(void* p, unsigned size);                           // +0x0c
    virtual void a4();                          // +0x10
};
struct DatabasePackedFile {                     // 0x384
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual IAllocator* GetAllocator();         // +0x48
    bool WriteFileSpan(const void* src, unsigned offset, int size);     // 0x8d90e0
    bool DecompressRecord(uint16 type, unsigned src, unsigned a, unsigned b, void* out); // 0x8d9320
};
struct MemStreamW {
virtual void w00();
virtual void w01();
virtual void w02();
virtual void w03();
virtual void w04();
virtual void w05();
virtual void w06();
    virtual int  GetSize();                          // +0x1c
    virtual void SetSize(int n);                     // +0x20
    virtual void w09();                              // +0x24
    virtual void SetPosition(int delta, int mode);   // +0x28
    virtual void Flush();                            // +0x2c
    virtual int  Read(void* buf, int len);           // +0x30
    void  Construct(const char* name);              // 0x0093bd50
    void  Destroy();
    int   Attach(void* a, unsigned b);
};
struct FileStream {
virtual void f00();
virtual void f01();
virtual void f02();
virtual void f03();
    virtual int  IsOpen();                      // +0x10
    virtual void f05();                         // +0x14
    virtual bool Close();                       // +0x18
    virtual void f07();                         // +0x1c
    virtual bool f08(int n);                    // +0x20
    virtual int  f09();                         // +0x24
    virtual void f10(int a, int b);             // +0x28
    virtual void f11();                         // +0x2c
    virtual int  f12();                         // +0x30
    virtual void f13();                         // +0x34
    virtual bool f14(void* buf, int n);         // +0x38
    virtual void f15();                         // +0x3c
    virtual void f16();                         // +0x40
    virtual int  GetPath(void* buf, int n);     // +0x44
    virtual void f18();                         // +0x48
    virtual bool Open(int mode, int a, int b, int c); // +0x4c
    void Construct(const char* path);           // 0x931da0
};
struct PFRecordWrite {
    char raw[0x27c];
    DatabasePackedFile* Parent() const { return *(DatabasePackedFile* const*)(raw + 0x18); }   // +0x18, the parent package
    char  OpenTempFile();                        // 0x8dc600
    void  DeleteTempFile();                      // 0x8dc740
    char  WriteRecordToParent(void* data, unsigned size);  // 0x8dc890
    void  IStreamDestroy();                      // 0x8dcbf0
    bool  IStreamAddRef();                       // 0x8dcc50
    PFRecordWrite(unsigned offset, unsigned size, const Key& key, DatabasePackedFile* parent); // 0x8dcea0
};
// ---- items of slice s008dc1a0 end

// ---- items of slice s008dd0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new[](unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473a0
extern "C" void* __cdecl operator_new_arr(void* p, int a, int n);          // 0x11e073e
extern "C" void* __cdecl operator_delete__(void* p);                        // 0xf47380
extern void* g_pMemAlloc;                           // 0x16c8b44
extern "C" void* __cdecl FUN_00931da0(void* self, int a);                   // 0x931da0
extern "C" void* __cdecl FUN_00609d90(void* a, void* b, void* c, void* d);  // 0x609d90 eastl::search
extern "C" void* __cdecl FUN_008dcbf0(void* self);                          // 0x8dcbf0
extern "C" void*    __cdecl memmove(void* d, const void* s, unsigned n);
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedIncrement)
#pragma intrinsic(wcslen)
struct MemAlloc {
    void* Alloc(int size, int a, int b, int c, int d, int e); // 0x9289f0 LockedAlloc
};
struct PFRecordWrite_s008d_d0d0 {
    void** vtbl;                 // +0x00
    int    mRefCount;            // +0x04
    int    mField08;             // +0x08
    int    mKey[3];              // +0x0c
    void*  mpDatabase;           // +0x18
    int    mField1c;             // +0x1c
    void** vtbl20;               // +0x20
    char   mMemStream[0x24];     // +0x24 (MemoryStream)
    char   mFileStream[0x22c];   // +0x48 (FileStream)

    void* ctor(int a2, int a3, int a4, void* a5, int a6);   // 0x8dd0d0
    void* _virtual_dtor(int flags);                          // 0x8dd1f0
};
struct EditorResource {
    void** vtbl;        // +0x00
    char   d[0x10];     // +0x04
    void*  mpData;      // +0x14
    int    mSize;       // +0x18
    void   dtor();      // 0x8dde10
    void*  deleting_dtor(int flags); // 0x8ddfb0
};
// ---- items of slice s008dd0d0 end

// @ 0x008d1da0
bool __stdcall EnumDeviceCallback(void* instanceGuid, void* userData)
{
    EA::Input::InputMan* man = (EA::Input::InputMan*)userData;
    if (instanceGuid && man->mnDIEnumCount < 4) {
        int r = man->mpDI->CreateDevice((char*)instanceGuid + 4,
                                        (void**)&man->mpDIEnumControllers[man->mnDIEnumCount], 0);
        if (r >= 0)
            man->mnDIEnumCount++;
    }
    return man->mnDIEnumCount < 4;
}

// The real DirectInput8 vtable orders (the IDirectInput8W_ / IDirectInputDevice8W_ stubs above are
// not in slot order); Init uses these.
struct DI8Real_s008d1df0 {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall CreateDevice(const void* guid, void** dev, void* outer);        // +0x0c
    virtual long __stdcall EnumDevices(unsigned type, void* cb, void* ctx, unsigned flags); // +0x10
};
struct DIDevice8Real_s008d1df0 {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall GetCapabilities(void* caps);                                   // +0x0c
    virtual long __stdcall EnumObjects(void*, void*, unsigned);                           // +0x10
    virtual long __stdcall GetProperty(const void*, void*);                               // +0x14
    virtual long __stdcall SetProperty(const void*, const void*);                         // +0x18
    virtual long __stdcall Acquire();                                                     // +0x1c
    virtual long __stdcall Unacquire();                                                   // +0x20
    virtual long __stdcall GetDeviceState(unsigned long, void*);                          // +0x24
    virtual long __stdcall GetDeviceData(unsigned long, void*, unsigned long*, unsigned long); // +0x28
    virtual long __stdcall SetDataFormat(const void* fmt);                                // +0x2c
    virtual long __stdcall SetEventNotification(void*);                                   // +0x30
    virtual long __stdcall SetCooperativeLevel(void*, unsigned long);                     // +0x34
    virtual long __stdcall GetObjectInfo(void* pdidoi, unsigned long obj, unsigned long how); // +0x38
};
struct DIDeviceCaps_s008d1df0 { unsigned long dwSize; unsigned long rest[10]; };          // DIDEVCAPS, 0x2c bytes
struct DIObjectInstance_s008d1df0 { unsigned long dwSize; unsigned char body[0x23c]; };   // DIDEVICEOBJECTINSTANCEW, 0x240 bytes

// @ 0x008d1df0
bool EA::Input::InputMan::Init()
{
    if (mbInitialized)
        return true;

    mbInitialized = true;
    for (unsigned i = 0; i < 4; ++i) {
        mController[i].mpInputMan = this;
        mController[i].mnIndex = i;
        mController[i].mbAvailable = false;
    }
    mKeyboard.mpInputMan = this;
    mKeyboard.mnIndex = 0;
    mKeyboard.mbAvailable = true;
    mMouse.mpInputMan = this;
    mMouse.mnIndex = 0;
    mMouse.mbAvailable = true;

    bool bXInput = false;
    if (g_bXInputInitialized) {
        for (unsigned i = 0; i < 4; ++i) {
            char state[16];
            if (g_XInputGetState(i, state) != 0)
                continue;
            bXInput = true;
            break;
        }
    }
    mnDIEnumCount = 0;
    if (!bXInput) {
        void* hinst = GetModuleHandleA(0);
        if (DirectInput8Create(hinst, 0x800, g_14f8f44, (void**)&mpDI, 0) >= 0 &&
            ((DI8Real_s008d1df0*)mpDI)->EnumDevices(4, (void*)EnumDeviceCallback, this, 1) >= 0 &&
            mnDIEnumCount != 0) {
            for (unsigned i = 0; i < mnDIEnumCount; ++i) {
                EA::Input::Controller* c = &mController[i];
                c->mpDIController = mpDIEnumControllers[i];
                DIDevice8Real_s008d1df0* dev = (DIDevice8Real_s008d1df0*)c->mpDIController;
                dev->SetDataFormat(g_14f8e9c);
                if (dev->Acquire() >= 0)
                    c->mbAvailable = true;
                DIDeviceCaps_s008d1df0 caps;
                caps.dwSize = 0x2c;
                dev->GetCapabilities(&caps);
                c->mAxisMapping[0] = 0;
                c->mAxisMapping[1] = 1;
                c->mAxisMapping[2] = 3;
                c->mAxisMapping[3] = 4;
                DIObjectInstance_s008d1df0 oi;
                MemsetT(oi.body, 0, 0x23c);
                oi.dwSize = 0x240;
                if (dev->GetObjectInfo(&oi, 0xc, 1) < 0 || dev->GetObjectInfo(&oi, 0x10, 1) < 0) {
                    if (dev->GetObjectInfo(&oi, 8, 1) < 0 || dev->GetObjectInfo(&oi, 0x14, 1) < 0) {
                        if (dev->GetObjectInfo(&oi, 8, 1) >= 0 && dev->GetObjectInfo(&oi, 0x18, 1) >= 0) {
                            c->mAxisMapping[2] = 6;
                            c->mAxisMapping[3] = 2;
                        }
                    } else {
                        c->mAxisMapping[2] = 2;
                        c->mAxisMapping[3] = 5;
                    }
                }
            }
        }
    }

    if (mnDIEnumCount < 4) {
        unsigned i = mnDIEnumCount;
        EA::Input::Controller* c = &mController[i];
        do {
            c->mbXInputDevice = g_bXInputInitialized;
            c->mnXInputIndex = i - mnDIEnumCount;
            i++;
            c++;
        } while (i < 4);
    }
    OnControllerAvailability((EA::Input::Controller*)&mKeyboard, mKeyboard.mbAvailable);
    OnControllerAvailability((EA::Input::Controller*)&mMouse, mMouse.mbAvailable);
    for (unsigned i = 0; i < 4; ++i)
        OnControllerAvailability(&mController[i], mController[i].mbAvailable);
    return true;
}

// @ 0x008d20c0
bool EA::Input::InputMan::Shutdown()
{
    if (!mbInitialized)
        return true;
    mbInitialized = false;
    mController[0].mpDIController = 0;
    mController[1].mpDIController = 0;
    mController[2].mpDIController = 0;
    mController[3].mpDIController = 0;
    _ReadWriteBarrier();
    IDirectInput8W_* di = mpDI;
    mnDIEnumCount = 0;
    if (di) {
        di->Release();
        mpDI = 0;
    }
    return true;
}

// @ 0x008d2110
void EA::Input::InputMan::SetConfig(int id, float v)
{
    switch (id) {
    case 1:
        if (v < 0.0f) v = 0.0f;
        else if (v > 1.0f) v = 1.0f;
        mfNoiseThreshold = v;
        return;
    case 2:
        if (v < 0.0f) v = 0.0f;
        else if (v > 1.0f) v = 1.0f;
        mfBinaryThreshold = v;
        return;
    case 3:
        mfAutomaticPollingRateMS = v;
        return;
    case 4:
        mnLogLevel = (int)v;
        return;
    }
}

static inline bool NotNull(void* p) { return p != 0; }

// @ 0x008d21a0
unsigned EA::Input::InputMan::EnumDevices(void* out, unsigned count)
{
    unsigned i = 0;
    char* dst = (char*)out;
    EA::Input::Controller* c = &mController[0];
    for (int k = 0; k < 4; ++k) {
        if (i < count) {
            if (NotNull(out)) {
                (*(void (__thiscall**)(void*, void*))((char*)*(void**)c + 4))(c, dst + i * 0x8c);
            }
            i++;
        }
        c++;
    }
    if (i < count) {
        if (NotNull(out)) {
            (*(void (__thiscall**)(void*, void*))((char*)*(void**)&mKeyboard + 4))(&mKeyboard, dst + i * 0x8c);
        }
        i++;
        if (i < count) {
            if (NotNull(out)) {
                (*(void (__thiscall**)(void*, void*))((char*)*(void**)&mMouse + 4))(&mMouse, dst + i * 0x8c);
            }
            i++;
        }
    }
    return i;
}

// @ 0x008d2250
void* EA::Input::InputMan::GetDeviceByType(int type, unsigned idx)
{
    void* r = 0;
    switch (type) {
    case 1:
        if (idx < 4)
            r = &mController[idx];
        break;
    case 2:
        r = &mMouse;
        break;
    case 4:
        r = &mKeyboard;
        break;
    }
    return r;
}

// @ 0x008d2290
void* EA::Input::InputMan::SetDeviceChangeCallback(void* cb, int unused, void* ctx)
{
    void* old = mpDeviceChangeCallback;
    mpDeviceChangeCallback = cb;
    mpDeviceChangeCallbackContext = ctx;
    return old;
}

// @ 0x008d22b0
void EA::Input::InputMan::FireDeviceChangeCallback(int a, int b)
{
    if (mpDeviceChangeCallback)
        ((void (__cdecl*)(int, int, void*))mpDeviceChangeCallback)(
            a, b, mpDeviceChangeCallbackContext);
}

// @ 0x008d22d0
void* EA::Input::InputMan::SetPollCompletionCallback(void* cb, int unused, void* ctx)
{
    void* old = mpPollCompletionCallback;
    mpPollCompletionCallback = cb;
    mpPollCompletionCallbackContext = ctx;
    return old;
}

// @ 0x008d22f0
void* EA::Input::InputMan::SetEventCallback(unsigned mask, void* cb, void* ctx)
{
    void* old = mpEventCallback;
    mpEventCallback = cb;
    mpEventCallbackContext = ctx;
    mnEventCallbackDeviceTypeMask = mask;
    return old;
}

// @ 0x008d2310
void EA::Input::InputMan::FireEventCallback(void* p)
{
    if (mpEventCallback)
        ((void (__cdecl*)(void*, void*))mpEventCallback)(p, mpEventCallbackContext);
}

// @ 0x008d34d0
InputEvent::InputEvent()
{
    b = 0;
    a = 0;
    c = 0;
    d = 0;
    e = 0;
    f = 0;
    g = 0;
    h = (char)0xfe;
}

// @ 0x008d34f0
InputEvent::InputEvent(int d_, int e_, int f_, char g_, int c_, char h_)
{
    c = c_;
    d = d_;
    e = e_;
    f = f_;
    b = 0;
    a = 0;
    g = g_;
    h = h_;
}

// @ 0x008d3530
Binding* BindingTable::FindBinding(int key, int c14, int c15)
{
    for (unsigned i = 0; i < count; ++i) {
        Binding* e = &b[i];
        if (e->fc == key && e->c14 == c14 && e->c15 == c15)
            return e;
    }
    return 0;
}

// @ 0x008d3580
Binding* BindingTable::FindBindingMasked(int key, int c14, int c15, unsigned mask)
{
    for (unsigned i = 0; i < count; ++i) {
        Binding* e = &b[i];
        if (e->f4 == key && e->c14 == c14 && e->c15 == c15 && (mask & e->s16))
            return e;
    }
    return 0;
}

// @ 0x008d35d0
void TSI::FUN_008d35d0(RunRec* rec, int arg)
{
    RunRec local = *rec;
    --mCount;
    RunRec* last = &mRuns[mCount];
    if ((unsigned)last > (unsigned)rec)
        *rec = *last;

    OwnerNode* owner = local.mpOwner;
    if (owner != 0) {
        if (owner->mpFn != 0 && (local.mFlags16 & 0x2000) == 0)
            owner->mpFn(arg, &local, owner->mpData);
    }
    if (local.mKey8 != 0 && (local.mFlags16 & 0x1000) == 0) {
        RunRec* r = (RunRec*)((BindingTable*)this)->FindBindingMasked(local.mKey8, local.mb14, local.mb15, 0x1000);
        if (r != 0)
            FUN_008d35d0(r, arg);
    }
}

// @ 0x008d3690
void TSI::FUN_008d3690(RunRec* rec)
{
    unsigned c = 0;
    for (unsigned i = 0; i < (unsigned)mCount; i++) {
        const RunRec& r = mRuns[i];
        if (r.mKey4 == rec->mKey4 && r.mpOwner == rec->mpOwner && r.mKeyC == rec->mKeyC)
            c++;
    }
    rec->mDup18 = (unsigned short)(1 < c);
    FUN_008d35d0(rec, 0x5ece0001);
}

// @ 0x008d36f0
char TSI::FUN_008d36f0(int param_2, int param_3, int param_4)
{
    if (param_2 != 0) {
        unsigned u = 0;
        unsigned cnt = (unsigned)mCount;
        if (u < cnt) {
            RunRec* p = mRuns;
            do {
                if (p->mKey4 == param_2 && (param_3 == -2 || param_3 == p->mb15) &&
                    (param_4 == 7 || param_4 == p->mb14))
                    return 1;
                u++;
                p++;
            } while (u < cnt);
        }
    }
    return 0;
}

// a 16-byte glyph key: ordered by mA, then mHi and mLo (larger first), then mB
struct GlyphKey {
    uint32_t mA;
    uint32_t mB;
    uint16_t mLo;
    uint16_t mHi;
    uint32_t mD;
    bool operator<(const GlyphKey& x) const
    {
        if (mA != x.mA)
            return mA < x.mA;
        if (mHi != x.mHi)
            return mHi > x.mHi;
        if (mLo != x.mLo)
            return mLo > x.mLo;
        return mB < x.mB;
    }
};
// the 4-byte comparator eastl's sort and heap helpers take by value
struct GlyphLess {
    uint32_t mPad;
    bool operator()(const GlyphKey& a, const GlyphKey& b) const
    {
        if (a.mA != b.mA)
            return a.mA < b.mA;
        if (a.mHi != b.mHi)
            return a.mHi > b.mHi;
        if (a.mLo != b.mLo)
            return a.mLo > b.mLo;
        return a.mB < b.mB;
    }
};

// Stand-ins for the sort driver's 0x10-byte record and 4-byte comparator. The helpers are only
// declared here (they are defined at 0x8d38d0 / 0x8d4250 / 0x8d4320 with the GlyphKey view above).
struct GlyphKey_8d4680 {
    unsigned int mA;
    unsigned int mB;
    unsigned short mLo;
    unsigned short mHi;
    unsigned int mD;
};
struct GlyphLess_8d4680 {
    unsigned int mPad;
    bool operator()(const GlyphKey_8d4680& a, const GlyphKey_8d4680& b) const
    {
        if (a.mA != b.mA)
            return a.mA < b.mA;
        if (a.mHi != b.mHi)
            return a.mHi > b.mHi;
        if (a.mLo != b.mLo)
            return a.mLo > b.mLo;
        return a.mB < b.mB;
    }
};
extern "C" int* FUN_008d38d0(int* a, int* b, int* c, void* cmp);
extern "C" int* FUN_008d4250(int* a, int* b, int, int, int, int, void* cmp);
extern "C" void FUN_008d4320(int* a, int* b, int* c, void* cmp);
const GlyphKey_8d4680& FUN_008d38d0(const GlyphKey_8d4680& a, const GlyphKey_8d4680& b, const GlyphKey_8d4680& c, GlyphLess_8d4680 compare);
GlyphKey_8d4680* FUN_008d4250(GlyphKey_8d4680* first, GlyphKey_8d4680* last, GlyphKey_8d4680 pivotValue, GlyphLess_8d4680 compare);
void FUN_008d4320(GlyphKey_8d4680* first, GlyphKey_8d4680* middle, GlyphKey_8d4680* last, GlyphLess_8d4680 compare);

// @ 0x008d4680
void FUN_008d4680(GlyphKey_8d4680* first, GlyphKey_8d4680* last, int kRecursionCount, GlyphLess_8d4680 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        GlyphKey_8d4680* const position(FUN_008d4250(first, last,
            FUN_008d38d0(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        FUN_008d4680(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        FUN_008d4320(first, last, last, compare);
}

// @ 0x008d3750
void FUN_008d3750(GlyphKey* first, GlyphKey* last)
{
    // eastl::insertion_sort
    if (first != last) {
        GlyphKey *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const GlyphKey temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && (temp < *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}


// @ 0x008d3820
void FUN_008d3820(GlyphKey* first, GlyphKey* last)
{
    // eastl::insertion_sort_simple (unguarded)
    for (GlyphKey* current = first; current != last; ++current) {
        GlyphKey* end = current;
        GlyphKey* prev = current;
        const GlyphKey temp(*current);
        for (--prev; temp < *prev; --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

unsigned* FUN_008d38d0(unsigned* param_1, unsigned* param_2, unsigned* param_3); // 0x008d38d0, the old view for the callers
// @ 0x008d38d0
const GlyphKey& FUN_008d38d0(const GlyphKey& a, const GlyphKey& b, const GlyphKey& c, GlyphLess compare)
{
    // eastl::median
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}


// @ 0x008d3a10
void* FUN_008d3a10(int base, int start, int idx, unsigned k0, unsigned k1, unsigned k2, unsigned k3)
{
    while (start < idx) {
        int parent = (idx - 1) >> 1;
        unsigned* p = (unsigned*)((char*)base + parent * 0x10);
        unsigned p0 = p[0];
        bool less = p0 < k0;
        if (p0 == k0) {
            less = (unsigned short)(k2 >> 0x10) <= *(unsigned short*)((char*)p + 0xa);
            if (*(unsigned short*)((char*)p + 0xa) == (unsigned short)(k2 >> 0x10)) {
                less = (unsigned short)k2 <= (unsigned short)p[2];
                if ((unsigned short)p[2] == (unsigned short)k2)
                    less = p[1] < k1;
            }
        }
        if (!less)
            break;
        unsigned* dst = (unsigned*)((char*)base + idx * 0x10);
        dst[0] = p[0]; dst[1] = p[1]; dst[2] = p[2]; dst[3] = p[3];
        idx = parent;
    }
    unsigned* dst = (unsigned*)((char*)base + idx * 0x10);
    dst[0] = k0; dst[1] = k1; dst[2] = k2; dst[3] = k3;
    return dst;
}

// @ 0x008d3ad0
int TSI::FUN_008d3ad0(int param_2)
{
    return param_2 * 0x10 + (int)mKeys.begin;
}

// @ 0x008d3ae0
int TSI::FUN_008d3ae0(int param_2)
{
    int p = (int)mKeys.begin;
    int e = (int)mKeys.end;
    while (true) {
        if (p == e)
            return 0;
        if (*(int*)(p + 4) == param_2) break;
        p = p + 0x10;
    }
    return p;
}

// @ 0x008d3b10
void TSI::FUN_008d3b10(OwnerNode* node)
{
    OwnerNode* p = (OwnerNode*)mpNext;
    for (;;) {
        if (p == (OwnerNode*)this)
            break;
        if (p == node) {
            OwnerNode* pv = node->mpPrev;
            OwnerNode* nx = node->mpNext;
            pv->mpNext = nx;
            nx->mpPrev = pv;
            node->mpNext = 0;
            node->mpPrev = 0;
            break;
        }
        p = p->mpNext;
    }

    unsigned u = 0;
    if ((unsigned)mCount > 0) {
        RunRec* r = mRuns;
        do {
            if ((OwnerNode*)r->mpOwner == node)
                FUN_008d35d0(r, 0x5ece0002);
            else {
                u++;
                r++;
            }
        } while (u < (unsigned)mCount);
    }
}

void FUN_008d3a10(GlyphKey* first, int topPosition, int position, GlyphKey value, GlyphLess compare); // 0x008d3a10 eastl::promote_heap
// alias for the raw FUN_008d3a10 overload (0x008d3a10)
__declspec(noinline) void FUN_008d3a10(GlyphKey* first, int topPosition, int position, GlyphKey value, GlyphLess)
{
    FUN_008d3a10((int)first, topPosition, position, value.mA, value.mB,
        (unsigned)((unsigned)value.mHi << 16 | value.mLo), value.mD);
}
// @ 0x008d3b70
void FUN_008d3b70(GlyphKey* first, int topPosition, int heapSize, int position, GlyphKey value, GlyphLess compare)
{
    // eastl::adjust_heap
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    FUN_008d3a10(first, topPosition, position, value, compare);
}


// @ 0x008d3c60
TSI* TSI::FUN_008d3c60(VAlloc* alloc)
{
    VAlloc* savedAlloc = *(VAlloc* volatile*)&alloc;
    mVtbl = (void**)&PTR_FUN_01435990;
    _ReadWriteBarrier();
    mKeys.begin = 0;
    mKeys.end = 0;
    mKeys.cap = 0;
    mKeys.alloc = savedAlloc;
    mKeys.name = 0;
    mRects.begin = 0;
    mRects.end = 0;
    mRects.cap = 0;
    mRects.alloc = savedAlloc;
    mRects.name = 0;
    mDirty = 0;
    return this;
}

// @ 0x008d3ca0
void TSI::FUN_008d3ca0()
{
    mVtbl = &PTR_FUN_01435990;
    _ReadWriteBarrier();
    if (mRects.begin != 0)
        mRects.alloc->deallocate(mRects.begin,
            (unsigned)((((int)mRects.cap - (int)mRects.begin) / 0x14) * 0x14));
    struct Key16 { int a[4]; };
    if (mKeys.begin != 0)
        mKeys.alloc->deallocate(mKeys.begin,
            (unsigned)(((Key16*)mKeys.cap - (Key16*)mKeys.begin) * sizeof(Key16)));
    mVtbl = &PTR_FUN_01435980;
}

// @ 0x008d3d30
bool TSI::FUN_008d3d30(int param_2, TSI* param_3)
{
    int* r = (int*)mRects.begin;
    int* e = (int*)mRects.end;
    if (r == e)
        return false;
    do {
        if (*r == param_2)
            break;
        r += 5;
    } while (r != e);
    if (r == e)
        return false;

    unsigned u = 0;
    int* field = r + 1;
    do {
        int v = *field;
        if (v != 0) {
            if ((unsigned)param_3->mCount == 0)
                return false;
            unsigned i = 0;
            int* k = &param_3->mRuns[0].mKey4;
            while (*k != v) {
                i++;
                k += 7;
                if ((unsigned)param_3->mCount <= i)
                    return false;
            }
        }
        u++;
        field++;
    } while (u < 4);
    return true;
}

// @ 0x008d3da0
TSI* TSI::FUN_008d3da0()
{
    mpPrev = this;
    mpNext = this;
    mCount = 0;
    mFlag = 1;
    return this;
}

// @ 0x008d3dc0
OwnerNode* TSI::FUN_008d3dc0(void* key, int* pOut, void* a4, void* a5)
{
    OwnerNode* first = (OwnerNode*)mpNext;
    if ((OwnerNode*)this == first)
        return 0;
    OwnerNode* p = (OwnerNode*)this;
    for (;;) {
        OwnerNode* node = p->mpPrev;
        if (node->mpIface != 0) {
            void* r = node->mpIface->slot4(key, a4, a5);
            *pOut = (int)r;
            if (r != 0)
                return node;
        }
        if (node->mFlag & 1)
            return 0;
        p = p->mpPrev;
        if (p == first)
            return 0;
    }
}

// @ 0x008d3e30
void TSI::FUN_008d3e30(RunRec* rec, unsigned flags)
{
    if ((char)flags == 0) {
        RunRec* r = (RunRec*)((BindingTable*)this)->FindBinding(rec->mKeyC, rec->mb14, rec->mb15);
        if (r != 0) {
            FUN_008d3690(r);
            return;
        }
    } else if ((unsigned)mCount < 0x20) {
        int local_24 = rec->mKey8;
        OwnerNode* i4 = rec->mpOwner;
        int local_20 = rec->mKey4;
        flags = rec->mFlags16;
        if (i4 == 0 || local_20 == 0)
            i4 = FUN_008d3dc0(rec, &local_20, &flags, &local_24);
        if (i4 != 0 && i4->mpFn != 0) {
            RunRec* dst = &mRuns[mCount];
            *dst = *rec;
            dst->mDup18 = 0;

            unsigned u = 0;
            if (mCount != 0) {
                RunRec* p = mRuns;
                do {
                    if (rec->mKeyC == p->mKeyC && rec->mb14 == p->mb14 &&
                        rec->mb15 == p->mb15)
                        return;
                    if (p->mKey4 == local_20 && p->mpOwner == i4 &&
                        p->mb14 == rec->mb14 && p->mb15 == rec->mb15)
                        dst->mDup18 = 1;
                    u++;
                    p++;
                } while (u < (unsigned)mCount);
            }

            dst->mpOwner = i4;
            dst->mKey4 = local_20;
            dst->mKey8 = local_24;
            dst->mFlags16 = (unsigned short)flags;
            if (flags & 0x800)
                dst->mf10 = -dst->mf10;
            mCount++;
            if ((flags & 0x2000) == 0)
                i4->mpFn(0x5ece0000, dst, i4->mpData);
            if (local_24 != 0 && (flags & 0x1000) == 0) {
                char c = i4->mpIface->slotC((void*)local_24, this);
                if (c != 0) {
                    RunRec tmp;
                    tmp.mpOwner = i4;
                    tmp.mKey4 = local_24;
                    tmp.mKey8 = local_24;
                    tmp.mKeyC = 0;
                    tmp.mf10 = 0.0f;
                    tmp.mb14 = dst->mb14;
                    tmp.mb15 = dst->mb15;
                    tmp.mFlags16 = 0x1000;
                    tmp.mDup18 = 0;
                    FUN_008d3e30(&tmp, 1);
                }
            }
        }
    }
}

// @ 0x008d4040
void* FUN_008d4040(void** pOut, void* head, void* tail, void* key, void* unused)
{
    int n = 0;
    for (void* p = head; p != tail; p = *(void**)p)
        n++;
    if (n > 0) {
        int half;
        do {
            half = n >> 1;
            int i = half;
            void* p = head;
            if (half < 0) {
                i = -half;
                do {
                    i--;
                    p = *((void**)p + 1);
                } while (i != 0);
            } else {
                for (; i != 0; i--)
                    p = *(void**)p;
            }
            if (*(int*)((char*)p + 8) <= *(int*)((char*)key + 8)) {
                head = *(void**)p;
                half = n + (-1 - half);
            }
            n = half;
        } while (half > 0);
    }
    *pOut = head;
    (void)unused;
    return pOut;
}

// @ 0x008d40b0
void FUN_008d40b0(int param_1, int param_2, int param_3)
{
    // eastl::make_heap over 16-byte nodes (same shape as MakeHeap 0x007ef5d0)
    HeapKey16* first = (HeapKey16*)param_1;
    int len = (int)((HeapKey16*)param_2 - first);
    if (len < 2)
        return;
    int parent = ((len - 2) >> 1) + 1;
    do {
        --parent;
        HeapKey16 value = first[parent];
        FUN_008d3b70((GlyphKey*)param_1, parent, len, parent,
            *(GlyphKey*)&value, *(GlyphLess*)&param_3);
    } while (parent != 0);
}

void FUN_008d3b70(GlyphKey* first, int topPosition, int heapSize, int position, GlyphKey value, GlyphLess compare); // 0x008d3b70 eastl::adjust_heap
inline void PopHeap(GlyphKey* first, GlyphKey* last, GlyphLess compare)
{
    // eastl::pop_heap
    const GlyphKey tempBottom(*(last - 1));
    *(last - 1) = *first;
    FUN_008d3b70(first, 0, (int)(last - first - 1), 0, tempBottom, compare);
}
// @ 0x008d4110
void FUN_008d4110(GlyphKey* first, GlyphKey* last, GlyphLess compare)
{
    // eastl::sort_heap
    for (; (last - first) > 1; --last)
        PopHeap(first, last, compare);
}


// @ 0x008d41b0
void TSI::FUN_008d41b0(OwnerNode* node)
{
    struct It {
        void* p;
        It(void* v) : p(v) {}
        It(const It& o) : p(o.p) {}
    };
    void* a5 = *(void* volatile*)&node;
    OwnerNode* orig = node;
    ((void* (*)(void**, It, It, void*, void*))FUN_008d4040)((void**)&node, It((void*)mpNext), It((void*)this), (void*)orig, a5);

    OwnerNode* ins = node;
    OwnerNode* pv = ins->mpPrev;
    ins->mpPrev = orig;
    pv->mpNext = orig;
    orig->mpPrev = pv;
    orig->mpNext = ins;

    unsigned u = 0;
    if (u < (unsigned)mCount) {
        RunRec* r = mRuns;
        do {
            int localA, localB;
            OwnerNode* found = FUN_008d3dc0(r, (int*)&node, &localA, &localB);
            if ((OwnerNode*)r->mpOwner == found && (OwnerNode*)r->mKey4 == node) {
                u++;
                r++;
            } else {
                FUN_008d35d0(r, 0x5ece0002);
            }
        } while (u < (unsigned)mCount);
    }
}

void FUN_008d4250(unsigned* param_1, unsigned* param_2, unsigned param_3, unsigned param_4, unsigned param_5); // 0x008d4250, the old view for the callers
template <typename T>
inline void IterSwap(T* a, T* b)
{
    T temp(*a);
    *a = *b;
    *b = temp;
}
// @ 0x008d4250
GlyphKey* FUN_008d4250(GlyphKey* first, GlyphKey* last, GlyphKey pivotValue, GlyphLess compare)
{
    // eastl::get_partition
    for (; ; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        IterSwap(first, last);
    }
}

void FUN_008d4320(unsigned* param_1, unsigned* param_2, unsigned* param_3, int param_4); // 0x008d4320, the old view for the callers
void FUN_008d3b70(GlyphKey* first, int topPosition, int heapSize, int position, GlyphKey value, GlyphLess compare); // 0x008d3b70 eastl::adjust_heap
void FUN_008d4110(GlyphKey* first, GlyphKey* last, GlyphLess compare);   // 0x008d4110 eastl::sort_heap
// @ 0x008d4320
void FUN_008d4320(GlyphKey* first, GlyphKey* middle, GlyphKey* last, GlyphLess compare)
{
    // eastl::partial_sort
    FUN_008d40b0((int)first, (int)middle, *(int*)&compare);
    for (GlyphKey* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const GlyphKey temp(*i);
            *i = *first;
            FUN_008d3b70(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_008d4110(first, middle, compare);
}


// @ 0x008d4400
void VecCore::grow(void* p, void* value)
{
    void* e = end;
    if (e != cap) {
        if (p <= value && value < e)
            value = (char*)value + 0x10;
        if (e != 0) {
            ((int*)e)[0] = ((int*)e)[-4];
            ((int*)e)[1] = ((int*)e)[-3];
            ((int*)e)[2] = ((int*)e)[-2];
            ((int*)e)[3] = ((int*)e)[-1];
        }
        do_copy_00edba80(p, (char*)end - 0x10, end);
        ((int*)p)[0] = ((int*)value)[0];
        ((int*)p)[1] = ((int*)value)[1];
        ((int*)p)[2] = ((int*)value)[2];
        ((int*)p)[3] = ((int*)value)[3];
        end = (char*)end + 0x10;
        return;
    }

    int n = (int)((char*)e - (char*)begin) >> 4;
    int cap2;
    if (n == 0) {
        n = 1;
        cap2 = (int)alloc->allocate((unsigned)(n << 4), 0, name);
    } else {
        n = n * 2;
        if (n == 0)
            cap2 = 0;
        else
            cap2 = (int)alloc->allocate((unsigned)(n << 4), 0, name);
    }
    void* dst = FUN_00c7ea30((int*)begin, (int*)p, (int*)cap2);
    if (dst != 0) {
        ((int*)dst)[0] = ((int*)value)[0];
        ((int*)dst)[1] = ((int*)value)[1];
        ((int*)dst)[2] = ((int*)value)[2];
        ((int*)dst)[3] = ((int*)value)[3];
    }
    void* ne = FUN_00c7ea30((int*)p, (int*)end, (int*)((char*)dst + 0x10));
    if (begin != 0)
        alloc->deallocate(begin, (unsigned)((((int)cap - (int)begin) >> 4) << 4));
    end = ne;
    cap = (char*)cap2 + (n << 4);
    begin = (void*)cap2;
}

struct Record_008d4520 {
    int mValues[5];
};
struct CoreAllocator_008d4520 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Alloc(unsigned int size, const char* name, unsigned int flags);   // +0x08
    virtual void Free(void* block, unsigned int size);   // +0x0c
};
Record_008d4520* CopyBackward_008d4520(Record_008d4520* first, Record_008d4520* last, Record_008d4520* resultEnd);   // 0x00c50ad0
Record_008d4520* ImplUninitializedCopy_008d4520(Record_008d4520* first, Record_008d4520* last, Record_008d4520* result);   // 0x00951bb0
inline Record_008d4520* UninitializedCopy_008d4520(Record_008d4520* first, Record_008d4520* last, Record_008d4520* result) { return ImplUninitializedCopy_008d4520(first, last, result); }
inline void* operator new(size_t, Record_008d4520* where) { return where; }
struct RecordVector_008d4520 {
    Record_008d4520* mpBegin;   // +0x00
    Record_008d4520* mpEnd;   // +0x04
    Record_008d4520* mpCapacity;   // +0x08
    CoreAllocator_008d4520* mpAllocator;   // +0x0c
    unsigned int mnAllocatorFlags;   // +0x10
    Record_008d4520* Allocate(unsigned int n) { return n ? (Record_008d4520*)mpAllocator->Alloc(n * sizeof(Record_008d4520), 0, mnAllocatorFlags) : 0; }
    void Free(Record_008d4520* block, unsigned int n)
    {
        if (block)
            mpAllocator->Free(block, n * sizeof(Record_008d4520));
    }
    static unsigned int GetNewCapacity(unsigned int n) { return (n > 0) ? (2 * n) : 1; }
    void DoInsertValue(Record_008d4520* position, const Record_008d4520& value);
};
// @ 0x008d4520
void RecordVector_008d4520::DoInsertValue(Record_008d4520* position, const Record_008d4520& value)
{
    if (mpEnd != mpCapacity) {
        const Record_008d4520* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        new (mpEnd) Record_008d4520(*(mpEnd - 1));
        CopyBackward_008d4520(position, mpEnd - 1, mpEnd);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int oldSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int newSize = GetNewCapacity(oldSize);
        Record_008d4520* const newBegin = Allocate(newSize);
        Record_008d4520* newEnd = UninitializedCopy_008d4520(mpBegin, position, newBegin);
        new (newEnd) Record_008d4520(value);
        ++newEnd;
        newEnd = UninitializedCopy_008d4520(position, mpEnd, newEnd);
        Free(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = newBegin;
        mpEnd = newEnd;
        mpCapacity = newBegin + newSize;
    }
}

// @ 0x008d47b0
int SortedTable::lookupFlags(int* key, uint* outFlags, int* outExtra)
{
    if (dirty != 0) {
        int* sortKey = *(int* volatile*)&key;
        FUN_008d4730(begin, end, sortKey);
        dirty = 0;
    }
    int* last = (int*)end;
    int* keyArg = *(int* volatile*)&key;
    int* keyLoop = *(int* volatile*)&key;
    int* keyEnd = keyLoop + 3;
    int* e = (int*)FUN_00e23ee0(begin, last, (unsigned int*)keyEnd);
    if (e != last) {
        do {
            if (*e != *keyEnd)
                return 0;
            uint16 kMask = *(uint16*)((char*)keyLoop + 0x16);
            uint16 eMask = *(uint16*)((char*)e + 0xa);
            uint16 masked = eMask & kMask;
            if (((masked == *(uint16*)((char*)e + 8)) ||
                 (eMask == 0x3ff)) &&
                ((kMask & 0x2000) == 0)) {
                *outFlags = *(uint16*)((char*)e + 8);
                *outExtra = *(int*)((char*)e + 0xc);
                return *(int*)((char*)e + 4);
            }
            e += 4;
        } while (e != (int*)end);
    }
    return 0;
}

// @ 0x008d4850
int SortedTable::lookup400(int* key, uint* outFlags)
{
    if (dirty != 0) {
        FUN_008d4730(begin, end, key);
        dirty = 0;
    }
    _ReadWriteBarrier();
    int* last = (int*)end;
    int* keyArg = *(int* volatile*)&key;
    int* keyLoop = *(int* volatile*)&key;
    int* keyEnd = keyLoop + 3;
    int* e = (int*)FUN_00e23ee0(begin, last, (unsigned int*)keyEnd);
    if (e != last) {
        do {
            if (*e != *keyEnd)
                return 0;
            if ((*(uint16*)((char*)e + 8) & 0x400) != 0) {
                *outFlags = *(uint16*)((char*)e + 8);
                return *(int*)((char*)e + 4);
            }
            e += 4;
        } while (e != last);
    }
    return 0;
}

// @ 0x008d5d70
namespace EA { namespace ResourceMan {
void* __fastcall FUN_008d5d70(void* pSubObject, void* /*unused*/)
{
    StreamInterface* pPrimary = reinterpret_cast<StreamInterface*>(static_cast<char*>(pSubObject) - 8);
    return pPrimary->v24();
}
}}  // namespace EA::ResourceMan

// @ 0x008d5d80
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::FUN_008d5d80()
{
    if (mbInitialized) {
        mbInitialized = false;
        reinterpret_cast<DirectoryCloseInterface*>(this)->v1c();
    }
    return true;
}
}}  // namespace EA::ResourceMan

// @ 0x008d5f70
bool BackgroundRecordLoad::AddRef()
{
    if (_InterlockedExchangeAdd(&mnRefCount, 0) == 0)
        return false;
    _InterlockedExchangeAdd(&mnRefCount, 1);
    return true;
}

// @ 0x008d5fa0
bool BackgroundRecordLoad::Release()
{
    if (_InterlockedExchangeAdd(&mnRefCount, 0) == 0)
        return false;
    if (_InterlockedDecrement(&mnRefCount) == 0) {
        void* pOwner = mpOwner;
        return reinterpret_cast<bool (__thiscall*)(void*, void*)>(VtableOf(pOwner)[0x3c / 4])(pOwner, this);
    }
    return true;
}

// @ 0x008d5fe0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::SetLocation(unsigned int nFlags, int nType, int nReserved)
{
    if (!mbInitialized)
        return false;
    if (nType == 6)
        nType = ((nFlags & 2) != 0) ? 4 : 3;
    if ((nFlags & 2) == 0 && nType != 3)
        return false;

    bool bExists = EA::IO::Directory::Exists(msDirectory.mpBegin);
    switch (nType) {
    case 1:
        if (bExists)
            return false;
        if (!EA::IO::DirectoryCreatePath(msDirectory.mpBegin))
            return false;
        break;
    case 2:
    case 4:
        if (!bExists && !EA::IO::DirectoryCreatePath(msDirectory.mpBegin))
            return false;
        break;
    case 3:
        if (!bExists)
            return false;
        break;
    case 5:
        if (!bExists)
            return false;
        if (!EA::IO::RemoveDirectoryRecursive(msDirectory.mpBegin, true))
            return false;
        if (!EA::IO::DirectoryCreatePath(msDirectory.mpBegin))
            return false;
        break;
    default:
        return false;
    }

    bool bOk = mbRequireDirectoryExists ? EA::IO::Directory::Exists(msDirectory.mpBegin) : true;
    if (nFlags == 0 || !bOk)
        return false;
    if (mnAccessFlags != 0 && mnAccessFlags != nFlags)
        return false;
    mnAccessFlags = nFlags;
    reinterpret_cast<void (__thiscall*)(void*, unsigned int)>(VtableOf(this)[0x58 / 4])(this, 0);
    return true;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6140
void* BackgroundRecordLoad::Destroy(unsigned int nFlags)
{
    mpVtbl = &gVtbl14366c8;
    mStream.mpVtbl = &gVtbl1436678;
    if (_InterlockedExchangeAdd(&mnRefCount, 0) != 0) {
        void* pOwner = mpOwner;
        reinterpret_cast<void (__thiscall*)(void*, void*)>(VtableOf(pOwner)[0x3c / 4])(pOwner, this);
    }
    mStream.~FileStream_s008d_5340();
    mpVtbl = &gVtbl13effb8;
    if (nFlags & 1)
        ZoneObject_delete(this);
    return this;
}

// @ 0x008d6290
namespace EA { namespace ResourceMan {
const wchar_t* DatabaseDirectoryFiles::GetExtensionByType(unsigned int nType)
{
    EA::Thread::Mutex_s008d_5340* pMutex = &mMutex;
    ((EA::Thread::Mutex*)pMutex)->Lock((*(unsigned int const*)(reinterpret_cast<void*>((int)g_1436624))));

    for (RBNode* pNode = mExtensionToTypeMap.mpBegin; pNode != TreeAnchor(&mExtensionToTypeMap);
         pNode = static_cast<RBNode*>(RBTreeIncrement(pNode))) {
        if (*NodeExtValue(pNode) == nType) {
            const wchar_t* pExtension = NodeExtKey(pNode)->mpBegin;
            ((EA::Thread::Mutex*)pMutex)->Unlock();
            return pExtension;
        }
    }
    ((EA::Thread::Mutex*)pMutex)->Unlock();
    return 0;
}
}}  // namespace EA::ResourceMan

// @ 0x008d62f0
namespace EA { namespace ResourceMan {
struct ManagerLink_008d62f0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual bool SetManager(bool attach, void* manager, bool notify);                          // +0x44
    virtual void v48(); virtual void v4c();
    virtual bool SetDatabase(bool attach, DatabaseDirectoryFiles_s008d_62f0* database, bool notify);   // +0x50
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void AddRecord(const Key_s008d_62f0* key, const wchar_t* name);                        // +0x80
};
bool DatabaseDirectoryFiles_s008d_62f0::SetManager(bool bAttach, Manager_s008d_62f0* pManager, bool bNotify)
{
    bool bResult = false;
    if (bAttach) {
        if (mpManager != 0 && pManager != mpManager)
            ((ManagerLink_008d62f0*)this)->SetManager(false, mpManager, bNotify);
        if (pManager != 0) {
            if (bNotify) {
                mpManager = pManager;
                bResult = true;
                RBNode_s008d_62f0* const pEnd = Anchor(&mRecordDataMap);
                for (RBNode_s008d_62f0* pNode = mRecordDataMap.mpBegin; pNode != pEnd; pNode = reinterpret_cast<RBNode_s008d_62f0*>(RBTreeIncrement(pNode)))
                    ((ManagerLink_008d62f0*)mpManager)->AddRecord(NodeKey(pNode), NodeValue(pNode)->mName.mpBegin);
            } else
                bResult = ((ManagerLink_008d62f0*)pManager)->SetDatabase(true, this, false);
        }
    } else {
        if (pManager != 0 && pManager != mpManager)
            return false;
        if (bNotify) {
            mpManager = 0;
            bResult = true;
        } else
            bResult = ((ManagerLink_008d62f0*)mpManager)->SetDatabase(false, this, false);
    }
    return bResult;
}
}}  // namespace EA::ResourceMan

// 0x008d6410: not byte-exact; the byte-exact version is the lifted one in match/slices/s008d6410/s008d6410.cpp
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles_s008d_62f0::CloseUnreferencedRecords()
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(reinterpret_cast<void*>(0x1436624))));

    RBNode_s008d_62f0* pEnd = Anchor(&mRecordDataMap);
    for (RBNode_s008d_62f0* pNode = mRecordDataMap.mpBegin; pNode != pEnd; pNode = reinterpret_cast<RBNode_s008d_62f0*>(RBTreeIncrement(pNode)))
    {
        ListAnchor* pList = &NodeValue(pNode)->mRecords;
        int nCount = 0;
        for (void* p = pList->mpNext; p != pList; p = *reinterpret_cast<void**>(p))
            ++nCount;

        if (nCount == 1)
        {
            DDFRecord* pRecord = *reinterpret_cast<DDFRecord**>(reinterpret_cast<uint8_t*>(pList->mpNext) + 8);
            IRecordStream* pStream = pRecord->GetStream();
            if (pStream->GetFlags() & 2)
                pStream->Close();
        }
    }

    ((EA::Thread::Mutex*)&mMutex)->Unlock();
    return true;
}
}}  // namespace EA::ResourceMan

// Byte-exact lifted spelling of 0x008d6410 (DatabaseDirectoryFiles::CloseUnreferencedRecords).
extern "C" int __cdecl FUN_00921580(...);
struct il2c_vc0_s008d6410 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int  s6();
};
struct il2c_vc1_s008d6410 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int  s4();
};
struct il2c_vc2_s008d6410 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
};
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { int  FUN_00922270(); };

// @ 0x008d6410
extern "C" bool __fastcall FUN_008d6410(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    int t1023;
    int t1026;
    int t1029;
    unsigned char t9;
    int t1032;
    int t1038;
    int t1039;
    bool t1046;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004 + (int)312);
    t1007 = (int)(t1006);
    ((C_009221b0*)(t1007))->FUN_009221b0((unsigned int)((int)g_1436624));
    t1011 = (int)(*(int*)((char*)(t1004) + 148));
    t1012 = (int)(t1004 + (int)144);
    if (t1011 != t1012) {
        do {
            t1013 = (int)(*(int*)((char*)(t1011) + 56));
            t1014 = (int)(t1011 + (int)56);
            t1015 = (int)((int)0);
            if (t1013 != t1014) {
                do {
                    t1013 = (int)(*(int*)((char*)(t1013)));
                    t1015 = (int)(t1015 + (int)1);
                } while (t1013 != t1014);
                if (t1015 == (int)1) {
                    t1016 = (int)(*(int*)((char*)(t1014)));
                    t1017 = (int)(*(int*)((char*)(t1016) + 8));
                    t1022 = (int)((il2c_vc0_s008d6410*)(t1017))->s6();
                    t1023 = (int)(t1022);
                    t1026 = (int)(t1023);
                    t1029 = (int)((il2c_vc1_s008d6410*)(t1026))->s4();
                    t9 = (unsigned char)((unsigned char)(t1029) & (unsigned char)2);
                    if (t9 != (unsigned char)0) {
                        t1032 = (int)(t1023);
                        ((il2c_vc2_s008d6410*)(t1032))->s13();
                    }
                }
            }
            t1038 = (int)FUN_00921580((unsigned int)(t1011));
            t1011 = (int)(t1038);
        } while (t1011 != t1012);
    }
    t1039 = (int)(t1006);
    ((C_00922270*)(t1039))->FUN_00922270();
    t1046 = true;
    return (bool)(t1046);
}

// @ 0x008d64a0
namespace EA { namespace ResourceMan {
int DatabaseDirectoryFiles_s008d_62f0::GetRecordCount(const Key_s008d_62f0& key)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(g_1436624)));

    RBNode_s008d_62f0* pNode = mRecordDataMap.find(&key).mpNode;

    if (pNode != Anchor(&mRecordDataMap))
    {
        ListAnchor* pList = &NodeValue(pNode)->mRecords;
        int nCount = 0;
        for (void* p = pList->mpNext; p != pList; p = *reinterpret_cast<void**>(p))
            ++nCount;

        ((EA::Thread::Mutex*)&mMutex)->Unlock();
        return nCount;
    }

    ((EA::Thread::Mutex*)&mMutex)->Unlock();
    return 0;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6510
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles_s008d_62f0::GetRecordName(const Key_s008d_62f0& key, wchar_t* pName)
{
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(g_1436624)));

    RBNode_s008d_62f0* pNode = mRecordDataMap.find(&key).mpNode;

    if (pNode != Anchor(&mRecordDataMap))
    {
        if (pName != 0)
        {
            const wchar_t* pSrc = NodeValue(pNode)->mName.mpBegin;
            wchar_t c;
            do
            {
                c = *pSrc++;
                *pName++ = c;
            } while (c != 0);
        }

        ((EA::Thread::Mutex*)&mMutex)->Unlock();
        return true;
    }

    ((EA::Thread::Mutex*)&mMutex)->Unlock();
    return false;
}
}}  // namespace EA::ResourceMan

// @ 0x008dcea0
PFRecordWrite::PFRecordWrite(unsigned offset, unsigned size, const Key& key, DatabasePackedFile* parent)
{
    *(void**)raw = vtbl_ZoneObject_PFRecordRead;
    _InterlockedExchange((volatile long*)(raw + 4), 0);
    *(void**)raw = vtbl_PFRecordRead_base;
    *(unsigned*)(raw + 8) = 0x12e4a892;                 // kPFRecordTypeWrite
    *(uint32*)(raw + 0xc) = key.mInstance;
    *(uint32*)(raw + 0x10) = key.mType;
    *(uint32*)(raw + 0x14) = key.mGroup;
    *(void**)(raw + 0x18) = parent;
    *(unsigned*)(raw + 0x1c) = 3;
    *(void**)(raw + 0x20) = vtbl_IStream_default;
    _ReadWriteBarrier();
    *(void**)raw = vtbl_PFRecordWrite;
    *(void**)(raw + 0x20) = vtbl_PFRecordWrite_IStream;
    MemStreamW* ms = (MemStreamW*)(raw + 0x24);
    ms->Construct("ResourceMan/PFRecordWrite");
    FileStream* fs = (FileStream*)(raw + 0x48);
    fs->Construct(0);
    *(unsigned char*)(raw + 0x274) = 0;
    _InterlockedExchange((volatile long*)(raw + 0x278), 1);
    ms->w01();
    fs->f01();
    ((EA::IO::GraphicsFactoryAsyncRequest*)ms)->SetProperty(1, 1.0f);
    ((EA::IO::GraphicsFactoryAsyncRequest*)ms)->SetProperty(2, g_1485548);
    ((EA::IO::GraphicsFactoryAsyncRequest*)ms)->SetProperty(3, g_13ef574);
    if (size == 0)
        return;
    if (size > 0x1e8480 && *(unsigned char*)(raw + 0x274) == 0) {
        *(unsigned char*)(raw + 0x274) = 1;
        if (OpenTempFile()) {
            IAllocator* alloc = Parent()->GetAllocator();
            void* buf = alloc->Alloc(0x4000, "Resource/Raw", 0);
            if (buf != 0) {
                unsigned pos = offset;
                bool ok = true;
                while (pos < size && ok) {
                    unsigned chunk;
                    if (pos + 0x4000 <= size)
                        chunk = 0x4000;
                    else
                        chunk = size - pos;
                    ok = ((EA::ResourceMan::DatabasePackedFile*)parent)->ReadFileSpan(buf, pos, (int)chunk);
                    if (ok) {
                        ok = fs->f14(buf, (int)chunk);
                        pos += chunk;
                    }
                }
                if (ok)
                    fs->f10(0, 0);
                alloc->Free(buf, 0);
                if (ok)
                    return;
            }
            DeleteTempFile();
        }
    }
    IAllocator* alloc2 = Parent()->GetAllocator();
    if (((EA::IO::MemoryStream_s0093_b9e0*)ms)->SetData(0, size, 0, 1, alloc2))
        ((EA::ResourceMan::DatabasePackedFile*)parent)->ReadFileSpan(((void*)((::MemoryStream_s0093_ba70*)ms)->GetData()), offset, (int)size);
}

// @ 0x008dd0d0
void* PFRecordWrite_s008d_d0d0::ctor(int a2, int a3, int a4, void* a5, int a6)
{
    vtbl = (void**)g_13effa8;
    _InterlockedExchange((volatile long*)&mRefCount, 0);
    vtbl = (void**)g_140a2e0;
    mField08 = (int)0x12e4a892;
    int* k = (int*)a5;
    mKey[0] = k[0];
    mKey[1] = k[1];
    mKey[2] = k[2];
    mpDatabase = (void*)a6;
    mField1c = 3;
    vtbl20 = (void**)g_13f3a68;
    _ReadWriteBarrier();
    vtbl = (void**)g_1436968;
    vtbl20 = (void**)g_143692c;
    vtbl = (void**)g_1436968;
    vtbl20 = (void**)g_143692c;
    ((void* (__thiscall*)(void*, void*))(void* (__cdecl*)(const char*))&FUN_0093bd50)(mMemStream, (void*)"ResourceMan/PFRecordWrite");
    ((void* (__thiscall*)(void*, int))FUN_00931da0)(mFileStream, 0);
    *((char*)this + 0x274) = 0;
    _InterlockedExchange((volatile long*)((char*)this + 0x278), 1);
    ((void (__thiscall*)(void*))(((void**)*(void**)mMemStream)[1]))(mMemStream);
    ((void (__thiscall*)(void*))(((void**)*(void**)mFileStream)[1]))(mFileStream);
    mcast<void (__thiscall*)(void*, int, float)>(&EA::IO::GraphicsFactoryAsyncRequest::SetProperty)(mMemStream, 1, 1.0f);
    void* db = mpDatabase;
    int u = ((int (__thiscall*)(void*))(((void**)*(void**)db)[0x48 / 4]))(db);
    mcast<bool (__thiscall*)(void*, void*, unsigned int, unsigned char, unsigned char, void*)>(
        &EA::IO::MemoryStream_s0093_b9e0::SetData)(
        mMemStream, (void*)a2, (unsigned int)(size_t)a3, (unsigned char)a4, (unsigned char)1, (void*)u);
    return this;
}

struct IDb_8dd1f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void CloseRecord(void* rec);   // +0x3c
};
// @ 0x008dd1f0
void* PFRecordWrite_s008d_d0d0::_virtual_dtor(int flags)
{
    vtbl = (void**)g_1436968;
    vtbl20 = (void**)g_143692c;
    if (mField1c != 0)
        ((IDb_8dd1f0*)mpDatabase)->CloseRecord(this);
    ((void* (__thiscall*)(void*))FUN_008dcbf0)(this);
    ((EA::IO::FileStream*)mFileStream)->EA::IO::FileStream::~FileStream();
    mcast<void (__thiscall*)(void*)>(&FUN_0093bde0)(mMemStream);
    vtbl20 = (void**)g_13f3a68;
    vtbl = (void**)&gVtbl13effb8;
    if (flags & 1)
        operator_delete__(this);
    return this;
}

// @ 0x008dd510
extern "C" int FUN_008dd510(const wchar_t* path)
{
    char fsMem[sizeof(EA::IO::FileStream)];
    EA::IO::FileStream* fs = new (fsMem) EA::IO::FileStream((const char*)0);
    fs->EA::IO::FileStream::SetPath(path);
    if (!fs->EA::IO::FileStream::Open(1, 6, 1, 0)) {
        fs->EA::IO::FileStream::~FileStream();
        return -1;
    }
    unsigned total = fs->EA::IO::FileStream::GetSize();
    unsigned* buf = (unsigned*)operator new[](0x201, "EASTL", 0, 0, "", 0xd1);
    operator_new_arr(buf, 0, 0x200);
    *((char*)buf + 0x200) = 0;
    unsigned char* pat = (unsigned char*)operator new[](0x11, "EASTL", 0, 0, "", 0xd1);
    pat[0] = 0x7f; pat[1] = 0x9d; pat[2] = 0x88; pat[3] = 0xec;
    pat[4] = 0x8f; pat[5] = 0x24; pat[6] = 3;   pat[7] = 0x6c;
    pat[8] = 0xc9; pat[9] = 0xa6; pat[10] = 0x31; pat[11] = 0x56;
    pat[12] = 0x5b; pat[13] = 0xcf; pat[14] = 0x77; pat[15] = 0x20;
    pat[16] = 0;
    pat[0] = (unsigned char)~pat[0];
    int found = -1;
    unsigned filled = 0;
    if (total != 0) {
        unsigned patLen = (unsigned)(pat + 0x10 - pat);
        do {
            unsigned got = fs->EA::IO::FileStream::Read((char*)buf + filled, 0x200 - filled);
            unsigned r = FUN_00609d90(buf, buf + 0x80, pat, pat + patLen) == buf + 0x80
                             ? (unsigned)((char*)buf + patLen - (char*)buf)
                             : 0xffffffff;
            if (r != 0xffffffff) {
                found = got - 0x10 < r ? -1 : (int)(r + 0x10 + filled);
                break;
            }
            memmove(buf, (char*)buf + 0x1f1, 0xf);
            filled += 0x1f1;
            if (filled >= total)
                break;
        } while (true);
    }
    fs->EA::IO::FileStream::Close();
    operator_delete__(pat);
    if (buf != 0)
        operator_delete__(buf);
    fs->EA::IO::FileStream::~FileStream();
    return found;
}

// @ 0x008ddde0
extern "C" int FUN_008ddde0(EA::IO::IStream* a1, int a2)
{
    int32_t local;
    if (EA::IO::ReadInt32(a1, &local, 1, a2))
        return local;
    return -1;
}

// @ 0x008dde10
void EditorResource::dtor()
{
    void* p = mpData;
    vtbl = (void**)g_1436a00;
    if (p != 0)
        ((::MemPool*)g_pMemAlloc)->Release((int)(p));
    vtbl = (void**)g_13eb938;
}

// @ 0x008dde50
extern "C" char __stdcall FUN_008dde50(void* self, EditorResource* dst, char* a3, int unused)
{
    char result = 0;
    if (self == 0 || dst == 0)
        return 0;
    void* s = ((void* (__thiscall*)(void*))(((void**)*(void**)self)[0x18 / 4]))(self);
    if (s == 0)
        return 0;
    char flag = a3 != 0 ? *a3 : 0;
    unsigned size = ((unsigned (__thiscall*)(void*))(((void**)*(void**)s)[0x1c / 4]))(s);
    size -= (unsigned)(-(int)(flag != 0) & 4);
    void* info = ((void* (__thiscall*)(void*))(((void**)*(void**)self)[0x10 / 4]))(self);
    unsigned* iv = (unsigned*)info;
    *(unsigned*)((char*)dst + 8) = iv[0];
    *(unsigned*)((char*)dst + 0xc) = iv[1];
    *(unsigned*)((char*)dst + 0x10) = iv[2];
    if (dst->mpData != 0)
        ((::MemPool*)g_pMemAlloc)->Release((int)(dst->mpData));
    dst->mpData = ((MemAlloc*)g_pMemAlloc)->Alloc((int)size, 0, 0, 0, 0, 0);
    if (dst->mpData != 0 && (flag == 0 || FUN_008ddde0((EA::IO::IStream*)s, 0) != -1)) {
        unsigned got = ((unsigned (__thiscall*)(void*, void*, unsigned))(((void**)*(void**)s)[0x30 / 4]))(s, dst->mpData, size);
        if (got == size) {
            dst->mSize = (int)got;
            result = 1;
        } else {
            ((::MemPool*)g_pMemAlloc)->Release((int)(dst->mpData));
            dst->mpData = 0;
        }
    }
    dst->mSize = dst->mpData != 0 ? (int)size : 0;
    return result;
}

// @ 0x008ddf70
extern "C" char __stdcall FUN_008ddf70(int self, void* other, int a3, int a4)
{
    char result = 0;
    void* s = ((void* (__thiscall*)(void*))(((void**)*(void**)other)[0x18 / 4]))(other);
    if (s != 0) {
        int v = *(int*)(self + 0x14);
        if (v != 0)
            result = ((char (__thiscall*)(void*, int, int))(((void**)*(void**)s)[0x38 / 4]))(
                s, v, *(int*)(self + 0x18));
    }
    return result;
}

// @ 0x008ddfb0
void* EditorResource::deleting_dtor(int flags)
{
    void* p = mpData;
    vtbl = (void**)g_1436a00;
    if (p != 0)
        ((::MemPool*)g_pMemAlloc)->Release((int)(p));
    vtbl = (void**)g_13eb938;
    if (flags & 1)
        operator_delete__(this);
    return this;
}

struct PropertyList {
    PropertyList* ctor();      // 0x008ddff0
};

// @ 0x008ddff0
PropertyList* PropertyList::ctor()
{
    char* p = (char*)this;
    *(void**)p = (void*)g_13ebcdc;
    _InterlockedExchange((volatile long*)(p + 4), 0);
    *(int*)(p + 8) = 0;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(void**)p = (void*)g_1436a00;
    *(int*)(p + 0x14) = 0;
    *(int*)(p + 0x18) = 0;
    return this;
}

// @ 0x008de020
unsigned long long SwizzleUint64(unsigned int a, unsigned int b)
{
    unsigned int hi = (((a << 16) | ((((a & 0xff00u) << 16) | (a & 0xff0000u)) >> 16)) << 8) | (a >> 24);
    unsigned int lo = (((b >> 16) | ((((b & 0xff0000u) >> 16) | (b & 0xff00u)) << 16)) >> 8) | (b << 24);
    return ((unsigned long long)hi << 32) | lo;
}

// @ 0x008de1b0
int Fn8de1b0(int v)
{
    int old = g_01667aa0;
    g_01667aa0 = v;
    return old;
}

// globals this file uses, with the values the game starts with
extern "C" char g_1436624[84] = { -1, -1, -1, -1, 68, 0, 68, 0, 70, 0, 77, 0, 97, 0, 112, 0, 46, 0, 116, 0, 120, 0, 116, 0, 0, 0, 0, 0, 68, 0, 68, 0, 70, 0, 77, 0, 97, 0, 112, 0, 0, 0, 0, 0, 68, 0, 68, 0, 70, 0, 76, 0, 105, 0, 115, 0, 116, 0, 46, 0, 116, 0, 120, 0, 116, 0, 0, 0, 68, 0, 68, 0, 70, 0, 76, 0, 105, 0, 115, 0, 116, 0, 0, 0 };  // 0x01436624
