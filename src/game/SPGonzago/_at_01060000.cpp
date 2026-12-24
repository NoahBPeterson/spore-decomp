// src/game/SPGonzago/_at_01060000.cpp -- migrated from slice(s) s01064990, s01063a10 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01060000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include "cSPUILayout.h"
#include "SP/cGameNounManager.h"
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct VecHolder {  // defined in SPGonzago/_at_00e30000.cpp
    void remove_head(unsigned int);  // 0x00e30a60
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    unsigned int FUN_00fe4150(unsigned int) const;  // 0x00fe4150
}; }
struct S_00664600 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00664600
};
struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Reserve(int, int);  // 0x00666630
};
struct FeedItem;
struct FeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_00662920(bool);  // 0x00662920
    void* FUN_00662a20(unsigned int);  // 0x00662a20
    void FUN_00662c10(void*);  // 0x00662c10
};
struct cSPUIFeedListCategory {  // defined in SPEditors/SPUIFeedListCategory.cpp
    FeedItem* FUN_00664610(unsigned int);  // 0x00664610
};
struct CItem {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Refresh(unsigned short*);  // 0x006666c0
};
namespace SP { class cSPSpaceTrading; }
namespace SP { ::SP::cSPSpaceTrading* SpaceTrading(); }  // 0x00b3d3d0

// ---- items of slice s01063a10 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef          int   s32;
extern "C" void* __cdecl SpaceGameGet() throw(...);                          // 0x01002bd0 SP::SpaceGameGet
struct BadgeMgrS {                                     // cSPBadgeManager
    void* FUN_00fe41c0(void* noun);                    // 0x00fe41c0 cSPBadgeManager::GetReplacement
    void* FUN_00fe5520(void* out, u32 id);             // 0x00fe5520 GetBadgeImageKey
    float FUN_00fe6690(void* noun);                    // 0x00fe6690
    u8    FUN_00fe46a0(void* noun);                    // 0x00fe46a0
    u8    FUN_00fe4180(void* noun);                    // 0x00fe4180
    void* FUN_00575ea0();                              // 0x00575ea0 GetDefaultIconDrawable
};
struct PaletteGridS {
    void* FUN_00e0a780(u32 key, u32 n);                // 0x00e0a780
    void* FUN_00e09c90(u32 idx);                       // 0x00e09c90
};
struct PanelBaseS {
    void* FUN_00e18600(void* tag, void* arg2);         // 0x00e18600
};
struct SimCardMgrS {
    void  FUN_00e30e20(void* a, u32 b, void* c, void* d, void* e);   // 0x00e30e20
};
struct FeedListS {
    void* FUN_00662960(u32 key);                       // 0x00662960 FeedList::Find
};
struct FeedItemS {
};
struct UIntVecS {
};
namespace SP { void* __cdecl MissionUI(); }                          // 0x00b3d3f0 returns pointer in eax
extern "C" void* __cdecl FUN_00f14120(void* self, void* fmt, ...) throw(...); // 0x00f14120
void* __cdecl FUN_010634b0(void* self, void* a, float b);  // 0x010634b0
void  __cdecl FUN_00807cb0(void* a, void* b, int c);   // 0x00807cb0
// ---- items of slice s01063a10 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __fastcall FUN_01063f70(void* self, void* /*edx*/);  // 0x01063f70 (stays in the slice: not this object's)

// ---- items of slice s01064990 begin (TODO(rewrite): local stubs, replace by canonical classes)
void memcpy_11e0744(void*, const void*, unsigned int);
class cString12;
class CLayout
{
public:
    void* FindWindowByID(int id, int flag);
};
class CFeedItem
{
public:
    void  Refresh_6666c0(const wchar_t* text);
    void  FUN_00666660(int a);
    bool  CheckFlag_666680(int a);
    void  Release();
};
class CFeedList
{
public:
    void  FUN_006628d0();
    void  FUN_00663350(int a);
};
class cString12
{
public:
    void* mpBegin;        // +0x00
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    int   mFlag0c;        // +0x0c

    void  Assign_01064d80(const void* begin, const void* end);
    cString12* InsertRange_01064df0(const void* begin, const void* end);
    void  Swap_01065510(cString12* other);
    void  Resize_01065860(uint32_t n);
    void  Assign2_010652d0(const void* begin, const void* end);
    void  Reserve_01065270(uint32_t n);
    void  Init_6b5770(uint32_t a, int b, int c);
    const wchar_t* GetText_6b55c0();
};
class cEmpire;
struct Sub48
{
    void  Init_00e0a390();
    void  FUN_00e0a5c0();
    void  FUN_00e0a400();
    bool  FUN_00e0a780(int a, void* b);
    void* FUN_00e09c90(int a, int b, int c);
    char  mBody[0x70];
};
struct FilterNode
{
    FilterNode* mpNext;    // +0
    void*       mpPrev;    // +4
    void*       mpKey;     // +8
};
class cEmpire
{
public:
    void*       mpVtbl0;        // +0x00
    char        mPad04[4];      // +0x04
    void*       mpVtbl1;        // +0x08
    void*       mpVtbl2;        // +0x0c
    char        mPad10[4];      // +0x10
    int         m14;            // +0x14
    CLayout*    mpLayout;       // +0x18
    char        mPad1c[0x34 - 0x1c];
    FilterNode  mFilterHead;    // +0x34
    char        mb40;           // +0x40
    char        mPad41[3];
    void*       m44;            // +0x44
    Sub48       m48;            // +0x48
    void*       mpSFV;          // +0xb8
    void*       mpMsgServer;    // +0xbc
    void*       mpIdentity;     // +0xc0
    int         mMsgId;         // +0xc4
    int         mC8;            // +0xc8
    int         mCC;            // +0xcc
    CFeedList*  mpFeedList;     // +0xd0
    CFeedItem*  mpSelected;     // +0xd4

    void InitBase_00e18bb0();
    void OnWinProcAdd_010829f0(int arg);
    void BaseDestroy_00e18810();
    void BaseDestroy2_00e18980();
    void Show_00e18860(int arg);
    void SetText_00e18890(void* text);

    cEmpire();
    ~cEmpire();

    void Destroy_01064990();
    void OnWinProcAdd_01064a00(int arg);
    void PopulateLeft_01064b60();
    void Init_01064fd0();
    void PopulateFeed_010655a0();
    void Show_01065900(int arg);
};
// ---- items of slice s01064990 end

// ---- items of slice s01062ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CReactionTarget {  // defined in match/slices/s01062ce0/s01062ce0.cpp
    int   type;     // +0x00
    int   target;   // +0x04
    float x;        // +0x08
    float y;        // +0x0c
    float z;        // +0x10
    float t;        // +0x14

    void  f01062e60(int);
    void  f01062e70(int, const float*, float);
    bool  f01062ea0(int*, float*, float*);
    CReactionTarget* f01062ee0();
};
struct Vec3_s01062ce0 { float x, y, z; };
// ---- items of slice s01062ce0 end

// @ 0x01062e60
void CReactionTarget::f01062e60(int v) { type = v; }

// @ 0x01062e70
void CReactionTarget::f01062e70(int id, const float* p, float t)
{
    target = id;
    *(Vec3_s01062ce0*)&x = *(const Vec3_s01062ce0*)p;
    this->t = t;
}

// @ 0x01062ea0
bool CReactionTarget::f01062ea0(int* id, float* p, float* t)
{
    if (target != -1) {
        *id = target;
        *(Vec3_s01062ce0*)p = *(Vec3_s01062ce0*)&x;
        *t = this->t;
        target = -1;
        return true;
    }
    return false;
}

// @ 0x01062ee0
CReactionTarget* CReactionTarget::f01062ee0()
{
    type = 0;
    target = -1;
    return this;
}


