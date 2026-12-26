// src/game/SPGonzago/_at_00cd0000.cpp -- migrated from slice(s) s00cd18a0, s00ccfc20 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00cd0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Stopwatch.h"
#include "SP/cGameNounManager.h"
#include "SP/EditorBaseHelpers.h"
struct cDescNode;
struct cDescTree {  // defined in SPGonzago/SPAppData.cpp
    void Free(cDescNode*);  // 0x00e4b990
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cGameCameraController; }
namespace SP { ::SP::cGameCameraController* ActiveGameCamera(); }  // 0x00b3d280

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00ccfc20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { void* TribeModeStrategy(); }                                 // 0x00cd40b0
struct cTerrainCameraController { void LoadZoomProgram(void* handle); };    // 0x00b11870
struct TimerOwner { void Add(const void* wstr); };                          // 0x00af1450
struct CInput {
    void F_ccfc20(void* arg);                            // 0x00ccfc20
    void F_ccfcf0(void* vec, int key, void* a, void* b); // 0x00ccfcf0
    void F_cd07c0(void* a, void* b, void* c);            // 0x00cd07c0
    int  F_cd0830(void* arg);                            // 0x00cd0830
    void F_cd0950();                                     // 0x00cd0950
    void F_cd02d0(void* pos);                            // 0x00cd02d0
    int  F_cd0660(void* flags, void* pos, void* c);      // 0x00cd0660
};
// ---- items of slice s00ccfc20 end

// ---- items of slice s00cd18a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObj_s00cd_18a0 {
    virtual int AddRef();
    virtual int Release();
};
struct RefPtr_s00cd_18a0 {
    IRefObj_s00cd_18a0* mp;

    RefPtr_s00cd_18a0() : mp(0) {}
    ~RefPtr_s00cd_18a0() { if (mp) mp->Release(); }
};
struct IHandle_s00cd_18a0 {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void Release();  // slot 0x0c
};
struct HandlePtr_s00cd_18a0 {
    IHandle_s00cd_18a0* mp;

    HandlePtr_s00cd_18a0() : mp(0) {}
    ~HandlePtr_s00cd_18a0() { if (mp) mp->Release(); }
};
struct IntVecNode;
struct TreeAnchor_s00cd_18a0 {
    TreeAnchor_s00cd_18a0* mpNodeRight;
    TreeAnchor_s00cd_18a0* mpNodeLeft;
    IntVecNode* mpNodeParent;
    char mColor;
};
struct IntVecMap {
    int mCompare;
    TreeAnchor_s00cd_18a0 mAnchor;
    int mnSize;
    int mAllocator;

    IntVecMap() : mAnchor(), mnSize(0) { reset(); }
    ~IntVecMap() { DoNuke(mAnchor.mpNodeParent); }
    void reset() { mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor; mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; mnSize = 0; }
    void DoNuke(IntVecNode* node);  // 0x00b1b830
};
struct MapB_s00cd_18a0 {
    int mCompare;
    TreeAnchor_s00cd_18a0 mAnchor;
    int mnSize;
    int mAllocator;

    MapB_s00cd_18a0() : mAnchor(), mnSize(0) { reset(); }
    ~MapB_s00cd_18a0() { ((cDescTree*)this)->Free((cDescNode*)mAnchor.mpNodeParent); }
    void reset() { mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor; mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; mnSize = 0; }
};
struct Block_s00cd_18a0 {
    void* mpData;  // +0x00
    int mA, mB, mC, mD;

    Block_s00cd_18a0() : mpData(0), mA(0), mB(0), mC(0), mD(0) {}
    ~Block_s00cd_18a0()
    {
        if (mpData) {
            void* p = mpData;
            mpData = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)p, (EA::Messaging::IHandler*)mA, (unsigned int const*)mB, mC, mD);
        }
    }
};
struct MapPair_s00cd_18a0 {
    IntVecMap mFirst;   // +0x00
    MapB_s00cd_18a0 mSecond;  // +0x1c
};
struct BaseA_s00cd_18a0 {
    MapPair_s00cd_18a0 mMaps;  // +0x04

    virtual ~BaseA_s00cd_18a0() {}
};
struct BaseB_s00cd_18a0 {
    virtual ~BaseB_s00cd_18a0() {}
};
struct Object_s00cd_18a0 : BaseA_s00cd_18a0, BaseB_s00cd_18a0 {
    void* mpOwner;                     // +0x40
    Block_s00cd_18a0 mBlock;           // +0x44
    float m58;                         // +0x58
    HandlePtr_s00cd_18a0 mpHandle;     // +0x5c
    MapPair_s00cd_18a0 mMaps2;         // +0x60
    RefPtr_s00cd_18a0 mpRef98;         // +0x98
    RefPtr_s00cd_18a0 mpRef9c;         // +0x9c
    int mA0;                           // +0xa0
    char pada4[4];
    EA::Stopwatch mTimer;              // +0xa8
    RefPtr_s00cd_18a0 mpRefc0;         // +0xc0
    bool mbC4;                         // +0xc4
    int mC8;                           // +0xc8

    Object_s00cd_18a0(void* pOwner);

    virtual ~Object_s00cd_18a0();
};
// ---- items of slice s00cd18a0 end

// @ 0x00cd1790
Object_s00cd_18a0::Object_s00cd_18a0(void* pOwner)
    : mpOwner(pOwner), m58(225.0f), mA0(0), mTimer(4, false), mbC4(false), mC8(0)
{
}

// @ 0x00cd18a0
Object_s00cd_18a0::~Object_s00cd_18a0()
{
}
