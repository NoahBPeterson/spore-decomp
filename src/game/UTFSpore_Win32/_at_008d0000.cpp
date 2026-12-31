// src/game/UTFSpore_Win32/_at_008d0000.cpp -- migrated from slice(s) s008dd0d0, s008dc1a0, s008d62f0, s008d5340, s008d4520, s008d35d0, s008d2590, s008d1b30 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_008d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ebcdc[];   // 0x013ebcdc  Editor::cPropertyList base vtable
extern "C" char g_1436624[];
extern "C" char g_1436a00[];
extern "C" const float g_1485548;   // 0x01485548
extern "C" const float g_13ef574;   // 0x013ef574
extern "C" void* MemsetT(void*, int, unsigned);   // 0x011e073e
namespace EA { namespace ResourceMan { class Manager; } }
extern "C" const char kLibraryVectorName[];  // 0x013f2150 "EASTL"
extern "C" char kEastlAllocFile[];           // 0x013ebb38 "...EASTL/allocator.h"
namespace eastl { const char* search_char(const char* first1, const char* last1, const char* first2, const char* last2); }  // 0x00609d90
extern EA::ResourceMan::Manager* gResourceManager;  // 0x01667aa0, swapped by SetResourceManagerGlobal

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/IO/FileUtil.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include "EA/IO/FileStream.h"
#include "eastl/string.h"
bool RemoveDirectoryRecursive(const wchar_t* pPath, char bRecursive); // 0x00932890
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
bool CreateDirectoryPath(wchar_t const *);
struct LightMemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
void* __fastcall FUN_0093bd50(void*, int, int);  // 0x0093bd50
namespace EA {
namespace IO {
class MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
public:
    void SetResize(int, float);  // 0x0093bb40
}; } }
#include "EA/IO/MemoryStreamStandIns.h"
void __fastcall FUN_0093bde0(EA::IO::MemoryStreamOps* self);  // 0x0093bde0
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
    virtual long __stdcall SetResize(const void* guid, const void* hdr); // +0x2c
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
struct cMsgQueue;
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
struct cMsgQueue {
    union {
        struct {
            cMsgQueue*   mpNext;        // +0x000
            cMsgQueue*   mpPrev;        // +0x004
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
    char       Send(int a, int b, int c);                       // 0x008d36f0
    int        FUN_008d3ad0(int i);                                     // 0x008d3ad0
    int        FUN_008d3ae0(int key);                                   // 0x008d3ae0
    void       Remove(OwnerNode* node);                           // 0x008d3b10
    cMsgQueue*       FUN_008d3c60(VAlloc* alloc);                             // 0x008d3c60
    void       FUN_008d3ca0();                                          // 0x008d3ca0
    bool       FUN_008d3d30(int key, cMsgQueue* container);                   // 0x008d3d30
    cMsgQueue*       FUN_008d3da0();                                          // 0x008d3da0
    OwnerNode* FUN_008d3dc0(void* key, int* pOut, void* a4, void* a5);  // 0x008d3dc0
    void       FUN_008d3e30(RunRec* rec, unsigned flags);               // 0x008d3e30
    void       Cancel(OwnerNode* node);                           // 0x008d41b0
};
struct GlyphKey;
void      FUN_008d3750(GlyphKey* first, GlyphKey* last);
void      FUN_008d3820(GlyphKey* first, GlyphKey* last);
unsigned* FUN_008d38d0(unsigned* a, unsigned* b, unsigned* c);
void      FUN_008d3a10(int base, int start, int idx, unsigned k0, unsigned k1,
                       unsigned k2, unsigned k3);
struct HeapKey16 { unsigned k0, k1, k2, k3; };  // the 16-byte heap node, passed by value
struct OwnerIterator {
    OwnerNode* mpNode;
    OwnerIterator(OwnerNode* node) : mpNode(node) {}
    OwnerIterator(const OwnerIterator& other) : mpNode(other.mpNode) {}
};
OwnerNode** FUN_008d4040(OwnerNode** pOut, OwnerIterator begin, OwnerIterator end, const OwnerNode* key, void* unused);
void      FUN_008d40b0(int a, int b, int c);
void      FUN_008d4110(unsigned* a, int b, int c);
void      FUN_008d4250(unsigned* a, unsigned* b, unsigned c, unsigned d, unsigned e);
void      FUN_008d4320(unsigned* a, unsigned* b, unsigned* c, int d);
// ---- items of slice s008d35d0 end

// ---- items of slice s008d4520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00c50ad0(int* dst, int* srcEnd, int* cur) throw(...);   // 0x00c50ad0
extern "C" int* uninitialized_copy_Rec20(int* begin, int* out, int* val) throw(...);    // 0x00951bb0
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
struct FlagEntry_008d47b0 {
    int mKey;        // +0x00
    int mValue;      // +0x04
    uint16 mFlags;   // +0x08
    uint16 mMask;    // +0x0a
    int mExtra;      // +0x0c
};
struct SortKey_008d47b0 {
    int mPad00[3];
    FlagEntry_008d47b0 mEntry;  // +0x0c
};
struct FlagEntryLess_008d47b0 {  // stateless comparison object, passed by value
    FlagEntryLess_008d47b0() {}
};
void __cdecl FUN_008d4730(FlagEntry_008d47b0* first, FlagEntry_008d47b0* last, FlagEntryLess_008d47b0 compare);  // 0x008d4730 sort
FlagEntry_008d47b0* __cdecl FUN_00e23ee0(FlagEntry_008d47b0* first, FlagEntry_008d47b0* last, const FlagEntry_008d47b0& value,
                                         FlagEntryLess_008d47b0 compare);  // 0x00e23ee0 lower_bound
struct SortedTable {
    char   pad00[0x04];
    FlagEntry_008d47b0* begin;   // 0x04
    FlagEntry_008d47b0* end;     // 0x08
    char   pad0c[0x2c - 0x0c];
    uint8  dirty;   // 0x2c

    int lookupFlags(int* key, uint* outFlags, int* outExtra);   // 0x008d47b0
    int lookup400(int* key, uint* outFlags);                    // 0x008d4850
};
// ---- items of slice s008d4520 end

// ---- items of slice s008d5340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gVtbl14366c8;                                             // 0x014366c8
extern void* gVtbl1436678;                                             // 0x01436678
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
struct RBNode;
RBNode* RBTreeIncrement(RBNode* pNode);                               // 0x00921580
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
}
}
namespace EA {
namespace IO {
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
    const wchar_t* c_str() const { return mpBegin; }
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
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58(int n);  // +0x58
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
extern void* g_pMemAlloc;                           // 0x16c8b44
extern "C" void* __cdecl FUN_00609d90(void* a, void* b, void* c, void* d);  // 0x609d90 eastl::search
struct PFRecordWriteOps {
    void IStreamDestroy();                                                  // 0x008dcbf0
};
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedIncrement)
#pragma intrinsic(wcslen)
struct cSPMemPool {
    void* LockedAlloc(unsigned int size, int a, int b, int c, int d, int e); // 0x9289f0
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
void cMsgQueue::FUN_008d35d0(RunRec* rec, int arg)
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
void cMsgQueue::FUN_008d3690(RunRec* rec)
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
char cMsgQueue::Send(int param_2, int param_3, int param_4)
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
void FUN_008d3a10(int base, int start, int idx, unsigned k0, unsigned k1, unsigned k2, unsigned k3)
{
    int first = base;
    int value0 = k0;
    int parent = (idx - 1) >> 1;
    if (idx > start) {
        for (;;) {
            unsigned short high = *(unsigned short*)((char*)&k2 + 2);
            int index = parent;
            int key = *(int*)((char*)(index * 16) + first);
            int node = index * 16 + first;
            unsigned char less;
            if (key == value0) {
                int nodeHigh = *(unsigned short*)((char*)node + 10);
                if ((unsigned short)nodeHigh != high) {
                    less = (unsigned short)nodeHigh > high;
                } else {
                    int nodeLow = *(unsigned short*)((char*)node + 8);
                    *(int*)&high = k2;
                    if ((unsigned short)nodeLow != high) {
                        less = (unsigned short)nodeLow > high;
                    } else {
                        less = (unsigned int)*(int*)((char*)node + 4) < k1;
                    }
                }
            } else {
                less = (unsigned int)key < (unsigned int)value0;
            }
            if (less != 0) {
                int dst = idx * 16 + first;
                *(int*)(char*)dst = *(int*)(char*)node;
                *(int*)((char*)dst + 4) = *(int*)((char*)node + 4);
                *(int*)((char*)dst + 8) = *(int*)((char*)node + 8);
                *(int*)((char*)dst + 12) = *(int*)((char*)node + 12);
                idx = parent;
                parent = (parent - 1) >> 1;
                if (idx > start) {
                    continue;
                }
            }
            break;
        }
    }
    int dst = idx * 16 + first;
    *(int*)(char*)dst = value0;
    char* second = (char*)dst + 4;
    *(int*)second = k1;
    *(int*)((char*)dst + 8) = k2;
    *(int*)((char*)dst + 12) = k3;
}

// @ 0x008d3ad0
int cMsgQueue::FUN_008d3ad0(int param_2)
{
    return param_2 * 0x10 + (int)mKeys.begin;
}

// @ 0x008d3ae0
int cMsgQueue::FUN_008d3ae0(int param_2)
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
void cMsgQueue::Remove(OwnerNode* node)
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
cMsgQueue* cMsgQueue::FUN_008d3c60(VAlloc* alloc)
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
void cMsgQueue::FUN_008d3ca0()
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
bool cMsgQueue::FUN_008d3d30(int param_2, cMsgQueue* param_3)
{
    int t1001 = *(int*)((char*)this + 24);
    int t1002 = *(int*)((char*)this + 28);
    if (t1001 != t1002) {
        do {
            if (*(int*)t1001 == (int)param_2) {
                int t1009 = 0;
                int t1010 = t1001 + 4;
                do {
                    int t1012 = *(int*)t1010;
                    int il2c_f1 = 0;
                    if (t1012 != 0) {
                        int t1013 = *(int*)((char*)param_3 + 904);
                        int t1014 = 0;
                        if ((unsigned int)t1013 > 0) {
                            int t1015 = (int)param_3 + 12;
                            do {
                                if (*(int*)t1015 == t1012) {
                                    il2c_f1 = 1;
                                    break;
                                }
                                t1014 = t1014 + 1;
                                t1015 = t1015 + 28;
                            } while ((unsigned int)t1014 < t1013);
                        }
                        if (il2c_f1 == 0) {
                            return false;
                        }
                    }
                    t1009 = t1009 + 1;
                    t1010 = t1010 + 4;
                } while ((unsigned int)t1009 < 4);
                return true;
            }
            t1001 = t1001 + 20;
        } while (t1001 != t1002);
    }
    return false;
}

// @ 0x008d3da0
cMsgQueue* cMsgQueue::FUN_008d3da0()
{
    mpPrev = this;
    mpNext = this;
    mCount = 0;
    mFlag = 1;
    return this;
}

struct il2c_vc0_s008d3dc0 {
    virtual void s0();
    virtual int s1(int, int, int);
};
// @ 0x008d3dc0
OwnerNode* cMsgQueue::FUN_008d3dc0(void* key, int* pOut, void* a4, void* a5)
{
    int t1010, t1014;
    unsigned char t8;
    int t1005 = (int)this;
    int t11 = *(int*)t1005;
    if (t1005 != t11) {
        do {
            int t1009 = *(int*)((char*)t1005 + 4);
            if (*(int*)((char*)t1009 + 12) != 0 && (t1010 = (int)(*(volatile int*)((char*)t1009 + 12)), t1014 = (int)((il2c_vc0_s008d3dc0*)t1010)->s1((int)key, (int)a4, (int)a5), *(int*)(char*)pOut = t1014, t1014 != 0)) {
                return (OwnerNode*)t1009;
            }
            t8 = (unsigned char)(*(unsigned char*)((char*)t1009 + 24) & 1);
        } while (t8 == 0 && (t1005 = (int)(*(int*)((char*)t1005 + 4)), t1005 != t11));
    }
    return (OwnerNode*)0;
}

// @ 0x008d3e30
void cMsgQueue::FUN_008d3e30(RunRec* rec, unsigned flags)
{
    if ((char)flags != 0) {
        if ((unsigned)mCount >= 0x20)
            return;

        OwnerNode* owner = rec->mpOwner;
        int key = rec->mKey4;
        int childKey = rec->mKey8;
        flags = rec->mFlags16;
        if (owner == 0 || key == 0)
            owner = FUN_008d3dc0(rec, &key, &flags, &childKey);
        if (owner != 0 && owner->mpFn != 0) {
            RunRec* dst = &mRuns[mCount];
            *dst = *rec;
            dst->mDup18 = 0;

            for (unsigned i = 0; i < (unsigned)mCount; ++i) {
                const RunRec* p = &mRuns[i];
                if (rec->mKeyC == p->mKeyC && rec->mb14 == p->mb14 &&
                    rec->mb15 == p->mb15)
                    return;
                if (p->mKey4 == key && p->mpOwner == owner &&
                    p->mb14 == rec->mb14 && p->mb15 == rec->mb15)
                    dst->mDup18 = 1;
            }

            dst->mpOwner = owner;
            dst->mKey4 = key;
            dst->mKey8 = childKey;
            dst->mFlags16 = (unsigned short)flags;
            if (flags & 0x800)
                dst->mf10 = -dst->mf10;
            mCount++;
            if ((flags & 0x2000) == 0)
                owner->mpFn(0x5ece0000, dst, owner->mpData);
            if (childKey != 0 && (flags & 0x1000) == 0) {
                if (owner->mpIface->slotC((void*)childKey, this)) {
                    RunRec child = { owner };
                    child.mKey4 = childKey;
                    child.mKey8 = childKey;
                    child.mFlags16 = 0x1000;
                    child.mb14 = dst->mb14;
                    child.mb15 = dst->mb15;
                    FUN_008d3e30(&child, 1);
                }
            }
        }
    } else {
        RunRec* r = (RunRec*)((BindingTable*)this)->FindBinding(rec->mKeyC, rec->mb14, rec->mb15);
        if (r)
            FUN_008d3690(r);
    }
}

inline int OwnerDistance(OwnerIterator first, OwnerIterator last)
{
    int count = 0;
    for (OwnerNode* node = first.mpNode; node != last.mpNode; node = node->mpNext)
        ++count;
    return count;
}

// @ 0x008d4040
OwnerNode** FUN_008d4040(OwnerNode** pOut, OwnerIterator begin, OwnerIterator end, const OwnerNode* key, void* unused)
{
    int n = OwnerDistance(begin, end);
    if (n > 0) {
        const int target = key->mKey8;
        do {
            int half = n >> 1;
            OwnerNode* mid = begin.mpNode;
            int i = half;
            if (half >= 0) {
                while (i != 0) {
                    --i;
                    mid = mid->mpNext;
                }
            } else {
                i = -half;
                do {
                    --i;
                    mid = mid->mpPrev;
                } while (i != 0);
            }
            if (target >= mid->mKey8) {
                begin.mpNode = mid->mpNext;
                n += -1 - half;
            } else {
                n = half;
            }
        } while (n > 0);
    }
    *pOut = begin.mpNode;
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
void cMsgQueue::Cancel(OwnerNode* node)
{
    void* a5 = *(void* volatile*)&node;
    OwnerNode* orig = node;
    FUN_008d4040(&node, OwnerIterator((OwnerNode*)mpNext),
                 OwnerIterator((OwnerNode*)this), orig, a5);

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


#include <new>
struct Elem16_8d4400 {
    int mWords[4];
    Elem16_8d4400(const Elem16_8d4400& x) { mWords[0] = x.mWords[0]; mWords[1] = x.mWords[1]; mWords[2] = x.mWords[2]; mWords[3] = x.mWords[3]; }
    Elem16_8d4400& operator=(const Elem16_8d4400& x) { mWords[0] = x.mWords[0]; mWords[1] = x.mWords[1]; mWords[2] = x.mWords[2]; mWords[3] = x.mWords[3]; return *this; }
};
struct Allocator_8d4400 {       // the two words at VecCore +0x0c
    VAlloc* mpAllocator;
    void*   mpName;
    void* allocate(unsigned n) { return mpAllocator->allocate(n, 0, mpName); }
    void  deallocate(void* p, unsigned n) { mpAllocator->deallocate(p, n); }
};
struct Vector16_8d4400 {
    Elem16_8d4400*   mpBegin;
    Elem16_8d4400*   mpEnd;
    Elem16_8d4400*   mpCapacity;
    Allocator_8d4400 mAllocator;
    static Elem16_8d4400* Move(Elem16_8d4400* first, Elem16_8d4400* last, Elem16_8d4400* dest)
        { return (Elem16_8d4400*)FUN_00c7ea30((int*)first, (int*)last, (int*)dest); }
    Elem16_8d4400* DoAllocate(unsigned n) { return n ? (Elem16_8d4400*)mAllocator.allocate(n * sizeof(Elem16_8d4400)) : 0; }
    void DoFree(Elem16_8d4400* p, unsigned n) { if (p) mAllocator.deallocate(p, n * sizeof(Elem16_8d4400)); }
    static unsigned GetNewCapacity(unsigned n) { return (n > 0) ? (2 * n) : 1; }
    void DoInsertValue(Elem16_8d4400* position, const Elem16_8d4400& value);
};
// @ 0x008d4400
void Vector16_8d4400::DoInsertValue(Elem16_8d4400* position, const Elem16_8d4400& value)
{
    if (mpEnd != mpCapacity) {
        const Elem16_8d4400* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Elem16_8d4400(*(mpEnd - 1));
        do_copy_00edba80(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = unsigned(mpEnd - mpBegin);
        const unsigned nNewSize = GetNewCapacity(nPrevSize);
        Elem16_8d4400* const pNewData = DoAllocate(nNewSize);
        Elem16_8d4400* pNewEnd = Move(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Elem16_8d4400(value);
        pNewEnd = Move(position, mpEnd, ++pNewEnd);
        DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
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
inline Record_008d4520* UninitializedCopy_008d4520(Record_008d4520* first, Record_008d4520* last, Record_008d4520* result) { return (Record_008d4520*)uninitialized_copy_Rec20((int*)first, (int*)last, (int*)result); }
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
    __declspec(noalias) void DoInsertValue(Record_008d4520* position, const Record_008d4520& value);
};
// @ 0x008d4520
void RecordVector_008d4520::DoInsertValue(Record_008d4520* position, const Record_008d4520& value)
{
    if (mpEnd != mpCapacity) {
        const Record_008d4520* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        new (mpEnd) Record_008d4520(*(mpEnd - 1));
        FUN_00c50ad0((int*)position, (int*)(mpEnd - 1), (int*)mpEnd);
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
        FUN_008d4730(begin, end, FlagEntryLess_008d47b0());
        dirty = 0;
    }
    const SortKey_008d47b0* const sortKey = (const SortKey_008d47b0*)key;
    const FlagEntry_008d47b0& wanted = sortKey->mEntry;
    FlagEntry_008d47b0* const last = end;
    FlagEntry_008d47b0* entry = FUN_00e23ee0(begin, last, wanted, FlagEntryLess_008d47b0());
    if (entry != last) {
        do {
            if (entry->mKey != wanted.mKey)
                break;
            const uint16 mask = sortKey->mEntry.mMask;
            if (((entry->mMask & mask) == entry->mFlags || entry->mMask == 0x3ff) && (mask & 0x2000) == 0) {
                *outFlags = entry->mFlags;
                *outExtra = entry->mExtra;
                return entry->mValue;
            }
            ++entry;
        } while (entry != end);
    }
    return 0;
}

// @ 0x008d4850
int SortedTable::lookup400(int* key, uint* outFlags)
{
    if (dirty != 0) {
        FUN_008d4730(begin, end, FlagEntryLess_008d47b0());
        dirty = 0;
    }
    const FlagEntry_008d47b0& wanted = ((const SortKey_008d47b0*)key)->mEntry;
    FlagEntry_008d47b0* const last = end;
    FlagEntry_008d47b0* entry = FUN_00e23ee0(begin, last, wanted, FlagEntryLess_008d47b0());
    while (entry != last && entry->mKey == wanted.mKey) {
        if ((entry->mFlags & 0x400) != 0) {
            *outFlags = entry->mFlags;
            return entry->mValue;
        }
        ++entry;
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
    if (mbInitialized) {
        if (nType == 6)
            nType = ((nFlags & 2) != 0) ? 4 : 3;
        if ((nFlags & 2) == 0 && nType != 3)
            return false;

        bool bExists = EA::IO::Directory::Exists(msDirectory.c_str());
        switch (nType) {
        case 1:
            if (bExists)
                return false;
            if (!CreateDirectoryPath(msDirectory.c_str()))
                return false;
            break;
        case 2:
        case 4:
            if (!bExists && !CreateDirectoryPath(msDirectory.c_str()))
                return false;
            break;
        case 3:
            if (!bExists)
                return false;
            break;
        case 5:
            if (!bExists)
                return false;
            if (!::RemoveDirectoryRecursive(msDirectory.c_str(), 1))
                return false;
            if (!CreateDirectoryPath(msDirectory.c_str()))
                return false;
            break;
        default:
            return false;
        }

        bool bOk = !mbRequireDirectoryExists || EA::IO::Directory::Exists(msDirectory.c_str());
        if (nFlags != 0 && bOk && (mnAccessFlags == 0 || mnAccessFlags == nFlags)) {
            mnAccessFlags = nFlags;
            reinterpret_cast<DirectoryCloseInterface*>(this)->v58(0);
            return true;
        }
    }
    return false;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6290
namespace EA { namespace ResourceMan {
const wchar_t* DatabaseDirectoryFiles::GetExtensionByType(unsigned int nType)
{
    EA::Thread::Mutex_s008d_5340* pMutex = &mMutex;
    ((EA::Thread::Mutex*)pMutex)->Lock((*(unsigned int const*)(reinterpret_cast<void*>((int)g_1436624))));

    for (RBNode* pNode = mExtensionToTypeMap.mpBegin; pNode != TreeAnchor(&mExtensionToTypeMap);
         pNode = reinterpret_cast<RBNode*>(::RBTreeIncrement(reinterpret_cast<::RBNode*>(pNode)))) {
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
                for (RBNode_s008d_62f0* pNode = mRecordDataMap.mpBegin; pNode != pEnd; pNode = reinterpret_cast<RBNode_s008d_62f0*>(::RBTreeIncrement(reinterpret_cast<::RBNode*>(pNode))))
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
    for (RBNode_s008d_62f0* pNode = mRecordDataMap.mpBegin; pNode != pEnd; pNode = reinterpret_cast<RBNode_s008d_62f0*>(::RBTreeIncrement(reinterpret_cast<::RBNode*>(pNode))))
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
    ((EA::Thread::Mutex*)(t1007))->Lock((*(unsigned int const*)(g_1436624)));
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
            t1038 = (int)::RBTreeIncrement((::RBNode*)t1011);
            t1011 = (int)(t1038);
        } while (t1011 != t1012);
    }
    t1039 = (int)(t1006);
    ((EA::Thread::Mutex*)(t1039))->Unlock();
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
extern "C" char vtbl_Resource_PFRecordRead[];

// @ 0x008dcea0
PFRecordWrite::PFRecordWrite(unsigned offset, unsigned size, const Key& key, DatabasePackedFile* parent)
{
    *(void**)raw = vtbl_Resource_PFRecordRead;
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
    ((EA::IO::FileStream*)fs)->EA::IO::FileStream::FileStream((const char*)0);
    *(unsigned char*)(raw + 0x274) = 0;
    _InterlockedExchange((volatile long*)(raw + 0x278), 1);
    ms->w01();
    fs->f01();
    ((EA::IO::MemoryStreamOps*)ms)->SetResize(1, 1.0f);
    ((EA::IO::MemoryStreamOps*)ms)->SetResize(2, g_1485548);
    ((EA::IO::MemoryStreamOps*)ms)->SetResize(3, g_13ef574);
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
        ((EA::ResourceMan::DatabasePackedFile*)parent)->ReadFileSpan(((void*)((::EA::IO::MemoryStream*)ms)->GetData()), offset, (int)size);
}

// @ 0x008dd0d0
void* PFRecordWrite_s008d_d0d0::ctor(int a2, int a3, int a4, void* a5, int a6)
{
    vtbl = (void**)vtbl_Resource_PFRecordRead;
    _InterlockedExchange((volatile long*)&mRefCount, 0);
    vtbl = (void**)vtbl_PFRecordRead_base;
    mField08 = (int)0x12e4a892;
    int* k = (int*)a5;
    mKey[0] = k[0];
    mKey[1] = k[1];
    mKey[2] = k[2];
    mpDatabase = (void*)a6;
    mField1c = 3;
    vtbl20 = (void**)vtbl_IStream_default;
    _ReadWriteBarrier();
    vtbl = (void**)vtbl_PFRecordWrite;
    vtbl20 = (void**)vtbl_PFRecordWrite_IStream;
    vtbl = (void**)vtbl_PFRecordWrite;
    vtbl20 = (void**)vtbl_PFRecordWrite_IStream;
    ((void* (__thiscall*)(void*, void*))(void* (__cdecl*)(const char*))&FUN_0093bd50)(mMemStream, (void*)"ResourceMan/PFRecordWrite");
    ((EA::IO::FileStream*)mFileStream)->EA::IO::FileStream::FileStream((const char*)0);
    *((char*)this + 0x274) = 0;
    _InterlockedExchange((volatile long*)((char*)this + 0x278), 1);
    ((void (__thiscall*)(void*))(((void**)*(void**)mMemStream)[1]))(mMemStream);
    ((void (__thiscall*)(void*))(((void**)*(void**)mFileStream)[1]))(mFileStream);
    mcast<void (__thiscall*)(void*, int, float)>(&EA::IO::MemoryStreamOps::SetResize)(mMemStream, 1, 1.0f);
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
extern "C" void* const g_vtblBackgroundLoading[];
// @ 0x008dd1f0
void* PFRecordWrite_s008d_d0d0::_virtual_dtor(int flags)
{
    vtbl = (void**)vtbl_PFRecordWrite;
    vtbl20 = (void**)vtbl_PFRecordWrite_IStream;
    if (mField1c != 0)
        ((IDb_8dd1f0*)mpDatabase)->CloseRecord(this);
    ((PFRecordWriteOps*)this)->IStreamDestroy();
    ((EA::IO::FileStream*)mFileStream)->EA::IO::FileStream::~FileStream();
    FUN_0093bde0(reinterpret_cast<EA::IO::MemoryStreamOps*>(mMemStream));
    vtbl20 = (void**)vtbl_IStream_default;
    vtbl = (void**)&g_vtblBackgroundLoading;
    if (flags & 1)
        ZoneObject_delete(this);
    return this;
}

// What the search below uses of eastl::string: the two sized constructors, the destructor and find.
class SearchString : public eastl::string8 {
public:
    enum { npos = -1 };

    SearchString(uint32_t n, char c)
    {
        AllocateSelf(n + 1);
        memset(mpBegin, c, n);
        TerminateAt(n);
    }
    __forceinline SearchString(const char* p, uint32_t n)
    {
        AllocateSelf(n + 1);
        memcpy(mpBegin, p, n);
        TerminateAt(n);
    }
    ~SearchString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }

    char& operator[](uint32_t i) { return mpBegin[i]; }
    uint32_t find(const char* p, uint32_t position, uint32_t n) const
    {
        if ((uint32_t)npos - n >= position && position + n <= (uint32_t)(mpEnd - mpBegin)) {
            const char* const found = eastl::search_char(mpBegin + position, mpEnd, p, p + n);
            if (found != mpEnd || n == 0)
                return (uint32_t)(found - mpBegin);
        }
        return (uint32_t)npos;
    }
    uint32_t find(const SearchString& x) const { return find(x.mpBegin, 0, x.length()); }

private:
    void AllocateSelf(uint32_t n)
    {
        mpBegin = (char*)operator new[](n, kLibraryVectorName, 0, 0, kEastlAllocFile, 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    void TerminateAt(uint32_t n)
    {
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
};

// Marks a package that is appended to another file (an executable).  Its first byte is inverted there, so that the
// marker is not found in the executable that holds this table; a file that starts with it as it is here is itself one.
static const unsigned char kEmbeddedPackageMarker[16] = { 0x7f, 0x9d, 0x88, 0xec, 0x8f, 0x24, 0x03, 0x6c,
                                                          0xc9, 0xa6, 0x31, 0x56, 0x5b, 0xcf, 0x77, 0x20 };

// Resource::FindEmbeddedPackageHeader: the offset just behind the marker in the file, 0 when the file starts with the
// plain marker, -1 when there is none.
// @ 0x008dd510
extern "C" int FUN_008dd510(const wchar_t* path)
{
    const uint32_t kBlockSize = 0x200;
    const uint32_t kMarkerSize = sizeof(kEmbeddedPackageMarker);

    EA::IO::FileStream stream((const char*)0);
    stream.SetPath(path);
    if (!stream.Open(1, 6, EA::IO::FileStream::kShareRead, 0))
        return -1;

    const uint32_t fileSize = stream.GetSize();
    SearchString block(kBlockSize, 0);
    SearchString marker((const char*)kEmbeddedPackageMarker, kMarkerSize);
    marker[0] = ~marker[0];

    uint32_t kept = 0;  // bytes at the start of the block that come from the one before
    bool startsWithMarker = false;
    uint32_t offset = 0;
    int result = -1;
    for (; offset < fileSize; offset += kBlockSize - (kMarkerSize - 1)) {
        const uint32_t bytesRead = stream.Read(&block[kept], kBlockSize - kept);
        if (offset == 0 && bytesRead >= 4)
            startsWithMarker = memcmp(block.c_str(), kEmbeddedPackageMarker, 4) == 0;

        const uint32_t position = block.find(marker);
        result = position;
        if (position != (uint32_t)SearchString::npos) {
            if (position > bytesRead - kMarkerSize)
                result = -1;
            else
                result = position + offset + kMarkerSize;
            break;
        }
        memmove(&block[0], &block[kBlockSize - (kMarkerSize - 1)], kMarkerSize - 1);
        kept = kMarkerSize - 1;
    }

    stream.Close();
    if (result != -1)
        return result;
    if (startsWithMarker)
        return 0;
    return -1;
}

// @ 0x008ddde0
extern "C" int FUN_008ddde0(EA::IO::IStream* a1, int a2)
{
    int32_t local;
    if (EA::IO::ReadInt32(a1, &local, 1, a2))
        return local;
    return -1;
}
extern "C" char vtbl_cEditorResource[];

// @ 0x008dde10
void EditorResource::dtor()
{
    void* p = mpData;
    vtbl = (void**)g_1436a00;
    if (p != 0)
        ((::LightMemPool*)g_pMemAlloc)->Release((int)(p));
    vtbl = (void**)vtbl_cEditorResource;
}

struct il2c_vc0_s008dde50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1_s008dde50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2_s008dde50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s008dde50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
extern "C" unsigned char g_016c8b44[];
// @ 0x008dde50
extern "C" char __stdcall FUN_008dde50(void* self, EditorResource* dst, char* a3, int unused)
{
    int hs_a4 = (int)self;
    int t1047;
    unsigned char t1003 = 0;
    unsigned char v_l1 = (unsigned char)t1003;
    if ((int)self != 0) {
        if ((int)dst != 0) {
            int t1013 = ((int)((il2c_vc0_s008dde50*)self)->s6());
            if (t1013 != 0) {
                if ((int)a3 != 0) {
                    *(unsigned char*)&(hs_a4) = (unsigned char)(unsigned char)(*(unsigned char*)(char*)a3);
                } else {
                    *(unsigned char*)&(hs_a4) = 0;
                }
                int t1030 = ((int)((il2c_vc1_s008dde50*)t1013)->s7()) - (((unsigned char)hs_a4 != 0) ? 4 : 0);
                int t1032 = (int)((il2c_vc2_s008dde50*)self)->s4();
                *(int*)((char*)dst + 8) = *(int*)t1032;
                *(int*)((char*)dst + 12) = *(int*)((char*)t1032 + 4);
                *(int*)((char*)dst + 16) = *(int*)((char*)t1032 + 8);
                int t1038 = *(int*)((char*)dst + 20);
                if (t1038 != 0) {
                    ((LightMemPool*)(int)(*(int*)g_016c8b44))->Release((int)t1038);
                }
                int t1043 = (int)(*(int*)g_016c8b44);
                int t1044 = (int)((cSPMemPool*)t1043)->LockedAlloc((unsigned int)t1030, 0, 0, 0, 0, 0);
                *(int*)((char*)dst + 20) = t1044;
                if (t1044 != 0) {
                    if ((unsigned char)hs_a4 == (unsigned char)0 || (t1047 = (int)((int(__cdecl*)(...))&FUN_008ddde0)(t1013, 0), t1047 != (-1))) {
                        int t1054 = (int)((il2c_vc3_s008dde50*)t1013)->s12((int)((int)(*(int*)((char*)dst + 20))), t1030);
                        if (t1054 == t1030) {
                            *(int*)((char*)dst + 24) = t1054;
                            v_l1 = 1;
                        } else {
                            ((LightMemPool*)(int)(*(int*)g_016c8b44))->Release((int)(*(int*)((char*)dst + 20)));
                            *(int*)((char*)dst + 20) = 0;
                        }
                    }
                }
                *(int*)((char*)dst + 24) = ((*(int*)((char*)dst + 20) != 0) ? t1030 : 0);
            }
            t1003 = (unsigned char)v_l1;
        }
    }
    return (char)((unsigned char)t1003);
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
        ((::LightMemPool*)g_pMemAlloc)->Release((int)(p));
    vtbl = (void**)vtbl_cEditorResource;
    if (flags & 1)
        operator delete[](this);
    return this;
}

struct PropertyList {
    PropertyList* ctor();      // 0x008ddff0
};

// @ 0x008ddff0
PropertyList* PropertyList::ctor()
{
    char* p = (char*)this;
    *(void**)p = g_13ebcdc;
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
int SetResourceManagerGlobal(int v)
{
    int old = (int)gResourceManager;
    gResourceManager = (EA::ResourceMan::Manager*)v;
    return old;
}

// globals this file uses, with the values the game starts with
extern "C" char g_1436624[84] = { -1, -1, -1, -1, 68, 0, 68, 0, 70, 0, 77, 0, 97, 0, 112, 0, 46, 0, 116, 0, 120, 0, 116, 0, 0, 0, 0, 0, 68, 0, 68, 0, 70, 0, 77, 0, 97, 0, 112, 0, 0, 0, 0, 0, 68, 0, 68, 0, 70, 0, 76, 0, 105, 0, 115, 0, 116, 0, 46, 0, 116, 0, 120, 0, 116, 0, 0, 0, 68, 0, 68, 0, 70, 0, 76, 0, 105, 0, 115, 0, 116, 0, 0, 0 };  // 0x01436624
