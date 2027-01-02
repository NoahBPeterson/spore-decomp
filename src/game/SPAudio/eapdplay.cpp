// src/game/SPAudio/eapdplay.cpp -- migrated from slice(s) s00a53f90, s00a52ff0 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdplay.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Audio/Eapd/t_symbol.h"
#include "EA/Audio/Eapd/atom.h"
#include "game/types.h"
#include <new>
#include <math.h>
#include "EA/Audio/Eapd/EapdClass.h"
#include "types.h"
#include <string.h>
#include <stdio.h>
#include <intrin.h>
namespace EA { namespace Audio { namespace Eapd { struct t_play; }}}
namespace EA { namespace Audio { namespace Eapd { void artists_play_setpausedf(EA::Audio::Eapd::t_play *, float); }}}
namespace EA { namespace Audio { namespace Eapd { struct t_play; }}}
namespace EA { namespace Audio { namespace Eapd { void artists_play_updateplaying(EA::Audio::Eapd::t_play *); }}}
namespace EA { namespace Audio { namespace Eapd { int artists_play_step(void *); }}}
struct EapdSystemImpl { static float GetVoiceStartTime(float t); };  // SPAudio/eapdsystem.cpp
namespace EA { namespace Audio { namespace Eapd { extern t_symbol gBangSymbol; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_class; bool class_addanything(t_class* c, void* fn) throw(...); } } }  // 0x00a47f90
struct InstanceView_s00a6_49a0 {  // defined in SPAudio/SmallFunctions.cpp
    void* Handle();  // 0x00a649a0
};
namespace EA { namespace Audio { namespace Eapd { class AnyGroup; } } }
namespace EA { namespace Audio { namespace Eapd { struct PgSymbol; } } }
namespace EA { namespace Audio { namespace Eapd {
struct Instance {  // defined in SPAudio/eapdinstance.cpp
    EA::Audio::Eapd::AnyGroup* GetGroup(EA::Audio::Eapd::PgSymbol);  // 0x00a64cb0
}; } } }
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { struct t_gobj; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void pd_free(EA::Audio::Eapd::t_gobj*) throw(...); } } }  // 0x00a493d0
namespace EA { namespace Audio { namespace Eapd { struct t_symbol; struct t_object; struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0
extern "C" void* GetVoiceManager() throw(...);  // 0x00a67d00
namespace EA { namespace Audio { namespace Eapd { void* canvas_getcurrentinstance(); } } }  // 0x00a4a450

// ---- items of slice s00a52ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
class Allocator { public:
    virtual ~Allocator() {}                       // +0x00
    virtual void  v04();                          // +0x04
    virtual void* v08(uint32_t n);                // +0x08
    virtual void  v0c(void* p);                   // +0x0c
    void* mpCoreAllocator;                        // +0x04
    void* mpNamePtr;                              // +0x08
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
class FixedPool { public:
    Allocator mInitAllocator;                     // +0x00
    Allocator mOverflowAllocator;                 // +0x0c
    uint32_t  mnNodeSize;                         // +0x18
    void*     mpPoolBegin;                        // +0x1c
    void*     mpPoolEnd;                          // +0x20
    void*     mpHead;                             // +0x24
    uint32_t  mnCurrentSize;                      // +0x28
    uint32_t  mnPeakSize;                         // +0x2c
    // +0x30

    ~FixedPool();
    bool Init(uint32_t nodeSize, int count, struct InitAllocator* a1, struct InitAllocator* a2);
    void* Alloc();
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
class FixedHashtableAllocator : public FixedPool { public:
    uint32_t  mnBucketCount;                      // +0x30
    void*     mpBucketBuffer;                     // +0x34
    // +0x38

    ~FixedHashtableAllocator();
    bool InitBuckets(unsigned count, struct InitAllocator* a1, struct InitAllocator* a2);
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct ListLink {
    ListLink* mpNext;      // +0x00
    ListLink* mpPrev;      // +0x04
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct VoiceNode : ListLink {
    unsigned  mValue;      // +0x08
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct VoiceList {
    ListLink  mNode;       // +0x00 sentinel (8 bytes)
    FixedPool mPool;       // +0x08
    // +0x38

    ~VoiceList();
    void Clear();
    void PopFront();
    void PushBack(ListLink* anchor, const unsigned* value2);
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
class Symbol { public:                 // 8 bytes
    unsigned    mHash;          // +0x00
    const char* mpName;         // +0x04
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct ParamPair {              // pair<Symbol const, _atom> = 0x14
    Symbol   first;             // +0x00
    unsigned a_type;            // +0x08
    union {
        float          a_float;   // +0x0c
        const char*    a_sym;     // +0x0c
    };
    const char* a_sym2;         // +0x10
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct ParamNode {
    ParamPair   mValue;         // +0x00
    ParamNode*  mpNext;         // +0x14
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct ParamTable {
    void*        mpVftable;       // +0x00
    ParamNode**  mpBucketArray;   // +0x04
    unsigned     mnBucketCount;   // +0x08
    unsigned     mnElementCount;  // +0x0c
    unsigned     pad10[3];        // +0x10 rehash policy
    FixedHashtableAllocator mAllocator;   // +0x1c (FixedPool at +0x1c)
    // +0x54

    ~ParamTable();
    void FreeBuckets(ParamNode** buckets, unsigned n);
    ParamNode* AllocNode(const ParamPair* v);
    void Bucket(void** out, const Symbol* key, void* a3, void* a4);
    unsigned Find(Symbol* key, ParamPair* out);
    ParamPair* LocateOrInsert(const Symbol* key);
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct ParamIterBase {
    virtual void Reset();                        // vtable 0x014357e4 (base)
    ~ParamIterBase() {}
};
struct ParamIter : ParamIterBase {
    ParamNode*   mpNode;         // +0x04
    ParamNode**  mpBucket;       // +0x08
    ParamNode*   mpLast;         // +0x0c
    ParamNode**  mpBucketEnd;    // +0x10
    ParamTable*  mpTable;        // +0x14
    // +0x18

    ParamIter(ParamTable* t);                    // 0x00a53640
    ~ParamIter() {}
    unsigned Next(Symbol* out, ParamPair* value);
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
class Play_s00a5_3f90;
class Play { public:
    VoiceList   mVoices;         // +0x00
    ParamTable  mParameters;     // +0x38
    unsigned    mnBusyVoices;    // +0x8c
    unsigned    mnMaxVoices;     // +0x90
    unsigned    mnMaxParameters; // +0x94
    void*       mVoiceManager;   // +0x98
    void*       mInstance;       // +0x9c
    Symbol      mName;           // +0xa0
    bool        mbSteal;         // +0xa8
    bool        mbUpdatePlaying; // +0xa9
    bool        mbPaused;        // +0xaa
    int         mnStepRule;      // +0xac
    unsigned    mnLastGroupID;   // +0xb0
    void*       mpObject;        // +0xb4

    ~Play();
    bool Init(unsigned maxVoices, unsigned maxParams, void* a3, void* a4);
    void UpdatePlaying();
    void SetPlaying();
    void SetPaused(bool b);
    void StartVoice(void* a1, void* a2, float t);
    void ParamEvent(Symbol key, ParamPair* atom);
    unsigned GetParam(void* outAtom, Symbol key);

private:
    friend class Play_s00a5_3f90;
    static Symbol sPlayLocation;   // 0x1675554 (the group location last selected; private in retail: ...0@A)
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct InitAllocator {
    void* vftable;         // +0x00
    void* field4;          // +0x04
    void* name;            // +0x08
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
float   GetVoiceStartTime(float t);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void    FUN_00a649b0(void* out);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void*   FUN_00a649a0();
}
}
}
#define NOINLINE __declspec(noinline)
namespace EA {
namespace Audio {
namespace Eapd {
typedef void* VoiceManager;
struct InstanceView {
    void  Fetch(void* out);     // 0x00a649b0
};
struct IVoiceMgr {
    virtual void v0();
    virtual void v1();
    virtual bool Start(void* a1, void* a2, double start, struct ParamIter* it, struct InstanceDesc desc, unsigned* pId);   // slot 2
    virtual void Stop(unsigned id);                    // slot 3
    virtual void SetPaused(unsigned id, int paused);   // slot 4
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
NOINLINE struct InstanceDesc {
    void* p0;   // +0x00
    void* p1;   // +0x04
    void* p2;   // +0x08
};
}
}
}
// ---- items of slice s00a52ff0 end

// ---- items of slice s00a53f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct PgAllocator {
    virtual ~PgAllocator() {}                       // +0x00
    virtual void  v04();
    virtual void* Alloc(uint32_t size, uint32_t tag);  // +0x08
    virtual void  Free(void* p);                    // +0x0c
    void* mpCoreAllocator;                          // +0x04
    void* mpName;                                   // +0x08
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgListLink {
    PgListLink* mpNext;      // +0x00
    PgListLink* mpPrev;      // +0x04
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgFixedPool {
    PgAllocator mInitAllocator;      // +0x00
    PgAllocator mOverflowAllocator;  // +0x0c
    uint32_t    mnNodeSize;          // +0x18
    void*       mpPoolBegin;         // +0x1c
    void*       mpPoolEnd;           // +0x20
    void*       mpHead;              // +0x24
    uint32_t    mnCurrentSize;       // +0x28
    uint32_t    mnPeakSize;          // +0x2c
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgVoiceList {
    PgListLink  mNode;               // +0x00 sentinel
    PgFixedPool mPool;               // +0x08
    PgVoiceList(const char* name);   // 0x00a53c90
    ~PgVoiceList();                  // 0x00a53790
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgSymbol {
    uint32_t    mHash;       // +0x00
    const char* mpName;      // +0x04
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
inline bool operator==(const PgSymbol& a, const PgSymbol& b) { return a.mHash == b.mHash; }
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
// the instance's group table (ObjectHashMap::GetGroup, 0xa64cb0): thiscall, the symbol passed by value
class ObjectHashMap { public:
    void* RealizeDollar(void* out);      // 0xa649d0
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
// a group object: thiscall, the sample/location written through the out pointer
class PgGroup { public:
    unsigned Size();                           // 0xa52bb0
    void* Sample(void* out, unsigned idx);     // 0xa52bc0
    void* Location(void* out);                 // 0xa529c0
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgParamPair {         // 0x14
    PgSymbol first;          // +0x00
    int      a_type;         // +0x08
    union {
        float       a_float; // +0x0c
        const char* a_sym;
    };
    const char* a_sym2;      // +0x10
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgParamNode {
    PgParamPair mValue;      // +0x00
    PgParamNode* mpNext;     // +0x14
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgParamTable {
    void*         mpVftable;      // +0x00
    PgParamNode** mpBucketArray;  // +0x04
    uint32_t      mnBucketCount;  // +0x08
    uint32_t      mnElementCount; // +0x0c
    uint32_t      pad10[3];       // +0x10
    PgFixedPool   mAllocator;     // +0x1c
    uint32_t      mnBucketCount2; // +0x4c
    void*         mpBucketBuffer; // +0x50
    PgParamTable(const char* name);  // 0x00a66260
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
class Play_s00a5_3f90 { public:                // size 0xb8
    PgVoiceList   mVoices;        // +0x00
    PgParamTable  mParameters;    // +0x38
    unsigned      mnBusyVoices;   // +0x8c
    unsigned      mnMaxVoices;    // +0x90
    unsigned      mnMaxParameters;// +0x94
    void*         mVoiceManager;  // +0x98
    void*         mInstance;      // +0x9c
    PgSymbol      mName;          // +0xa0
    bool          mbSteal;        // +0xa8
    bool          mbUpdatePlaying;// +0xa9
    bool          mbPaused;       // +0xaa
    int           mnStepRule;     // +0xac
    unsigned      mnLastGroupID;  // +0xb0
    void*         mpObject;       // +0xb4

    enum { STEP_RANDOM = 0, STEP_INORDER = 1, STEP_NOREPEAT = 2 };

    Play_s00a5_3f90(void* voiceManager, void* instance, PgSymbol name, int steal, int updatePlaying, int stepRule,
                    void* object);  // 0x00a54020
    void  Start(float time);  // 0x00a540f0 (EA::Audio::Eapd::Play::Start)
    void  StartSelect(unsigned group, float time);  // 0x00a54200 (EA::Audio::Eapd::Play::StartSelect)
    void  Dolist(uint32_t selHash, const char* selName, void* at);   // 0xa53e60
    bool  Init(void* allocator, unsigned maxVoices, uint32_t ticks); // 0xa53b90
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_play {              // size 0xec
    uint32_t  object[0x28 / 4];   // +0x00
    Play_s00a5_3f90      play;               // +0x28
    void*     pUpdateCallback;    // +0xe0
    void*     pDoneOutlet;        // +0xe4
    bool      bIsDynamic;         // +0xe8
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgClass;              // t_class
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PgAtomArg {           // t_atom (12 bytes)
    int a_type;
    union {
        float    a_float;
        PgSymbol a_symbol;
    } a_w;
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gPlaySymbol;      // 0x1675524
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gStealSymbol;     // 0x1675544
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gBlockSymbol;     // 0x167554c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gSetplayingSymbol;// 0x1675564
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gSetnextSymbol;   // 0x167556c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gInorderSymbol;   // 0x167553c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gRandomSymbol;    // 0x1675534
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_symbol gNorepeatSymbol;  // 0x167552c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gEmptySymbol;     // 0x167589c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
uint32_t gUpdateTicks = 0;     // 0x1675560
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_class* gpPlayClass = 0;      // 0x167555c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  play_free(t_play* x);                                  // 0xa53f90
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct t_play;
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_play* play_new(PgSymbol s, int argc, PgAtomArg* argv);      // 0xa54290
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  play_anything(t_play* x, uint32_t selHash, const char* selName, int argc, PgAtomArg* argv); // 0xa53fc0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  play_start(t_play* x, float time);                     // 0xa54520
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  play_startselect(t_play* x, float group, float time);   // 0xa54560
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void  artists_play_setname(t_play* x, uint32_t hash, const char* name) throw(...);  // 0xa53310
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_outlet* outlet_new(t_object* owner, t_symbol s);           // 0xa49d30
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* FUN_00a67cb0() throw(...);                                 // 0xa67cb0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
unsigned random_uniform(unsigned n);                         // 0xa5ec90
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* FUN_00a67ce0() throw(...);                               // 0xa67ce0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct PlayUpdateManager {
    void* AddCallback(void* obj, void* fn);   // 0xa643b0  __thiscall
    void  RemoveCallback(void* fn);           // 0xa644e0  __thiscall
};
}
}
}
// ---- items of slice s00a53f90 end

// @ 0x00a53d20
namespace EA { namespace Audio { namespace Eapd {
void Play::StartVoice(void* a1, void* a2, float time)
{
    SetPlaying();
    if (!mbSteal && mnBusyVoices >= mnMaxVoices)
        return;

    double start = EapdSystemImpl::GetVoiceStartTime(time);
    ParamIter it(&mParameters);
    unsigned* pVoiceId = (unsigned*)&time;
    struct { void* a; void* b; } pr;
    ((InstanceView*)mInstance)->Fetch(&pr);
    void* p1 = pr.a;
    void* p2 = pr.b;
    InstanceDesc desc;
    desc.p0 = ((InstanceView_s00a6_49a0*)mInstance)->Handle();
    desc.p1 = p1;
    desc.p2 = p2;

    if (!((IVoiceMgr*)mVoiceManager)->Start(a1, a2, start, &it, desc, pVoiceId))
        return;

    if (mnBusyVoices == mnMaxVoices) {
        VoiceNode* first = (VoiceNode*)mVoices.mNode.mpNext;
        ((IVoiceMgr*)mVoiceManager)->Stop(first->mValue);
        mVoices.PopFront();
        --mnBusyVoices;
    }
    mVoices.PushBack(&mVoices.mNode, pVoiceId);
    ++mnBusyVoices;
    if (mbPaused) {
        ((IVoiceMgr*)mVoiceManager)->SetPaused(*pVoiceId, 1);
    }
}
}}}  // namespace EA::Audio::Eapd
namespace EA { namespace Audio { namespace Eapd { unsigned int random_uniform(unsigned int); } } }

// @ 0x00a54020
namespace EA { namespace Audio { namespace Eapd {
Play_s00a5_3f90::Play_s00a5_3f90(void* voiceManager, void* instance, PgSymbol name, int steal, int updatePlaying,
                                 int stepRule, void* object)
    : mVoices("EAPd/VoiceList"), mParameters("EAPd/ParameterMap"),
    mnBusyVoices(0),
    mnMaxVoices(0),
    mnMaxParameters(0),
    mVoiceManager(voiceManager),
    mInstance(instance),
    mName(name),
    mbSteal(steal == 1),
    mbUpdatePlaying(updatePlaying == 0),
    mbPaused(false),
    mnStepRule(stepRule),
    mnLastGroupID(0xffffffff),
    mpObject(object)
{
}
}}}  // namespace EA::Audio::Eapd

extern "C" unsigned char g_01675554[];
extern "C" unsigned char g_01675558[];
struct C_00a529c0_s00a540f0 { int FUN_00a529c0(unsigned int); };
struct C_00a52bc0_s00a540f0 { int FUN_00a52bc0(unsigned int, unsigned int); };
struct C_00a649d0_s00a540f0 { int FUN_00a649d0(unsigned int); };
// @ 0x00a540f0
namespace EA { namespace Audio { namespace Eapd {
void Play_s00a5_3f90::Start(float time)
{
    int t1023;
    int v_l8[2];
    int t1047;
    int t1048;
    int t1003 = (int)this;
    int t1007 = (int)((EA::Audio::Eapd::Instance*)mInstance)->GetGroup(*(EA::Audio::Eapd::PgSymbol*)((char*)t1003 + 160));
    if (t1007 != 0) {
        int t1014 = 0;
        int t1015 = (int)((EA::Audio::Eapd::PgGroup*)t1007)->Size();
        if ((unsigned int)t1015 > 1) {
            switch ((unsigned int)(((int)((int)mnStepRule - t1014)))) {
              case 2:
                t1023 = t1015 + (-1);
                t1014 = (int)EA::Audio::Eapd::random_uniform((unsigned int)t1023);
                if (t1014 != (int)mnLastGroupID) {
                    break;
                }
                t1014 = t1023;
                break;
              case 1:
                t1014 = (int)(((unsigned int)((unsigned int)(((int)((int)mnLastGroupID + 1))) % t1015)));
                break;
              case 0:
                t1014 = (int)EA::Audio::Eapd::random_uniform((unsigned int)t1015);
            }
        }
        int t1037 = (int)((C_00a529c0_s00a540f0*)t1007)->FUN_00a529c0((unsigned int)(((int)((int)&v_l8))));
        *(int*)g_01675554 = (int)(((int)(*(int*)t1037)));
        *(int*)g_01675558 = (int)(((int)(*(int*)((char*)t1037 + 4))));
        int t1044 = (int)((C_00a52bc0_s00a540f0*)t1007)->FUN_00a52bc0((unsigned int)&v_l8, t1014);
        t1047 = *(int*)t1044;
        t1048 = *(int*)((char*)t1044 + 4);
        mnLastGroupID = t1014;
    } else {
        int t1053 = (int)((C_00a649d0_s00a540f0*)mInstance)->FUN_00a649d0((unsigned int)(((int)((int)&v_l8))));
        *(int*)g_01675554 = (int)(((int)(*(int*)t1053)));
        *(int*)g_01675558 = (int)(((int)(*(int*)((char*)t1053 + 4))));
        t1047 = *(int*)((char*)t1003 + 160);
        t1048 = *(int*)((char*)t1003 + 164);
    }
    ((EA::Audio::Eapd::Play*)t1003)->StartVoice((void *)t1047, (void *)t1048, (float)((float)time));
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a54200
namespace EA { namespace Audio { namespace Eapd {
void Play_s00a5_3f90::StartSelect(unsigned group, float time)
{
    void* g = ((EA::Audio::Eapd::Instance*)mInstance)->GetGroup(mName);
    if (!g)
        return;
    Symbol sample;
    ((PgGroup*)g)->Sample(&sample, group);
    if (sample.mHash == gEmptySymbol.mHash)
        return;
    Symbol loc;
    Symbol* lp = (Symbol*)((PgGroup*)g)->Location(&loc);
    Play::sPlayLocation = *lp;
    ((Play*)this)->StartVoice((void*)sample.mHash, (void*)sample.mpName, time);
    mnLastGroupID = group;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a54290
namespace EA { namespace Audio { namespace Eapd {
t_play* play_new(PgSymbol s, int argc, PgAtomArg* argv)
{
    // optional arguments: the sound (first), a number of voices, steal/block, setplaying/setnext, the step rule
    unsigned nVoices = 1;
    int steal = 1, updatePlaying = 0, stepRule = 0;
    const bool bDynamic = (gPlaySymbol.mHash != s.mHash);
    PgSymbol first = gEmptySymbol;
    int bVoices = 0, bSteal = 0, bSet = 0, bFirst = 0;
    for (int i = 0; i < argc; ++i) {
        if (bVoices && bSteal && bSet)
            break;
        if (!bVoices && argv[i].a_type == 1) {
            nVoices = (unsigned)argv[i].a_w.a_float;
            bVoices = 1;
        } else if (argv[i].a_type == 2) {
            const PgSymbol sym = argv[i].a_w.a_symbol;
            if (gStealSymbol.mHash == sym.mHash) {
                steal = 1;
                bSteal = 1;
            } else if (gBlockSymbol.mHash == sym.mHash) {
                steal = 0;
                bSteal = 1;
            } else if (gSetplayingSymbol.mHash == sym.mHash) {
                updatePlaying = 0;
                bSet = 1;
            } else if (gSetnextSymbol.mHash == sym.mHash) {
                updatePlaying = 1;
                bSet = 1;
            } else if (gInorderSymbol.mHash == sym.mHash)
                stepRule = 1;
            else if (gRandomSymbol.mHash == sym.mHash)
                stepRule = 0;
            else if (gNorepeatSymbol.mHash == sym.mHash)
                stepRule = 2;
            else if (i == 0) {
                first = sym;
                bFirst = 1;
            }
        }
    }
    // "play" itself needs a sound; the "dplay" alias picks it later
    if (!bFirst && !bDynamic)
        return 0;
    void* pAllocator = FUN_00a67cb0();
    void* pVoiceManager = GetVoiceManager();
    void* pInstance = EA::Audio::Eapd::canvas_getcurrentinstance();
    t_play* x = (t_play*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)gpPlayClass);
    new (&x->play) Play_s00a5_3f90(pVoiceManager, pInstance, first, steal, updatePlaying, stepRule, x);
    if (!x->play.Init(pAllocator, nVoices, gUpdateTicks)) {
        EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)x);
        return 0;
    }
    x->pDoneOutlet = outlet_new(reinterpret_cast<t_object*>(x), ::EA::Audio::Eapd::gBangSymbol);
    if (!x->pDoneOutlet) {
        EA::Audio::Eapd::pd_free((EA::Audio::Eapd::t_gobj*)x);
        return 0;
    }
    x->pUpdateCallback = 0;
    x->bIsDynamic = bDynamic;
    return x;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a54520
namespace EA { namespace Audio { namespace Eapd {
void play_start(t_play* x, float time)
{
    x->play.Start(time);
    if (!x->pUpdateCallback) {
        PlayUpdateManager* mgr = (PlayUpdateManager*)FUN_00a67ce0();
        x->pUpdateCallback = mgr->AddCallback(x, (void*)EA::Audio::Eapd::artists_play_step);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a54560
namespace EA { namespace Audio { namespace Eapd {
void play_startselect(t_play* x, float group, float time)
{
    x->play.StartSelect((unsigned)group, time);
    if (!x->pUpdateCallback) {
        PlayUpdateManager* mgr = (PlayUpdateManager*)FUN_00a67ce0();
        x->pUpdateCallback = mgr->AddCallback(x, (void*)EA::Audio::Eapd::artists_play_step);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a545d0
namespace EA {
namespace Audio {
namespace Eapd {
bool a_play_setup()
{
    t_symbol s;
    bool ok;

    gPlaySymbol       = *EA::Audio::Eapd::gensym(&s, "play");
    gStealSymbol      = *EA::Audio::Eapd::gensym(&s, "steal");
    gBlockSymbol      = *EA::Audio::Eapd::gensym(&s, "block");
    gSetplayingSymbol = *EA::Audio::Eapd::gensym(&s, "setplaying");
    gSetnextSymbol    = *EA::Audio::Eapd::gensym(&s, "setnext");
    gInorderSymbol    = *EA::Audio::Eapd::gensym(&s, "inorder");
    gRandomSymbol     = *EA::Audio::Eapd::gensym(&s, "random");
    gNorepeatSymbol   = *EA::Audio::Eapd::gensym(&s, "norepeat");

    gpPlayClass = class_new(gPlaySymbol, (void*)play_new, (void*)play_free, 0xec, 0, 9, 0);
    ok = true;
    ok &= (gpPlayClass != 0);
    ok &= class_addcreator((void*)play_new, *EA::Audio::Eapd::gensym(&s, "dplay"), 9, 0);
    ok &= class_addmethod(gpPlayClass, (void*)play_start, *EA::Audio::Eapd::gensym(&s, "start"), 5, 0);
    ok &= class_addmethod(gpPlayClass, (void*)play_startselect, *EA::Audio::Eapd::gensym(&s, "startselect"), 1, 5, 0);
    ok &= class_addmethod(gpPlayClass, (void*)EA::Audio::Eapd::artists_play_updateplaying, *EA::Audio::Eapd::gensym(&s, "stop"), 0);
    ok &= class_addmethod(gpPlayClass, (void*)EA::Audio::Eapd::artists_play_setpausedf, *EA::Audio::Eapd::gensym(&s, "pause"), 1, 0);
    ok &= class_addmethod(gpPlayClass, (void*)artists_play_setname, *EA::Audio::Eapd::gensym(&s, "use"), 2, 0);
    ok &= class_addanything((EA::Audio::Eapd::t_class*)gpPlayClass, (void*)play_anything);
    return ok;
}
}
}
}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a50000.cpp).
namespace port_00a53e60 {
struct Value {
    int mnType;
    union {
        int   mnValue;
        float mfValue;
    };
    int mnValue2;
};
}

namespace port_00a53e60 {
struct Sink {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual bool SetRange(int hTarget, unsigned nKey, int nIndex, int nFirst, int nLast) = 0;  // +0x18
    virtual bool SetFloat(int hTarget, unsigned nKey, int nIndex, float fValue) = 0;           // +0x1c
};
}

namespace EA { namespace Audio { namespace Eapd { Symbol Play::sPlayLocation; } } }  // 0x01675554

namespace port_00a53e60 {
struct Owner {
    int mnData00[2];
    int mnHandle;                       // +0x08
};
}

namespace port_00a53e60 {
struct ValueMap {
    int      mnHash;
    void*    mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    Value& operator[](const unsigned& key);                         // 0x00a53c20
};
}

namespace EA { namespace Audio { namespace Eapd {
struct t_atom;
void binbuf_vectortext(int argc, const t_atom* argv, char* buf, int bufsize);   // 0x00a46bc0
} } }

namespace port_00a53e60 {
struct ValueSet {
    int      mnData00;
    Owner*   mpOwner;                   // +0x04
    char     mPad08[0x30];
    ValueMap mValues;                   // +0x38
    char     mPad48[0x44];
    unsigned mnTargets;                 // +0x8c
    int      mnData90;
    unsigned mnMaxValues;               // +0x94
    Sink*    mpSink;                    // +0x98
    char     mPad9c[0xd];
    bool     mbForward;                 // +0xa9
    void Update();                                                  // 0x00a53860
    void SetValue(unsigned nKey, int nIndex, const Value& value);
};
}

namespace port_00a53f90 {
struct PlayUpdateManager { void RemoveCallback(void* fn); };
}

namespace port_00a53f90 {
void* Play_GetUpdateManager();
}

namespace port_00a53e60 {
// @ 0x00a53e60
void ValueSet::SetValue(unsigned nKey, int nIndex, const Value& value)
{
    Update();
    if (mbForward && mnTargets > 0) {
        const int hTarget = mpOwner->mnHandle;
        bool bDone = false;
        switch (value.mnType) {
        case 1:
            bDone = mpSink->SetFloat(hTarget, nKey, nIndex, value.mfValue);
            break;
        case 2:
            bDone = mpSink->SetRange(hTarget, nKey, nIndex, value.mnValue, value.mnValue2);
            break;
        }
        if (bDone) {
            if (mValues.mnElementCount < mnMaxValues)
                mValues[nKey] = value;
        }
        else {
            char text[1000];
            EA::Audio::Eapd::atom_string(reinterpret_cast<const EA::Audio::Eapd::t_atom*>(&value), text, sizeof(text));
        }
    }
    else
        mValues[nKey] = value;
}
}

namespace EA { namespace Audio { namespace Eapd {
// @ 0x00a53f90
void play_free(t_play* x)
{
    using port_00a53f90::PlayUpdateManager;
    using port_00a53f90::Play_GetUpdateManager;
    PlayUpdateManager* mgr = (PlayUpdateManager*)Play_GetUpdateManager();
    if (x->pUpdateCallback)
        mgr->RemoveCallback(x->pUpdateCallback);
    reinterpret_cast<Play*>(&x->play)->~Play();
}
} } }

namespace EA { namespace Audio { namespace Eapd {
// @ 0x00a53fc0
void play_anything(t_play* x, uint32_t selHash, const char* selName, int argc, PgAtomArg* argv)
{
    char buf[1000];
    if (argc == 1)
        ((port_00a53e60::ValueSet*)&x->play)->SetValue(selHash, (int)selName, *(const port_00a53e60::Value*)argv);
    else
        binbuf_vectortext(argc, reinterpret_cast<const t_atom*>(argv), buf, 1000);
}
} } }

// @ 0x0121a210 __unwindfunclet$?play_new@Eapd@Audio@EA@@YAPAUt_play@123@UPgSymbol@123@HPAUPgAtomArg@123@@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a54290)
