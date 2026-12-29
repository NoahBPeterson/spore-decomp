// src/game/SPGonzago/_at_00de0000.cpp -- migrated from slice(s) s00de81b0, s00de7200, s00de6170, s00ddf990 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00de0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "write_container.h"
#include "map_index.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/cVarListSerializer.h"
#include "SP/LoadSaveHelp.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cPlanetModel.h"
#include "EA/Messaging/Server.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/EditorAccessors.h"
#include "SP/Accessor.h"
#include "EA/Messaging/HandlerHelpers.h"
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "SP/SlotMessage.h"
#include "eastl/string.h"
#include "cSPUILayout.h"
#include "Spui/cUIHints.h"
#include "Spui/cSPUILayerManager.h"
#include "SP/cViewer.h"
#include "EA/Allocator/ZoneObject.h"
void * SP_GetSaveArea(unsigned int);
namespace SP { unsigned __int64 MakeItemId(unsigned int, unsigned int); }
void operator delete[](void*);  // 0x00f47380
struct RBNode; RBNode* RBTreeIncrement(RBNode* n);       // 0x00921580
namespace EA { namespace ResourceMan { class Key; } }
template <class T> __forceinline T* NextNode(T* n) { return (T*)RBTreeIncrement((RBNode*)n); }
struct V3_;
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
namespace SP { class cCollectableItems {  // defined in SPEditors/_at_005962e0.cpp
public:
    void LockItem(unsigned __int64 id);  // 0x00596d70
}; }
struct GlobalUI {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* FindWindowByID(void* id);  // 0x00e012b0
};
class CB {  // defined in SPGonzago/_at_00dd0000.cpp
public:
    void m3b0(char v);  // 0x00dda3b0
};
struct Swarm_s00dd_be40 {  // defined in SPGonzago/_at_00dd0000.cpp
    void FUN_00ddc6d0(unsigned int ticks);  // 0x00ddc6d0
};
namespace n00bb6a30 { struct StarSystem {  // defined in SPGonzago/_at_00bb0000.cpp
    void ActivateAllPlanets();  // 0x00bb7620
}; }
class cGalaxyGameEntryImpl {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
public:
    bool FUN_00de44f0(float a, float b, unsigned int c);  // 0x00de44f0
    void FUN_00de4850();                                  // 0x00de4850
    void FUN_00de4910();                                  // 0x00de4910
    void ShowGalaxy(char bShow);                          // 0x00de5470
};
struct cPropertyList {  // defined in SPGonzago/_at_00b80000.cpp
    void Ctor();  // 0x00b8e180
};
namespace port_00b8f030 { struct PropertyList {  // defined in SPGonzago/_at_00b80000.cpp
    void AssignCopy(PropertyList const& src);  // 0x00b8f030
}; }
namespace n00bb9950 { class cStarRecord {  // defined in SPGonzago/_at_00bb0000.cpp
public:
    void* GetPlanetRecord(int index);  // 0x00bbaa60
}; }
void FUN_00ddc8d0();                             // 0x00ddc8d0  final teardown
bool IsKeyDown(unsigned int, unsigned int);      // 0x008d3200
struct cKey3;
namespace eastl { struct rbtree_node_base; }
// eastl::basic_string<wchar_t>'s out-of-line members have their bodies here as well (they are defined in SPGonzago/SPCinematicManager.cpp and
// SPEditors/SPAppModeEditorBase.cpp): with them in view cl knows that a string's address is not kept, so its begin pointer can
// stay in a register across calls.
extern wchar_t gEmptyString16[];   // 0x01667bac
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    unsigned short* mBegin;
    unsigned short* mEnd;
    unsigned short* mCap;
    __declspec(noinline) WStr_s0042_92a0* Append(const unsigned short* first, const unsigned short* last)  // 0x00429580
    {
        if (first != last) {
            const unsigned int oldSize = (unsigned int)(mEnd - mBegin);
            const unsigned int count = (unsigned int)(last - first);
            const unsigned int capacity = (unsigned int)(mCap - mBegin) - 1;
            const unsigned int required = oldSize + count;
            if (required > capacity) {
                const unsigned int grown = (capacity > 8) ? capacity * 2 : 8;
                const unsigned int size = ((grown > required) ? grown : required) + 1;
                unsigned short* const text = (unsigned short*)operator new[](size * 2, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
                memmove(text, mBegin, oldSize * 2);
                memmove(text + oldSize, first, count * 2);
                text[required] = 0;
                if (mCap - mBegin > 1 && mBegin)
                    operator delete[](mBegin);
                mBegin = text;
                mEnd = text + required;
                mCap = text + size;
            } else {
                memmove(mEnd + 1, first + 1, (count - 1) * 2);
                mEnd[count] = 0;
                *mEnd = *first;
                mEnd += count;
            }
        }
        return this;
    }
    __declspec(noinline) void AllocateSelf(unsigned int n)  // 0x00429760
    {
        if (n > 1) {
            mBegin = (unsigned short*)operator new[](n * 2, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
            mEnd = mBegin;
            mCap = mBegin + n;
        } else {
            mBegin = (unsigned short*)gEmptyString16;
            mEnd = mBegin;
            mCap = mBegin + 1;
        }
    }
};
__declspec(noinline) inline void cWString::RangeInitialize(const wchar_t* s)  // 0x00579a90
{
    const wchar_t* end = s;
    while (*end)
        ++end;
    const unsigned int n = (unsigned int)(end - s);
    ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
    memcpy(mpBegin, s, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
}
template <> __declspec(noinline) inline wchar_t* eastl::basic_string<wchar_t>::erase(wchar_t* first, wchar_t* last)  // 0x0042e2f0
{
    if (first != last) {
        memmove(first, last, (mpEnd - last + 1) * sizeof(wchar_t));
        mpEnd -= last - first;
    }
    return first;
}
template <> __declspec(noinline) inline eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last)  // 0x00423650
{
    const unsigned int n = (unsigned int)(last - first);
    if (n <= (unsigned int)(mpEnd - mpBegin)) {
        memcpy(mpBegin, first, n * sizeof(wchar_t));
        erase(mpBegin + n, mpEnd);
    } else {
        memcpy(mpBegin, first, (mpEnd - mpBegin) * sizeof(wchar_t));
        ((WStr_s0042_92a0*)this)->Append((const unsigned short*)first + (mpEnd - mpBegin), (const unsigned short*)last);
    }
    return *this;
}
namespace SP {
struct cSpaceInventory {  // defined in SPEditors/SPCollectableItems.cpp
    bool FUN_00599440(int, int, int);  // 0x00599440
}; }
struct RbTree_00a21dc0 {  // defined in SPAudio/AudioSystem.cpp
    void* Find(void**, void*);  // 0x00a21dc0
};
struct cPlanetModel_s00b8_c330 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void UpdateMinimap(int, int, int);  // 0x00b8c330
};
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    void FUN_00b8dde0(cKey3*, int);  // 0x00b8dde0
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct cGalaxyGameEntryScreen_s00df_8730 {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    void ClearGames();  // 0x00df9510
};

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00ddf990 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cHintManager; cHintManager* HintManager(); }
struct cMethodTable {
    void* mSlots[0x40];
};
struct cDispatchObject {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void* Call(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call(int nSlot, uint32_t nArg1, uint32_t nArg2) {
        return ((void* (*)(void*, uint32_t, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1, nArg2);
    }
    void* Call(int nSlot, void* pArg1) {
        return ((void* (*)(void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1);
    }
    void* Call(int nSlot, void* pArg1, int nArg2) {
        return ((void* (*)(void*, void*, int))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2);
    }
};
// The two camera moves of the galaxy screen: a timer, the current value with its two ends, and the angle and distance
// that go with it.  gpInterfaceSequence (0x016a10c8) points at the move that is running.
class cInterfaceState {
public:
    uint32_t mpVftable;                         // 0x00
    uint32_t mnTimer;                           // 0x04  milliseconds
    float mfValue;                              // 0x08
    float mfFromValue;                          // 0x0c
    float mfToValue;                            // 0x10
    float mfAngle;                              // 0x14
    float mfFromAngle;                          // 0x18
    float mfDistance;                           // 0x1c
    float mfFromDistance;                       // 0x20
};
enum eInterfaceMove { kInterfaceMoveIn = 0, kInterfaceMoveDone = 1, kInterfaceMoveOut = 2 };
class cInterfaceSequence : public cInterfaceState {   // object 0x015a3134, vtable 0x0147daa8
public:
    void Update(uint32_t nElapsed, uint32_t nUnused);
    int mnMove;                                 // 0x24
};
class cInterfaceBeginSequence : public cInterfaceState {   // object 0x015a315c, vtable 0x0147dab0
public:
    void Update(uint32_t nElapsed, uint32_t nUnused);
    float mfToDistance;                         // 0x24
    int mnMove;                                 // 0x28
};
extern float gInterfaceHalfPi;                  // 0x015a303c
extern float gInterfaceNotifyThreshold;         // 0x015a318c
extern float gInterfaceAcceleration;            // 0x015a3190
extern float gInterfaceBeginMoveAcceleration;   // 0x015a3194
extern uint8_t gInterfaceInNotified;            // 0x016a1104
extern uint8_t gInterfaceOutNotified;           // 0x016a1105
extern cInterfaceState gInterfaceIdleState;     // 0x015a30b4
extern cInterfaceState* gpInterfaceState;       // 0x016a10c8
// ---- items of slice s00ddf990 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00de6170 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned char DAT_016a0e08 = 0;
unsigned char DAT_016a140c = 0;
extern unsigned char DAT_016a0e18;
unsigned int DAT_016a1408 = 0;
class CFind1c {
public:
    void* find(void* out, void* key);
};
class CInsert {
public:
    void* insert(void* out, void* key, unsigned int v);
};
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
struct cSubPanel {
    void HandleMessage(int param_2);
};
struct ERBTree {
    void*         mpNode;    // +0x00
    void*         mpLeft;    // +0x04  (begin(); self-linked while empty)
    void*         mpRight;   // +0x08  (== &mpLeft while empty)
    void*         mpRoot;    // +0x0c  (root passed to DoNukeSubtree)
    union {
        unsigned char mFlag;     // +0x10  red/black flag byte
        unsigned int  mFlagWord; // +0x10  the whole word, zeroed by init passes
    };
    unsigned int  mCount;    // +0x14
    void*         mpPad18;   // +0x18
    void* find(void* out, void* key);                  // 0xe5c780
    void  insert(void* out, void* key, unsigned int);  // 0xa17a70
};
struct CRefCounted {
    virtual void V00();      // +0x00
    virtual void Release();  // +0x04
    virtual void Destroy();  // +0x08
};
struct CFindMixin {
    void* find(void* out, void* key);                 // 0xe5c780
    void  insert(void* out, void* key, unsigned int);  // 0xa17a70
};
struct CRecordStream {
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
    virtual EA::IO::IStream* GetStream();   // +0x18
};
struct CRecordSource {
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
    virtual EA::IO::IStream* GetStream();   // +0x18
    virtual void  Next();        // +0x1c
    virtual CRecordStream* GetSource();  // +0x20
    virtual void  V24();
};
struct CSimMinimapSink {
virtual void V00();
virtual void V04();
virtual void V08();
virtual void V0c();
virtual void V10();
virtual void V14();
virtual void V18();
virtual void V1c();
virtual void V20();
virtual void V24();
virtual void V28();
virtual void V2c();
virtual void V30();
virtual void V34();
virtual void V38();
    virtual void SetMinimap(int x, int y);      // +0x3c
};
struct CListNode {
    CListNode* mpNext;      // +0x00
};
struct CSimState {
    void*           mpVtbl00;   // +0x00
    CSimMinimapSink mSink;      // +0x04
    unsigned int    mPad08[6];  // +0x08 .. +0x1f
    CListNode       mListHead;  // +0x20 (self-linked circular list)
    unsigned int    mPad24[4];  // +0x24 .. +0x33
    unsigned int    mCount34;   // +0x34
    bool HasWorlds() const { return mListHead.mpNext != &mListHead || mCount34 != 0; }
    bool IsWorldActive(unsigned int* pKey);   // 0xb7d4f0
    void AttachPlanet(void* planet);          // 0xb7daf0
};
struct CBigEditorObject {
    void Activate(char, const char* tag, char); // 0xe3e350
};
static __forceinline CSimState* SimState() { return (CSimState*)::SP::PlanetImpostorManager(); }
static __forceinline CBigEditorObject* EditorObject() { return (CBigEditorObject*)::SP::Adjectives(); }
struct CWString {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08
};
struct CSPUILayout {
    unsigned int mData[6];      // +0x00 .. +0x17
    void Construct();           // 0x810000
    void Destroy();             // 0x811fe0
};
struct CDe1d8Block {
    unsigned int mBegin;        // +0x00
    unsigned int mEnd;          // +0x04
    unsigned int mCap;          // +0x08
    void Destroy();             // 0x4b5440
};
__forceinline void FreeStringBuffer(wchar_t* begin, wchar_t* cap) {
    long bytes = (long)((char*)cap - (char*)begin);
    if (((bytes & ~1L) > 2) && begin != 0)
        operator delete[](begin);
}
struct CGGEUserData {
    void*           mpVtbl00;      // +0x000
    void*           mpVtbl04;      // +0x004
    void*           mpVtbl08;      // +0x008
    void*           mpVtbl0c;      // +0x00c
    void*           mpHandler;     // +0x010 (EA::Messaging handler)
    void*           mHandlerArg0;  // +0x014
    void*           mHandlerArg1;  // +0x018
    void*           mHandlerArg2;  // +0x01c
    void*           mHandlerArg3;  // +0x020
    void*           mpHeap24;      // +0x024
    unsigned int    mZero28;       // +0x028
    unsigned int    mZero2c;       // +0x02c
    unsigned int    mPad30;        // +0x030
    unsigned int    mPad34;        // +0x034
    unsigned int    mZero38;       // +0x038
    ERBTree         mTree3c;       // +0x03c
    ERBTree         mTree58;       // +0x058
    ERBTree         mTree74;       // +0x074
    ERBTree         mTree90;       // +0x090
    ERBTree         mTreeAc;       // +0x0ac
    unsigned char   mFlagC8;       // +0x0c8
    unsigned char   mFlagC9;       // +0x0c9
    unsigned char   mPadCa[2];     // +0x0ca
    unsigned int    mZeroCc;       // +0x0cc
    CWString        mPath;         // +0x0d0
    unsigned int    mPadDc;        // +0x0dc
    unsigned int    mZeroE0;       // +0x0e0
    unsigned char   mFlagE4;       // +0x0e4
    unsigned char   mPadE5[3];     // +0x0e5
    unsigned int    mZeroE8;       // +0x0e8
    unsigned char   mByteEc;       // +0x0ec
    unsigned char   mByteEd;       // +0x0ed
    unsigned char   mByteEe;       // +0x0ee
    unsigned char   mByteEf;       // +0x0ef
    unsigned int    mZeroF0;       // +0x0f0
    unsigned char   mByteF4;       // +0x0f4
    unsigned char   mPadF5[3];     // +0x0f5
    unsigned int    mZeroF8;       // +0x0f8
    unsigned int    mZeroFc;       // +0x0fc
    unsigned char   mByte100;      // +0x100
    unsigned char   mByte101;      // +0x101
    unsigned char   mByte102;      // +0x102
    unsigned char   mFlag103;      // +0x103
    unsigned char   mByte104;      // +0x104
    unsigned char   mPad105[3];    // +0x105
    unsigned int    mZero108;      // +0x108
    unsigned int    mConst10c;     // +0x10c (initialised to 9)
    void*           mpHeap110;     // +0x110
    unsigned int    mZero114;      // +0x114
    unsigned int    mZero118;      // +0x118
    unsigned int    mPad11c;       // +0x11c
    unsigned int    mPad120;       // +0x120
    ERBTree         mTree124;      // +0x124
    unsigned int    mPad140;       // +0x140
    CSPUILayout     mLayout144;    // +0x144
    CRefCounted*    mpRef15c;      // +0x15c
    CRefCounted*    mpRef160;      // +0x160
    CRefCounted*    mpRef164;      // +0x164
    CRefCounted*    mpRef168;      // +0x168
    CRefCounted*    mpRef16c;      // +0x16c
    CRefCounted*    mpRef170;      // +0x170
    CRefCounted*    mpRef174;      // +0x174
    unsigned int    mZero178;      // +0x178
    unsigned char   mByte17c;      // +0x17c
    unsigned char   mPad17d[3];    // +0x17d
    unsigned int    mPad180;       // +0x180
    unsigned int    mZero184;      // +0x184
    unsigned int    mZero188;      // +0x188
    unsigned int    mZero18c;      // +0x18c
    unsigned int    mZero190;      // +0x190
    float           mZero194;      // +0x194
    CRefCounted*    mpRef198;      // +0x198
    CRefCounted*    mpRef19c;      // +0x19c
    CRefCounted*    mpRef1a0;      // +0x1a0
    CRefCounted*    mpRef1a4;      // +0x1a4
    CRefCounted*    mpRef1a8;      // +0x1a8
    CRefCounted*    mpRef1ac;      // +0x1ac
    CRefCounted*    mpRef1b0;      // +0x1b0
    CRefCounted*    mpRef1b4;      // +0x1b4
    CRefCounted*    mpRef1b8;      // +0x1b8
    CRefCounted*    mpRef1bc;      // +0x1bc
    CRefCounted*    mpRef1c0;      // +0x1c0
    CRefCounted*    mpRef1c4;      // +0x1c4
    CRefCounted*    mpRef1c8;      // +0x1c8
    CRefCounted*    mpRef1cc;      // +0x1cc
    CRefCounted*    mpRef1d0;      // +0x1d0
    CRefCounted*    mpRef1d4;      // +0x1d4
    CDe1d8Block     mBlock1d8;     // +0x1d8
    unsigned int    mPad1e4;       // +0x1e4
    unsigned int    mPad1e8;       // +0x1e8
    unsigned int    mZero1ec;      // +0x1ec
    unsigned char   mByte1f0;      // +0x1f0
    unsigned char   mByte1f1;      // +0x1f1
    unsigned char   mPad1f2[3];    // +0x1f2
    unsigned char   mByte1f5;      // +0x1f5
    unsigned char   mByte1f6;      // +0x1f6
    unsigned char   mPad1f7;       // +0x1f7
    unsigned int    mZero1f8;      // +0x1f8
    unsigned int    mZero1fc;      // +0x1fc
    unsigned int    mPad200[19];   // +0x200 .. +0x24b
    unsigned char   mByte24c;      // +0x24c
    unsigned char   mByte24d;      // +0x24d
    unsigned char   mPad24e[2];    // +0x24e
    void*           mpPtr250;      // +0x250
    ERBTree         mTree254;      // +0x254
    unsigned char   mByte270;      // +0x270
    unsigned char   mByte271;      // +0x271

    void FUN_00de6650(float x, float y);
};
struct CWorldEntry {          // node of the world tree at +0x3c
    void*        mpNode;      // +0x00
    void*        mpLeft;      // +0x04
    void*        mpRight;     // +0x08
    void*        mpPad0c;     // +0x0c
    unsigned int mId;         // +0x10 (property-list id)
    unsigned int mPad14;      // +0x14
    unsigned int mPad18;      // +0x18
    unsigned int mKey;        // +0x1c (rbtree key)
};
struct CPropertyList;
struct CGGEPlanet;
struct CBannerGroup;
struct CStarManager;
struct CPropertyList {
    void SetId(V3_ const& id);                  // 0xb8da30
};
struct CGGEPlanet {
    void Construct();                           // 0xc725a0
    void SetProperties(CPropertyList* list);    // 0xc71750
};
struct CStarManager {
    CBannerGroup* GetBannerGroup();             // 0xba6d80
};
namespace SP { cStarManager* StarManager(); }
struct CFeedbackStore {
    ERBTree      mTree00;      // +0x00
    ERBTree      mTree1c;      // +0x1c
    unsigned int mPad38;       // +0x38
    ERBTree      mTree3c;      // +0x3c

    void FUN_00de6f20(unsigned int* pId, unsigned int* pKey);
    void FUN_00de7010();
};
struct CWorldNode {
    CWorldNode*  mpParent;   // +0x00
    CWorldNode*  mpLeft;     // +0x04
    CWorldNode*  mpRight;    // +0x08
    CWorldNode*  mpPad0c;    // +0x0c
    unsigned int mId;        // +0x10
    unsigned int mPartB;     // +0x14
    unsigned int mPartC;     // +0x18
};
struct CWorldKey {
    unsigned int mId;        // +0x00
    unsigned int mPartB;     // +0x04
    unsigned int mPartC;     // +0x08
};
inline bool WorldKeyLess(const CWorldNode* node, const CWorldKey* key) {
    if (node->mId != key->mId)
        return node->mId < key->mId;
    if (node->mPartC != key->mPartC)
        return node->mPartC < key->mPartC;
    return node->mPartB < key->mPartB;
}
inline bool WorldKeyLess(const CWorldKey* key, const CWorldNode* node) {
    if (key->mId != node->mId)
        return key->mId < node->mId;
    if (key->mPartC != node->mPartC)
        return key->mPartC < node->mPartC;
    return key->mPartB < node->mPartB;
}
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...); // 0x9216a0
struct CWorldContainer {
    ERBTree tree;       // +0x00

    void* NewNode(CWorldKey* key);                                        // 0xde4e20
    void* InsertAfter(void** out, CWorldNode* pos, CWorldKey* key, int);  // 0xde5740
    void* InsertUnique(void** out, CWorldKey* key, int);                  // 0xde5f60
    void* Insert(void** out, CWorldNode* pos, CWorldKey* key, unsigned int reserved);
};
struct WString {
    wchar_t* mpBegin;     // +0x00
    wchar_t* mpEnd;       // +0x04
    wchar_t* mpCapacity;  // +0x08
    uint32_t mAllocator;  // +0x0c
    struct CtorDoNotInitialize {};
    WString(CtorDoNotInitialize, uint32_t n) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
        *mpEnd = 0;
    }
    __forceinline WString(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((cWString*)this)->RangeInitialize(text);
    }
    __forceinline WString(const WString& other) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        const wchar_t* const source = other.mpBegin;
        const int n = (int)(other.mpEnd - source);
        ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
        wchar_t* const text = mpBegin;
        memcpy(text, source, n * 2);
        mpEnd = text + n;
        *mpEnd = 0;
    }
    __forceinline ~WString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline WString& operator=(const WString& other)
    {
        if (&other != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(other.mpBegin, other.mpEnd);
        return *this;
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
namespace port_00688f00 {
__declspec(noinline) inline WString operator+(const WString& a, const WString& b)  // 0x00688f00
{
    WString result(WString::CtorDoNotInitialize(), a.size() + b.size());
    ((WStr_s0042_92a0*)&result)->Append((const unsigned short*)a.mpBegin, (const unsigned short*)a.mpEnd);
    ((WStr_s0042_92a0*)&result)->Append((const unsigned short*)b.mpBegin, (const unsigned short*)b.mpEnd);
    return result;
}
}
struct ISaveArea {
    virtual void  V00();
    virtual void  V04();
    virtual void  V08();
    virtual void  V0c();
    virtual void  V10();
    virtual void  V14();
    virtual void  V18();
    virtual void  V1c();
    virtual void  V20();
    virtual void  V24();
    virtual wchar_t* GetSavePath();    // +0x28
};
struct CFileSink {
    virtual void AddRef();                     // +0x00
    virtual void Release();                    // +0x04
};
struct CDatabasePackedFile {  // EA::ResourceMan::DatabasePackedFile's base at +0x04
    void*     mPad00;                          // +0x00
    CFileSink mSink;                           // +0x04
};
struct CDbBase {
    virtual void B00();                        // +0x00
    virtual void B04();                        // +0x04
virtual void B08();
virtual void B0c();
virtual void B10();
virtual void B14();
virtual void B18();
virtual void B1c();
virtual void B20();
virtual void B24();
virtual void B28();
virtual void B2c();
virtual void B30();
virtual void B34();
virtual void B38();
    virtual bool Init(int flags, int arg);     // +0x3c
};
struct CDbStream {
    virtual void S00();                        // +0x00
    virtual void S04();                        // +0x04
    virtual void S08();                        // +0x08
virtual void S0c();
virtual void S10();
virtual void S14();
virtual void S18();
    virtual void Advance();                    // +0x1c
virtual void S20();
virtual void S24();
virtual void S28();
    virtual void SetPath(const wchar_t* path); // +0x2c
};
struct CObjectDatabase {
    CDbBase   mBase;                           // +0x00
    CDbStream mStream;                         // +0x04
};
struct SourceDatabase_0069fa60;
struct ObjectDatabase_0069fa60 {  // defined in SPEngine/SPObjectDatabase.cpp
    ObjectDatabase_0069fa60(SourceDatabase_0069fa60* database);  // 0x0069fa60
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    char mData[0x24];
};
struct Binder_00693900 { virtual ~Binder_00693900(); };  // defined in SPEngine/SPLoadSaveHelp.cpp
// A record of the database, open while this object lives.
struct C3Record {
    void*                       mpVtable;  // +0x00
    void*                       mpFile;    // +0x04
    SP::cIObjectDatabaseIStream* mpStream; // +0x08
    __forceinline C3Record(void* db, void* a, void* b, void* c) { ((C3ObjA*)this)->C3ObjA::C3ObjA((IC3Target*)db, a, b, c); }
    __forceinline ~C3Record() { ((Binder_00693900*)this)->Binder_00693900::~Binder_00693900(); }  // 0x00693900
};
extern unsigned int g_dw1897c18;                    // 0x01897c18
namespace Simulator { struct Attribute; }
extern Simulator::Attribute g_spaceGameDataAttributes[];  // 0x015a38b8
// ---- items of slice s00de6170 end

// ---- items of slice s00de7200 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char* kGUI_PanelIDs;                        // 0x016a1344
typedef unsigned int  uint;
typedef unsigned char uchar;
typedef unsigned long long u64;
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00F473A0 (EA allocator)
struct Handler {
    virtual int  AddRef();
    virtual int  Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void Init();   // 0x2c
};
struct VBase : Handler { int f; VBase(); };
struct HandlerA : VBase { virtual void Init(); };   // vtable 0x147dec8
struct HandlerB : VBase { virtual void Init(); };   // vtable 0x147df38
struct HandlerC : VBase { virtual void Init(); };   // vtable 0x147dfc0
struct H0  : Handler { char pad[0x28]; H0(); };           // 0x2c, ctor 0x00dea500
struct H2  : Handler { char pad[0xa4]; H2(); };           // 0xa8, ctor 0x00e008e0 (cSPUIGlobalUIRootWinProc)
struct H3  : Handler { char pad[0xe4]; H3(); };           // 0xe8, ctor 0x00de2d00
struct H11 : Handler { char pad[0x4c]; H11(); };          // 0x50, ctor 0x00de3370
struct H12 : Handler { char pad[0xc]; H12(); };           // 0x10, ctor 0x00deb670
struct cNotifyAttackListener  : Handler { char pad[0x14]; cNotifyAttackListener(); };           // 0x18, ctor 0x00dee320
struct H13 : Handler { char pad[0x174]; H13(); };         // 0x178, ctor 0x00dfb9c0
struct Items {
    virtual int  AddRef();
    virtual int  Release();
    char pad[0x6da4 + 4];
    Items();
};
extern "C" void FUN_00de4f50(Items* it, int n);  // 0x00de4f50
unsigned char FUN_00685520(int n);                        // cdecl
struct RbNode {                                     // eastl::rbtree_node_base
    RbNode*  mpLeft;                                // +0x00
    RbNode*  mpRight;                               // +0x04
    RbNode*  mpParent;                              // +0x08
    uint8_t  mColor;                                // +0x0c
    uint8_t  mPad0d[3];
};
struct IntMap {
    uint32_t mPad00;                                // +0x00
    RbNode   mAnchor;                               // +0x04
    uint32_t mPad14;                                // +0x14
    Handler** Slot(int* pKey) { return &(*(MapIndex::Map<int, Handler*>*)this)[*pKey]; }
};
struct Prop {
    void* data;       // +0
    char  pad[0xc];
    uchar flags;      // +0x10
    uchar pad2;
    short type;       // +0x12
};
struct PropList { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
                  virtual void v8();
                  virtual bool Get(uint id, Prop** out); };   // 0x24
struct LayerMgr  { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3();
virtual void l4();
virtual void l5();
virtual void l6();
virtual void l7();
virtual void l8();
virtual void l9();
virtual void l10();
                   virtual void Set(uint id, int v); };                   // 0x2c
extern "C" LayerMgr*  ShadowWorld() throw(...);                     // 0x0067cb20
uint gPanelMessageIds[0x25] = {
    0x04fd2bce, 0x04fd2bd3, 0x04530082, 0x0625d27c, 0x05120263, 0x05b9ba6c, 0x05120264, 0x0574f0a6, 0x064a5044,
    0x064a504a, 0x05bd6378, 0x05dd52c7, 0x030c11c7, 0x05d3c4e1, 0x0625e26a, 0x06579712, 0x0238de9c, 0x99eda4cd,
    0x05d6404b, 0x05d663cd, 0x05d66be3, 0x05d6714b, 0x05d676ed, 0x06382db7, 0x3b60b3ad, 0x0680c633, 0x049731ad,
    0x061d72de, 0x044f1189, 0x066f6b6f, 0xcc0bf723, 0x07be7df5, 0x07c3cd3d, 0x07ca274b, 0x04249453, 0xcc0bf725,
    0xcc0bf724 };
struct Ctl {
    char   pad0[0x10];
    EA::Messaging::Server* mServer;      // +0x10
    void*      mTarget;      // +0x14
    uint*      mTable;       // +0x18
    uint       mCount;       // +0x1c
    uint       mZero;        // +0x20
    char   pad1[0xd0];
    uchar  mOpt;             // +0xf4
    char   pad2[0x2f];
    IntMap mHandlers;        // +0x124
    char   pad3[0x78];
    Items* mGrid[9];         // +0x1b4 .. +0x1d4
    char   pad4[0x14];
    int    m1ec;             // +0x1ec

    void Ctor();             // 0x00de76b0
};
void __fastcall FUN_00de63e0(void* owner);        // 0x00de63e0
static inline void Assign(Items*& slot, Items* p)
{
    Items* old = slot;
    if (p != old) {
        if (p) p->AddRef();
        slot = p;
        if (old) old->Release();
    }
}
struct Key { uint32_t a, b, c; };                   // EA::ResourceMan::Key
struct RefObj {                                     // an IAutoRefCount target
    virtual void s00();                             // +0x00
    virtual int  Release();                         // +0x04
    virtual void s08(int nFlag);                    // +0x08
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
    virtual void s2c();
    virtual void Stop();                            // +0x30
};
struct FeedbackNode : RbNode {                      // node of map<ResourceMan::Key, AutoRefCount>
    Key   mKey;                                     // +0x10
    void* mpValue;                                  // +0x1c
};
struct KeyRbTree {                                  // RbTree_00a21dc0 at +0x70
    void*  mpRoot;                                  // +0x00
    RbNode mAnchor;                                 // +0x04  (end = &mAnchor)
};
struct FeedbackInsertValue;
struct FeedbackInsertTag;
struct FeedbackIterator {                           // eastl rbtree iterator: the copy ctor gives it the hidden out-param ABI
    FeedbackNode* mpNode;
    FeedbackIterator() {}
    FeedbackIterator(RbNode* p) : mpNode((FeedbackNode*)p) {}
    FeedbackIterator(const FeedbackIterator& x) : mpNode(x.mpNode) {}
    FeedbackNode* operator->() const { return mpNode; }
};
struct FeedbackLess {                               // Less: instance, group, type
    bool operator()(const Key& a, const Key& b) const
    {
        if (a.a != b.a)
            return a.a < b.a;
        if (a.c != b.c)
            return a.c < b.c;
        return a.b < b.b;
    }
};
struct FeedbackMap {
    FeedbackLess mCompare;                          // +0x00 (empty comparator, keeps mAnchor at +0x04)
    RbNode    mAnchor;                              // +0x04  (begin = mpRight, end = &mAnchor)
    uint32_t  mCount;                               // +0x14
    uint8_t   mPad18[0x70 - 0x18];
    KeyRbTree mKeyTree;                             // +0x70
    void  FindUintKey(FeedbackNode** ppNode, const uint32_t* pKey);  // 0x00e5c780 (eastl rbtree find)
    FeedbackIterator end() { return FeedbackIterator(&mAnchor); }
    __declspec(noalias) FeedbackIterator FindKey(const Key& key);    // 0x00c7f560 (eastl rbtree lower_bound)
    void* FindOrInsertKey(const Key* pKey);                          // 0x00de7590
    void  EraseUintKey(const uint32_t* pKey);                        // 0x00de74c0
    __declspec(noalias) FeedbackIterator InsertKey(FeedbackIterator position, const FeedbackInsertValue& value, FeedbackInsertTag tag);  // 0x00de6900
};
struct WorldNode : RbNode {                         // node of map<Key, cSPUILayoutManager::cWorld>
    Key      mKey;                                  // +0x10
    uint32_t mValueA;                               // +0x1c
    uint32_t mValueB;                               // +0x20
    uint32_t mValueC;                               // +0x24
};
struct WorldEntry {                                 // pair<Key, cWorld> for an insert
    Key      mKey;                                  // +0x00
    uint32_t mA;                                    // +0x0c
    uint32_t mB;                                    // +0x10
    uint32_t mC;                                    // +0x14
};
struct WorldInsertResult {
    WorldNode* mpNode;                              // +0x00
    uint8_t    mbExisting;                          // +0x04
    uint8_t    mPad05[3];
};
struct WorldMap {
    uint32_t mPad00;                                // +0x00
    RbNode   mAnchor;                               // +0x04
    uint32_t mPad14;                                // +0x14
    struct UniqueKeysTag { char c; };               // eastl true_type, passed by value
    void Insert(WorldInsertResult* pResult, const Key* pKey, UniqueKeysTag tag);   // 0x00de5f60
};
struct ReaderHost {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
    virtual EA::IO::IStream* GetStream();           // +0x18
};
struct Reader {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
    virtual void  ReadKey(void* pOut);              // +0x18
    virtual void  NextKey();                        // +0x1c
    virtual ReaderHost* GetHost();                  // +0x20
};
extern "C" void FUN_00ae2ed0(void* pReader, void* pOut) throw(...);        // 0x00ae2ed0
void ReadWorldMap(Reader* pReader, WorldMap* pMap); // 0x00de7200
struct KeyVector {                                  // eastl::sp_vector<EA::ResourceMan::Key>
    uint32_t mPad00;                                // +0x00
    Key*     mpEnd;                                 // +0x04
    Key*     mpCap;                                 // +0x08
    void DoInsertValue(EA::ResourceMan::Key* pPos, const EA::ResourceMan::Key& value);   // 0x004e3e10
};
struct KeyListNode : RbNode {
    uint32_t mPad10;                                // +0x10
    uint32_t mPad14;                                // +0x14
    uint32_t mPad18;                                // +0x18
    Key      mKey;                                  // +0x1c
};
struct KeyCollector {
    uint8_t mPad00[0x3c];
    RbNode  mAnchor;                                // +0x3c
    void CollectKeys(KeyVector* pOut);              // 0x00de7530
};
struct EffectNode : RbNode {
    int       mKey;                                 // +0x10
    RefObj*   mpEffect;                             // +0x14
};
extern "C" cGalaxyGameEntryScreen_s00df_8730* PollenManager() throw(...);                               // 0x00df5f40
struct SimTeardown {
    uint8_t    mPad00[0x10];
    void*      mpServer;                            // +0x10
    void*      mpTarget;                            // +0x14
    uint*      mpTable;                             // +0x18
    uint       mCount;                              // +0x1c
    uint       mZero;                               // +0x20
    uint8_t    mPad24[0x124 - 0x24];
    IntMap     mHandlers;                           // +0x124
    uint8_t    mPad13c[0x160 - 0x13c];
    RefObj*    mpC160;                              // +0x160
    RefObj*    mpC164;                              // +0x164
    RefObj*    mpC168;                              // +0x168
    RefObj*    mpC16c;                              // +0x16c
    RefObj*    mpC170;                              // +0x170
    RefObj*    mpC174;                              // +0x174
    uint8_t    mPad178[0x198 - 0x178];
    RefObj*    mpC198;                              // +0x198
    RefObj*    mpC19c;                              // +0x19c
    RefObj*    mpC1a0;                              // +0x1a0
    RefObj*    mpC1a4;                              // +0x1a4
    RefObj*    mpC1a8;                              // +0x1a8
    uint32_t   mPad1ac;                             // +0x1ac
    RefObj*    mpC1b0;                              // +0x1b0
    RefObj*    mGrid[9];                            // +0x1b4
    RefObj**   mpVecBegin;                          // +0x1d8
    RefObj**   mpVecEnd;                            // +0x1dc
    uint8_t    mPad1e0[0x250 - 0x1e0];
    RefObj*    mpC250;                              // +0x250
    void Teardown();                                // 0x00de7eb0
};
static void ReleaseSlot(RefObj*& pSlot, int nVTableSlot)
{
    if (pSlot) {
        RefObj* pOld = pSlot;
        pSlot = 0;
        if (nVTableSlot == 8)
            pOld->s08(1);
        else
            pOld->Release();
    }
}
// ---- items of slice s00de7200 end

// ---- items of slice s00de81b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" cSPUILayerManager* __cdecl Canvas_0067cad0();   // 0x67cad0  bounding-box manager
extern "C" void* __cdecl FUN_0067dcc0();   // 0x67dcc0  SP::MessageServer
namespace SP { extern "C" void* __cdecl Renderer_0067dd50() throw(...); }   // 0x67dd50
extern "C" CB* __cdecl GalaxyStarLinks();   // 0xdd9190  CB object
extern "C" void* __cdecl CopyPtrs_0042f530(void* a, void* b, void* c); // 0x42f530  copy/erase helper
extern "C" void  __cdecl HelpWFun(void* a, void* b);          // 0x804ed0
extern "C" char __cdecl FUN_00809db0(void* where, const void* key) throw(...);   // 0x809db0  UI::CalloutMessageBox
extern "C" float __fastcall FUN_00dde5c0(void* self);                               // 0xdde5c0
extern "C" void  __fastcall FUN_00df6db0(void* self, int, int state);               // 0xdf6db0  cGameUIData::SetUIState
uint8_t g_CBEnabled = 0;      // 0x16a1348
uint8_t g_CBIndex = 0;        // 0x16a0fa8
extern float    gGalaxySpinEffectThreshold;  // 0x16a0f68
uint8_t g_bSomeFlag = 0;      // 0x16a0e78
static const float kfMsScale = 1000.0f;   // 0x13ec5b4
static const float kfHalf    = 0.5f;      // 0x1471064
typedef void (__thiscall* VFn0)(void*);
typedef void (__thiscall* VFn1)(void*, int);
typedef char (__thiscall* VFnC)(void*);
typedef void* (__thiscall* VFnP)(void*);
static inline void** VT(void* o) { return *(void***)o; }
static inline void  VCall0(void* o, int slot) { ((VFn0)VT(o)[slot])(o); }
static inline void  VCall1(void* o, int slot, int a) { ((VFn1)VT(o)[slot])(o, a); }
static inline char  VCallC(void* o, int slot) { return ((VFnC)VT(o)[slot])(o); }
static inline void* VCallP(void* o, int slot) { return ((VFnP)VT(o)[slot])(o); }
static inline void ReleaseSlot_s00de_81b0(void** slot)
{
    void* p = *slot;
    if (p) {
        *slot = 0;
        VCall0(p, 1);                 // vt +0x04
    }
}
static inline void ReleaseSlotChecked(void** slot)
{
    void* p = *slot;
    if (p && VCallC(p, 4))            // vt +0x10
        VCall1(p, 3, 1);              // vt +0x0c(1)
    p = *slot;
    if (p) {
        *slot = 0;
        VCall0(p, 1);                 // vt +0x04
    }
}
struct ModeHistory
{
    uint32_t* mpBegin;            // 0x000
    uint32_t* mpEnd;              // 0x004
    uint32_t* mpCap;              // 0x008
};
struct GalaxyEntry
{
    void**    vtable;             // 0x000
    uint8_t   pad004[4];          // 0x004
    void*     mpMessageTarget;    // 0x008  opaque handle broadcast to
    void*     mpCalloutTarget;    // 0x00c  opaque handle used by CalloutMessageBox
    uint8_t   pad010[0x28];       // 0x010..0x037
    void*     mpModeTarget;       // 0x038  refcounted current mode/effects world
    uint8_t   pad03c[0x8c];       // 0x03c..0x0c7
    uint8_t   mbC8;               // 0x0c8
    uint8_t   mbC9;               // 0x0c9
    uint8_t   pad0ca[2];          // 0x0ca..0x0cb
    void*     mpBoundingBox;      // 0x0cc
    uint8_t   pad0d0[0x2c];       // 0x0d0..0x0fb
    void*     mpUIData;           // 0x0fc  (UI data object; +0xb8 holds the state owner)
    uint8_t   mb100;              // 0x100
    uint8_t   pad101[2];          // 0x101..0x102
    uint8_t   mb103;              // 0x103  "refresh icons" request
    uint8_t   pad104[4];          // 0x104..0x107
    int32_t   mn108;              // 0x108  current mode
    int32_t   mn10c;              // 0x10c  requested mode
    ModeHistory mModeHistory;     // 0x110  mode history vector
    uint8_t   pad11c[8];          // 0x11c..0x123
    void*     mpMapRoot;          // 0x124  int -> object map (root)
    void*     mpMapSentinel;      // 0x128  map sentinel / head link
    void*     mpMapFirst;         // 0x12c  first map node
    void*     mpMapLast;          // 0x130
    uint8_t   pad134[0x0c];       // 0x134..0x13f
    uint8_t   mb140;              // 0x140
    uint8_t   pad141[3];          // 0x141..0x143
    uint8_t   mLayout[0x18];      // 0x144  embedded cSPUILayout
    void*     mpEffectsWorld;     // 0x15c
    void*     mp160;              // 0x160
    void*     mp164;              // 0x164
    void*     mp168;              // 0x168
    void*     mp16c;              // 0x16c
    void*     mp170;              // 0x170
    uint8_t   pad174[0x10];       // 0x174..0x183
    void*     mp184;              // 0x184  window host
    uint8_t   pad188[0x10];       // 0x188..0x197
    void*     mp198;              // 0x198
    void*     mp19c;              // 0x19c
    void*     mp1a0;              // 0x1a0
    void*     mp1a4;              // 0x1a4
    void*     mp1a8;              // 0x1a8
    uint8_t   pad1ac[4];          // 0x1ac..0x1af
    void*     mp1b0;              // 0x1b0
    uint8_t   pad1b4[0x24];       // 0x1b4..0x1d7
    void**    mpEffectVecBegin;   // 0x1d8  AutoRefCount<cIVisualEffect> vector
    void**    mpEffectVecEnd;     // 0x1dc
    uint8_t   pad1e0[0x0c];       // 0x1e0..0x1eb
    int32_t   mn1ec;              // 0x1ec  number of selectable modes
    uint8_t   pad1f0[6];          // 0x1f0..0x1f5
    uint8_t   mb1f6;              // 0x1f6  "drop star manager overlay" request
};
// ---- items of slice s00de81b0 end

extern "C" char vtbl_UI_BehaviorMessage[];     // 0x013eb90c
extern "C" char vtbl_SlotMessage[];            // 0x013eb844

struct cInterfaceMoveMessage {
    const void* mpVftable;      // +0x00
    uint32_t mnRefCount;        // +0x04
    uint32_t mnParam;           // +0x08
    uint32_t mUnknown0c[9];     // +0x0c..0x2c
    uint32_t mnMessageID;       // +0x30
    uint32_t mUnknown34;        // +0x34
    uint32_t mnMask;            // +0x38
    uint32_t mUnknown3c;        // +0x3c

    cInterfaceMoveMessage()
    {
        mnMessageID = 0;
        mpVftable = vtbl_UI_BehaviorMessage;
        _InterlockedExchange((volatile long*)&mnRefCount, 0);
        mpVftable = vtbl_SlotMessage;
        mnMask = 0;
    }
    ~cInterfaceMoveMessage() { ((SlotMessage*)this)->Destruct(); }
};

static __forceinline float MoveMilliseconds(const float& fAcceleration)
{
    const float fHalf = sqrtf(1.0f / fAcceleration);
    return (fHalf + fHalf) * 1000.0f;
}

// Accelerates over the first half of the move and brakes over the second one (0x00dde7f0 is the same curve).
static __forceinline double EaseMove(float fTime, float fAcceleration)
{
    const float fDouble = fTime * 2.0f;
    if (1.0f > fDouble) {
        const float f = sqrtf(1.0f / fAcceleration) * fDouble;
        return fAcceleration * f * f * 0.5f;
    }
    const float f = sqrtf(1.0f / fAcceleration) * (2.0f - fDouble);
    return 1.0f - fAcceleration * f * f * 0.5f;
}

static __forceinline float MoveFraction(uint32_t nTimer, const float& fAcceleration)
{
    return (float)nTimer / MoveMilliseconds(fAcceleration);
}

// @ 0x00de00e0
void cInterfaceSequence::Update(uint32_t nElapsed, uint32_t nUnused)
{
    mnTimer += nElapsed;
    float fTime = MoveFraction(mnTimer, gInterfaceAcceleration);

    if (mnMove == kInterfaceMoveIn && fTime > 1.0f) {
        mnMove = kInterfaceMoveDone;
        cInterfaceMoveMessage msg;
        msg.mnParam = 2;
        SP::MessageServer()->MessageSend(0x7be7df5, &msg, 0);
        fTime = 1.0f;
    }
    if (mnMove == kInterfaceMoveDone)
        fTime = 1.0f;
    if (mnMove == kInterfaceMoveOut) {
        if (fTime > 1.0f) {
            cInterfaceMoveMessage msg;
            msg.mnParam = 4;
            SP::MessageServer()->MessageSend(0x7be7df5, &msg, 0);
            fTime = 1.0f;
            gpInterfaceState = &gInterfaceIdleState;
        }
        fTime = 1.0f - fTime;
    }

    const float fBlend = (float)EaseMove(fTime, gInterfaceAcceleration);
    if (mnMove == kInterfaceMoveOut) {
        if (1.0f - fBlend < gInterfaceNotifyThreshold) {
            gInterfaceOutNotified = 0;
        } else if (!gInterfaceOutNotified) {
            gInterfaceOutNotified = 1;
            cInterfaceMoveMessage msg;
            msg.mnParam = 5;
            SP::MessageServer()->MessageSend(0x7be7df5, &msg, 0);
        }
    }
    if (mnMove == kInterfaceMoveIn) {
        if (gInterfaceNotifyThreshold > fBlend) {
            gInterfaceInNotified = 0;
        } else if (!gInterfaceInNotified) {
            gInterfaceInNotified = 1;
            cInterfaceMoveMessage msg;
            msg.mnParam = 1;
            SP::MessageServer()->MessageSend(0x7be7df5, &msg, 0);
        }
    }
    if (mnMove != kInterfaceMoveDone) {
        const float fAngleBlend = SseClamp(fBlend * 3.0f, 0.0f, 1.0f);
        mfValue = (mfToValue - mfFromValue) * fBlend + mfFromValue;
        mfAngle = (-gInterfaceHalfPi - mfFromAngle) * fAngleBlend + mfFromAngle;
        mfDistance = (1.0f - fBlend) * mfFromDistance;
    }
}

// @ 0x00de0450
void cInterfaceBeginSequence::Update(uint32_t nElapsed, uint32_t nUnused)
{
    const float fEnd = 1.0f;
    const float& fAcceleration = gInterfaceBeginMoveAcceleration;
    mnTimer += nElapsed;
    float fTime = MoveFraction(mnTimer, fAcceleration);

    if (mnMove == kInterfaceMoveIn && fTime > fEnd) {
        mnMove = kInterfaceMoveDone;
        cInterfaceMoveMessage msg;
        msg.mnParam = 2;
        EA::Messaging::Server* const pServer = SP::MessageServer();
        pServer->MessageSend(0x7c3cd3d, &msg, 0);
        fTime = fEnd;
    }
    if (mnMove == kInterfaceMoveDone)
        fTime = fEnd;
    if (mnMove == kInterfaceMoveOut) {
        if (fTime > fEnd) {
            cInterfaceMoveMessage msg;
            msg.mnParam = 4;
            EA::Messaging::Server* const pServer = SP::MessageServer();
            pServer->MessageSend(0x7c3cd3d, &msg, 0);
            fTime = fEnd;
            gpInterfaceState = &gInterfaceIdleState;
        }
        fTime = fEnd - fTime;
    }

    const float fBlend = (float)EaseMove(fTime, fAcceleration);
    mfValue = (mfToValue - mfFromValue) * fBlend + mfFromValue;
    mfAngle = (gInterfaceHalfPi - mfFromAngle) * fBlend + mfFromAngle;
    mfDistance = (mfToDistance - mfFromDistance) * fBlend + mfFromDistance;
}

// @ 0x00de63e0
void __fastcall FUN_00de63e0(void* owner)
{
    WString fileName(L"GGEUserData.dat");
    WString savePath(((ISaveArea*)SP_GetSaveArea(0x4729a47))->GetSavePath());
    WString path(savePath);
    path = port_00688f00::operator+(path, fileName);

    CDatabasePackedFile* const file = (CDatabasePackedFile*)new ("Simulator", 0, 0, 0, 0) EA::ResourceMan::DatabasePackedFile(0, 0);
    if (file)
        file->mSink.AddRef();
    CObjectDatabase* const db = (CObjectDatabase*)new ("Simulator", 0, 0, 0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)file);
    if (db)
        db->mBase.B00();

    db->mStream.S04();
    db->mStream.SetPath(path.mpBegin);
    if (db->mBase.Init(1, 0)) {
        C3Record record(db, &g_dw1897c18, &g_dw1897c18, &g_dw1897c18);
        SP::cVarListSerializer serializer(owner, (SP::cDataSerializerGeneric*)g_spaceGameDataAttributes, SP::cVarListSerializer::kSignature);
        serializer.Serialize(*record.mpStream);
        db->mStream.Advance();
    }
    db->mStream.S08();
    db->mBase.B04();
    if (file)
        file->mSink.Release();
}

// Empties the tree and re-links its anchor.
static __forceinline void ResetWorldTree(ERBTree& tree)
{
    ((WorldMapStorage*)&tree)->DoNukeSubtree((eastl::rbtree_node_base*)tree.mpRoot);
    tree.mpLeft = &tree.mpLeft;
    tree.mpRight = &tree.mpLeft;
    tree.mpRoot = 0;
    tree.mFlag = 0;
    tree.mCount = 0;
}

// @ 0x00de6650
void CGGEUserData::FUN_00de6650(float x, float y)
{
    int roundedY = SseRoundToInt(y * 1000.0f);
    int roundedX = SseRoundToInt(x * 1000.0f);
    CSimState* sim = SimState();
    if (sim->HasWorlds()) {
        if (DAT_016a0e08 != 0) {
            DAT_016a140c = 1;
            CListNode* head = &SimState()->mListHead;
            unsigned int count = 0;
            for (CListNode* n = head->mpNext; n != head; n = n->mpNext)
                count++;
            CSimState* target = SimState();
            target->mSink.SetMinimap(roundedY, roundedX);
            ((cPlanetModel_s00b8_c330*)::SP::PlanetModel())->UpdateMinimap(roundedY, 0, 0);
            if (count != DAT_016a1408)
                DAT_016a1408 = count;
        } else if (DAT_016a140c != 0) {
            DAT_016a140c = 0;
            if (DAT_016a0e18 != 0)
                EditorObject()->Activate(0, (const char*)0x2ccd1d2, 0);
        }
    } else if (DAT_016a140c != 0) {
        ResetWorldTree(mTree58);
        DAT_016a140c = 0;
        if (DAT_016a0e18 != 0)
            EditorObject()->Activate(0, (const char*)0x1654c05, 0);
    } else {
        ResetWorldTree(mTree58);
    }
}

// @ 0x00de67b0
int* __fastcall FUN_00de67b0(int param_1)
{
    int zero = 0;
    volatile int* p = (int*)param_1;
    p[2] = zero;
    p[3] = zero;
    p[4] = zero;
    p[3] = zero;
    *(volatile char*)(param_1 + 0x10) = (char)zero;
    p[5] = zero;
    volatile int* iVar1 = (int*)(param_1 + 4);
    *iVar1 = (int)iVar1;
    p[2] = (int)iVar1;
    p[9] = zero;
    p[10] = zero;
    p[0xb] = zero;
    p[10] = zero;
    *(volatile char*)(param_1 + 0x2c) = (char)zero;
    p[0xc] = zero;
    iVar1 = (int*)(param_1 + 0x20);
    *iVar1 = (int)iVar1;
    p[9] = (int)iVar1;
    p[0x10] = zero;
    p[0x11] = zero;
    p[0x12] = zero;
    p[0x11] = zero;
    *(volatile char*)(param_1 + 0x48) = (char)zero;
    p[0x13] = zero;
    iVar1 = (int*)(param_1 + 0x3c);
    *iVar1 = (int)iVar1;
    p[0x10] = (int)iVar1;
    p[0x17] = zero;
    p[0x18] = zero;
    p[0x19] = zero;
    iVar1 = (int*)(param_1 + 0x58);
    *iVar1 = (int)iVar1;
    p[0x17] = (int)iVar1;
    p[0x18] = zero;
    *(volatile char*)(param_1 + 0x64) = (char)zero;
    p[0x1a] = zero;
    iVar1 = (int*)(param_1 + 0x74);
    iVar1[1] = zero;
    iVar1[2] = zero;
    iVar1[3] = zero;
    *iVar1 = (int)iVar1;
    p[0x1e] = (int)iVar1;
    p[0x1f] = zero;
    *(volatile char*)(param_1 + 0x80) = (char)zero;
    p[0x21] = zero;
    return (int*)param_1;
}

// @ 0x00de6840
void __cdecl FUN_00de6840(CRecordSource* reader, ERBTree* tree)
{    ((WorldMapStorage*)tree)->DoNukeSubtree((eastl::rbtree_node_base*)tree->mpRoot);
    tree->mpLeft = &tree->mpLeft;
    tree->mpRight = &tree->mpLeft;
    tree->mpRoot = 0;
    tree->mFlag = 0;
    tree->mCount = 0;

    unsigned int count = 0;
    EA::IO::IStream* stream = reader->GetSource()->GetStream();
    EA::IO::ReadInt32(stream, (int32_t *)&count, 1, 0);
    for (unsigned int i = 0; i < count; ++i) {
        unsigned int value;
        void* iter[2];
        union { unsigned int mDword; unsigned char mByte; } flag;

        stream = reader->GetSource()->GetStream();
        EA::IO::ReadInt32(stream, (int32_t *)&value, 1, 0);
        reader->Next();
        flag.mByte = 0;
        ((CFindMixin*)tree)->insert(iter, &value, flag.mDword);
    }
    return reader->Next();
}

// @ 0x00de6900
void* CWorldContainer::Insert(void** out, CWorldNode* pos, CWorldKey* key, unsigned int)
{
    if (pos == (CWorldNode*)tree.mpLeft || pos == (CWorldNode*)&tree.mpLeft) {
        if (tree.mCount != 0) {
            CWorldNode* root = (CWorldNode*)tree.mpLeft;
            if (WorldKeyLess(root, key)) {
                InsertAfter(out, root, key, 0);
                return out;
            }
        }
        void* iter[2];
        union { unsigned int mDword; unsigned char mByte; } flag;
        flag.mByte = 0;
        InsertUnique(iter, key, flag.mDword);
        *out = iter[0];
        return out;
    }

    CWorldNode* next = NextNode(pos);
    if (WorldKeyLess(pos, key) && WorldKeyLess(key, next)) {
        if (pos->mpParent != 0) {
            void* node = NewNode(key);
            RBTreeInsert_009216a0(node, next, &tree.mpLeft, 0);
            tree.mCount++;
            *out = node;
            return out;
        }
        InsertAfter(out, pos, key, 0);
        return out;
    }

    void* iter[2];
    union { unsigned int mDword; unsigned char mByte; } flag;
    flag.mByte = 0;
    InsertUnique(iter, key, flag.mDword);
    *out = iter[0];
    return out;
}
int * __fastcall FUN_00de67b0(int);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cPlanetImpostorManager; }
namespace SP { SP::cPlanetImpostorManager * PlanetImpostorManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cIMovieSystem; }
namespace SP { SP::cIMovieSystem * MovieSystem(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
struct CPlanet { void * ctor_00c725a0(); };

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0147e0c4[];
extern "C" unsigned char g_0147e0d0[];
extern "C" unsigned char g_0147e0e0[];
extern "C" unsigned char g_0147e0fc[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
#pragma pack(push, 1)
struct il2c_bc0_s00de6be0 { virtual void f();  __forceinline il2c_bc0_s00de6be0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00de6be0 { virtual void f();  __forceinline il2c_bc1_s00de6be0() {  } };
#pragma pack(pop)
struct S1_00de6be0 {
    int f_0;
};
// @ 0x00de6be0
CGGEUserData* __fastcall FUN_00de6be0(CGGEUserData* p)
{
    char* __restrict rp_self = (char*)p;
    int n1 = 0;
    ((il2c_bc0_s00de6be0*)((char*)p + 4))->il2c_bc0_s00de6be0::il2c_bc0_s00de6be0();
    ((il2c_bc1_s00de6be0*)((char*)p + 8))->il2c_bc1_s00de6be0::il2c_bc1_s00de6be0();
    *(int*)rp_self = (int)g_0147e0fc;
    *(int*)(rp_self + 4) = (int)g_0147e0e0;
    *(int*)(rp_self + 8) = (int)g_0147e0d0;
    *(int*)(rp_self + 12) = (int)g_0147e0c4;
    *(int*)(rp_self + 16) = n1;
    *(int*)(rp_self + 20) = n1;
    *(int*)(rp_self + 24) = n1;
    *(int*)(rp_self + 28) = n1;
    *(int*)(rp_self + 32) = n1;
    *(int*)(rp_self + 36) = n1;
    *(int*)(rp_self + 40) = n1;
    *(int*)(rp_self + 44) = n1;
    _ReadWriteBarrier();
    int t1005 = (int)((int)p + 60); int& ax1 = t1005;
    *(int*)(rp_self + 56) = n1;
    FUN_00de67b0((int)ax1);
    *(unsigned char*)(rp_self + 201) = n1;
    *(int*)(rp_self + 204) = n1;
    _ReadWriteBarrier();
    unsigned char n2 = 1;
    *(unsigned char*)(rp_self + 200) = n2;
    *(int*)(rp_self + 216) = (int)g_01667bae;
    _ReadWriteBarrier();
    int n3 = (int)g_01667bac;
    *(int*)(rp_self + 208) = n3;
    *(int*)(rp_self + 212) = n3;
    *(unsigned char*)(rp_self + 228) = n2;
    *(unsigned char*)(rp_self + 259) = n2;
    *(int*)(rp_self + 224) = n1;
    *(int*)(rp_self + 232) = n1;
    *(unsigned char*)(rp_self + 236) = n1;
    *(unsigned char*)(rp_self + 237) = n1;
    *(unsigned char*)(rp_self + 238) = n1;
    *(unsigned char*)(rp_self + 239) = n1;
    *(int*)(rp_self + 240) = n1;
    *(unsigned char*)(rp_self + 244) = n1;
    *(int*)(rp_self + 248) = n1;
    *(int*)(rp_self + 252) = n1;
    *(unsigned char*)(rp_self + 256) = n1;
    *(unsigned char*)(rp_self + 257) = n1;
    *(unsigned char*)(rp_self + 258) = n1;
    *(unsigned char*)(rp_self + 260) = n1;
    *(int*)(rp_self + 264) = n1;
    *(int*)(rp_self + 268) = 9;
    *(int*)(rp_self + 272) = n1;
    *(int*)(rp_self + 276) = n1;
    *(int*)(rp_self + 280) = n1;
    _ReadWriteBarrier();
    S1_00de6be0* obj1 = (S1_00de6be0*)((int)p + 296);
    memset((void*)obj1, 0, 16);
    int t1013 = (int)((int)p + 324); int& ax2 = t1013;
    obj1->f_0 = (int)obj1;
    *(int*)(rp_self + 300) = (int)obj1;
    *(int*)(rp_self + 304) = n1;
    *(unsigned char*)(rp_self + 308) = n1;
    *(int*)(rp_self + 312) = n1;
    ((cSPUILayout*)ax2)->cSPUILayout::cSPUILayout();
    float f1 = 0.0f;
    *(int*)(rp_self + 348) = n1;
    *(int*)(rp_self + 352) = n1;
    *(int*)(rp_self + 356) = n1;
    *(int*)(rp_self + 360) = n1;
    *(int*)(rp_self + 364) = n1;
    *(int*)(rp_self + 368) = n1;
    *(int*)(rp_self + 372) = n1;
    *(int*)(rp_self + 376) = n1;
    *(unsigned char*)(rp_self + 380) = n1;
    *(int*)(rp_self + 388) = n1;
    *(int*)(rp_self + 392) = n1;
    *(int*)(rp_self + 396) = n1;
    *(int*)(rp_self + 400) = n1;
    *(float*)(rp_self + 404) = f1;
    *(int*)(rp_self + 408) = n1;
    *(int*)(rp_self + 412) = n1;
    *(int*)(rp_self + 416) = n1;
    *(int*)(rp_self + 420) = n1;
    *(int*)(rp_self + 424) = n1;
    *(int*)(rp_self + 428) = n1;
    *(int*)(rp_self + 432) = n1;
    *(int*)(rp_self + 436) = n1;
    *(int*)(rp_self + 440) = n1;
    *(int*)(rp_self + 444) = n1;
    *(int*)(rp_self + 448) = n1;
    *(int*)(rp_self + 452) = n1;
    *(int*)(rp_self + 456) = n1;
    *(int*)(rp_self + 460) = n1;
    *(int*)(rp_self + 464) = n1;
    *(int*)(rp_self + 468) = n1;
    *(int*)(rp_self + 472) = n1;
    *(int*)(rp_self + 476) = n1;
    *(int*)(rp_self + 480) = n1;
    *(int*)(rp_self + 492) = n1;
    *(unsigned char*)(rp_self + 496) = n1;
    *(unsigned char*)(rp_self + 497) = n1;
    *(unsigned char*)(rp_self + 501) = n1;
    *(unsigned char*)(rp_self + 502) = n1;
    *(int*)(rp_self + 504) = n1;
    *(int*)(rp_self + 508) = n1;
    *(unsigned char*)(rp_self + 588) = n1;
    *(unsigned char*)(rp_self + 589) = n1;
    *(int*)(rp_self + 592) = n1;
    _ReadWriteBarrier();
    S1_00de6be0* obj2 = (S1_00de6be0*)((int)p + 600);
    memset((void*)obj2, 0, 16);
    *(int*)(rp_self + 604) = (int)obj2;
    *(int*)(rp_self + 608) = n1;
    *(unsigned char*)(rp_self + 612) = n1;
    *(int*)(rp_self + 616) = n1;
    obj2->f_0 = (int)obj2;
    *(unsigned char*)(rp_self + 624) = n1;
    *(unsigned char*)(rp_self + 625) = n1;
    return (CGGEUserData*)p;
}

// @ 0x00de6e80
void cSubPanel::HandleMessage(int param_2)
{
    void* out[2];
    struct Key {
        unsigned int id;
        unsigned int h;
        unsigned int f;
    } key;
    key.id = (unsigned int)param_2;
    key.h = 0x011989b7u;
    key.f = 0x4084a100u;
    int* p = (int*)((RbTree_00a21dc0*)((char*)this + 0x70))->Find((void**)out, &key);
    if (*p != (int)((char*)this + 0x74)) {
        *(unsigned char*)&out[0] = 0;
        ((CInsert*)this)->insert(out, &param_2, (unsigned int)(unsigned long)out[0]);
    }
    CFind1c* t = (CFind1c*)((char*)this + 0x1c);
    t->find(out, &param_2);
    if (out[0] != (char*)t + 4) {
        void* node = out[0];
        *(int*)((char*)t + 0x14) -= 1;
        NextNode(node);
        ((void (__cdecl *)(void* a, void* b))&eastl::RBTreeErase)(node, (char*)t + 4);
        operator delete[](node);
    }
}

extern "C" unsigned char g_0147e100[];
struct C_00a17a70_s00de6f20 { void FUN_00a17a70(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d360(...);
struct C_00b7daf0_s00de6f20 { int FUN_00b7daf0(unsigned int); };
struct C_00b8e180_s00de6f20 { int FUN_00b8e180(); };
struct C_00ba6d80_s00de6f20 { int FUN_00ba6d80(unsigned int); };
struct C_00c71750_s00de6f20 { void FUN_00c71750(unsigned int); };
struct C_00e5c780_s00de6f20 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00de6f20
void CFeedbackStore::FUN_00de6f20(unsigned int* pId, unsigned int* pKey)
{
    int x8;
    int t1006, t1019, t1023, t1024, t1031, t1051, t1058;
    t1006 = (int)((C_00e5c780_s00de6f20*)this)->FUN_00e5c780((unsigned int)(((int)((int)&x8))), (unsigned int)pKey);
    if (*(int*)t1006 == ((int)((int)this + 4))) {
        int v_l8[2];
        t1019 = ((int)((C_00ba6d80_s00de6f20*)((int)SP::StarManager()))->FUN_00ba6d80(0));
        t1023 = ((int)((n00bb9950::cStarRecord*)t1019)->GetPlanetRecord(0));
        t1024 = (int)operator new[](432, (char const *)g_0147e100, 0, 0, (char const *)0, 0);
        if (t1024 != 0) {
            t1031 = ((int)((C_00b8e180_s00de6f20*)t1024)->FUN_00b8e180());
        } else {
            t1031 = 0;
        }
        ((port_00b8f030::PropertyList*)t1031)->AssignCopy(*(port_00b8f030::PropertyList const*)t1023);
        ((cPlanetModel_s00b8_d190*)t1031)->FUN_00b8dde0((cKey3 *)pKey, 0);
        ((CPropertyList*)t1031)->SetId(*(V3_ const*)pId);
        *(unsigned char*)&(x8) = 0;
        ((C_00a17a70_s00de6f20*)((int)this + 28))->FUN_00a17a70((unsigned int)(((int)((int)&v_l8))), (unsigned int)pKey, (unsigned int)x8);
        t1051 = (int)operator new[](456, (char const *)g_0147e100, 0, 0, (char const *)0, 0);
        if (t1051 != 0) {
            t1058 = ((int)((CPlanet*)t1051)->ctor_00c725a0());
        } else {
            t1058 = 0;
        }
        ((C_00c71750_s00de6f20*)t1058)->FUN_00c71750((unsigned int)t1031);
        t1006 = (int)((C_00b7daf0_s00de6f20*)((int)SP::PlanetImpostorManager()))->FUN_00b7daf0((unsigned int)t1058);
    }
    return;
}

extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00b3d360(...);
struct C_00b7d4f0_s00de7010 { int FUN_00b7d4f0(unsigned int); };
struct C_00e5c780_s00de7010 { int FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00de7010
void CFeedbackStore::FUN_00de7010()
{
    int v_l8;
    int v_l4;
    int t1003 = (int)SP::PlanetImpostorManager();
    int t1006 = t1003 + 32;
    if (*(int*)t1006 == t1006) {
        if (*(int*)((char*)t1003 + 52) == 0) {
            int t1008 = *(int*)((char*)this + 64);
            int t1011 = 0;
            if (t1008 != ((int)this + 60)) {
                for (;;) {
                    if (t1011 < 10) {
                        int t1013 = t1008 + 28;
                        do {
                            if ((unsigned char)((int)((C_00b7d4f0_s00de7010*)((int)SP::PlanetImpostorManager()))->FUN_00b7d4f0(t1013)) != (unsigned char)0) {
                                int t1026 = (int)this + 4;
                                if (*(int*)((int)((C_00e5c780_s00de7010*)this)->FUN_00e5c780((unsigned int)&v_l8, t1013)) != t1026) {
                                    break;
                                }
                                int t1029 = (int)((C_00e5c780_s00de7010*)((int)this + 28))->FUN_00e5c780((unsigned int)&v_l4, t1013);
                                if (*(int*)t1029 != ((int)this + 32)) {
                                    break;
                                }
                            }
                            t1011 = t1011 + 1;
                            ((CFeedbackStore*)this)->FUN_00de6f20((unsigned int *)(t1008 + 16), (unsigned int *)t1013);
                        } while (0);
                        t1008 = (int)FUN_00921580(t1008);
                        if (t1008 != ((int)this + 60)) {
                            continue;
                        }
                    }
                    break;
                }
            }
        }
    }
}

// @ 0x00de70a0 ??$WriteTree@U?$Set@U?$TypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Set<TypedValue<Uint32Type> > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

// @ 0x00de7200
void ReadWorldMap(Reader* pReader, WorldMap* pMap)
{
    ((WorldMapStorage*)pMap)->DoNukeSubtree((eastl::rbtree_node_base*)pMap->mAnchor.mpParent);
    pMap->mAnchor.mpLeft = &pMap->mAnchor;
    pMap->mAnchor.mpRight = &pMap->mAnchor;
    pMap->mAnchor.mpParent = 0;
    pMap->mAnchor.mColor = 0;
    pMap->mPad14 = 0;

    uint32_t nCount = 0;
    EA::IO::IStream* pStream = pReader->GetHost()->GetStream();
    EA::IO::ReadInt32(pStream, (int32_t *)&nCount, 1, 0);

    for (uint32_t i = 0; i < nCount; ++i) {
        Key key;
        Key value;
        key.a = 0;
        key.b = 0;
        key.c = 0;
        value.a = 0;
        value.b = 0;
        value.c = 0;
        FUN_00ae2ed0(pReader, &key);
        pReader->NextKey();
        FUN_00ae2ed0(pReader, &value);
        pReader->NextKey();

        WorldInsertResult result;
        WorldEntry entry;
        entry.mKey = key;
        entry.mA = value.a;
        entry.mB = value.b;
        entry.mC = value.c;
        pMap->Insert(&result, &entry.mKey, WorldMap::UniqueKeysTag());
        if (!result.mbExisting) {
            WorldNode* pNode = result.mpNode;
            pNode->mValueA = value.a;
            pNode->mValueB = value.b;
            pNode->mValueC = value.c;
        }
    }
    pReader->NextKey();
}

// @ 0x00de7330 ??$WriteTree@U?$Map@$$BY02IU?$TypedValue@U?$ValueType@$$BY02I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<ResourceKey, TypedValue<KeyType> > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

// @ 0x00de74c0
void FeedbackMap::EraseUintKey(const uint32_t* pKey)
{
    FeedbackNode* pNode;
    FindUintKey(&pNode, pKey);
    FeedbackNode* pFound = pNode;
    if (pFound != (FeedbackNode*)&mAnchor) {
        --mCount;
        NextNode(pFound);
        ((void (__cdecl *)(void* a, void* b))&eastl::RBTreeErase)(pFound, &mAnchor);
        operator delete[](pFound);
    }

    ((RbTree_00a21dc0*)&mKeyTree)->Find((void**)&pNode, (void*)pKey);
    if ((void*)pNode == (void*)&mKeyTree.mAnchor)
        return;
    ((CFeedbackStore*)this)->FUN_00de6f20((unsigned int*)&pNode->mpValue, (unsigned int*)pKey);
}

// @ 0x00de7530
void KeyCollector::CollectKeys(KeyVector* pOut)
{
    for (RbNode* pNode = mAnchor.mpRight; pNode != &mAnchor;
         pNode = NextNode(pNode)) {
        Key* pKey = &((KeyListNode*)pNode)->mKey;
        Key* pDst = pOut->mpEnd;
        if (pDst < pOut->mpCap) {
            pOut->mpEnd = pDst + 1;
            if (pDst)
                *pDst = *pKey;
        } else {
            pOut->DoInsertValue((EA::ResourceMan::Key*)pOut->mpEnd, *(const EA::ResourceMan::Key*)pKey);
        }
    }
}

struct FeedbackMapped {                             // Mapped: a,b,c all zero
    uint32_t a, b, c;
    FeedbackMapped() : a(0), b(0), c(0) {}
};
struct FeedbackInsertValue {                        // pair<Key, Mapped> for operator[]
    Key            mKey;                            // +0x00
    FeedbackMapped mMapped;                         // +0x0c
    FeedbackInsertValue(const Key& key, const FeedbackMapped& mapped) : mKey(key), mMapped(mapped) {}
};
struct FeedbackInsertTag { bool mbValue; FeedbackInsertTag(bool b) : mbValue(b) {} };

// @ 0x00de7590
void* FeedbackMap::FindOrInsertKey(const Key* pKey)
{
    FeedbackIterator it(FindKey(*pKey));
    if (it.mpNode == end().mpNode || mCompare(*pKey, it->mKey))
        it = InsertKey(it, FeedbackInsertValue(*pKey, FeedbackMapped()), FeedbackInsertTag(false));
    return &it->mpValue;
}

// @ 0x00de7630 ??A?$Map@HPAUHandler@@@MapIndex@@QAEAAPAUHandler@@ABH@Z
template Handler*& MapIndex::Map<int, Handler*>::operator[](const int&);

// @ 0x00de76b0
void Ctl::Ctor()
{
    FUN_00de63e0(this);
    m1ec = 0;

    H0* h0 = new ("Simulator", 0, 0, 0, 0) H0();
    h0->Init();
    { int key = 0; *mHandlers.Slot(&key) = h0; }
    { int key = 1; *mHandlers.Slot(&key) = h0; }
    { int key = 8; *mHandlers.Slot(&key) = h0; }
    { int key = 9; *mHandlers.Slot(&key) = h0; }

    H2* h2 = new ("Simulator", 0, 0, 0, 0) H2();
    h2->Init();
    { int key = 2; *mHandlers.Slot(&key) = h2; }

    H3* h3 = new ("Simulator", 0, 0, 0, 0) H3();
    h3->Init();
    { int key = 3; *mHandlers.Slot(&key) = h3; }
    { int key = 5; *mHandlers.Slot(&key) = h3; }

    HandlerA* ha = new ("Simulator", 0, 0, 0, 0) HandlerA();
    ha->Init();
    { int key = 6; *mHandlers.Slot(&key) = ha; }

    HandlerB* hb = new ("Simulator", 0, 0, 0, 0) HandlerB();
    hb->Init();
    { int key = 7; *mHandlers.Slot(&key) = hb; }

    HandlerC* hc = new ("Simulator", 0, 0, 0, 0) HandlerC();
    hc->Init();
    { int key = 10; *mHandlers.Slot(&key) = hc; }

    H11* h11 = new ("Simulator", 0, 0, 0, 0) H11();
    h11->Init();
    { int key = 11; *mHandlers.Slot(&key) = h11; }

    H12* h12 = new ("Simulator", 0, 0, 0, 0) H12();
    h12->Init();
    { int key = 12; *mHandlers.Slot(&key) = h12; }

    cNotifyAttackListener* h4 = new ("Simulator", 0, 0, 0, 0) cNotifyAttackListener();
    h4->Init();
    { int key = 4; *mHandlers.Slot(&key) = h4; }

    if (FUN_00685520(2)) {
        H13* h13 = new ("Simulator", 0, 0, 0, 0) H13();
        h13->Init();
        { int key = 13; *mHandlers.Slot(&key) = h13; }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            Items* it = mGrid[i * 3 + j];
            if (it) {
                mGrid[i * 3 + j] = 0;
                it->Release();
            }
        }
    }

    Assign(mGrid[6], new ("Simulator", 0, 0, 0, 0) Items());
    ((SP::cSpaceInventory*)mGrid[6])->FUN_00599440(0xad56080c, 0x4a5c4493, 0x40626000);
    FUN_00de4f50(mGrid[6], 3);

    Assign(mGrid[7], new ("Simulator", 0, 0, 0, 0) Items());
    ((SP::cSpaceInventory*)mGrid[7])->FUN_00599440(0xad56080c, 0x4a5c4493, 0x40626000);
    FUN_00de4f50(mGrid[7], 6);

    Assign(mGrid[8], new ("Simulator", 0, 0, 0, 0) Items());
    ((SP::cSpaceInventory*)mGrid[8])->FUN_00599440(0xad56080c, 0x4a5c4493, 0x40626000);
    FUN_00de4f50(mGrid[8], 5);

    Assign(mGrid[3], new ("Simulator", 0, 0, 0, 0) Items());
    ((SP::cSpaceInventory*)mGrid[3])->FUN_00599440(0, 0, 0x40616000);

    Assign(mGrid[3], new ("Simulator", 0, 0, 0, 0) Items());
    ((SP::cSpaceInventory*)mGrid[3])->FUN_00599440(0, 0, 0x40616000);
    { Items* t = mGrid[3]; ((SP::cCollectableItems*)t)->LockItem(SP::MakeItemId(0x40626000, 0x32ac9620)); }
    { Items* t = mGrid[3]; ((SP::cCollectableItems*)t)->LockItem(SP::MakeItemId(0x40626000, 0x3a3c49a5)); }

    Assign(mGrid[4], new ("Simulator", 0, 0, 0, 0) Items());
    ((SP::cSpaceInventory*)mGrid[4])->FUN_00599440(0, 0, 0x40616000);
    { Items* t = mGrid[4]; ((SP::cCollectableItems*)t)->LockItem(SP::MakeItemId(0x40626000, 0x32ac9620)); }
    { Items* t = mGrid[4]; ((SP::cCollectableItems*)t)->LockItem(SP::MakeItemId(0x40626000, 0xfe534766)); }

    Assign(mGrid[5], new ("Simulator", 0, 0, 0, 0) Items());
    ((SP::cSpaceInventory*)mGrid[5])->FUN_00599440(0, 0, 0x40616000);
    { Items* t = mGrid[5]; ((SP::cCollectableItems*)t)->LockItem(SP::MakeItemId(0x40626000, 0xfe534766)); }
    { Items* t = mGrid[5]; ((SP::cCollectableItems*)t)->LockItem(SP::MakeItemId(0x40626000, 0x3a3c49a5)); }

    if (SP::sAppProperties) {
        Prop* p;
        if (((PropList*)SP::sAppProperties)->Get(0x64a44a8, &p) && p->type == 1) {
            uchar* d = (uchar*)p;
            if (p->flags & 0x30) d = *(uchar**)p;
            mOpt = *d;
        }
    }

    void* panel = kGUI_PanelIDs ? kGUI_PanelIDs + 8 : 0;
    EA::Messaging::Server* ms = SP::MessageServer();
    mServer = ms;
    mTarget = panel;
    mTable  = gPanelMessageIds;
    mCount  = 0x25;
    mZero   = 0;
    if (ms && panel) {
        uint off = 0;
        do {
            ms->AddHandler((EA::Messaging::IHandler *)panel, *(uint*)((char*)gPanelMessageIds + off));
            off += 4;
        } while (off < 0x94);
    }

    ShadowWorld()->Set(0x5807346, 0);
    ShadowWorld()->Set(0x5807345, 0);
}

struct il2c_vc0_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00de7eb0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00de7eb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
};
struct il2c_vc8_s00de7eb0 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc9_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc15_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s00de7eb0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0154df28[];
extern "C" int __cdecl FUN_0042f530(...);
struct C_006b6570_s00de7eb0 { int FUN_006b6570(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __fastcall FUN_00de5df0(char* self, int edx_unused, int a4, int a8, int a12);
struct Table_s00de7eb0 {};
extern "C" int __cdecl FUN_00df5f40(...);
// @ 0x00de7eb0
void SimTeardown::Teardown()
{
    int v_l44[3];
    int v_l32[8];
    int t1132;
    ((cGalaxyGameEntryImpl*)this)->FUN_00de4850();
    int t1008 = *(int*)&mpC174;
    int t1009 = 0;
    if (t1008 != t1009) {
        *(int*)&mpC174 = t1009;
        ((il2c_vc0_s00de7eb0*)t1008)->s1();
    }
    if ((int)PollenManager() != 0) {
        ((cGalaxyGameEntryScreen_s00df_8730*)(int)PollenManager())->ClearGames();
    }
    int t1025 = *(int*)&mpServer;
    if (t1025 != t1009) {
        *(int*)&mpServer = t1009;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1025, (EA::Messaging::IHandler *)(*(int*)&mpTarget), (unsigned int const *)(*(int*)&mpTable), (unsigned int)mCount, (int)mZero);
    }
    int t1033 = *(int*)&mpC160;
    if (t1033 != t1009) {
        *(int*)&mpC160 = t1009;
        ((il2c_vc1_s00de7eb0*)t1033)->s1();
    }
    int t1039 = *(int*)&mpC164;
    if (t1039 != t1009) {
        *(int*)&mpC164 = t1009;
        ((il2c_vc2_s00de7eb0*)t1039)->s1();
    }
    int t1045 = *(int*)&mpC168;
    if (t1045 != t1009) {
        *(int*)&mpC168 = t1009;
        ((il2c_vc3_s00de7eb0*)t1045)->s1();
    }
    int t1051 = *(int*)&mpC16c;
    if (t1051 != t1009) {
        *(int*)&mpC16c = t1009;
        ((il2c_vc4_s00de7eb0*)t1051)->s1();
    }
    int t1057 = *(int*)&mpC170;
    if (t1057 != t1009) {
        *(int*)&mpC170 = t1009;
        ((il2c_vc5_s00de7eb0*)t1057)->s1();
    }
    int t1063 = *(int*)&mpC250;
    if (t1063 != t1009) {
        *(int*)&mpC250 = t1009;
        ((il2c_vc6_s00de7eb0*)t1063)->s2();
    }
    int t1070 = *(int*)((char*)this + 300);
    int t1072 = (int)this + 296;
    (*(float*)&v_l32[4]) = (float)(float)(1.0f);
    int t1074 = (int)g_0154df28;
    (*(float*)&v_l32[5]) = (float)(float)(2.0f);
    (v_l32[2]) = 1;
    (v_l32[1]) = t1074;
    (v_l32[3]) = t1009;
    (v_l32[6]) = t1009;
    if (t1070 != t1072) {
        do {
            *(unsigned char*)&(t1132) = (unsigned char)((unsigned char)t1009);
            union { int (__fastcall* f)(char*, int, int, int, int); void (Table_s00de7eb0::*m)(int, int, int); } u = { &FUN_00de5df0 };
            (((Table_s00de7eb0*)&v_l32)->*u.m)((int)&v_l44, t1070 + 20, t1132);
            t1070 = (int)FUN_00921580(t1070);
        } while (t1070 != t1072);
        t1074 = (v_l32[1]);
    }
    int t1085 = *(int*)t1074;
    int t1086 = t1074;
    if (t1085 == t1009) {
        t1086 = t1074 + 4;
        if (*(int*)((char*)t1074 + 4) == t1009) {
            do {
                t1086 = t1086 + 4;
            } while (*(int*)t1086 == t1009);
        }
        t1085 = *(int*)t1086;
    }
    if (t1085 != *(int*)((char*)t1074 + (v_l32[2])*4)) {
        do {
            ((il2c_vc7_s00de7eb0*)*(int*)t1085)->s12();
            int t1094 = *(int*)t1085;
            if (t1094 != t1009) {
                ((il2c_vc8_s00de7eb0*)t1094)->s2(1);
            }
            t1085 = *(int*)((char*)t1085 + 4);
            if (t1085 == t1009) {
                do {
                    t1085 = *(int*)((char*)t1086 + 4);
                    t1086 = t1086 + 4;
                } while (t1085 == t1009);
            }
        } while (t1085 != *(int*)((char*)(v_l32[1]) + (v_l32[2])*4));
    }
    int t1102 = *(int*)&mpC198;
    if (t1102 != t1009) {
        *(int*)&mpC198 = t1009;
        ((il2c_vc9_s00de7eb0*)t1102)->s1();
    }
    int t1108 = *(int*)&mpC19c;
    if (t1108 != t1009) {
        *(int*)&mpC19c = t1009;
        ((il2c_vc10_s00de7eb0*)t1108)->s1();
    }
    int t1114 = *(int*)&mpC1a0;
    if (t1114 != t1009) {
        *(int*)&mpC1a0 = t1009;
        ((il2c_vc11_s00de7eb0*)t1114)->s1();
    }
    int t1120 = *(int*)&mpC1a4;
    if (t1120 != t1009) {
        *(int*)&mpC1a4 = t1009;
        ((il2c_vc12_s00de7eb0*)t1120)->s1();
    }
    int t1126 = *(int*)&mpC1a8;
    if (t1126 != t1009) {
        *(int*)&mpC1a8 = t1009;
        ((il2c_vc13_s00de7eb0*)t1126)->s1();
    }
    t1132 = *(int*)&mpVecBegin;
    int t1133 = *(int*)&mpVecEnd;
    int t1134 = (int)CopyPtrs_0042f530((void*)t1133, (void*)t1133, (void*)t1132);
    int t1137 = *(int*)&mpVecEnd;
    int t1138 = t1134;
    if ((unsigned int)t1134 < t1137) {
        do {
            int t1139 = *(int*)t1138;
            if (t1139 != 0) {
                ((il2c_vc14_s00de7eb0*)t1139)->s1();
            }
            t1138 = t1138 + 4;
        } while ((unsigned int)t1138 < t1137);
    }
    int t1148 = -((t1133 - t1132) >> 2);
    int t1149 = t1148 + t1148;
    *(int*)&mpVecEnd += (t1149 + t1149);
    int* lq1 = (int*)((char*)this + 432);
    int t1151 = *lq1;
    if (t1151 != 0) {
        mpC1b0 = 0;
        ((il2c_vc15_s00de7eb0*)t1151)->s1();
    }
    int t1157 = (int)this + 436;
    int t1158 = 3;
    do {
        int t1159 = 3;
        do {
            int t1160 = *(int*)t1157;
            if (t1160 != 0) {
                *(int*)t1157 = 0;
                ((il2c_vc16_s00de7eb0*)t1160)->s1();
            }
            t1157 = t1157 + 4;
            t1159 = t1159 - 1;
        } while (t1159 != 0);
        t1158 = t1158 - 1;
    } while (t1158 != 0);
    ((C_006b6570_s00de7eb0*)&v_l32)->FUN_006b6570((unsigned int)(v_l32[1]), (unsigned int)(v_l32[2]));
    (v_l32[3]) = t1158;
    if ((unsigned int)((v_l32[2])) > 1) {
        operator delete[]((void *)(v_l32[1]));
    }
}

struct il2c_vc0_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
};
struct il2c_vc1_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc3_s00de81b0 {
    virtual ~il2c_vc3_s00de81b0();
};
struct il2c_vc4_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc7_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc8_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_gm9_s00de81b0 { void m(unsigned int); };
typedef void (il2c_gm9_s00de81b0::*il2c_gp9_s00de81b0)(unsigned int);
struct il2c_vc10_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc15_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc17_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc18_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc19_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc20_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc21_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc22_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc23_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc24_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc25_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc26_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc27_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc28_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_vc29_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc30_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc31_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc32_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc33_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc34_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc35_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc36_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc37_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc38_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc39_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc40_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc41_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc42_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(int, int);
};
struct il2c_vc43_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc44_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc45_s00de81b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc46_s00de81b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
extern "C" unsigned char g_016a1344[];
extern "C" int __cdecl FUN_0042f530(...);
extern "C" int __cdecl FUN_0067cac0(...);
namespace SP { extern "C" void* Renderer_0067dd50(); }
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00df5f40(...);
struct C_00df6db0_s00de81b0 { void FUN_00df6db0(unsigned int); };
struct C_00df9510_s00de81b0 { void FUN_00df9510(); };
// @ 0x00de81b0
void __fastcall FUN_00de81b0(GalaxyEntry* self, int /*edx*/)
{
    int t1005, t1014, t1015, t1025, t1027, t1047, t1053, t1059, t1083, t1086, t1092, t1100, t1106, t1112, t1118, t1124, t1130, t1136, t1148, t1154, t1166, t1172, t1184, t1190, t1191, t1196, t156, t1204, t1205, t1208, t1209, t1210, t1218, t1219, t1221, t1247, t1279, t1284, t1288, t1293, t1297, t1302, t1306, t1311, t1315, t1320, t1324, t1329, t1333, t1338, t1342, t1347, t1351, t1356, t1360, t1365, t1369, t1374, t1380, t1384, t1389, t1395, t1399;
    t1005 = 0;
    *(unsigned char*)&self->mbC8 = (unsigned char)0;
    ((cUIHints*)((int)FUN_0067cac0()))->Next(774209886, (char)t1005);
    t1014 = *(int*)&self->mpMapFirst;
    t1015 = (int)self + 296;
    if (t1014 != t1015) {
        do {
            ((il2c_vc0_s00de81b0*)*(int*)((char*)t1014 + 20))->s15();
            t1014 = (int)FUN_00921580((unsigned int)t1014);
        } while (t1014 != t1015);
    }
    t1025 = (int)self + 324;
    t1027 = (int)((cSPUILayout*)t1025)->FindWindowByID(102082047, true);
    if (t1027 != t1005) {
        ((il2c_vc1_s00de81b0*)t1027)->s31(1, t1005);
    }
    ((cSPUILayout*)t1025)->Shutdown(true);
    if (*(int*)&self->mn108 == 3) {
        *(int*)&self->mn108 = 5;
        *(int*)&self->mn10c = 5;
    }
    *(unsigned char*)&self->mb100 = (unsigned char)((unsigned char)t1005);
    ((il2c_vc2_s00de81b0*)(*(int*)&self->mp184))->s3();
    t1047 = *(int*)&self->mp184;
    if (t1047 != t1005) {
        delete (il2c_vc3_s00de81b0*)t1047;
    }
    t1053 = *(int*)&self->mp1b0;
    *(unsigned char*)&self->mb103 = (unsigned char)1;
    *(int*)&self->mp184 = t1005;
    if (t1053 != t1005) {
        ((il2c_vc4_s00de81b0*)t1053)->s3(t1005);
        t1059 = *(int*)&self->mp1b0;
        if (t1059 != t1005) {
            *(int*)&self->mp1b0 = t1005;
            ((il2c_vc5_s00de81b0*)t1059)->s1();
        }
    }
    ((il2c_vc6_s00de81b0*)(int)PollenManager())->s23(t1005);
    ((il2c_vc7_s00de81b0*)SP::Renderer_0067dd50())->s20(13);
    t1083 = (int)SP::EffectsManager();
    t1086 = *(int*)&self->mpEffectsWorld;
    (((il2c_gm9_s00de81b0*)t1086)->*(*(il2c_gp9_s00de81b0*)&(*(int*)(*(int*)t1086 + 28))))((unsigned int)(((il2c_vc8_s00de81b0*)t1083)->s7()));
    t1100 = *(int*)&self->mp160;
    if (t1100 != t1005) {
        *(int*)&self->mp160 = t1005;
        ((il2c_vc10_s00de81b0*)t1100)->s1();
    }
    t1106 = *(int*)&self->mp1a0;
    if (t1106 != t1005) {
        *(int*)&self->mp1a0 = t1005;
        ((il2c_vc11_s00de81b0*)t1106)->s1();
    }
    t1112 = *(int*)&self->mp164;
    if (t1112 != t1005) {
        *(int*)&self->mp164 = t1005;
        ((il2c_vc12_s00de81b0*)t1112)->s1();
    }
    t1118 = *(int*)&self->mp168;
    if (t1118 != t1005) {
        *(int*)&self->mp168 = t1005;
        ((il2c_vc13_s00de81b0*)t1118)->s1();
    }
    t1124 = *(int*)&self->mp16c;
    if (t1124 != t1005) {
        *(int*)&self->mp16c = t1005;
        ((il2c_vc14_s00de81b0*)t1124)->s1();
    }
    t1130 = *(int*)&self->mp170;
    if (t1130 != t1005) {
        *(int*)&self->mp170 = t1005;
        ((il2c_vc15_s00de81b0*)t1130)->s1();
    }
    t1136 = *(int*)&self->mp1a4;
    if (t1136 != t1005) {
        if ((unsigned char)((int)((il2c_vc16_s00de81b0*)t1136)->s4()) != (unsigned char)0) {
            ((il2c_vc17_s00de81b0*)(*(int*)&self->mp1a4))->s3(1);
        }
    }
    t1148 = *(int*)&self->mp1a4;
    if (t1148 != t1005) {
        *(int*)&self->mp1a4 = t1005;
        ((il2c_vc18_s00de81b0*)t1148)->s1();
    }
    t1154 = *(int*)&self->mp1a8;
    if (t1154 != t1005) {
        if ((unsigned char)((int)((il2c_vc19_s00de81b0*)t1154)->s4()) != (unsigned char)0) {
            ((il2c_vc20_s00de81b0*)(*(int*)&self->mp1a8))->s3(1);
        }
    }
    t1166 = *(int*)&self->mp1a8;
    if (t1166 != t1005) {
        *(int*)&self->mp1a8 = t1005;
        ((il2c_vc21_s00de81b0*)t1166)->s1();
    }
    t1172 = *(int*)&self->mp19c;
    if (t1172 != t1005) {
        if ((unsigned char)((int)((il2c_vc22_s00de81b0*)t1172)->s4()) != (unsigned char)0) {
            ((il2c_vc23_s00de81b0*)(*(int*)&self->mp19c))->s3(1);
        }
    }
    t1184 = *(int*)&self->mp19c;
    if (t1184 != t1005) {
        *(int*)&self->mp19c = t1005;
        ((il2c_vc24_s00de81b0*)t1184)->s1();
    }
    if (*(int*)&self->mn108 != 4) {
        t1190 = *(int*)&self->mpUIData;
        if (t1190 != t1005) {
            t1191 = *(int*)((char*)t1190 + 184);
            if (t1191 != t1005) {
                ((C_00df6db0_s00de81b0*)t1191)->FUN_00df6db0((unsigned int)1);
            }
        }
        t1196 = *(int*)&self->mpEffectVecBegin;
        if (t1196 != *(int*)&self->mpEffectVecEnd) {
            do {
                ((il2c_vc25_s00de81b0*)*(int*)t1196)->s3(1);
                t1196 = t1196 + 4;
            } while (t1196 != *(int*)&self->mpEffectVecEnd);
        }
        t156 = *(int*)&self->mpEffectVecBegin;
        t1204 = *(volatile int*)&self->mpEffectVecEnd;
        t1205 = (int)CopyPtrs_0042f530((void*)t1204, (void*)t1204, (void*)t156);
        t1208 = *(int*)&self->mpEffectVecEnd;
        t1209 = t1205;
        if ((unsigned int)t1205 < (unsigned int)t1208) {
            do {
                t1210 = *(int*)t1209;
                if (t1210 != 0) {
                    ((il2c_vc26_s00de81b0*)t1210)->s1();
                }
                t1209 = t1209 + 4;
            } while ((unsigned int)t1209 < (unsigned int)t1208);
        }
        t1218 = -((t1204 - t156) >> 2);
        t1219 = t1218 + t1218;
        *(int*)&self->mpEffectVecEnd += (t1219 + t1219);
        t1005 = 0;
    }
    t1221 = (int)(*(int*)g_016a1344);
    if ((unsigned char)*(unsigned char*)((char*)t1221 + 260) != (unsigned char)0 || *(int*)((char*)t1221 + 264) != 4) {
        ((il2c_vc27_s00de81b0*)(int)PollenManager())->s24(t1005, t1005);
        ((il2c_vc28_s00de81b0*)(int)PollenManager())->s23(t1005);
        ((cGalaxyGameEntryScreen_s00df_8730*)((C_00df9510_s00de81b0*)(int)PollenManager()))->ClearGames();
    }
    *(unsigned char*)&self->mb140 = (unsigned char)0;
    t1247 = (int)self + 8;
    ((il2c_vc29_s00de81b0*)(int)((int(__cdecl*)(...))&FUN_0067dcc0)())->s11(t1247, 70651412, (int)((-9999)));
    ((il2c_vc30_s00de81b0*)(int)((int(__cdecl*)(...))&FUN_0067dcc0)())->s11(t1247, 90946943, (int)((-9999)));
    ((il2c_vc31_s00de81b0*)(int)((int(__cdecl*)(...))&FUN_0067dcc0)())->s11(t1247, 72200494, (int)((-9999)));
    t1279 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    ((il2c_vc32_s00de81b0*)t1279)->s11(t1247, 96297848, (int)((-9999)));
    t1284 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1288 = t1284;
    ((il2c_vc33_s00de81b0*)t1288)->s11(t1247, 98390727, (int)((-9999)));
    t1293 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1297 = t1293;
    ((il2c_vc34_s00de81b0*)t1297)->s11(t1247, 102776796, (int)((-9999)));
    t1302 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1306 = t1302;
    ((il2c_vc35_s00de81b0*)t1306)->s11(t1247, 72457055, (int)((-9999)));
    t1311 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1315 = t1311;
    ((il2c_vc36_s00de81b0*)t1315)->s11(t1247, 103142013, (int)((-9999)));
    t1320 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1324 = t1320;
    ((il2c_vc37_s00de81b0*)t1324)->s11(t1247, 1741118422, (int)((-9999)));
    t1329 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1333 = t1329;
    ((il2c_vc38_s00de81b0*)t1333)->s11(t1247, 1665308589, (int)((-9999)));
    t1338 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1342 = t1338;
    ((il2c_vc39_s00de81b0*)t1342)->s11(t1247, 660249740, (int)((-9999)));
    t1347 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1351 = t1347;
    ((il2c_vc40_s00de81b0*)t1351)->s11(t1247, (int)((-308209698)), (int)((-9999)));
    t1356 = (int)((int(__cdecl*)(...))&FUN_0067dcc0)();
    t1360 = t1356;
    ((il2c_vc41_s00de81b0*)t1360)->s11(t1247, 134765644, (int)((-9999)));
    t1365 = (int)SP::EffectsManager();
    t1369 = t1365;
    ((il2c_vc42_s00de81b0*)t1369)->s38(10, t1005);
    t1374 = *(int*)&self->mpEffectsWorld;
    ((il2c_vc43_s00de81b0*)t1374)->s13();
    t1380 = (int)SP::EffectsManager();
    t1384 = t1380;
    ((il2c_vc44_s00de81b0*)t1384)->s20(48081270);
    t1389 = *(int*)&self->mpEffectsWorld;
    if (t1389 != t1005) {
        *(int*)&self->mpEffectsWorld = t1005;
        ((il2c_vc45_s00de81b0*)t1389)->s1();
    }
    *(unsigned char*)&self->mbC9 = (unsigned char)0;
    t1395 = (int)SP::MovieSystem();
    if (t1395 != t1005) {
        t1399 = t1395;
        ((il2c_vc46_s00de81b0*)t1399)->s16(1);
    }
    ((cSPUILayerManager*)((int)Canvas_0067cad0()))->SetLightingState((unsigned int)(*(int*)&self->mpBoundingBox));
    ((void(__cdecl*)(...))&FUN_00ddc8d0)();
    return;
}

// @ 0x00de86d0
void __fastcall ShowDialog(GalaxyEntry* self, int /*edx*/, int value, char flag)
{
    if (flag) {
        int32_t& state = self->mn108;
        if (state == 1 || state == 0 || state == 8 || state == 9)
            state = 2;

        ModeHistory& history = self->mModeHistory;
        if (history.mpEnd < history.mpCap) {
            uint32_t* pos = history.mpEnd;
            history.mpEnd = pos + 1;
            if (pos)
                *pos = (uint32_t)state;
        } else {
            ((S96600*)&history)->fn((unsigned int*)history.mpEnd, (unsigned int*)&state);
        }
    }
    self->mn10c = value;
}

struct AppWithViewer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual SP::cViewer* MainViewer();                // +0x58
};
struct GalaxyModeTarget {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void Enter();                             // +0x0c
    virtual void Exit();                              // +0x10
    virtual void Update(float dt);                    // +0x14
};
struct GalaxyEffectsWorld {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void SetEnabled(bool enabled);            // +0x0c
};
struct GalaxySpinEffect {
    virtual void v00(); virtual void v04();
    virtual void Start(int transition);               // +0x08
    virtual void v0c();
    virtual bool IsRunning();                         // +0x10
};
struct GalaxyWindow {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual const EA::RectT<float>& GetArea();        // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void SetLocation(float x, float y);       // +0x64
};
struct WindowArea : EA::RectT<float> {
    WindowArea(const EA::RectT<float>& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
};
struct AssetBrowserFlags { uint8_t pad00[0x1c]; bool mbVisible; };
struct GamePersistenceFlags { uint8_t pad00[0x47]; bool mbShowMessage; };
struct CalloutKey { uint32_t mInstance, mType, mGroup; };
typedef MapIndex::Map<int, Handler*> ModeHandlerMap;
static __forceinline GamePersistenceFlags* PersistenceFlags() { return (GamePersistenceFlags*)::SP::GamePersistenceManager(); }
static __forceinline void ResetMode(GalaxyEntry* self)
{
    self->mn10c = 0;
    self->mn108 = 0;
}

// @ 0x00de8760
void __fastcall FUN_00de8760(GalaxyEntry* self, int /*edx*/, float dt, float total)
{
    if (g_CBEnabled) {
        GalaxyStarLinks()->m3b0(0);
        GalaxyStarLinks()->m3b0(1);
        g_CBEnabled = 0;
    }
    GalaxyStarLinks()->m3b0(g_CBIndex);

    if (self->mb1f6) {
        ((n00bb6a30::StarSystem*)::SP::StarManager())->ActivateAllPlanets();
        self->mb1f6 = 0;
    }

    if (self->mpModeTarget)
        ((GalaxyModeTarget*)self->mpModeTarget)->Update(dt);

    ((Swarm_s00dd_be40*)GalaxyStarLinks())->FUN_00ddc6d0((unsigned int)(total * 1000.0f));

    if (self->mb103) {
        self->mb103 = 0;
        const EA::RectT<int> screen = ((AppWithViewer*)SP::App())->MainViewer()->GetViewport();
        const float cx = (float)((screen.mRight - screen.mLeft) / 2);
        const float cy = (float)((screen.mBottom - screen.mTop) / 2);
        GalaxyWindow* window = (GalaxyWindow*)((GlobalUI*)self->mp184)->FindWindowByID((void*)0x3685038);
        if (window) {
            const WindowArea area = window->GetArea();
            window->SetLocation(cx - area.Width() * 0.5f, cy - area.Height() * 0.5f);
        }
    }

    if (((AssetBrowserFlags*)SP::AssetBrowser())->mbVisible)
        ((GalaxyEffectsWorld*)self->mpEffectsWorld)->SetEnabled(true);
    else
        ((GalaxyEffectsWorld*)self->mpEffectsWorld)->SetEnabled(false);

    ((CGGEUserData*)self)->FUN_00de6650(dt, total);

    const float spin = FUN_00dde5c0(self->mp198);
    if (IsKeyDown(0x11, 0x3ff) && IsKeyDown(0x10, 0x3ff)) {
        if (self->mp170 && fabsf(spin) > gGalaxySpinEffectThreshold && !((GalaxySpinEffect*)self->mp170)->IsRunning())
            ((GalaxySpinEffect*)self->mp170)->Start(0);
    } else {
        if (self->mp16c && fabsf(spin) > gGalaxySpinEffectThreshold && !((GalaxySpinEffect*)self->mp16c)->IsRunning())
            ((GalaxySpinEffect*)self->mp16c)->Start(0);
    }

    int32_t& mode = self->mn108;
    const int32_t current = mode;
    int32_t requested = self->mn10c;
    if (current != requested) {
        switch (current) {
        case 0:
            if (self->mn1ec != 6)
                break;
            if (PersistenceFlags()->mbShowMessage || g_bSomeFlag) {
                CalloutKey message = { 0x7fa5e584, 0xb1b104, 0xf5f6fde8 };
                void* __restrict table = &self->mpCalloutTarget;
                FUN_00809db0(table, &message);
                ResetMode(self);
                PersistenceFlags()->mbShowMessage = false;
                break;
            }
            requested = self->mn10c;
            mode = requested;
            // falls through
        case 1:
            mode = requested;
            ((cGalaxyGameEntryImpl*)self)->ShowGalaxy(true);
            break;
        default:
            mode = requested;
            break;
        }
    }

    ModeHandlerMap& handlers = *(ModeHandlerMap*)&self->mpMapRoot;
    GalaxyModeTarget* target = (GalaxyModeTarget*)handlers[mode];
    switch (self->mn1ec) {
    case 1: case 2: case 3: case 4: case 5:
        target = (GalaxyModeTarget*)handlers[1];
        break;
    }
    if (target != self->mpModeTarget) {
        if (self->mpModeTarget)
            ((GalaxyModeTarget*)self->mpModeTarget)->Exit();
        self->mpModeTarget = target;
        if (target)
            target->Enter();
        float cursorX, cursorY;
        HelpWFun(&cursorX, &cursorY);
        ((cGalaxyGameEntryImpl*)self)->FUN_00de44f0(cursorX, cursorY, 0);
        ((cGalaxyGameEntryImpl*)self)->FUN_00de4910();
    }
}

// Globals this file owns
unsigned char DAT_016a0e18;   // 0x016a0e18
float gGalaxySpinEffectThreshold;   // 0x016a0f68
