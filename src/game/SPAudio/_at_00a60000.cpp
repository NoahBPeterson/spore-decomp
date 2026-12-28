// src/game/SPAudio/_at_00a60000.cpp -- migrated from slice(s) s00a61f50, s00a65f90, s00a63dd0, s00a62ec0, s00a60ef0, s00a5fff0 by tools/migrate/rewrite.py
// Object file: SPAudio/_at_00a60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1403934[];
extern "C" char g_13f5b98[];

#include <intrin.h>
#include <math.h>
#include <string.h>
#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include "EA/Audio/Eapd/t_symbol.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cVisualEffectDescription.h"
#include "eastl/hash_map.h"
#include "eastl/string.h"
#include "eastl/vector.h"
namespace EA { namespace Audio { namespace Eapd { class _outlet; }}}
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet *, float); }}}
class RefObj;
RefObj ** AssignPtrsRev(RefObj **, RefObj **, RefObj **);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct IOStream;
void * WriteDescRec(IOStream *, void *);
struct RBNode;
struct ParamSink_s00a6_49f0 {  // defined in SPAudio/SmallFunctions.cpp
    void SetParam(bool);  // 0x00a649f0
};
struct RBTree {  // defined in SPGonzago/SPDramaManager.cpp
    void equal_range(RBNode**, unsigned int*);  // 0x00d4b450
};
namespace EA { namespace Audio { namespace Eapd { int PauseCanvas(void*); } } }  // 0x00a64a10
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
namespace EA { namespace Audio { namespace Eapd { struct t_class; } } }
namespace EA { namespace Audio { namespace Eapd { extern "C" void* pd_new(EA::Audio::Eapd::t_class*) throw(...); } } }  // 0x00a49390
namespace EA { namespace Audio { namespace Eapd { struct t_outlet; } } }
namespace EA { namespace Audio { namespace Eapd { EA::Audio::Eapd::t_symbol* gensym(EA::Audio::Eapd::t_symbol*, char const*); } } }  // 0x00a675f0
namespace EA { namespace Audio { namespace Eapd { void outlet_setempty(EA::Audio::Eapd::t_outlet*, EA::Audio::Eapd::t_symbol); } } }  // 0x00a49d10
namespace EA { namespace Audio { namespace Eapd { void outlet_symbol(EA::Audio::Eapd::t_outlet*, EA::Audio::Eapd::t_symbol); } } }  // 0x00a49df0
struct Atom;
float atom_getfloat(Atom*);  // 0x00a46760
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd {  } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_glist* canvas_getcurrent(); } } }  // 0x00a4a430
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650
namespace EA { namespace Audio { namespace Eapd { extern "C" void* getbytes(int, char const*) throw(...); } } }  // 0x00a49610
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }

// ---- items of slice s00a60ef0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
typedef unsigned char  byte;
namespace Eapd {
struct t_symbol {                 // by-value pair
    uint        mHash;            // +0x00
    const char* mpName;           // +0x04
};
}
namespace Eapd {
struct t_class;                   // opaque
}
namespace Eapd {
struct t_atom { uint a; uint b; };        // 8 bytes
struct AtomWords { uint a; uint b; uint c; };  // the 12-byte atom a menu stores
}
namespace Eapd {
struct t_glist;                   // opaque canvas
}
namespace Eapd {
struct t_inlet;                   // opaque
}
namespace Eapd {
struct t_outlet;                  // opaque
}
namespace Eapd {
struct TX {                       // generic object with the common tail
    uint   mGobj[0x28 / 4];       // +0x00
    void*  mpA28;                 // +0x28
    void*  mpB2c;                 // +0x2c
    int    mC30;                  // +0x30
    int    mD34;                  // +0x34
    void*  mpE38;                 // +0x38
    int    mF3c;                  // +0x3c
};
}
namespace Eapd {
extern ::EA::Audio::Eapd::t_class* gpInletClass;   // 0x0167582c
}
namespace Eapd {
extern t_class* gpMenuClass;             // 0x01675834
}
namespace Eapd {
EA::Audio::Eapd::t_class* gpRandWeightedClass;     // 0x01675838
}
namespace Eapd {
EA::Audio::Eapd::t_class* gpTableClass;            // 0x0167583c
}
namespace Eapd {
extern t_symbol gEmptySymbol;            // 0x0167589c
}
namespace Eapd {
t_symbol gFloatSymbol;            // 0x016758c4
}
namespace Eapd {
t_symbol gAnythingSymbol;         // 0x016758cc
}
namespace Eapd {
t_symbol sHashA;                  // 0x01675848
}
namespace Eapd {
t_symbol sRandWeighted;           // 0x01675854
}
namespace Eapd {
int      gOutletCount;            // 0x0167545c
}
namespace Eapd {
const float kfOne    = 1.0f;      // 0x01485720
}
namespace Eapd {
}
namespace Eapd {
struct t_symbol;
static __forceinline void* outlet_new(void* owner, t_symbol s);       // 0x00a49d30
}
namespace Eapd {
}
namespace Eapd {
extern "C" t_inlet*  canvas_addinlet(t_glist* g, void* owner, t_symbol s) throw(...);          // 0x00a4e030
}
namespace Eapd {
}
namespace Eapd {
extern "C" void*     atom_vectorgensym(t_symbol* out, int argc, t_atom* argv) throw(...);   // 0x00a46830
}
namespace Eapd {
extern "C" int       atom_getint_at(int idx, int argc, t_atom* argv) throw(...);            // 0x00a46920
}
namespace Eapd {
extern "C" void      inlet_setempty(t_inlet* i, t_symbol s) throw(...);                     // 0x00a49720
}
namespace Eapd {
}
namespace Eapd {
}
namespace Eapd {
extern "C" bool      pd_bind(void* x, t_symbol name) throw(...);                            // 0x00a67620
}
namespace Eapd {
extern "C" void*     EapdBindRemove(t_symbol s) throw(...);                                 // 0x00a671d0
extern "C" void      sys_vgui_00a671b0(void* x, t_symbol name) throw(...);                  // 0x00a671b0
}
namespace Eapd {
}
namespace Eapd {
}
namespace Eapd {
struct RandomLC {
};
}
namespace Eapd {
uint      GetRandomSeed();                                            // 0x00a5eca0
}
namespace Eapd {
extern "C" void* vinlet_new(void* a1, void* a2, int argc, t_atom* argv) throw(...);          // 0x00a613c0
}
namespace Eapd {
struct t_menuatom { int a_type; float a_float; const char* a_name; };      // 12 bytes: a float, or a symbol's hash and name
struct t_outconnect { t_outconnect* oc_next; void* oc_to; };
struct t_menuoutlet { void* o_owner; void* o_next; t_outconnect* o_connections; };
struct t_menu {
    char          pad00[0x28];
    t_menuoutlet* x_outatom;      // +0x28: the chosen atom
    t_menuoutlet* x_outindex;     // +0x2c: its index
    int           x_natoms;       // +0x30
    int           x_size;         // +0x34
    t_menuatom*   x_atoms;        // +0x38
};
void* menu_new(void* a1, void* a2, int argc, t_menuatom* argv);            // 0x00a618c0
}
namespace Eapd {
void  menu_free(TX* x);                                               // 0x00a619c0
}
namespace Eapd {
struct t_menu;
bool  menu_float(t_menu* x, float f);                                 // 0x00a619e0
}
namespace Eapd {
bool  menu_list(TX* x, t_symbol s, int argc, t_atom* argv);           // 0x00a61ad0
}
namespace Eapd {
bool  menu_append(TX* x, t_symbol s, int argc, t_atom* argv);         // 0x00a61b10
}
namespace Eapd {
void  menu_clear(TX* x);                                              // 0x00a61b50
}
namespace Eapd {
void* table_new(t_symbol s, int argc, t_menuatom* argv);            // 0x00a61c20
}
namespace Eapd {
void  table_free(void* x);                                            // 0x00a61e50
}
namespace Eapd {
void  table_select(void* x, float f);                                 // 0x00a61ec0
}
namespace Eapd {
void  table_float(void* x, float f);                                  // 0x00a61ee0
}
// ---- items of slice s00a60ef0 end
namespace EA { namespace Audio { namespace Eapd { struct t_object; t_outlet* outlet_new(t_object*, t_symbol); } } }  // 0x00a49d30
namespace Eapd {
static __forceinline void* outlet_new(void* owner, t_symbol s)
{
    return EA::Audio::Eapd::outlet_new((EA::Audio::Eapd::t_object*)owner, *(EA::Audio::Eapd::t_symbol*)&s);
}
}

// ---- items of slice s00a62ec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct PgSymbol {              // t_symbol: by-value pair (hash, name pointer)
    uint32_t    mHash;         // +0x00
    const char* mpName;        // +0x04
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct XThisInstance {
    uint32_t    mGobj[0x28 / 4];  // +0x00
    void*       mpInstance;       // +0x28
    uint32_t    pad2c[0xc];       // +0x2c .. +0x5b (12 dwords)
    uint8_t     mbInstanceFlag;   // +0x5c
    bool        StoreFlag(uint8_t flag);   // 0x00a633e0
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
// The map owner embeds this tree at +0x10. Insertion methods receive the
// tree itself: its count is +0x14 and its named allocator is +0x18.
struct EapdTreeNode {
    EapdTreeNode* mpRight;
    EapdTreeNode* mpLeft;
    EapdTreeNode* mpParent;
    uint32_t mColor;
};
struct EapdValue1c {
    uint32_t mKey;
    uint32_t mData[2];
};
struct EapdNode1c : EapdTreeNode { EapdValue1c mValue; };
struct EapdValue18 {
    uint32_t mKey;
    uint32_t mData;
};
struct EapdNode18 : EapdTreeNode { EapdValue18 mValue; };
struct EapdNamedAllocator {
    virtual ~EapdNamedAllocator() {}
    virtual void* AllocNamed(unsigned int size, const char* name);
    virtual void* Alloc(unsigned int size);
    virtual void Free(void* memory);
    void* mpCoreAllocator;
    const char* mpName;
};
struct EapdTree {
    uint32_t mCompare;
    EapdTreeNode mAnchor;
    uint32_t mnSize;
    EapdNamedAllocator mAllocator;
    void** Insert1c(void** output, EapdTreeNode* hint,
                         const EapdValue1c* value, char isEnd);
    void** Insert18(void** output, EapdTreeNode* hint,
                         const EapdValue18* value, char isEnd);
};
struct SymKeyPair {           // the two dwords a tree lookup hashes
    uint32_t    mKey;          // +0x00
    uint32_t    mKey2;         // +0x04
};
struct EventSampleKey_00a63900 {
    SymKeyPair  mSym;          // +0x00
    SymKeyPair  mEvent;        // +0x08
};
struct EapdMapBase {
    void*       mpvtable;      // +0x00
    void*       mpAllocVtbl;   // +0x04
    void*       mpAllocator;   // +0x08
    union {
        void*       mpRoot;    // +0x0c  tree root (map instances)
        const char* mpName;    // +0x0c  name (asset manager)
    };
    uint8_t     mbFlag10;      // +0x10
    void*       mpSentinel18;  // +0x14  self-referential list sentinel
    EapdNamedAllocator mNodeAllocator; // +0x18 (vptr, core allocator, name)
    void*       mpCount;       // +0x24
    void*       mpVtbl28;      // +0x28
    void*       mpOwner2c;     // +0x2c
    const char* mpKind30;      // +0x30

    void* Init(void* allocator, void* a3, void* a4, void* a5);   // 0x00a63c30
    ~EapdMapBase();                                              // 0x00a63b40
    void  DestroyAll(void* node);                                // 0x00a63640
    bool  ClearAll();                                            // 0x00a63b90
    __declspec(noinline) bool EraseEvent(uint32_t key, PgSymbol* out);               // 0x00a63860
    bool  HasKeyEvent(uint32_t key);                             // 0x00a63680
    bool  HasKeyField(uint32_t key, int arg);                    // 0x00a636b0
    void* Insert28(void** out, void* hint, uint32_t* key, char isEnd);   // 0x00a636e0
    void* FindOrInsert18(void** out, uint32_t* key, void* unusedArg);   // 0x00a63a50 (retail pops 3 dwords; the third is never read)
    void* FindOrInsert28(void** out, uint32_t* key);             // 0x00a63bf0
    bool  FindEventSample(SymKeyPair key, EventSampleKey_00a63900 ev,
                          uint32_t* out1, uint32_t* out2); // 0x00a63900
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct EapdAssetManager : EapdMapBase {
    void*       mpBmSentinel34; // +0x34
    void*       mpBmHead;       // +0x38
    void*       mpBmSize;       // +0x3c
    uint8_t     mbBmFlag40;     // +0x40
    void*       mpBmCount;      // +0x44
    void*       mpBmVtbl;       // +0x48
    void*       mpBmOwner;      // +0x4c
    const char* mpBmKind;       // +0x50
    void*       mpRmSentinel54; // +0x54
    void*       mpRmHead;       // +0x58
    void*       mpRmSize;       // +0x5c
    uint8_t     mbRmFlag60;     // +0x60
    void*       mpRmCount;      // +0x64
    void*       mpRmVtbl;       // +0x68
    void*       mpRmOwner;      // +0x6c
    const char* mpRmKind;       // +0x70

    void* Init(void* allocator);     // 0x00a63c90
    ~EapdAssetManager();             // 0x00a63d20
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gEventSymbol;        // 0x01675864
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gFieldSymbol;        // 0x0167586c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gEmptySymbol_s00a6_2ec0;        // 0x01675874
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gGrandSymbol;        // 0x0167587c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gGrpSymbol;          // 0x01675884
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gSymbolSymbol;       // 0x01675894
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gEmptySymbol;        // 0x0167589c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern uint32_t gFieldKind;          // 0x015544ac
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
struct ParamSink { };                       // 0x00a649f0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  busy_float(XThisInstance* x, float f);                         // 0x00a63310
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
bool  __stdcall InputParseSymbols(int kind, char** cursor, char* end, PgSymbol* out1,
                                   struct ParsedSymbol* out2);  // 0x00a634a0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" char* strchr_f(const char* s, int c);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* memcpy_f(void* d, const void* s, unsigned n);
}
}
}
extern "C" void  RBTreeInsert_009216a0(void* node, void* parent, void* head, int side) throw(...); // 0x009216a0
namespace eastl { void RBTreeErase(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pNodeAnchor); }  // 0x00921880
namespace EA {
namespace Audio {
namespace Eapd {
struct RbTreeView { void* find(void* out, const void* key); };     // 0x00e5c780
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct RbMapView  { void  equal_range(void* out, const void* key); }; // 0x00d4b450
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void* __cdecl memcpy_f(void*, const void*, unsigned);
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
PgSymbol  gEventSymbol;         // 0x01675864
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
PgSymbol  gFieldSymbol;         // 0x0167586c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
PgSymbol  gEmptySymbol_s00a6_2ec0;         // 0x01675874
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
PgSymbol  gGrandSymbol;         // 0x0167587c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
PgSymbol  gGrpSymbol;           // 0x01675884
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol  gSymbolSymbol;        // 0x01675894
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
uint32_t  gFieldKind;           // 0x015544ac
}
}
}
// ---- items of slice s00a62ec0 end

// ---- items of slice s00a63dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Audio {
namespace Eapd {
struct EapdTreeFind { void* Find(void* out, const void* key); };
struct AssetEntry {
    void*       mpLink0;      // +0x00
    void*       mpLink1;      // +0x04
    void*       mpField8;     // +0x08
    void*       mpFieldC;     // +0x0c
    int         mKind10;      // +0x10  1 = float, 2 = symbol/atom
    float       mFloat14;     // +0x14
    void*       mpField18;    // +0x18
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct AssetSlot {
    void*       mpVtbl00;     // +0x00
    void*       mpField04;    // +0x04
    void*       mpAlloc08;    // +0x08
    void*       mpVtbl0c;     // +0x0c
    void*       mpVtbl10;     // +0x10
    void*       mpField14;    // +0x14
    void*       mpVtbl18;     // +0x18
    void*       mpVtbl1c;     // +0x1c
    void*       mpField20;    // +0x20
    void*       mpVtbl24;     // +0x24
    uint32_t    mField28;     // +0x28
    uint32_t    mCounter2c;   // +0x2c
    uint32_t    mMax30;       // +0x30
    void*       mpField34;    // +0x34
    void*       mpField38;    // +0x38
    void*       mpField3c;    // +0x3c
    void*       mpField40;    // +0x40
    void*       mpSent44;     // +0x44  self
    void*       mpSent48;     // +0x48  self
    void*       mpSent4c;     // +0x4c  self
    void*       mpSent50;     // +0x50  self
    AssetSlot* Ctor();        // 0x00a64470
    void        Free(void* node); // 0x00a644e0
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct CanvasWordPair {
    uint32_t pad00[0x64 / 4];
    void* mpWord64;  // +0x64
    void* mpWord68;  // +0x68
};
struct EapdAssetManager_s00a6_3dd0 {
    void*       mpVtbl00;     // +0x00
    void*       mpAllocVtbl;  // +0x04
    void*       mpAllocator;  // +0x08
    void*       mpAlloc0c;    // +0x0c  allocator face used by +0xc calls
    void*       mpVtbl10;     // +0x10
    uint32_t    mField14;     // +0x14
    void*       mpField18;    // +0x18
    void*       mpField1c;    // +0x1c
    uint32_t    mField20;     // +0x20
    uint32_t    mField24;     // +0x24
    void*       mpFree28;     // +0x28
    uint32_t    mCounter2c;   // +0x2c
    uint32_t    mMax30;       // +0x30
    void*       mpMap34;      // +0x34
    void*       mpSent38;     // +0x38
    void*       mpHead3c;     // +0x3c
    void*       mpField40;    // +0x40
    void*       mpSent44;     // +0x44
    void*       mpSent48;     // +0x48
    void*       mpSent4c;     // +0x4c
    void*       mpSent50;     // +0x50
    uint32_t    pad54[(0x70 - 0x54) / 4];
    CanvasWordPair* mpCanvas70;  // +0x70

    bool        Load(const char* data, unsigned size, PgSymbol* out);          // 0x00a63dd0
    __declspec(noinline) void ReleaseEntryNode(AssetEntry* node);              // 0x00a64280
    bool        ReleaseNodeAt34(uint32_t key);                                 // 0x00a642f0
    void*       FreeSlot(void* a1, void* a2, void* a3);                        // 0x00a64390
    __declspec(noinline) AssetEntry* NewEntryNode(void* a1, void* a2);        // 0x00a643b0
    void*       AllocFromPool(void* a1);                                       // 0x00a64400
    void        DetachList(void* list, void* key);                             // 0x00a64510
    bool        FreeAll(void);                                                 // 0x00a64560
    void        RearrangeLists(void);                                          // 0x00a645c0
    void        ClearLists(void* a1);                                          // 0x00a646a0
    void        ResetAndClear(void);                                           // 0x00a64710
    bool        PushNode(void* node);                                          // 0x00a64730
    bool        RemoveNode(void* node);                                        // 0x00a64750
    bool        MakeFloatHandler(float f);                                     // 0x00a648a0
    bool        MakeSymbolHandler(const char* s);                              // 0x00a648f0
    bool        MakeListHandler(void);                                         // 0x00a64950
    void*       GetTwoWords(void* __restrict out);                                        // 0x00a649b0
    void*       RealizeDollar(void* out);                                      // 0x00a649d0
    void        DisposeArray(void** arr, unsigned n);                          // 0x00a64a50
    void        MakeFloatHandler2(uint8_t v);                                  // 0x00a64aa0
};
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern uint32_t gTag15544b4;          // 0x015544b4
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern int      gDepth167545c;        // 0x0167545c  outlet recursion depth guard
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern void*    uThrowTarget;         // 0x013cc53c
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int       SendFloatToAll(void* atom);                             // 0x00a647b0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int       SendSymbolToAll(void* atom);                            // 0x00a64820
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int       SendSymbolList(void* atom);                             // 0x00a64870
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
int       PauseCanvas(void* entry);                               // 0x00a64a10
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void      ThrowHelper(void* self);                                // 0x00a646d0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void*   FUN_00a67ce0() throw(...);                                  // 0x00a67ce0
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
extern "C" void*   atom_getsymbol(void* out, void* atom) throw(...);                    // 0x00a46790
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
extern "C" void*   outlet_bang(void* n) throw(...);                                  // 0x00a49da0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void    canvas_pause_(void* canvas, float f);                     // 0x00a4a6e0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void*   canvas_findtext(void* out, void* glist) throw(...);            // 0x00a4a5d0
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct MapDestroyFace { void Destroy(void* node); };              // 0x00a63640 (thiscall)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct RBTreeFindFace { void Find(void* out, const void* key); };  // 0x00e5c780 (thiscall)
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
struct AllocFace { void* DestroyHelper(unsigned size, void* a1, void* a2, void* a3); }; // 0x00a53210
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
uint32_t gAssetMagic = 0x44504145;       // 0x015544a8
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
uint32_t gFieldKind_s00a6_3dd0 = 0x302e3120;        // 0x015544ac
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
PgSymbol gEmptySymbol_s00a6_3dd0;      // 0x01675874
}
}
}
// ---- items of slice s00a63dd0 end

// ---- items of slice s00a65f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
namespace EA {
namespace Audio {
namespace Eapd {
struct t_symbol_s00a6_5f90 {
    uint32_t    mHash;    // +0x00
    const char* mpName;   // +0x04
};
}  // namespace EA::Audio::Eapd
}
}
struct NamedAllocator {
    void*       mpVtbl;   // +0x00
    int         mA;       // +0x04
    const char* mpName;   // +0x08
};
class FixedPool {
public:
    NamedAllocator mInitAllocator;       // +0x00
    NamedAllocator mOverflowAllocator;   // +0x0c
    uint32_t  mnNodeSize;                // +0x18
    void*     mpPoolBegin;               // +0x1c
    void*     mpPoolEnd;                 // +0x20
    void*     mpHead;                    // +0x24
    uint32_t  mnCurrentSize;             // +0x28
    uint32_t  mnPeakSize;                // +0x2c
    bool Init(uint32_t nodeSize, uint32_t count, void* a1, void* a2);   // 0xa53210
    ~FixedPool();                                                       // 0xa531b0
};
class FixedHashtableAllocator : public FixedPool {
public:
    uint32_t mnBucketCount;              // +0x30
    void*    mpBucketBuffer;             // +0x34
    bool InitTables(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0xa669d0
};
struct HashNode { uint32_t mKey; uint32_t mHash; void* mValue; uint32_t mValue2; HashNode* mpNext; };
struct HashIter { HashNode* mpNode; HashNode** mpBucket; HashNode* mpEnd; };
namespace EA { namespace Audio { namespace Eapd {
class CollTableAllocator { public: ~CollTableAllocator(); };   // 0x00a67d30
} } }
class Hashtable {
public:
    uint32_t   mFunctors;                 // +0x00
    HashNode** mpBucketArray;             // +0x04
    uint32_t   mnBucketCount;             // +0x08
    uint32_t   mnElementCount;            // +0x0c
    float      mfMaxLoadFactor;           // +0x10
    uint32_t   mnGrowthFactor;            // +0x14
    uint32_t   mnNextResize;              // +0x18
    FixedHashtableAllocator mAlloc;       // +0x1c

    Hashtable* Construct(void* name);                                 // 0xa665f0
    void      ClearBuckets(HashNode** arr, uint32_t n);               // 0xa660e0
    HashIter  erase(HashIter it);                                     // 0xa66cc0
    void      Rehash(uint32_t n);                                     // 0xa66b40
};
class EapdSystemOverflow {
public:
    void*    mpVtbl;      // +0x00
    void*    mpAlloc;     // +0x04
    uint32_t mField08;    // +0x08
    uint32_t mField0c;    // +0x0c
    uint32_t mField10;    // +0x10
    uint32_t mField14;    // +0x14
    uint32_t mField18;    // +0x18
    void*    mpArena;     // +0x1c
    void*    mpLimit;     // +0x20
    void*    mpCursor;    // +0x24
    uint32_t mUsed;       // +0x28
    uint32_t mField2c;    // +0x2c

    ~EapdSystemOverflow();                                                  // 0xa66830
    bool  Init(uint32_t size, uint32_t a3, uint32_t a4);                    // 0xa66890
    void* Alloc(uint32_t n);                                                // 0xa66900
    void  Free(void* p);                                                    // 0xa66930
};
struct CursorValue {
    uint32_t mKey;     // +0x00
    uint32_t mValue;   // +0x04
};
struct CursorIter {
    void* mpNode;      // +0x00  (node, or the bucket-array sentinel)
    void* mpTable;     // +0x04
};
struct InsertResult {
    void*    mpNode;        // +0x00
    uint32_t mBucketIndex;  // +0x04
    uint8_t  mbInserted;    // +0x08
};
struct CursorList {
    CursorList* mpNext;
    CursorList* mpPrev;
    CursorList() { mpNext = this; mpPrev = this; }
    ~CursorList() throw();                    // 0x00620230
};
struct CursorPair {
    uint32_t mKey;
    uint32_t mValue;
    CursorList mList;
    CursorPair(const CursorValue* v) : mKey(v->mKey), mValue(v->mValue) {}
};
struct CursorTable {
    void*    mpAllocVtbl;    // +0x00
    void**   mpBucketArray;  // +0x04
    uint32_t mnBucketCount;  // +0x08
    CursorIter  FindNode(const void* value);                         // 0xdb4780 (thiscall)
    void        Insert(InsertResult* out, const CursorValue* v, bool bInsert);  // 0xa65ed0
    CursorValue* InsertIfAbsent(const CursorValue* value);           // 0xa66170
};
extern "C" uint32_t EapdHashString(const char* s) throw(...);                           // 0xa66970
// ---- items of slice s00a65f90 end

// ---- items of slice s00a61f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_refDepth_167545c;        // 0x0167545c  (recursion guard, limit 1000)
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned char      uint8;
typedef unsigned int       uint32;
extern "C" void  __cdecl outlet_list(uint32 a, uint32 b, uint32 c, int n, void* arr) throw(...); // 0x00a49e40
float __cdecl FUN_00a68fe0(void* self, float total);
float __cdecl FUN_00a68fe0(double x);                         // 0x00a68fe0
namespace EA { namespace Audio { namespace Eapd { extern t_symbol gListSymbol; } } }  // 0x016758ac
struct FXElem {                         // 0x0c
    int   state;                        // +0x00
    float value;                        // +0x04
    float pad;                          // +0x08
};
struct FXTableBase {                    // reflected component base
    uint8  pad00[0x28];
    uint32 nameA;                       // +0x28
    uint32 nameB;                       // +0x2c
    int    count;                       // +0x30
    int    capacity;                    // +0x34
    FXElem* elems;                      // +0x38
    float  accum;                       // +0x3c
};
// ---- items of slice s00a61f50 end

// @ 0x00a604a0
namespace EA { namespace Audio { namespace Eapd {
void function_inrange(char* x, float a, float b)
{
    if (x == 0)
        return;
    if (a != b) {
        if (b < a) {
            float t = a;
            a = b;
            b = t;
        }
        *(float*)(x + 0x2c) = a;
        *(float*)(x + 0x30) = b - a;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a604e0
namespace EA { namespace Audio { namespace Eapd {
void function_outrange(char* x, float a, float b)
{
    if (x == 0)
        return;
    if (a != b) {
        if (b < a) {
            float t = a;
            a = b;
            b = t;
        }
        *(float*)(x + 0x34) = a;
        *(float*)(x + 0x38) = b - a;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a613c0
namespace Eapd {
extern "C" void* vinlet_new(void* a1, void* a2, int argc, t_atom* argv) throw(...)
{
    (void)a1; (void)a2;
    TX* x = (TX*)EA::Audio::Eapd::pd_new(gpInletClass);
    if (x != 0) {
        void* cur = EA::Audio::Eapd::canvas_getcurrent();
        *(void**)((char*)x + 0x28) = cur;
        *(void**)((char*)x + 0x2c) = canvas_addinlet((t_glist*)cur, x, gEmptySymbol);
        void* out = outlet_new(x, gEmptySymbol);
        if (argc != 0) {
            t_symbol s;
            atom_vectorgensym(&s, argc, argv);
            inlet_setempty((t_inlet*)*(void**)((char*)x + 0x2c), s);
            EA::Audio::Eapd::outlet_setempty((EA::Audio::Eapd::t_outlet*)out, *(EA::Audio::Eapd::t_symbol*)&s);
        }
    }
    return x;
}
}  // namespace Eapd

// @ 0x00a61460
namespace Eapd {
extern "C" void inlet_float_all(TX* x, float f) throw(...)
{
    void* out = *(void**)((char*)x + 0xc);
    int n = ++gOutletCount;
    if (n < 1000) {
        void** p = (void**)*(void**)((char*)out + 8);
        while (p != 0) {
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)((t_outlet*)p[1]), f);
            p = (void**)*p;
        }
    }
    gOutletCount--;
}
}  // namespace Eapd

namespace Eapd {
// Reads the optional "size" option (a symbol atom, then a number) and skips it
static __forceinline bool ParseMenuSize(int& argc, t_menuatom*& argv, int& maxsize)
{
    if (atom_getint_at(0, argc, (t_atom*)argv) != 1)
        return false;
    argv += 2;
    argc -= 2;
    if (argv->a_type != 1)
        return false;
    maxsize = (int)argv->a_float;
    argc--;
    argv++;
    if (maxsize <= 0)
        maxsize = 0x20;
    return true;
}

// @ 0x00a618c0
void* menu_new(void* a1, void* a2, int argc, t_menuatom* argv)
{
    t_menu* x = 0;
    int maxsize = 0x20;
    do {
        if (argc > 1 && !ParseMenuSize(argc, argv, maxsize))
            break;
        t_menuatom* atoms = (t_menuatom*)EA::Audio::Eapd::getbytes(maxsize * sizeof(t_menuatom), "EAPd/t_menu_atoms");
        if (!atoms)
            break;
        x = (t_menu*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)gpMenuClass);
        if (!x)
            break;
        x->x_outatom = (t_menuoutlet*)outlet_new(x, gAnythingSymbol);
        if (!x->x_outatom)
            break;
        x->x_outindex = (t_menuoutlet*)outlet_new(x, gFloatSymbol);
        if (!x->x_outindex)
            break;
        x->x_natoms = argc;
        x->x_size = maxsize;
        x->x_atoms = atoms;
        if (argc > 0) {
            int i = 0;
            do {
                x->x_atoms[i] = argv[i];
                i++;
            } while (--argc);
        }
    } while (0);
    return x;
}
}
// @ 0x00a619c0
namespace Eapd {
void menu_free(TX* x)
{
    EA::Audio::Eapd::freebytes(*(void**)((char*)x + 0x38), *(int*)((char*)x + 0x34) * 0xc);
}
}  // namespace Eapd

// @ 0x00a619e0
namespace Eapd {

// Pure Data's outlet_float, inline: sends to every connection unless 1000 sends are nested already
static __forceinline void SendFloat(t_menuoutlet* x, float f)
{
    if (++gOutletCount < 1000)
        for (t_outconnect* oc = x->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)oc->oc_to, f);      // pd_float: sends f to the object
    --gOutletCount;
}

// Sends the index, then the atom stored there
bool menu_float(t_menu* x, float f)
{
    bool bOk = false;
    const int i = (int)f;
    if (i >= 0 && x->x_natoms > i) {
        SendFloat(x->x_outindex, (float)i);
        t_menuatom& a = x->x_atoms[i];
        if (a.a_type == 1)
            SendFloat(x->x_outatom, a.a_float);
        else
            EA::Audio::Eapd::outlet_symbol((EA::Audio::Eapd::t_outlet*)x->x_outatom, *(EA::Audio::Eapd::t_symbol*)&a.a_float);
        bOk = true;
    }
    return bOk;
}
}  // namespace Eapd

// @ 0x00a61ad0
namespace Eapd {
bool menu_list(TX* x, t_symbol s, int argc, t_atom* argv)
{
    bool ok = false;
    if (*(int*)((char*)x + 0x34) > argc) {
        memcpy(*(void**)((char*)x + 0x38), argv, argc * 0xc);
        *(int*)((char*)x + 0x30) = argc;
        ok = true;
    }
    return ok;
}
}  // namespace Eapd

// @ 0x00a61b10
namespace Eapd {
bool menu_append(TX* x, t_symbol s, int argc, t_atom* argv)
{
    bool ok = false;
    if (argc == 1) {
        if (*(int*)((char*)x + 0x30) != *(int*)((char*)x + 0x34)) {
            int n = *(int*)((char*)x + 0x30);
            char* dst = (char*)(*(int*)((char*)x + 0x38) + n * 0xc);
            *(uint*)(dst + 0) = *(uint*)((char*)argv + 0);
            *(uint*)(dst + 4) = *(uint*)((char*)argv + 4);
            *(uint*)(dst + 8) = *(uint*)((char*)argv + 8);
            (*(int*)((char*)x + 0x30))++;
            ok = true;
        }
    }
    return ok;
}
}  // namespace Eapd

// @ 0x00a61b50
namespace Eapd {
void menu_clear(TX* x)
{
    *(int*)((char*)x + 0x30) = 0;
}
}  // namespace Eapd

// @ 0x00a61c20
namespace Eapd {
struct t_table {
    char        pad00[0x28];
    t_symbol    x_name;           // +0x28
    int         x_size;           // +0x30
    int         x_maxsize;        // +0x34
    t_menuatom* x_atoms;          // +0x38
    EA::Random::RandomLinearCongruential x_random;      // +0x3c: only a weighted random table has it
};


// A named table of atoms, all 0 at first; also answers to the shared table symbol
void* table_new(t_symbol s, int argc, t_menuatom* argv)
{
    t_table* x = 0;
    if (argc <= 3) {
        const bool bWeighted = s.mHash == sRandWeighted.mHash;
        t_symbol name = gEmptySymbol;
        int size = 1, maxsize = 1, i = 0;
        // optional arguments: a name, the size, and the maximum size (the size if missing)
        if (i < argc && argv[i].a_type == 2)
            name = *(const t_symbol*)&argv[i++].a_float;
        if (i < argc && argv[i].a_type == 1) {
            const float f = argv[i++].a_float;
            size = maxsize = (int)(f < kfOne ? kfOne : f);
        }
        if (i < argc && argv[i].a_type == 1) {
            const float f = argv[i++].a_float;
            maxsize = (int)(f < kfOne ? kfOne : f);
        }
        if (i >= argc && (gEmptySymbol.mHash == name.mHash || !EA::Audio::Eapd::pd_findbyclass(*(EA::Audio::Eapd::t_symbol*)&name, gpTableClass)) && size <= maxsize) {
            t_menuatom* atoms = (t_menuatom*)EA::Audio::Eapd::getbytes(maxsize * sizeof(t_menuatom), "EAPd/t_table_atoms");
            if (atoms) {
                for (int k = 0; k < maxsize; k++) {
                    atoms[k].a_type = 1;
                    atoms[k].a_float = 0;
                }
                x = (t_table*)(bWeighted ? EA::Audio::Eapd::pd_new(gpRandWeightedClass) : EA::Audio::Eapd::pd_new(gpTableClass));
                if (x && outlet_new(x, gFloatSymbol)) {
                    x->x_name = name;
                    x->x_size = size;
                    x->x_maxsize = maxsize;
                    x->x_atoms = atoms;
                    if (bWeighted)
                        x->x_random.SetSeed(GetRandomSeed());
                    if (gEmptySymbol.mHash != x->x_name.mHash)
                        pd_bind(x, x->x_name);
                    void* pThing = EapdBindRemove(sHashA);
                    if (pThing)
                        sys_vgui_00a671b0(pThing, sHashA);
                    pd_bind(x, sHashA);
                } else
                    EA::Audio::Eapd::freebytes(atoms, maxsize * 4);
            }
        }
    }
    return x;
}
}  // namespace Eapd

// @ 0x00a61e50
namespace Eapd {
void table_free(TX* x)
{
    t_table* table = (t_table*)x;
    if (table->x_name.mHash != gEmptySymbol.mHash)
        sys_vgui_00a671b0(table, table->x_name);
    if (EapdBindRemove(sHashA) == table)
        sys_vgui_00a671b0(table, sHashA);
    EA::Audio::Eapd::freebytes(table->x_atoms, table->x_maxsize * 4);
}
}  // namespace Eapd

// @ 0x00a61ec0
namespace Eapd {
void table_select(TX* x, float f)
{
    int i = (int)f;
    if (1 <= i && *(int*)((char*)x + 0x34) >= i)
        *(int*)((char*)x + 0x30) = i;
}
}  // namespace Eapd

// @ 0x00a61ee0
namespace Eapd {
void table_float(TX* x, float f)
{
    int i = (int)f;
    if (i < 0)
        return;
    if (i >= *(int*)((char*)x + 0x30))
        return;
    float v = *(float*)(*(int*)((char*)x + 0x38) + i * 0xc + 4);
    void* out = *(void**)((char*)x + 0xc);
    int n = ++gOutletCount;
    if (n < 1000) {
        void** p = (void**)*(void**)((char*)out + 8);
        while (p != 0) {
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)((t_outlet*)p[1]), v);
            p = (void**)*p;
        }
    }
    gOutletCount--;
}
}  // namespace Eapd

// @ 0x00a61f50
// Copies count atoms into the table from index start; anything that is not a float becomes 0
void __cdecl fx_array_set_range(FXTableBase* self, int start, int count, const void* src)
{
    const int end = start + count;
    if (start >= 0 && self->count >= end) {
        memcpy(&self->elems[start], src, count * sizeof(FXElem));
        for (int i = start; i < end; i++) {
            if (self->elems[i].state != 1) {
                self->elems[i].state = 1;
                self->elems[i].value = 0;
            }
        }
    }
}

// @ 0x00a62080
void __cdecl fx_array_resize_and_set(FXTableBase* self, uint32 a, uint32 b, int nf, const void* src)
{
    int n = (int)(float)nf;
    if (n >= 1 && self->capacity >= n)
        self->count = n;
    fx_array_set_range(self, 0, nf, src);
}

// @ 0x00a620b0
void __cdecl fx_array_dump(FXTableBase* self)
{
    outlet_list(*(uint32*)((char*)self + 0xc), EA::Audio::Eapd::gListSymbol.mHash, (uint32)EA::Audio::Eapd::gListSymbol.mpName,
                  self->count, self->elems);
}

// @ 0x00a620e0
void __cdecl fx_array_fill(FXTableBase* self, float v)
{
    int i = 0;
    if (self->count > i) {
        do {
            self->elems[i].state = 1;
            self->elems[i].value = v;
            ++i;
        } while (i < self->count);
    }
}

// @ 0x00a62120
// The table's "normalize" message: scales the values so that the largest magnitude becomes f
void __cdecl fx_array_max_abs(FXTableBase* self, float f)
{
    float fMax = 0;
    for (int i = 0; i < self->count; i++) {
        const float a = fabsf(self->elems[i].value);
        if (a > fMax)
            fMax = a;
    }
    const float fScale = fabsf(f) / fMax;
    for (int i = 0; i < self->count; i++)
        self->elems[i].value *= fScale;
}

// @ 0x00a62270
struct UnitRandom { float Next(); };      // 0x00a68fe0: the random generator's next number, 0 to 1

// The weighted random table's bang: sends an index picked with its value as weight, or any index when no value is positive
void __cdecl fx_array_sum_pos(FXTableBase* self)
{
    float fTotal = 0;
    float f = -1;
    for (int i = 0; i < self->count; i++) {
        if (self->elems[i].value > 0)
            fTotal += self->elems[i].value;
    }
    if (fTotal > 0) {
        float r = ((UnitRandom*)&self->accum)->Next() * fTotal;
        for (int i = 0; i < self->count; i++) {
            const float v = self->elems[i].value;
            if (v > r) {
                f = (float)i;
                break;
            }
            if (v > 0)
                r -= v;
        }
    } else
        f = (float)((EA::Random::RandomLinearCongruential*)&self->accum)->RandomUint32Uniform(self->count);
    if (!(f < 0))
        Eapd::SendFloat(*(Eapd::t_menuoutlet**)((char*)self + 0xc), f);
}

// @ 0x00a623f0
void __cdecl fx_set_accum(FXTableBase* self, float v)
{
    // The setter's own argument is the raw float bits (retail passes the float dword through
    // without any fp conversion).
    ((EA::Random::RandomLinearCongruential*)&self->accum)->SetSeed(*(const int*)&v);   // 0x00936090, thiscall
}

// @ 0x00a63310
namespace EA { namespace Audio { namespace Eapd {
void busy_float(XThisInstance* x, float f)
{
    ((ParamSink_s00a6_49f0*)x->mpInstance)->SetParam(f != 0.0f);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a633e0
namespace EA { namespace Audio { namespace Eapd {
bool XThisInstance::StoreFlag(uint8_t flag)
{
    PgSymbol s;
    mbInstanceFlag = flag;
    gEventSymbol = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "pd");
    gGrpSymbol   = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "grp");
    gGrandSymbol = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "snr");
    gFieldSymbol = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "sns");
    gEmptySymbol_s00a6_2ec0 = gEmptySymbol;
    return true;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a634a0
namespace EA { namespace Audio { namespace Eapd {
struct ParsedSymbol {
    PgSymbol mSymbol;      // +0x00
    int      mCount;       // +0x08
    char*    mNext;        // +0x0c
};
bool __stdcall InputParseSymbols(int kind, char** cursor, char* end, PgSymbol* out1, struct ParsedSymbol* out2)
{
    bool ok = false;
    char buf[0x1a];
    buf[0x19] = 0;
    const char* text;
    PgSymbol sym;
    do {
        if ((int)gFieldKind == kind) {
            memcpy(buf, *cursor, 0x19);
            char* sp = strchr(buf, ' ');
            _ReadWriteBarrier();
            text = buf;
            *sp = 0;
            *cursor += 0x19;
        } else if (kind == 2) {
            // a NUL-terminated name: the symbol is made from where it starts, the cursor moves past its NUL
            text = *cursor;
            while (*cursor != end && **cursor != 0) {
                ++(*cursor);
            }
            if (*cursor == end)
                break;
            ++(*cursor);
        } else if (kind == 3) {
            // a length-prefixed name: the text follows the 4-byte length
            int len = *(int*)*cursor;
            *cursor += 4;
            text = *cursor;
            *cursor += len;
        } else {
            break;
        }
        _ReadWriteBarrier();
        if (text == 0)
            break;
        *out1 = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&sym, text);
        if (kind == 3) {
            out2->mSymbol = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&sym, *cursor);
            *cursor += 4;
        } else {
            out2->mSymbol = gEmptySymbol;
        }
        out2->mCount = *(int*)*cursor;
        *cursor += 4;
        out2->mNext = *cursor;
        *cursor += out2->mCount;
        ok = true;
    } while (0);
    return ok;
}
}}}
namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
// eastl::rbtree<uint32_t, ...> as EraseEvent sees its two trees (+0x10 fields, +0x34 events)
struct EapdKeyNode {
    EapdKeyNode* mpRight;   // +0x00
    EapdKeyNode* mpLeft;    // +0x04
    EapdKeyNode* mpParent;  // +0x08
    uint32_t     mColor;    // +0x0c
    uint32_t     mKey;      // +0x10
    uint32_t*    mpValue;   // +0x14
};
struct EapdKeyTree {
    uint32_t    mCompare;   // +0x00
    EapdKeyNode mAnchor;    // +0x04 (its first 0x10 bytes)
    void find(EapdKeyNode** out, const uint32_t& key);   // 0x00e5c780, body visible here
};
// eastl rbtree find (0x00e5c780, matched source in match/slices/s00e5c250): its body is visible so cl knows
// it touches only *out, and EraseEvent reuses the dead parameter homes for the results.
__declspec(noinline) void EapdKeyTree::find(EapdKeyNode** out, const uint32_t& key)
{
    EapdKeyNode* anchor = (EapdKeyNode*)&mAnchor;
    EapdKeyNode* n = mAnchor.mpParent;
    EapdKeyNode* lower = anchor;
    while (n) {
        if (n->mKey >= key) {
            lower = n;
            n = n->mpLeft;
        } else {
            n = n->mpRight;
        }
    }
    if (lower != anchor && *(const volatile uint32_t*)&key >= lower->mKey)
        *out = lower;
    else
        *out = anchor;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63860
namespace EA { namespace Audio { namespace Eapd {
bool EapdMapBase::EraseEvent(uint32_t key, PgSymbol* out)
{
    bool ret = false;
    EapdKeyNode* found;
    ((EapdKeyTree*)((char*)this + 0x34))->find(&found, key);
    if ((EapdKeyNode*)((char*)this + 0x38) != found) {
        uint32_t* entry = found->mpValue;
        if (out) {
            out->mHash = entry[2];
            out->mpName = (const char*)entry[3];
        }
        EapdKeyTree* fields = (EapdKeyTree*)((char*)this + 0x10);
        EapdKeyNode* field;
        fields->find(&field, entry[2]);
        if ((EapdKeyNode*)((char*)this + 0x14) != field) {
            --*(uint32_t*)((char*)fields + 0x14);
            (void)RBTreeIncrement((RBNode*)field);
            eastl::RBTreeErase((eastl::rbtree_node_base*)field, (eastl::rbtree_node_base*)&fields->mAnchor);
            char* alloc = (char*)fields + 0x18;
            ((void (__thiscall*)(char*, void*))(*(void***)alloc)[3])(alloc, field);
        }
        ((void (__thiscall*)(void*, uint32_t))(*(void***)this)[4])(this, key);
        ret = true;
    }
    return ret;
}
}}}  // namespace EA::Audio::Eapd
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
namespace EA { namespace Text { bool WildcardMatch(char const *, char const *, bool); } }
struct RefVecSlot;
void __stdcall DestroySlotRange2(RefVecSlot *, RefVecSlot *);
void __stdcall FreeRecs58Std(unsigned int, unsigned int);
struct cString8 { void RangeInitialize(int); };

// @ 0x00a63900
namespace EA { namespace Audio { namespace Eapd {
bool EapdMapBase::FindEventSample(SymKeyPair key, EventSampleKey_00a63900 ev, uint32_t* out1, uint32_t* out2)
{
    bool ret = false;
    if (ev.mEvent.mKey == gEventSymbol.mHash && key.mKey == gEmptySymbol.mHash) {
        key = ev.mSym;
    }
    void* range[2];
    ((EapdTreeFind*)((char*)this + 0x10))->Find(&range[0], &key);
    uint32_t* hit = (uint32_t*)range[0];
    uint32_t* end = (uint32_t*)((char*)this + 0x14);
    if (end != hit) {
        uint32_t* node = (uint32_t*)*(uint32_t**)((char*)hit + 0x18);
        ((RBTree*)((char*)node + 0x10))->equal_range((RBNode**)range, (unsigned int*)&ev.mSym);
        uint32_t* it = (uint32_t*)range[0];
        uint32_t* last = (uint32_t*)range[1];
        _ReadWriteBarrier();
        while (it != last) {
            if (ev.mEvent.mKey == it[6]) {
                *out1 = it[9];
                *out2 = it[8];
                ++*node;
                ret = true;
                break;
            }
            it = (uint32_t*)RBTreeIncrement((RBNode*)it);
        }
    }
    return ret;
}
}}}  // namespace EA::Audio::Eapd

struct il2c_vc0_s00a63a50 {
    virtual void s0(); virtual void s1();
    virtual int s2(int);
};
// @ 0x00a63a50
namespace EA { namespace Audio { namespace Eapd {
void* EapdMapBase::FindOrInsert18(void** out, uint32_t* key, void* unusedArg)
{
    int t1016;
    int t1002 = (int)key;
    int t1006 = *(int*)&mpRoot;
    int t1008 = (int)this + 4;
    unsigned char t1009 = 1;
    if (t1006 != 0) {
        do {
            t1008 = t1006;
            t1009 = (unsigned char)((unsigned int)*(int*)t1002 < (unsigned int)(*(int*)((char*)t1006 + 16)));
            if (t1009 != 0) {
                t1006 = *(int*)((char*)t1006 + 4);
            } else {
                t1006 = *(int*)t1006;
            }
        } while (t1006 != 0);
    }
    int t1011 = t1008;
    if (t1009 != 0) {
        if (t1008 != (int)mpAllocator) {
            t1008 = (int)eastl::RBTreeDecrement((eastl::rbtree_node_base const *)t1008);
        } else {
            ((EA::Audio::Eapd::EapdTree*)this)->Insert18((void **)((unsigned int)&key), (EA::Audio::Eapd::EapdTreeNode *)t1008, (EA::Audio::Eapd::EapdValue18 const *)t1002, (char)0);
            *(int*)(char*)out = (int)key;
            *(unsigned char*)((char*)out + 4) = 1;
            return (void*)out;
        }
    }
    int t1014 = *(int*)t1002;
    if ((unsigned int)*(int*)((char*)t1008 + 16) < t1014) {
        if (!(t1011 == ((int)this + 4) || (unsigned int)t1014 < (unsigned int)*(int*)((char*)t1011 + 16))) {
            t1016 = 1;
        } else {
            t1016 = 0;
        }
        int t1031 = (int)((il2c_vc0_s00a63a50*)(((int)this + 24)))->s2(24);
        int t1035 = t1031 + 16;
        if (t1035 != 0) {
            int t1036 = (int)key;
            *(int*)t1035 = *(int*)t1036;
            *(int*)((char*)t1035 + 4) = *(int*)((char*)t1036 + 4);
        }
        RBTreeInsert_009216a0((void*)t1031, (void*)t1011, (void*)((int)this + 4), (int)t1016);
        *(int*)&mpSentinel18 += 1;
        *(int*)(char*)out = t1031;
        *(unsigned char*)((char*)out + 4) = 1;
        return (void*)out;
    }
    *(int*)(char*)out = t1008;
    *(unsigned char*)((char*)out + 4) = 0;
    return (void*)out;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

extern "C" extern char g_vtbl_1454fac[];         // 0x01454fac
namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
struct EapdAllocator_00a63c90 {
    void* mpAllocator;    // +0x04
    const char* mpName;   // +0x08
    EapdAllocator_00a63c90(const EapdAllocator_00a63c90& other, const char* name) : mpAllocator(other.mpAllocator), mpName(name) {}
    virtual void* Alloc(unsigned size, unsigned flags);
};
struct EapdAnchor_00a63c90 {
    EapdAnchor_00a63c90* mpRight;
    EapdAnchor_00a63c90* mpLeft;
    EapdAnchor_00a63c90* mpParent;
    char mColor;
};
struct EapdMap_00a63c90 {
    bool mCompare;
    EapdAnchor_00a63c90 mAnchor;   // +0x04
    int mnSize;                    // +0x14
    EapdAllocator_00a63c90 mAllocator;   // +0x18
    EapdMap_00a63c90(bool compare, const EapdAllocator_00a63c90& a) : mCompare(compare), mAnchor(), mnSize(0), mAllocator(a) { Reset(); }
    EapdMap_00a63c90(const EapdAllocator_00a63c90& a) : mAnchor(), mnSize(0), mAllocator(a) { Reset(); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct EapdAssetManager_00a63c90 {
    EapdAllocator_00a63c90 mAllocator;    // +0x04
    EapdMap_00a63c90 mBinaries;           // +0x10
    EapdMap_00a63c90 mReleases;           // +0x34
    int m58;                              // +0x58
    bool m5c;                             // +0x5c
    EapdAssetManager_00a63c90(const EapdAllocator_00a63c90& allocator);
    virtual ~EapdAssetManager_00a63c90();
};
}}}  // namespace EA::Audio::Eapd

// Destruction view of EapdAssetManager (0x00a63d20): two maps (+0x10, +0x34) free their trees (0xa63640) and restore
// their allocators' vtables, then the manager's own allocator at +4.
struct EamAlloc_a63d20 {                     // EA::Allocator::ICoreAllocator-based named allocator
    virtual void a0();
    void* mpAllocator; const char* mpName;
    ~EamAlloc_a63d20() { (void)this; }
};
struct EamMap_a63d20 {                       // rb-tree map, 0x24 bytes
    char  mAnchor[0xc];
    void* mpRoot;                            // +0x0c
    char  pad10[8];
    EamAlloc_a63d20 mAllocator;              // +0x18
    ~EamMap_a63d20() { ((EA::Audio::Eapd::EapdMapBase*)this)->DestroyAll(mpRoot); }
};
struct EamView_a63d20 {
    virtual void v0();
    EamAlloc_a63d20 mAllocator;              // +0x04
    EamMap_a63d20 mBankMap;                  // +0x10
    EamMap_a63d20 mResMap;                   // +0x34
    ~EamView_a63d20();
};

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
// eastl::rbtree<uint32_t, ...>::find (0x00e5c780, matched source in match/slices/s00e5c250). Its body is
// defined here so cl knows it neither keeps &key nor the out pointer: retail then reuses the dead key
// home of ReleaseNodeAt34 below for a spill.
struct EapdTreeFindNode { EapdTreeFindNode* mpRight; EapdTreeFindNode* mpLeft; void* mpParent; uint32_t mColor; uint32_t mKey; };
struct EapdTreeFindView { uint32_t mCompare; EapdTreeFindNode mAnchorHead; };
__declspec(noinline) void* EapdTreeFind::Find(void* out, const void* pKey) {
  const uint32_t* key = (const uint32_t*)pKey;
  EapdTreeFindNode* anchor = &((EapdTreeFindView*)this)->mAnchorHead;
  EapdTreeFindNode* n = (EapdTreeFindNode*)anchor->mpParent;
  EapdTreeFindNode* lower = anchor;
  while (n) {
    if (n->mKey >= *key) {
      lower = n;
      n = n->mpLeft;
    } else {
      n = n->mpRight;
    }
  }
  if (lower != anchor && *(const volatile uint32_t*)key >= lower->mKey)
    *(EapdTreeFindNode**)out = lower;
  else
    *(EapdTreeFindNode**)out = anchor;
  return out;
}
}}}
// @ 0x00a642f0
namespace EA { namespace Audio { namespace Eapd {
// the entries the +0x34 tree points at start with a use count
struct AssetRef { int mRefCount; };
bool EapdAssetManager_s00a6_3dd0::ReleaseNodeAt34(uint32_t key)
{
    bool ok = false;
    char* root = (char*)this + 0x34;
    char* val;
    {
        void* found;
        ((EapdTreeFind*)root)->Find(&found, &key);
        val = (char*)found;
    }
    if ((char*)this + 0x38 != val) {
        AssetEntry* entry = *(AssetEntry**)(val + 0x14);
        AssetEntry* saved = entry;
        if (--((AssetRef*)entry)->mRefCount == 0) {
            char* cur = *(char**)((char*)this + 0x3c);
            while (cur != (char*)this + 0x38) {
                if (*(void**)(cur + 0x14) == (void*)saved) {
                    --*(int*)(root + 0x14);
                    char* nx = (char*)RBTreeIncrement((RBNode*)cur);
                    eastl::RBTreeErase((eastl::rbtree_node_base*)cur, (eastl::rbtree_node_base*)(root + 4));
                    void** alloc = *(void***)(root + 0x18);
                    ((void (__thiscall*)(void*, void*))alloc[3])(root + 0x18, cur);
                    cur = nx;
                } else {
                    cur = (char*)RBTreeIncrement((RBNode*)cur);
                }
            }
            ((EapdAssetManager_s00a6_3dd0*)((char*)this + 4))->ReleaseEntryNode(entry);
        }
        ok = true;
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
void ThrowHelper(void* p);  // moved to eapdinstance.cpp
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
int SendFloatToAll(void* atom);  // moved to eapdinstance.cpp
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64820
namespace EA { namespace Audio { namespace Eapd {
int SendSymbolToAll(void* atom)
{
    char* a = (char*)atom;
    char* base = *(char**)(a + 0xc);
    PgSymbol sym;
    atom_getsymbol(&sym, a + 0x10);
    void* n = *(void**)(base + 4);
    while (n) {
        void* c = *(void**)((char*)n + 0x28);
        outlet_symbol((EA::Audio::Eapd::t_outlet*)c, *(EA::Audio::Eapd::t_symbol*)&sym);
        n = *(void**)((char*)n + 0x40);
    }
    return 0;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
int SendSymbolList(void* atom);  // moved to eapdinstance.cpp
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

// @ 0x00a649d0
namespace EA { namespace Audio { namespace Eapd {
void* EapdAssetManager_s00a6_3dd0::RealizeDollar(void* out)
{
    void* g = *(void**)((char*)this + 0x70);
    canvas_findtext(out, g);
    return out;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
int PauseCanvas(void* entry);  // moved to eapdinstance.cpp
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
}}}  // namespace EA::Audio::Eapd

// ---- items moved from slice s00a64d70 ----
namespace EA { namespace Audio { namespace Eapd {
// The 0x5c-byte hashtable embedded in InstanceManager at +0x3c (PatchMap) and +0x90 (InstanceMap).
// Its nodes link at +0x10; the intrusive find is the external thiscall at 0x00a3b2c0.
struct HashtableBig {
    uint8_t    pad00[0x04];          // +0x00
    void**     mpBucketArray;        // +0x04
    uint32_t   mnBucketCount;        // +0x08
    uint32_t   mnElementCount;       // +0x0c
    float      mfMaxLoadFactor;      // +0x10
    uint32_t   mnGrowthFactor;       // +0x14
    uint32_t   mnNextResize;         // +0x18
    uint8_t    pad1c[0x54 - 0x1c];   // node allocator, +0x1c .. +0x53

    void* Find(void** out, const uint32_t* key);   // 0x00a3b2c0
};
// InstanceManager (0xec): the instance bindings live in the second big table at +0x90.
struct InstanceManager {
    uint8_t pad00[0x90];             // +0x00 .. +0x8f (vtable, allocator, PatchMap)
    HashtableBig mBindings;          // +0x90 (InstanceMap)

    void* FindInstance(uint32_t id); // 0x00a65d60
};
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65d60
namespace EA { namespace Audio { namespace Eapd {
void* InstanceManager::FindInstance(uint32_t id)
{
    HashtableBig* map = &mBindings;
    void* result = 0;
    void* local[2];
    map->Find(local, &id);
    if (local[0] != map->mpBucketArray[map->mnBucketCount])
        result = *(void**)((char*)local[0] + 0x10);
    return result;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a660e0
void Hashtable::ClearBuckets(HashNode** arr, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        HashNode* next = arr[i];
        while (next) {
            HashNode* node = next;
            next = node->mpNext;
            HashNode* end = (HashNode*)&node->mValue;
            HashNode* chain = (HashNode*)node->mValue;
            while (chain != end) {
                HashNode* c2 = (HashNode*)chain->mKey;
                *(void**)((char*)chain + 4) = 0;
                *(void**)chain = 0;
                chain = c2;
            }
            end->mHash = 0;
            end->mKey = 0;
            /* the loop test uses the saved next link */
            if (node != (HashNode*)mAlloc.mpBucketBuffer) {
                --mAlloc.mnCurrentSize;
                if ((uint8_t*)node < (uint8_t*)mAlloc.mpPoolBegin ||
                    (uint8_t*)node >= (uint8_t*)mAlloc.mpPoolEnd) {
                    void* a = &mAlloc.mOverflowAllocator;
                    ((void (__thiscall*)(void*, void*))(*(void***)a)[3])(a, node);
                } else {
                    *(void**)node = mAlloc.mpHead;
                    mAlloc.mpHead = node;
                }
            }
        }
        arr[i] = 0;
    }
}

struct ListNode_00a66170 {
    ListNode_00a66170* mpNext;
    ListNode_00a66170* mpPrev;
};
struct InstanceList_00a66170 {
    ListNode_00a66170 mAnchor;
    InstanceList_00a66170() { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    InstanceList_00a66170(const InstanceList_00a66170&) { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    ~InstanceList_00a66170() { clear(); }
    void clear()
    {
        for (ListNode_00a66170* node = mAnchor.mpNext; node != &mAnchor;) {
            ListNode_00a66170* const next = node->mpNext;
            node->mpPrev = 0;
            node->mpNext = 0;
            node = next;
        }
    }
};
struct StoredList_00a66170 {
    ListNode_00a66170 mAnchor;
    StoredList_00a66170(const InstanceList_00a66170&) { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    ~StoredList_00a66170() throw();   // 0x00620230
};
struct Value_00a66170 {
    CursorValue first;
    StoredList_00a66170 second;
    Value_00a66170(const CursorValue& key, const InstanceList_00a66170& value) : first(key), second(value) {}
};
struct FalseType_00a66170 {
    bool mbUnused;
    FalseType_00a66170() : mbUnused(false) {}
};
struct Iterator_00a66170 {
    void* mpNode;
    void** mpBucket;
    Iterator_00a66170(void* node, void** bucket) : mpNode(node), mpBucket(bucket) {}
    CursorValue* operator*() const { return (CursorValue*)((char*)mpNode + 8); }
};
static inline bool operator!=(const Iterator_00a66170& a, const Iterator_00a66170& b) { return a.mpNode != b.mpNode; }
struct ListNode2_00a66170 {
    void* mpNode;
    ListNode2_00a66170(const Iterator_00a66170& it) : mpNode(it.mpNode) {}
};
struct InsertResult_00a66170 {
    void* mpNode;
    void** mpBucket;
    bool mbInserted;
};
struct InstanceMap_00a66170 {
    void* mpFunctions;
    void** mpBucketArray;
    unsigned int mnBucketCount;
    Iterator_00a66170 find(const CursorValue& key) throw();                       // 0x00db4780
    InsertResult_00a66170 DoInsertValue(const Value_00a66170& value, FalseType_00a66170);   // 0x00a65ed0
    Iterator_00a66170 end() { void** const bucket = mpBucketArray + mnBucketCount;
        return Iterator_00a66170(*bucket, bucket); }
};
static inline CursorValue* Find_00a66170(InstanceMap_00a66170& map, const CursorValue& key)
{
    const Iterator_00a66170 it = map.find(key);
    return it != map.end() ? *it : 0;
}
static inline bool Find2_00a66170(InstanceMap_00a66170& map, const CursorValue& key, CursorValue*& result)
{
    const Iterator_00a66170 it = map.find(key);
    if (it != map.end()) {
        result = *it;
        return true;
    }
    return false;
}
static inline CursorValue* Insert_00a66170(InstanceMap_00a66170& map, const CursorValue& key)
{
    return (CursorValue*)((char*)map.DoInsertValue(Value_00a66170(key, InstanceList_00a66170()), FalseType_00a66170()).mpNode + 8);
}
static inline Iterator_00a66170 First_00a66170(InsertResult_00a66170 result) { return Iterator_00a66170(result.mpNode, result.mpBucket); }
struct InsertResult2_00a66170 {
    Iterator_00a66170 first;
    bool second;
    InsertResult2_00a66170(const InsertResult2_00a66170& other) : first(other.first), second(other.second) {}
};
struct InstanceMap2_00a66170 {
    InsertResult2_00a66170 DoInsertValue(const Value_00a66170& value, FalseType_00a66170);   // 0x00a65ed0
};
static inline InsertResult_00a66170 Insert_00a66170(InstanceMap_00a66170& map, const Value_00a66170& value) { return map.DoInsertValue(value, FalseType_00a66170()); }
static inline CursorValue* GetValue_00a66170(const InsertResult_00a66170& result) { return (CursorValue*)((char*)result.mpNode + 8); }
static inline InsertResult_00a66170 InsertB_00a66170(InstanceMap_00a66170& map, const Value_00a66170& value)
{
    const InsertResult_00a66170 result = map.DoInsertValue(value, FalseType_00a66170());
    return result;
}
static inline InsertResult2_00a66170 InsertC_00a66170(InstanceMap_00a66170& map, const Value_00a66170& value) { return ((InstanceMap2_00a66170&)map).DoInsertValue(value, FalseType_00a66170()); }

// @ 0x00a66550
// The destructor's view of Hashtable: the allocator member at +0x1c is destroyed on the way out.
struct Hashtable_s00a66550 {
    char mPad00[0x1c];
    EA::Audio::Eapd::CollTableAllocator mAlloc;
    __declspec(noinline) ~Hashtable_s00a66550();
};
Hashtable_s00a66550::~Hashtable_s00a66550()
{
    Hashtable* t = (Hashtable*)this;
    t->ClearBuckets(t->mpBucketArray, t->mnBucketCount);
    unsigned int count = t->mnBucketCount;
    HashNode* p = (HashNode*)t->mpBucketArray;
    t->mnElementCount = 0;
    if (count > 1 && p != (HashNode*)t->mAlloc.mpBucketBuffer) {
        --t->mAlloc.mnCurrentSize;
        if ((uint8_t*)p < (uint8_t*)t->mAlloc.mpPoolBegin ||
            (uint8_t*)p >= (uint8_t*)t->mAlloc.mpPoolEnd) {
            void* v = &t->mAlloc.mOverflowAllocator;
            ((void (__thiscall*)(void*, void*))(*(void***)v)[3])(v, p);
        } else {
            *(void**)p = t->mAlloc.mpHead;
            t->mAlloc.mpHead = p;
        }
    }
}

// Destruction view of InstanceManager (0x00a66670): the object at +0 has no own vtable store on entry (novtable); the
// two hashtables are destroyed in reverse order, then the allocator base at +4 restores its vtable and destroys its
// node pool (0xa531b0).
namespace EA { namespace Audio { namespace Eapd {
class FixedPool { public: char d[0x30]; ~FixedPool(); };                      // 0x00a531b0
struct ParamTable { char d[0x54]; ~ParamTable(); };                           // InstanceMap, 0x00a538e0
} } }
struct IMSymbols_a66670 { char d[0x54]; ~IMSymbols_a66670() { ((Hashtable_s00a66550*)this)->~Hashtable_s00a66550(); } };     // PatchMap, 0xa66550
struct IMObj_a66670 { virtual void o0(); };
struct IMAlloc_a66670 { virtual void a0() = 0; EA::Audio::Eapd::FixedPool mPool; ~IMAlloc_a66670() { (void)this; } };
struct __declspec(novtable) InstanceManagerView_a66670 : IMObj_a66670, IMAlloc_a66670 {
    uint32_t          mField38;      // +0x38
    IMSymbols_a66670  mSymbols;      // +0x3c
    EA::Audio::Eapd::ParamTable mBindings;     // +0x90
    uint32_t          mCurId;        // +0xe4
    uint32_t          mCurId2;       // +0xe8
    ~InstanceManagerView_a66670();
};

// @ 0x00a66670
InstanceManagerView_a66670::~InstanceManagerView_a66670()
{
}

// Destruction view of EapdSystemOverflow (0x00a66830): two allocator members (+0x04, +0x10) and the base each reset
// their vtable as they go; the arena is freed through the first allocator.
struct OvfAlloc_a66830 {
    void*       mpVtbl;   // +0x00
    uint32_t    mA;       // +0x04
    const char* mpName;   // +0x08
    void Free(void* p) { ((void (__thiscall*)(void*, void*))(*(void***)this)[3])(this, p); }
    ~OvfAlloc_a66830() { mpVtbl = (void*)g_1403934; }
};
struct __declspec(novtable) OvfBase_a66830 {
    virtual void Slot0() = 0;
    ~OvfBase_a66830() { *(void**)this = (void*)g_1403934; }
};
struct OvfDtorView_a66830 : OvfBase_a66830 {
    OvfAlloc_a66830 mAlloc;    // +0x04
    OvfAlloc_a66830 mAlloc2;   // +0x10
    void*           mpArena;   // +0x1c
    ~OvfDtorView_a66830();
};

// @ 0x00a66830
OvfDtorView_a66830::~OvfDtorView_a66830()
{
    if (mpArena)
        mAlloc.Free(mpArena);
}

extern "C" uint32_t EapdHashString(const char* s) throw(...);  // moved to eapdsymbolmanager.cpp

// =====================================================================
// Functions migrated from match/slices into this file.
// =====================================================================
#include "vector_copy.h"
#include "assign_vector_range.h"

extern "C" const char kEastlAllocFile[];  // 0x013ebb38
extern "C" const char kEastlTag[];    // 0x013f2150
extern void* (__cdecl* g_pMemmove)(void*, const void*, unsigned);             // 0x013cc480

// ---- shared declarations: slice s00a616c0 -------------------------------
struct t_outconnect_ { t_outconnect_* oc_next; void* oc_to; };
struct t_outlet_ { char pad[8]; t_outconnect_* o_connections; };
struct t_object_ { char pad[0x2c]; t_outlet_* mpOutlet; };
extern "C" int g_167545c;       // 0x0167545c gOutletCount
extern "C" void __cdecl FUN_00a49570(void* to, float f);   // 0x00a49570 outlet_float

// ---- shared declarations: slice s00a62ec0 (instance_new) ----------------
namespace EA { namespace Audio { namespace Eapd {
extern t_class* gpInstanceClass;   // 0x01675860
void* canvas_getcurrentinstance();   // 0x00a4a450
}}}
// @ 0x00a632e0
namespace EA { namespace Audio { namespace Eapd {
void* instance_new()
{
    XThisInstance* x = (XThisInstance*)pd_new(gpInstanceClass);
    if (x)
        x->mpInstance = canvas_getcurrentinstance();
    return x;
}
}}}

// ---- slice s00a64e50 ----------------------------------------------------
extern "C" void __fastcall FUN_00a64b70(void* self);   // 0x00a64b70

// ---- slice s00a655e0 ----------------------------------------------------
struct BaseE0_s00a6_55e0 { void __thiscall FUN_00a531b0(); };  // 0x00a531b0
struct ObjE0 { void* vtable; BaseE0_s00a6_55e0 base; void __thiscall FUN_00a655e0(); };

// ---- slice s00a65a90 ----------------------------------------------------
void FUN_00620230();

// ---- slice s00a665e0 ----------------------------------------------------


// ---- slice s00a674d0 ----------------------------------------------------
extern void RW_0xa672e0();

// ---- slice s00a68880 ----------------------------------------------------
extern void RW_a687f0();

// ---- slice s00a68140 ----------------------------------------------------
class RefObj { public: virtual void ScalarDtor(int flag); int mnRefCount; };

// @ 0x00a69150
class SizeHolder { public: char pad[4]; int mnSize; bool AddSize(int a, int b); };
bool SizeHolder::AddSize(int a, int b)
{
    mnSize += b;
    return true;
}

// @ 0x00a69180
class TableHolder { public: char pad[0xc]; int** mTable; int GetA(int a, int b); };
int TableHolder::GetA(int a, int b)
{
    int* p = *(int**)((char*)mTable + b * 0x14);
    return p[a];
}

// @ 0x00a691a0
class TableHolder2 { public: char pad[0x20]; int** mTable; int GetB(int a, int b); };
int TableHolder2::GetB(int a, int b)
{
    int* p = *(int**)((char*)mTable + b * 0x14);
    return p[a];
}

extern "C" {
    extern float g_2p328e10;   // 0x14558a8
    extern "C" float g_fHalf;        // 0x1471064
    extern float g_1p0;        // 0x1485720
}
// RandomLinearCongruential is a generated header class; use a stand-in so it
// is not defined twice (the member's mangled name is recovered by the check).
class RandomLinearCongruential_s00a6_8fe0 {
public:
    uint32_t mnSeed;                       // +0x00
    float RandomFloat();
};

// @ 0x00a68fe0
float RandomLinearCongruential_s00a6_8fe0::RandomFloat()
{
    if (mnSeed == 0)
        mnSeed = (uint32_t)__rdtsc();
    uint32_t v = mnSeed * 0x278dde6d;
    mnSeed = v;
    double d = (int)v;
    d *= g_2p328e10;
    d += g_fHalf;
    if (d >= 1.0)
        return 0.0f;
    return (float)d;
}

// @ 0x00a69070
void AssignPtrs(RefObj** first, RefObj** last, RefObj** src)
{
    for (; first != last; ++first) {
        RefObj* p = *src;
        RefObj* q = *first;
        if (p != q) {
            if (p)
                p->mnRefCount++;
            *first = p;
            if (q) {
                int n = (*(volatile int*)&q->mnRefCount += -1);
                if (n == 0) {
                    q->mnRefCount = 1;
                    _ReadWriteBarrier();
                    q->ScalarDtor(1);
                }
            }
        }
    }
}

// @ 0x00a690d0
RefObj** AssignPtrsRev(RefObj** first, RefObj** last, RefObj** dst)
{
    if (last != first) {
        do {
            RefObj* p = *--last;
            RefObj* q = *--dst;
            if (p != q) {
                if (p)
                    p->mnRefCount++;
                *dst = p;
                if (q) {
                    int n = (*(volatile int*)&q->mnRefCount += -1);
                    if (n == 0) {
                        q->mnRefCount = 1;
                        _ReadWriteBarrier();
                        q->ScalarDtor(1);
                    }
                }
            }
        } while (last != first);
    }
    return dst;
}

// ---- slice s00a691c0 ----------------------------------------------------
// Stand-in names carry their slice address so no header class is copied.
struct RefObject_s00a6_91c0 { virtual void Destroy(int flag); int mnRefCount; };
struct RefVecSlot {
    RefObject_s00a6_91c0** mpBegin; RefObject_s00a6_91c0** mpEnd;
    RefObject_s00a6_91c0** mpCapacity; uint32_t mx0c; uint32_t mx10;
};
struct RefVec_s00a6_91c0 {
    RefObject_s00a6_91c0** AllocCopy(unsigned n, RefObject_s00a6_91c0** first, RefObject_s00a6_91c0** last); // 0x00a695d0
    RefObject_s00a6_91c0** mpBegin; RefObject_s00a6_91c0** mpEnd; RefObject_s00a6_91c0** mpCapacity;
    void DestroyRange(RefObject_s00a6_91c0** first, RefObject_s00a6_91c0** last);
    RefVec_s00a6_91c0& assign(const RefVec_s00a6_91c0& o);
    void insert(RefObject_s00a6_91c0** position, RefObject_s00a6_91c0** value);
    void insert(RefObject_s00a6_91c0** position, unsigned n, RefObject_s00a6_91c0** value);
};
void __cdecl UninitCopyRef(void** result, RefObject_s00a6_91c0** first, RefObject_s00a6_91c0** last, RefObject_s00a6_91c0** dest); // 0x00a69490
void __cdecl FillRef(RefObject_s00a6_91c0** dest, unsigned n, RefObject_s00a6_91c0** src);       // 0x00a695a0
RefObject_s00a6_91c0** __cdecl CopyRefs(RefObject_s00a6_91c0** first, RefObject_s00a6_91c0** last, RefObject_s00a6_91c0** dest); // 0x00d3b3c0
RefObject_s00a6_91c0** __cdecl CopyBackwardRef(RefObject_s00a6_91c0** first, RefObject_s00a6_91c0** last, RefObject_s00a6_91c0** destEnd); // 0x00a690d0
namespace eastl {
class allocator;
template <typename T, typename Allocator> class basic_string;
template <typename T> bool operator==(const basic_string<T, allocator>&, const T*);    // 0x00555020
}

struct RegRec24 {
    void* pf0; void* pf4; uint32_t pad8; uint16_t w0c; uint16_t padE; uint32_t pad10[5];
};
extern RegRec24 g_RegA[32];        // 0x01675a00
struct RegRec20 {
    void* pf0;
    int (__cdecl* mpLookup)(void* context, int object, struct LookupValue* out, int count);   // +0x04
    uint32_t pad8; uint16_t w0c; uint16_t padE; uint32_t pad10[4];
};
RegRec20 g_RegB[64];               // 0x01675ec0

struct VtWrap {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual int  v08(void* a, void* b);
    virtual void v09(); virtual void v0a();
    virtual int  v0b(void* a, void* out, int n);
};
// The node iterator of the effect tables (eastl::hashtable's, over begin/end of the bucket array)
template <typename Value> struct BucketEntry { Value mValue; BucketEntry* mpNext; };
template <typename Value> struct BucketEntryIterator {
    BucketEntry<Value>* mpNode;
    BucketEntry<Value>** mpBucket;
    BucketEntryIterator(BucketEntry<Value>* node, BucketEntry<Value>** bucket) : mpNode(node), mpBucket(bucket) {}
    void increment_bucket() { ++mpBucket; while (!*mpBucket) ++mpBucket; mpNode = *mpBucket; }
    void increment() { mpNode = mpNode->mpNext; while (!mpNode) mpNode = *++mpBucket; }
    Value* operator->() const { return &mpNode->mValue; }
    BucketEntryIterator& operator++() { increment(); return *this; }
    bool operator!=(const BucketEntryIterator& other) const { return mpNode != other.mpNode; }
};
template <typename Value> struct EffectTable {        // 0x20 bytes
    typedef BucketEntryIterator<Value> iterator;
    uint32_t mFunctors;
    BucketEntry<Value>** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    eastl::prime_rehash_policy mRehashPolicy;
    uint32_t mAllocator;
    iterator begin() { iterator i(mpBucketArray[0], mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    iterator end() { return iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};

struct Ctx {
    typedef eastl::pair<const uint64_t, int> IdEntry;
    typedef eastl::pair<const eastl::string8, int> NameEntry;
    typedef EffectTable<IdEntry> IdMap;
    typedef EffectTable<NameEntry> NameMap;
    typedef eastl::vector<RefObject_s00a6_91c0*> DescriptionVector;
    typedef eastl::vector<EA::Swarm::cVisualEffectDescription> EffectVector;

    int  DispatchLookup(uint32_t key, uint32_t* out, int count);   // 0x00a691c0
    void ForEachRegA(uint32_t arg);                                // 0x00a69310
    void ForEachRegB(uint32_t arg);                                // 0x00a69380
    bool Serialize(EA::IO::IStream* stream);                       // 0x00a69630

    void* mpVtables[2];                          // +0x00
    int mnRefCount;                              // +0x08
    eastl::vector<DescriptionVector> mComponents; // +0x0c, one vector per component type
    eastl::vector<DescriptionVector> mMaps;      // +0x20, one vector per map type
    EffectVector mEffects;                       // +0x34
    NameMap mEffectNames;                        // +0x48
    IdMap mEffectIds;                            // +0x68
    eastl::vector<uint64_t> mExports;            // +0x88
};

struct LookupPair { uint32_t mLow, mHigh; };
struct LookupValue {               // 0x10 bytes
    LookupPair mPair;              // +0x00
    uint32_t mType;                // +0x08
    uint32_t mPad;
};
struct LookupEntry {               // 0x84 bytes
    uint32_t mKind;                // +0x00
    char     pad04[0x7c];
    void*    mpData;               // +0x80
};
struct LookupRecord {              // 0x58 bytes
    char         pad00[0x44];
    LookupEntry* mpBegin;          // +0x44
    LookupEntry* mpEnd;            // +0x48
    char         pad4c[0xc];
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct LookupContext {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual int  ResolveObject(void* data, uint32_t kind);                       // slot 0x20
    virtual void v09(); virtual void v0a();
    virtual int  LookupDirect(void* data, LookupValue* out, int count);          // slot 0x2c
    char          pad04[0x30];
    LookupRecord* mpRecords;       // +0x34
    char          pad38[0x50];
    LookupPair*   mpPairs;         // +0x88
};
// @ 0x00a691c0
int Ctx::DispatchLookup(uint32_t key, uint32_t* out, int count)
{
    LookupContext* self = (LookupContext*)this;
    int result = 0;
    if ((key & 0xff000000) == 0x7f000000) {
        LookupPair pair = self->mpPairs[key & 0xffffff];
        if ((pair.mHigh & pair.mLow) != 0xffffffff) {
            result = 1;
            if (count > 0) {
                ((LookupValue*)out)->mPair = pair;
                _ReadWriteBarrier();
                ((LookupValue*)out)->mType = 0x12;
            }
        }
        return result;
    }
    LookupRecord& record = self->mpRecords[key];
    int index = 0;
    int entryCount = record.size();
    if (entryCount > 0) {
        do {
            uint32_t kind = record.mpBegin[index].mKind;
            void* data = record.mpBegin[index].mpData;
            int found = 0;
            if (kind == 0) {
                found = self->LookupDirect(data, (LookupValue*)out, count);
            } else if (g_RegB[kind].mpLookup != 0) {
                int object = self->ResolveObject(data, kind);
                found = g_RegB[kind].mpLookup(self, object, (LookupValue*)out, count);
            }
            result += found;
            if (out != 0) {
                out += found * 4;
                count -= found;
                if (count <= 0)
                    return result;
            }
            ++index;
        } while (index < entryCount);
    }
    return result;
}

struct Ref_a69490 {
    RefObject_s00a6_91c0* p;
    Ref_a69490(const Ref_a69490& o) : p(o.p) { if (p) ++p->mnRefCount; }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct RefIt_a69490 {
    Ref_a69490* p;
    RefIt_a69490(Ref_a69490* q) : p(q) {}
    Ref_a69490& operator*() const { return *p; }
    RefIt_a69490& operator++() { ++p; return *this; }
    bool operator!=(const RefIt_a69490& o) const { return p != o.p; }
};

// @ 0x00a69490
RefIt_a69490 UninitCopyRef(RefIt_a69490 first, RefIt_a69490 last, RefIt_a69490 dest)
{    RefIt_a69490 result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) Ref_a69490(*first);
    return result;
}

// @ 0x00a695a0
void __cdecl FillRef(RefObject_s00a6_91c0** dest, unsigned n, RefObject_s00a6_91c0** src)
{
    RefObject_s00a6_91c0** d = dest;
    while (n > 0) {
        if (d) {
            RefObject_s00a6_91c0* o = *src;
            *d = o;
            if (o)
                ++o->mnRefCount;
        }
        --n;
        ++d;
    }
}

// One entry of the effect component and map type tables: the callbacks that read, write and look into a description.
typedef RefObject_s00a6_91c0* (__cdecl* ReadDescriptionFn)(EA::IO::IStream* stream, int version);
typedef void (__cdecl* WriteDescriptionFn)(RefObject_s00a6_91c0* description, EA::IO::IStream* stream);
struct ComponentType {             // 0x20 bytes
    void* mpHandlers[3];           // +0x00
    ReadDescriptionFn  mpRead;     // +0x0c
    WriteDescriptionFn mpWrite;    // +0x10
    void* mpLookup;                // +0x14
    int   mMinVersion;             // +0x18
    int   mVersion;                // +0x1c
    void Write(RefObject_s00a6_91c0* description, EA::IO::IStream* stream) const { mpWrite(description, stream); }
};
struct MapType {                   // 0x24 bytes
    void* mpHandlers[4];           // +0x00
    ReadDescriptionFn  mpRead;     // +0x10
    WriteDescriptionFn mpWrite;    // +0x14
    void* mpLookup;                // +0x18
    int   mMinVersion;             // +0x1c
    int   mVersion;                // +0x20
    void Write(RefObject_s00a6_91c0* description, EA::IO::IStream* stream) const { mpWrite(description, stream); }
};
extern "C" ComponentType g_1675eb0[64];   // 0x01675eb0
extern "C" MapType g_16759f8[32];         // 0x016759f8

// A stream that only counts the bytes written to it: the slots of EA::IO::IStream (vtable 0x01455910)
class SizeStream {
public:
    __forceinline SizeStream() : mSize(0) {}
    virtual ~SizeStream() {}
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual unsigned int GetSize() const;
    virtual bool SetSize(unsigned int size);
    virtual long GetPosition(EA::IO::PositionType type) const;
    virtual bool SetPosition(long position, EA::IO::PositionType type);
    virtual unsigned int GetAvailable() const;
    virtual unsigned int Read(void* data, unsigned int size);
    virtual bool Flush();
    virtual bool Write(void const* data, unsigned int size);
    operator EA::IO::IStream*() { return (EA::IO::IStream*)this; }
    uint32_t mSize;                // +0x04
};

static inline void WriteUint16(EA::IO::IStream* stream, uint16_t value) { EA::IO::WriteUint16(stream, &value, 1, 0); }
static inline void WriteUint32(EA::IO::IStream* stream, uint32_t value) { EA::IO::WriteUint32(stream, &value, 1, 0); }
static inline void WriteCString(EA::IO::IStream* stream, const eastl::string8& value)
{
    stream->Write(value.mpBegin, value.mpEnd - value.mpBegin);
    const char terminator = 0;
    stream->Write(&terminator, 1);
}
static inline void WriteUint64(EA::IO::IStream* stream, uint64_t value) { EA::IO::WriteUint64(stream, &value, 1, 0); }

// @ 0x00a69630
bool Ctx::Serialize(EA::IO::IStream* stream)
{
    WriteUint16(stream, 4);

    SizeStream sizer;
    for (int i = 0; i < 64; ++i) {
        if (!mComponents[i].empty() && g_1675eb0[i].mpWrite) {
            WriteUint16(stream, (uint16_t)i);
            WriteUint16(stream, (uint16_t)g_1675eb0[i].mVersion);
            const int count = mComponents[i].size();
            sizer.mSize = 0;
            for (int j = 0; j < count; ++j)
                g_1675eb0[i].Write(mComponents[i][j], sizer);
            WriteUint32(stream, sizer.mSize + 4);
            WriteUint32(stream, count);
            for (int j = 0; j < count; ++j)
                g_1675eb0[i].Write(mComponents[i][j], stream);
        }
    }
    WriteUint16(stream, 0xffff);

    for (int i = 0; i < 32; ++i) {
        if (!mMaps[i].empty() && g_16759f8[i].mpWrite) {
            WriteUint16(stream, (uint16_t)i);
            WriteUint16(stream, (uint16_t)g_16759f8[i].mVersion);
            const int count = mMaps[i].size();
            sizer.mSize = 0;
            for (int j = 0; j < count; ++j)
                g_16759f8[i].Write(mMaps[i][j], sizer);
            WriteUint32(stream, sizer.mSize + 4);
            WriteUint32(stream, count);
            for (int j = 0; j < count; ++j)
                g_16759f8[i].Write(mMaps[i][j], stream);
        }
    }
    WriteUint16(stream, 0xffff);

    WriteUint16(stream, 1);
    WriteUint32(stream, mEffects.size());
    for (int i = 0, count = mEffects.size(); i < count; ++i)
        WriteDescRec((IOStream*)stream, &mEffects[i]);

    for (IdMap::iterator it = mEffectIds.begin(); it != mEffectIds.end(); ++it) {
        WriteUint32(stream, it->second);
        WriteUint64(stream, it->first);
    }
    WriteUint32(stream, 0xffffffff);

    for (NameMap::iterator it = mEffectNames.begin(); it != mEffectNames.end(); ++it) {
        WriteUint32(stream, it->second);
        WriteCString(stream, it->first);
    }
    WriteUint32(stream, 0xffffffff);

    const uint32_t exportCount = mExports.size();
    WriteUint32(stream, exportCount);
    for (uint32_t i = 0; i < exportCount; ++i) {
        const uint64_t id = mExports[i];
        WriteUint64(stream, id);
    }
    return true;
}

struct EString_s00a6_91c0 {
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mpAllocator;
    void RangeInitialize(int n);
    EString_s00a6_91c0& assign(const char* first, const char* last);
};
struct IInterface { virtual void AddRef(); virtual void Release(); };
struct StrRec {
    EString_s00a6_91c0 s0; EString_s00a6_91c0 s1; IInterface* p;
    StrRec* Ctor(const StrRec* o);
    StrRec* assign_rec(const StrRec* o);
};

struct il2c_vc0_s00a69b20 {
    virtual void s0();
};
// @ 0x00a69b20
StrRec* StrRec::Ctor(const StrRec* o)
{
    int t1006 = (int)this;
    *(int*)t1006 = 0;
    *(int*)((char*)t1006 + 4) = (int)((int)(*(int*)t1006));
    *(int*)((char*)t1006 + 8) = 0;
    int t1020 = *(int*)((char*)o + 4);
    int t1008 = *(int*)(char*)o;
    ((cString8*)this)->RangeInitialize((int)(((int)(t1020 - t1008)) + 1));
    int t1016 = *(int*)t1006;
    memcpy((void*)t1016, (const void*)t1008, (unsigned int)((unsigned int)(((int)(t1020 - t1008)))));
    *(int*)((char*)t1006 + 4) = ((t1016 - t1008) + t1020);
    *(unsigned char*)((char*)((int)(*(int*)((char*)t1006 + 4)))) = 0;
    int t1024 = t1006 + 16;
    *(int*)t1024 = 0;
    *(int*)((char*)t1024 + 4) = (int)((int)(*(int*)t1024));
    *(int*)((char*)t1024 + 8) = 0;
    int t1040 = *(int*)((char*)o + 20);
    int t1034 = *(int*)((char*)o + 16);
    ((cString8*)t1024)->RangeInitialize((int)(((int)(t1040 - t1034)) + 1));
    int t1035 = *(int*)t1024;
    memcpy((void*)t1035, (const void*)t1034, (unsigned int)((unsigned int)(((int)(t1040 - t1034)))));
    *(int*)((char*)t1024 + 4) = ((t1035 - t1034) + t1040);
    *(unsigned char*)((char*)((int)(*(int*)((char*)t1024 + 4)))) = 0;
    int t1042 = *(int*)((char*)o + 32);
    *(int*)((char*)t1006 + 32) = t1042;
    if ((int)(*(int*)((char*)t1006 + 32)) != 0) {
        ((il2c_vc0_s00a69b20*)t1042)->s0();
    }
    return (StrRec*)t1006;
}

// @ 0x00a69c20
StrRec* StrRec::assign_rec(const StrRec* o)
{
    if (o != this) {
        s0.assign(o->s0.mpBegin, o->s0.mpEnd);
    }
    const EString_s00a6_91c0* ps = &o->s1;
    if (ps != &s1) {
        s1.assign(ps->mpBegin, ps->mpEnd);
    }
    IInterface* np = o->p;
    IInterface* op = p;
    if (np != op) {
        if (np)
            np->AddRef();
        p = np;
        if (op)
            op->Release();
    }
    return this;
}

// @ 0x00a69c80
struct HTNode_s00a6_9c80 {
    uint32_t mHashAndFlags; uint32_t mPad04; void* mKey;
    uint32_t mPad0c; uint32_t mPad10; HTNode_s00a6_9c80* mpNext;
};
struct HTPair_s00a6_9c80 { int m0; int m1; HTPair_s00a6_9c80(int a0, int a1) : m0(a0), m1(a1) {} };
struct HTResult_s00a6_9c80 {
    int mpNode; int mpBucket;
    HTResult_s00a6_9c80(const HTPair_s00a6_9c80& o) : mpNode(o.m0), mpBucket(o.m1) {}
};
struct Hashtable_s00a6_9c80 {
    uint32_t mPad00; HTNode_s00a6_9c80** mpBuckets; uint32_t mnBucketCount;
    HTResult_s00a6_9c80 find_as(const char** keyp, int a2, int a3);
};
HTResult_s00a6_9c80 Hashtable_s00a6_9c80::find_as(const char** keyp, int a2, int a3)
{
    const char* s = *keyp;
    int c = *(unsigned char*)s;
    const char* p = s;
    int h = -2128831035;
    if (c != 0) {
        do {
            int m = h * 16777619;
            ++p;
            h = m ^ c;
            c = *(unsigned char*)p;
        } while (c != 0);
    }
    int count = mnBucketCount;
    unsigned int idx = (unsigned int)h % (unsigned int)count;
    int buckets = (int)mpBuckets;
    int node = *(int*)(buckets + (int)idx * 4);
    int off = (int)idx * 4;
    int slot = buckets + off;
    if (node != 0) {
        do {
            if (*(const eastl::basic_string<char, eastl::allocator>*)node == s)
                break;
            node = *(int*)(node + 20);
        } while (node != 0);
    }
    return HTResult_s00a6_9c80(node != 0 ? HTPair_s00a6_9c80(node, slot) : HTPair_s00a6_9c80(*(int*)(buckets + count * 4), buckets + count * 4));
}

// @ 0x00a69d60
RefVecSlot* __cdecl DestroySlotRange(RefVecSlot* first, RefVecSlot* last, RefVecSlot* out)
{
    if (first != last) {
        do {
            ((RefVec_s00a6_91c0*)first)->DestroyRange(((RefVec_s00a6_91c0*)first)->mpBegin, ((RefVec_s00a6_91c0*)first)->mpEnd);
            RefObject_s00a6_91c0** b = ((RefVec_s00a6_91c0*)first)->mpBegin;
            if (b && ((int*)b)[-1] != 0)
                operator delete[](b);
            first = (RefVecSlot*)((char*)first + 0x14);
            out = (RefVecSlot*)((char*)out + 0x14);
        } while (first != last);
    }
    return out;
}

struct il2c_vc0_s00a69db0 {
    virtual void s0();
};
struct il2c_vc1_s00a69db0 {
    virtual void s0(); virtual void s1();
};
struct C_00454cb0_s00a69db0 { void FUN_00454cb0(unsigned int, unsigned int); };
// @ 0x00a69db0
StrRec* __cdecl StrRecMoveBackward(StrRec* first, StrRec* last, StrRec* out)
{
    if ((*(int*)&last) != (int)first) {
        int t1006 = (*(int*)&last) + 16;
        do {
            (*(int*)&last) = (int)((*(int*)&last) - 36);
            (*(int*)&out) = (int)((*(int*)&out) - 36);
            t1006 = t1006 - 36;
            if ((*(int*)&last) != (*(int*)&out)) {
                ((C_00454cb0_s00a69db0*)(*(int*)&out))->FUN_00454cb0((unsigned int)*(int*)((char*)((*(int*)&last))), (unsigned int)*(int*)((char*)t1006 - 12));
            }
            int t1014 = (*(int*)&out) + 16;
            if (t1006 != t1014) {
                ((C_00454cb0_s00a69db0*)t1014)->FUN_00454cb0((unsigned int)*(int*)t1006, (unsigned int)*(int*)((char*)t1006 + 4));
            }
            int t1020 = *(int*)((char*)t1006 + 16);
            int t1021 = *(int*)((char*)((*(int*)&out)) + 32);
            if (t1020 != t1021) {
                if (t1020 != 0) {
                    ((il2c_vc0_s00a69db0*)t1020)->s0();
                }
                *(int*)((char*)((*(int*)&out)) + 32) = t1020;
                if (t1021 != 0) {
                    ((il2c_vc1_s00a69db0*)t1021)->s1();
                }
            }
        } while ((*(int*)&last) != (int)first);
        return (StrRec*)(*(int*)&out);
    }
    return (StrRec*)((int)((*(int*)&out)));
}

// @ 0x00a69e50
RefVec_s00a6_91c0& RefVec_s00a6_91c0::assign(const RefVec_s00a6_91c0& o)
{
    typedef VectorCopy::Iterator<RefObject_s00a6_91c0*> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00a69490(RefObject_s00a6_91c0**, RefObject_s00a6_91c0**, RefObject_s00a6_91c0**, VectorCopy::Tag);
    if (&o != this) {
        const unsigned n = o.mpEnd - o.mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            RefObject_s00a6_91c0** data = AllocCopy(n, o.mpBegin, o.mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            CopyRefs(o.mpBegin, o.mpBegin + (mpEnd - mpBegin), mpBegin);
            RefObject_s00a6_91c0** dest = mpEnd;
            RefObject_s00a6_91c0** last = o.mpEnd;
            RefObject_s00a6_91c0** first = o.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00a69490(first, last, dest, VectorCopy::Tag());
        } else {
            RefObject_s00a6_91c0** tail = CopyRefs(o.mpBegin, o.mpEnd, mpBegin);
            DestroyRange(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

struct ElemVec84 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void DestroyRange(void* first, void* last);
    void Teardown()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct BigThing {
    char pad0[0x1c]; void* mpAt1c; char pad20[0x24]; ElemVec84 mVec44;
    void Destroy();
};
// @ 0x00a69f40
void BigThing::Destroy()
{
    mVec44.Teardown();
    void* b = mpAt1c;
    if (b && ((int*)b)[-1] != 0)
        operator delete[](b);
}

struct CountedRef_s00a6_69f90 {
    virtual void Destroy(int flag);
    volatile int mnRefCount;
};
struct CountedRef_s00a6_69f90Vec { CountedRef_s00a6_69f90 **mpBegin, **mpEnd, **mpCapacity; };
static __forceinline void ReleaseRef(CountedRef_s00a6_69f90* o)
{
    int n = (o->mnRefCount += -1);
    if (n == 0) {
        o->mnRefCount = 1;
        _ReadWriteBarrier();
        o->Destroy(1);
    }
}
static __forceinline void InsertCounted(CountedRef_s00a6_69f90Vec* v, CountedRef_s00a6_69f90** pos, CountedRef_s00a6_69f90** val)
{
    if (v->mpEnd != v->mpCapacity) {
        CountedRef_s00a6_69f90** pVal = val;
        if (val >= pos && val < v->mpEnd)
            pVal = val + 1;
        if (v->mpEnd) {
            CountedRef_s00a6_69f90* t = v->mpEnd[-1];
            *v->mpEnd = t;
            if (t)
                t->mnRefCount += 1;
        }
        AssignPtrsRev((RefObj **)pos, (RefObj **)(v->mpEnd - 1), (RefObj **)v->mpEnd);
        CountedRef_s00a6_69f90* nv = *pVal;
        CountedRef_s00a6_69f90* old = *pos;
        if (nv != old) {
            if (nv)
                nv->mnRefCount += 1;
            *pos = nv;
            if (old)
                ReleaseRef(old);
        }
        v->mpEnd += 1;
        return;
    }
    unsigned cnt = (unsigned)(v->mpEnd - v->mpBegin);
    unsigned newCap;
    if (cnt > 0) {
        newCap = cnt * 2;
    } else {
        newCap = 1;
    }
    CountedRef_s00a6_69f90** nb;
    if (newCap)
        nb = (CountedRef_s00a6_69f90**)operator new[](newCap * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
    else
        nb = 0;
    int bytes = (char*)pos - (char*)v->mpBegin;
    CountedRef_s00a6_69f90** p = (CountedRef_s00a6_69f90**)memcpy(nb, v->mpBegin, bytes);
    p = p + (bytes >> 2);
    if (p) {
        CountedRef_s00a6_69f90* t = *val;
        *p = t;
        if (t)
            t->mnRefCount += 1;
    }
    int bytes2 = (char*)v->mpEnd - (char*)pos;
    CountedRef_s00a6_69f90** q = (CountedRef_s00a6_69f90**)memcpy(p + 1, pos, bytes2);
    CountedRef_s00a6_69f90** ne = q + (bytes2 >> 2);
    if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
        operator delete[](v->mpBegin);
    v->mpBegin = nb;
    v->mpEnd = ne;
    v->mpCapacity = nb + newCap;
}
// @ 0x00a69f90
void RefVec_s00a6_91c0::insert(RefObject_s00a6_91c0** position, RefObject_s00a6_91c0** value)
{
    InsertCounted((CountedRef_s00a6_69f90Vec*)this, (CountedRef_s00a6_69f90**)position, (CountedRef_s00a6_69f90**)value);
}

// @ 0x00a6a0e0
void __stdcall DestroySlotRange2(RefVecSlot* first, RefVecSlot* last)
{
    for (; first < last; first = (RefVecSlot*)((char*)first + 0x14)) {
        ((RefVec_s00a6_91c0*)first)->DestroyRange(((RefVec_s00a6_91c0*)first)->mpBegin, ((RefVec_s00a6_91c0*)first)->mpEnd);
        RefObject_s00a6_91c0** b = ((RefVec_s00a6_91c0*)first)->mpBegin;
        if (b && ((int*)b)[-1] != 0)
            operator delete[](b);
    }
}

// eastl::vector<RefPtr>::insert(position, n, value): helpers of the template instance
namespace RefPtrVector_a6a120 {
struct CountedObject {
    virtual void Destroy(int flag);
    int mnRefCount;
    void AddRef() { ++mnRefCount; }
    void Release()
    {
        const int count = mnRefCount - 1;
        mnRefCount = mnRefCount - 1;
        if (count == 0) {
            mnRefCount = 1;
            _ReadWriteBarrier();
            Destroy(1);
        }
    }
};
struct RefPtr {
    CountedObject* mpObject;
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    RefPtr& operator=(const RefPtr& x)
    {
        CountedObject* const object = x.mpObject;
        CountedObject* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    static void* operator new(size_t, void* p) throw() { return p; }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct ElementIterator {
    RefPtr* mpCurrent;
    explicit ElementIterator(RefPtr* position) : mpCurrent(position) {}
};
struct NotTrivial {};
__declspec(noinline) ElementIterator UninitializedCopyImpl(const RefPtr* first, const RefPtr* last, RefPtr* dest, NotTrivial)  // 0x00a69490
{
    ElementIterator current(dest);
    for (; first != last; ++first, ++current.mpCurrent)
        new ((void*)current.mpCurrent) RefPtr(*first);
    return current;
}
__declspec(noinline) RefPtr* MoveBackward(RefPtr* first, RefPtr* last, RefPtr* destEnd)  // 0x00a690d0
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}
__declspec(noinline) void Fill(RefPtr* first, RefPtr* last, const RefPtr* value)  // 0x00a69070
{
    for (; first != last; ++first)
        *first = *value;
}
__declspec(noinline) void UninitializedFillNImpl(RefPtr* dest, unsigned n, const RefPtr* value)  // 0x00a695a0
{
    for (; n > 0; --n, ++dest)
        new ((void*)dest) RefPtr(*value);
}
static __forceinline void UninitializedFillN(RefPtr* dest, unsigned n, const RefPtr* value)
{
    UninitializedFillNImpl(dest, n, value);
}
static __forceinline RefPtr* UninitializedCopy(RefPtr* first, RefPtr* last, RefPtr* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline RefPtr* Relocate(RefPtr* first, RefPtr* last, RefPtr* dest)
{
    return (RefPtr*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct RefPtrVector {
    RefPtr* mpBegin;       // +0x00
    RefPtr* mpEnd;         // +0x04
    RefPtr* mpCapacity;    // +0x08
    static RefPtr* DoAllocate(unsigned n)
    {
        return n ? (RefPtr*)operator new[](n * sizeof(RefPtr), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
    }
    static void DoFree(RefPtr* p)
    {
        if (p && ((int*)p)[-1] != 0)
            operator delete[](p);
    }
    __forceinline void DoInsertValues(RefPtr* position, unsigned n, const RefPtr& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const RefPtr temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                RefPtr* const pEnd = mpEnd;
                if (n < nExtra) {
                    UninitializedCopy(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    MoveBackward(position, pEnd - n, pEnd);
                    Fill(position, position + n, &temp);
                } else {
                    UninitializedFillN(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    UninitializedCopy(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    Fill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            RefPtr* const pNewData = DoAllocate(nNewSize);
            RefPtr* pNewEnd = Relocate(mpBegin, position, pNewData);
            UninitializedFillN(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = Relocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
}  // namespace RefPtrVector_a6a120

// @ 0x00a6a120
void RefVec_s00a6_91c0::insert(RefObject_s00a6_91c0** position, unsigned n, RefObject_s00a6_91c0** value)
{
    using namespace RefPtrVector_a6a120;
    ((RefPtrVector*)this)->DoInsertValues((RefPtr*)position, n, *(RefPtr*)value);
}

// ---- slice s00a6a2f0 ----------------------------------------------------
void  __cdecl UninitCopy84(void** out, void* first, void* last, void* dest, void* src);   // 0x00a6a9c0
void* __cdecl MoveBack12(void* first, void* last, void* dest);                            // 0x00d3b3c0
void* __cdecl DestroySlotRange3(void* first, void* last, void* out);                      // 0x00a69d60
void* __cdecl MoveSlotRange84(void* first, void* mid, void* last);                        // 0x00a6a7d0
void  __cdecl FillSlotTail(void* first, void* last, const void* value);                   // 0x00a6aee0
void  __cdecl Fill8Impl(void** out, void* dest, unsigned n, const void* value);           // 0x00594290
void  __cdecl Fill8Range(void* first, void* last, const void* value);                     // 0x00594260
int   __cdecl NodeKeyEq(const void* keyp, const void* node);                              // 0x00554fb0

struct RefObject { virtual void Release(int flag); virtual void Destroy(); int mnRefCount; };
struct EString_s00a6_a2f0 { char* b; char* e; char* cap; void* alloc; void assign(const char* first, const char* last); };
struct HTNode { EString_s00a6_a2f0 mKey; unsigned mHash; HTNode* mpNext; HTNode* init(const EString_s00a6_a2f0* keyp); };
struct HTInsertOut { HTNode* mpNode; HTNode** mpSlot; uint8_t mbInserted; };
struct RehashResult { uint8_t changed; uint8_t pad[3]; unsigned newSize; };
struct RehashPolicy { void rehash(RehashResult* out, unsigned* pCount, unsigned size, int flag); };
struct HashTable {
    unsigned mx00; HTNode** mpBuckets; unsigned muBucketCount; unsigned muSize; RehashPolicy mPolicy;
    void find_as(void** out, const char** keyp, unsigned a2, unsigned a3);
    HashTable* insert_node(HTInsertOut* out, const EString_s00a6_a2f0* keyp, unsigned unused);
    void rehashTail(unsigned newSize);
};
struct HashKeyMap { char mPad[0x48]; HashTable mSub; bool HasKey(EString_s00a6_a2f0* target, unsigned key); };
struct M33 { float m[9]; M33(const M33& o); };
struct Slot20 { int* b; int* e; int* cap; unsigned d10; unsigned d14; Slot20(const Slot20& o); };
struct Trans { char x[0x38]; Trans* Assign(const void* src); };
typedef unsigned SlotValue[3];
SlotValue* DoCopy12(SlotValue* first, SlotValue* last, SlotValue* dest);
VectorCopy::CopyIterator<SlotValue> UninitCopy12(VectorCopy::CopyIterator<SlotValue> first, VectorCopy::CopyIterator<SlotValue> last, VectorCopy::CopyIterator<SlotValue> dest, VectorCopy::Tag);
struct Vec12 {
    SlotValue* mpBegin; SlotValue* mpEnd; SlotValue* mpCapacity;
    SlotValue* AllocCopy12(unsigned n, SlotValue* first, SlotValue* last);
    Vec12& assign(const Vec12& src);
};
struct VecRec84 { char* b; char* e; char* cap; VecRec84& assign(const VecRec84& o); };
// eastl::uninitialized_copy_ptr for elements that can be copied with memcpy
template <class T> static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
struct IntVec {
    int* b; int* e; int* cap; void* mAlloc;
    void reserve(unsigned n, void** alloc);
    __forceinline IntVec() {}
    __forceinline IntVec(const IntVec& o)
    {
        reserve((unsigned)(o.e - o.b), (void**)&o.mAlloc);
        e = CopyWords(o.b, o.e, b);
    }
};
struct T8 { unsigned lo; unsigned hi; };
struct U64Vec { T8* b; T8* e; T8* cap; __declspec(noinline) void insert_n(T8* pos, unsigned count, const T8* value); void Resize(unsigned n); };
struct SlotVec { char* b; char* e; char* cap; __declspec(noinline) SlotVec* init(unsigned n, unsigned unused); void insert_n(Slot20* pos, unsigned count, const Slot20* value); };
struct RefVec {
    RefObject** b; RefObject** e; RefObject** cap;
    void DestroyRange(RefObject** first, RefObject** last);
    void insert(RefObject** pos, RefObject** value);  // 0x00a69f90
    void insert_n(RefObject** pos, unsigned n, RefObject** value);
    void Resize(unsigned n);
};
struct Rec84 {
    int i00, i04; uint16_t w08; int16_t w0a; float f0c, f10, f14, f18;
    M33 mMat; uint8_t c40, c41; Slot20 mSlot; float f58, f5c, f60, f64, f68, f6c;
    int i70, i74; int16_t w78; uint16_t w7a; float f7c; int i80;
    Rec84(const Rec84& o);
};
struct Rec84B {
    int m00, m04; Trans mTr; uint8_t c40, c41; Vec12 mVec; int m50, m54;
    float f58, f5c, f60, f64, f68, f6c; int i70, i74; int16_t w78; uint16_t w7a;
    float f7c; int i80;
    Rec84B(const Rec84B& o);
};
struct BigRec {
    int i0, i4, i8; float f0c, f10, f14; uint8_t c18; IntVec mV; int x2c;
    float f30, f34, f38, f3c; int i40; VecRec84 mRecs;
    BigRec(const BigRec& o);
};
struct ListOwner0c { char mPad[0xc]; char* mpList; int InsertAt(int idx, RefObject* value); };

// @ 0x00a6a2f0
Rec84::Rec84(const Rec84& o)
 : i00(o.i00), i04(o.i04), w08(o.w08), w0a(o.w0a),
   f0c(o.f0c), f10(o.f10), f14(o.f14), f18(o.f18),
   mMat(o.mMat), c40(o.c40), c41(o.c41), mSlot(o.mSlot),
   f58(o.f58), f5c(o.f5c), f60(o.f60), f64(o.f64), f68(o.f68), f6c(o.f6c),
   i70(o.i70), i74(o.i74), w78(o.w78), w7a(o.w7a), f7c(o.f7c), i80(o.i80)
{
}

#include "eastl/memory.h"

// eastl::uninitialized_copy_impl for vectors of counted pointers: the iterators are classes, passed by value
struct CountedPtr_00a6a400 {
    RefObject* mp;
    CountedPtr_00a6a400(const CountedPtr_00a6a400& o) : mp(o.mp)
    {
        if (mp)
            ++mp->mnRefCount;
    }
};
struct SlotBase_00a6a400 {                 // eastl::VectorBase
    CountedPtr_00a6a400 *mpBegin, *mpEnd, *mpCapacity;
    unsigned             mAllocator[2];
    static CountedPtr_00a6a400* DoAllocate(unsigned n)
    {
        return n ? (CountedPtr_00a6a400*)operator new[](n * sizeof(CountedPtr_00a6a400), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
    }
    __forceinline SlotBase_00a6a400(unsigned n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct Slot_00a6a400 : SlotBase_00a6a400 {  // eastl::vector
    __forceinline Slot_00a6a400(const Slot_00a6a400& x) : SlotBase_00a6a400((unsigned)(x.mpEnd - x.mpBegin))
    {
        mpEnd = eastl::uninitialized_copy_ptr(x.mpBegin, x.mpEnd, mpBegin);
    }
};
inline void* operator new(unsigned, Slot_00a6a400* p) { return p; }
struct SlotIterator_00a6a400 {              // eastl::generic_iterator
    Slot_00a6a400* mIterator;
    SlotIterator_00a6a400(const SlotIterator_00a6a400& x) : mIterator(x.mIterator) {}
    Slot_00a6a400& operator*() const { return *mIterator; }
    SlotIterator_00a6a400& operator++() { ++mIterator; return *this; }
};
// @ 0x00a6a400
SlotIterator_00a6a400 __cdecl CopySlots20(SlotIterator_00a6a400 first, SlotIterator_00a6a400 last, SlotIterator_00a6a400 dest)
{
    SlotIterator_00a6a400 currentDest(dest);
    for (; first.mIterator != last.mIterator; ++first, ++currentDest)
        new (&*currentDest) Slot_00a6a400(*first);
    return currentDest;
}

// @ 0x00a6a4c0
int* __cdecl DestroyRecs24(int* p, int* end, int* out)
{
    while (p != end) {
        RefObject* o = (RefObject*)p[8];
        if (o != 0)
            o->Destroy();
        int v = p[4];
        if (1 < p[6] - v && v != 0)
            operator delete[]((void*)v);
        v = p[0];
        if (1 < p[2] - v && v != 0)
            operator delete[]((void*)v);
        p += 9;
        out += 9;
    }
    return out;
}

// @ 0x00a6a530
Slot20* __cdecl FillSlots20(Slot20* first, Slot20* last, Slot20* dest)
{
    for (; first != last; first = (Slot20*)((char*)first + 0x14), dest = (Slot20*)((char*)dest + 0x14)) {
        if (dest != 0) {
            int n = (int)(first->e - first->b);
            int* buf = n != 0 ? (int*)operator new[](n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
            dest->b = buf;
            dest->e = buf;
            dest->cap = buf + n;
            int* se = first->e;
            int* s = first->b;
            for (; s != se; ++s) {
                if (buf != 0) {
                    int v = *s;
                    *buf = v;
                    if (v != 0)
                        ++*(int*)(v + 4);
                }
                ++buf;
            }
            dest->e = buf;
        }
    }
    return dest;
}

// @ 0x00a6a610
char* __cdecl FreeRecs58(char* p, char* end, char* out)
{
    while (p != end) {
        char* uEnd = *(char**)(p + 0x48);
        char* u = *(char**)(p + 0x44);
        for (; u < uEnd; u += 0x84) {
            int* v = *(int**)(u + 0x44);
            if (v != 0 && v[-1] != 0)
                operator delete[](v);
        }
        int* q = *(int**)(p + 0x44);
        if (q != 0 && q[-1] != 0)
            operator delete[](q);
        q = *(int**)(p + 0x1c);
        if (q != 0 && q[-1] != 0)
            operator delete[](q);
        p += 0x58;
        out += 0x58;
    }
    return out;
}

// @ 0x00a6a6a0
Vec12& Vec12::assign(const Vec12& src)
{
    return VectorCopy::assign(*this, src, &Vec12::AllocCopy12,
                              DoCopy12, UninitCopy12, operator delete[]);
}

// 0x00a6a810: self-contained port namespace from the slice.
inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
struct PoolRehashPolicy {   // defined in UTFSpore_Win32/_at_00920000.cpp
    float mfMaxLoadFactor; float mfGrowthFactor; int mnNextResize;
    void GetRehashRequired(unsigned char* result, int nBucketCount, int nElementCount, int nElementAdd);  // 0x00921440
};
namespace port_00a6a810 {
struct RehashResult2 { bool mbRehash; unsigned mnBucketCount; };
struct String8 { const char* mpBegin; const char* mpEnd; const char* mpCapacity; int mAllocator; };
bool __cdecl IsEqual(const String8& a, const String8& b);             // 0x00554fb0
struct HashValue { String8 mKey; int mData[1]; HashValue(const HashValue& x); };
static inline unsigned HashKey(const String8& key)
{
    const unsigned char* p = (const unsigned char*)key.mpBegin;
    unsigned c, result = 2166136261u;
    while ((c = *p++) != 0)
        result = (result * 16777619) ^ c;
    return result;
}
struct HashNode { HashValue mValue; HashNode* mpNext; };
struct HashIterator { HashNode* mpNode; HashNode** mpBucket; HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {} };
struct InsertResult { HashIterator first; bool second; InsertResult(HashNode* node, HashNode** bucket, bool inserted) : first(node, bucket), second(inserted) {} };
struct TrueType_s00a6_a810 {};
struct HashTable {
    int mHash; HashNode** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount;
    PoolRehashPolicy mRehashPolicy;
    void DoRehash(unsigned nBucketCount);
    HashNode* DoFindNode(HashNode* node, const String8& key) const
    {
        while (node && !(IsEqual(key, node->mValue.mKey)))
            node = node->mpNext;
        return node;
    }
    HashNode* DoAllocateNode(const HashValue& value)
    {
        HashNode* const node = (HashNode*)operator new[](sizeof(HashNode), kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
        ::new ((void*)&node->mValue) HashValue(value);
        node->mpNext = 0;
        return node;
    }
    __declspec(noinline) InsertResult DoInsertValue(const HashValue& value, TrueType_s00a6_a810);
};
// @ 0x00a6a810
InsertResult HashTable::DoInsertValue(const HashValue& value, TrueType_s00a6_a810)
{
    const String8& key = value.mKey;
    const unsigned c = HashKey(key);
    const unsigned nBucketCount = mnBucketCount;
    unsigned n = c % nBucketCount;
    __assume(n < nBucketCount);
    HashNode** const bucket = mpBucketArray + n;
    HashNode* const node = DoFindNode(*bucket, key);
    if (node == 0) {
        const unsigned nElementCount = mnElementCount;
        __assume(nElementCount != 0xffffffff);
        RehashResult2 rehash;
        mRehashPolicy.GetRehashRequired((unsigned char*)&rehash, mnBucketCount, nElementCount, 1);
        HashNode* const newNode = DoAllocateNode(value);
        if (rehash.mbRehash) {
            n = c % rehash.mnBucketCount;
            DoRehash(rehash.mnBucketCount);
        }
        newNode->mpNext = mpBucketArray[n];
        mpBucketArray[n] = newNode;
        ++mnElementCount;
        return InsertResult(newNode, mpBucketArray + n, true);
    }
    return InsertResult(node, bucket, false);
}
}  // namespace port_00a6a810

// @ 0x00a6a940
void __stdcall FreeRecs58Std(unsigned p, unsigned end)
{
    for (; p < end; p += 0x58) {
        char* r = (char*)p;
        char* uEnd = *(char**)(r + 0x48);
        char* u = *(char**)(r + 0x44);
        for (; u < uEnd; u += 0x84) {
            int* v = *(int**)(u + 0x44);
            if (v != 0 && v[-1] != 0)
                operator delete[](v);
        }
        int* q = *(int**)(r + 0x44);
        if (q != 0 && q[-1] != 0)
            operator delete[](q);
        q = *(int**)(r + 0x1c);
        if (q != 0 && q[-1] != 0)
            operator delete[](q);
    }
}

template <typename T> struct GenericIter_a6aa00 {
    T* mIterator;
    explicit GenericIter_a6aa00(T* p) : mIterator(p) {}
    GenericIter_a6aa00& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
struct FalseType_a6aa00 {};
struct SlotCopy20 {
    int* b; int* e; int* cap; unsigned d10; unsigned d14;
    __forceinline SlotCopy20(const SlotCopy20& x)
    {
        int n = (int)(x.e - x.b);
        int* buf = n != 0 ? (int*)operator new[](n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        b = buf;
        e = buf;
        cap = buf + n;
        int* se = x.e;
        int* s = x.b;
        for (; s != se; ++s) {
            if (buf != 0) {
                int v = *s;
                *buf = v;
                if (v != 0)
                    ++*(int*)(v + 4);
            }
            ++buf;
        }
        e = buf;
    }
};
inline void* operator new(unsigned int, SlotCopy20* p) { return p; }
// @ 0x00a6aa00
void __cdecl FillSlots20N(GenericIter_a6aa00<SlotCopy20> first, unsigned n, const SlotCopy20& value, FalseType_a6aa00)
{
    GenericIter_a6aa00<SlotCopy20> currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) SlotCopy20(value);
}

typedef unsigned __int64 Word8;
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);   // 0x013cc480
struct Word8Iter { Word8* mIterator; explicit Word8Iter(Word8* p) : mIterator(p) {} };
Word8Iter __cdecl Fill8N(Word8Iter first, unsigned n, const Word8& value);   // 0x00594290
void __cdecl Fill8(Word8* first, Word8* last, const Word8& value);           // 0x00594260
struct Word8Vec { Word8 *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline Word8* UninitCopy8(Word8* first, Word8* last, Word8* dest)
{
    return (Word8*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
static __forceinline Word8* CopyBackward8(Word8* first, Word8* last, Word8* destEnd)
{
    return (Word8*)memmove(destEnd - (last - first), first, (unsigned)last - (unsigned)first);
}
static __forceinline Word8Iter UninitFill8N(Word8* first, unsigned n, const Word8& value) { return Fill8N(Word8Iter(first), n, value); }
static __forceinline void Insert8(Word8Vec* v, Word8* position, unsigned n, const Word8& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const Word8 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            Word8* const pPrevEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopy8(v->mpEnd - n, v->mpEnd, v->mpEnd);
                v->mpEnd += n;
                CopyBackward8(position, pPrevEnd - n, pPrevEnd);
                Fill8(position, position + n, temp);
            } else {
                UninitFill8N(v->mpEnd, n - nExtra, temp);
                v->mpEnd += n - nExtra;
                memcpy(v->mpEnd, position, (unsigned)((char*)pPrevEnd - (char*)position));
                v->mpEnd += nExtra;
                Fill8(position, pPrevEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Word8* const pNewData = nNewSize ? (Word8*)operator new[](nNewSize * sizeof(Word8), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        Word8* pNewEnd = UninitCopy8(v->mpBegin, position, pNewData);
        UninitFill8N(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopy8(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00a6aaa0
void U64Vec::insert_n(T8* pos, unsigned count, const T8* value)
{
    Insert8((Word8Vec*)this, (Word8*)pos, count, *(const Word8*)value);
}

// @ 0x00a6ac70
Rec84B::Rec84B(const Rec84B& o)
{
    m00 = o.m00;
    m04 = o.m04;
    mTr.Assign(&o.mTr);
    c40 = o.c40;
    c41 = o.c41;
    mVec.assign(o.mVec);
    f58 = o.f58;
    f5c = o.f5c;
    f60 = o.f60;
    f64 = o.f64;
    f68 = o.f68;
    f6c = o.f6c;
    i70 = o.i70;
    i74 = o.i74;
    w78 = o.w78;
    w7a = o.w7a;
    f7c = o.f7c;
    i80 = o.i80;
}

// eastl::vector<RefPtr>: the push_back that the two InsertAt functions inline
namespace RefPtrVector_InsertAt {
struct CountedObject {
    virtual void Destroy(int flag);
    int mnRefCount;
    void AddRef() { ++mnRefCount; }
    void Release()
    {
        const int count = mnRefCount - 1;
        mnRefCount = mnRefCount - 1;
        if (count == 0) {
            mnRefCount = 1;
            _ReadWriteBarrier();
            Destroy(1);
        }
    }
};
struct RefPtr {
    CountedObject* mpObject;
    RefPtr(CountedObject* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    RefPtr& operator=(const RefPtr& x)
    {
        CountedObject* const object = x.mpObject;
        CountedObject* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    static void* operator new(size_t, void* p) throw() { return p; }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
__declspec(noinline) RefPtr* MoveBackward(RefPtr* first, RefPtr* last, RefPtr* destEnd)  // 0x00a690d0
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}
struct RefPtrVector {
    RefPtr* mpBegin;       // +0x00
    RefPtr* mpEnd;         // +0x04
    RefPtr* mpCapacity;    // +0x08
    unsigned mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    __declspec(noinline) void DoInsertValue(RefPtr* position, const RefPtr& value)  // 0x00a69f90
    {
        if (mpEnd != mpCapacity) {
            const RefPtr* pValue = &value;
            if (pValue >= position && pValue < mpEnd)
                ++pValue;
            new (mpEnd) RefPtr(*(mpEnd - 1));
            MoveBackward(position, mpEnd - 1, mpEnd);
            *position = *pValue;
            ++mpEnd;
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            RefPtr* const pNewData = nNewSize ? (RefPtr*)operator new[](nNewSize * sizeof(RefPtr), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
            RefPtr* pNewEnd = (RefPtr*)memcpy(pNewData, mpBegin, (unsigned)position - (unsigned)mpBegin) + (position - mpBegin);
            new (pNewEnd) RefPtr(value);
            ++pNewEnd;
            pNewEnd = (RefPtr*)memcpy(pNewEnd, position, (unsigned)mpEnd - (unsigned)position) + (mpEnd - position);
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    void push_back(const RefPtr& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) RefPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}  // namespace RefPtrVector_InsertAt

// @ 0x00a6ad00
int ListOwner0c::InsertAt(int idx, RefObject* value)
{
    using namespace RefPtrVector_InsertAt;
    RefPtrVector& list = ((RefPtrVector*)mpList)[idx];
    const int index = list.size();
    list.push_back(RefPtr((CountedObject*)value));
    return index;
}

// ---- slice s00a6a2f0: remaining functions ---------------------------------
struct ListOwner20 { char mPad[0x20]; char* mpList; int InsertAt(int idx, RefObject* value); };

// @ 0x00a6ad80
int ListOwner20::InsertAt(int idx, RefObject* value)
{
    using namespace RefPtrVector_InsertAt;
    RefPtrVector& list = ((RefPtrVector*)mpList)[idx];
    const int index = list.size();
    list.push_back(RefPtr((CountedObject*)value));
    return index;
}

struct Tag_00a6af10 {};
void __cdecl UninitCopy84_00a6af10(char** out, char* first, char* last, char* dest, Tag_00a6af10 tag);  // 0x00a6a9c0

// @ 0x00a6afe0
SlotVec* SlotVec::init(unsigned n, unsigned unused)
{
    char* buf;
    if (n != 0)
        buf = (char*)operator new[](n * 0x14, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
    else
        buf = 0;
    cap = buf + n * 0x14;
    b = buf;
    e = buf;
    struct { RefVec vec; unsigned d10, d14; } local;
    local.vec.b = 0;
    local.vec.e = 0;
    local.vec.cap = 0;
    ((void (__cdecl*)(Slot20*, unsigned, const Slot20*, Slot20*))FillSlots20N)((Slot20*)buf, n, (const Slot20*)&local, *(Slot20* volatile*)&n);
    local.vec.DestroyRange((RefObject**)0, (RefObject**)0);
    e = b + n * 0x14;
    return this;
}

// @ 0x00a6b290
struct il2c_m1_00a6b290 {
    __forceinline void f(int a4, int t1007, int t1010) {
        unsigned char t1013;
        int t1014;
        int t1015;
        int t1016;
        int t1020;
        int t1021;
        int t1022;
        int t1028;
        *(float*)((char*)(t1007) + 20) = *(float*)((char*)((int)(a4)) + 20);
        t1013 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 24));
        *(unsigned char*)((char*)(t1007) + 24) = (unsigned char)(t1013);
        t1014 = (int)(*(int*)((char*)((int)(a4)) + 32));
        t1015 = (int)(t1014 - (int)*(int*)((char*)((int)(a4)) + 28));
        t1016 = (int)(t1015 >> (int)2);
        ((IntVec*)this)->reserve((unsigned int)(t1016), (void**)(t1010));
        t1020 = (int)(*(int*)((char*)((int)(a4)) + 28));
        t1021 = (int)(*(int*)((char*)((int)(a4)) + 32));
        t1022 = (int)(*(int*)((char*)((int)this)));
        t1028 = (int)((int*)memcpy((void*)(t1022), (const void*)(t1020), (unsigned int)((char*)(t1021) - (char*)(t1020))) + ((int*)(t1021) - (int*)(t1020)));
        *(int*)((char*)((int)this) + 4) = (int)(t1028);
    }
};

BigRec::BigRec(const BigRec& o)
{
    int a4 = (int)&o;
    char* self = (char*)this;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1030;
    int t1031;
    int t1035;
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1007 = (int)((int)(self));
    *(int*)((char*)(t1007)) = (int)(t1004);
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1007) + 4) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1007) + 8) = (int)(t1009);
    *(float*)((char*)(t1007) + 12) = *(float*)((char*)((int)(a4)) + 12);
    t1010 = (int)((int)(a4) + (int)40);
    *(float*)((char*)(t1007) + 16) = *(float*)((char*)((int)(a4)) + 16);
    ((il2c_m1_00a6b290*)((int)(t1007 + (int)28)))->f(a4, t1007, t1010);
    *(float*)((char*)(t1007) + 48) = *(float*)((char*)((int)(a4)) + 48);
    *(float*)((char*)(t1007) + 52) = *(float*)((char*)((int)(a4)) + 52);
    t1030 = (int)(t1007 + (int)68);
    *(float*)((char*)(t1007) + 56) = *(float*)((char*)(((int)((int)(a4) + (int)68))) - 12);
    *(float*)((char*)(t1007) + 60) = *(float*)((char*)(((int)((int)(a4) + (int)68))) - 8);
    t1031 = (int)(*(int*)((char*)(((int)((int)(a4) + (int)68))) - 4));
    *(int*)((char*)(t1007) + 64) = (int)(t1031);
    ((VecRec84*)(t1030))->assign(*(const VecRec84*)((int)(a4) + (int)68));
}

struct SlotRecord {                        // a vector of counted pointers
    RefObject **mpBegin, **mpEnd, **mpCapacity;
    unsigned mAllocator[2];
    SlotRecord(const SlotRecord& o);       // 0x00a6a3b0
    ~SlotRecord()
    {
        RefObject** const pBegin = mpBegin;
        ((RefVec*)this)->DestroyRange(pBegin, mpEnd);
        if (pBegin && ((int*)pBegin)[-1] != 0)
            operator delete[](pBegin);
    }
};
inline void* operator new(unsigned, SlotRecord* p) { return p; }
struct SlotIter { SlotRecord* mpCurrent; SlotIter() : mpCurrent(0) {} };
struct SlotTag {};
SlotIter SlotUninitCopy(const SlotRecord* first, const SlotRecord* last, SlotRecord* dest, SlotTag);   // 0x00a6a400
void SlotFillN(SlotRecord* dest, unsigned n, const SlotRecord* value, SlotTag);   // 0x00a6aa00
void SlotCopyBackward(SlotRecord* first, SlotRecord* last, SlotRecord* destEnd);   // 0x00a6a7d0
void SlotFill(SlotRecord* first, SlotRecord* last, const SlotRecord* value);   // 0x00a6aee0
SlotRecord* SlotMoveStart(SlotRecord* first, SlotRecord* last, SlotRecord* dest);   // 0x00a6a530
SlotRecord* SlotMoveCommit(SlotRecord* first, SlotRecord* last, SlotRecord* dest);   // 0x00a69d60
struct SlotRecVec { SlotRecord *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline SlotRecord* SlotCopyTail(SlotRecord* first, SlotRecord* last, SlotRecord* dest)
{
    SlotTag tag;
    const SlotIter i(SlotUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void SlotFillTail(SlotRecord* dest, unsigned n, const SlotRecord* value)
{
    SlotTag tag;
    SlotFillN(dest, n, value, tag);
}
static __forceinline SlotRecord* SlotMove(SlotRecord* first, SlotRecord* last, SlotRecord* dest)
{
    SlotRecord* const result = SlotMoveStart(first, last, dest);
    SlotMoveCommit(first, last, dest);
    return result;
}
static __forceinline void SlotInsert(SlotRecVec* v, SlotRecord* position, unsigned n, const SlotRecord& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const SlotRecord temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            SlotRecord* const pEnd = v->mpEnd;
            if (n < nExtra) {
                SlotCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                SlotCopyBackward(position, pEnd - n, pEnd);
                SlotFill(position, position + n, &temp);
            } else {
                SlotFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                SlotCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                SlotFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        SlotRecord* const pNewData = nNewSize ? (SlotRecord*)operator new[](nNewSize * sizeof(SlotRecord), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        SlotRecord* pNewEnd = SlotMove(v->mpBegin, position, pNewData);
        SlotFillTail(pNewEnd, n, &value);
        pNewEnd = SlotMove(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// ---- slice s00a6b650: effect database ------------------------------------
// lifted destructor (s00a6b650_lift.cpp) -- machine-shaped on purpose
extern "C" unsigned char g_013ef094[];   // 0x013ef094
extern "C" unsigned char g_0145594c[];   // 0x0145594c
extern "C" unsigned char g_01455950[];   // 0x01455950
struct C_006a85b0 { void FUN_006a85b0(unsigned int, unsigned int); };
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
struct C_00a6a0e0 { int FUN_00a6a0e0(unsigned int, unsigned int); };
struct C_00a6a940 { void FUN_00a6a940(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
struct il2c_m1_00a6b650 {
    __forceinline void f() {
        int t1008; int t1009; int t1015;
        t1008 = (int)(*(int*)((char*)this + 8));
        t1009 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1009), (unsigned int)(t1008));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1015 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1015));
        }
    }
};
struct il2c_m2_00a6b650 {
    __forceinline void f() {
        int t1019; int t1020; int t1026;
        t1019 = (int)(*(int*)((char*)this + 8));
        t1020 = (int)(*(int*)((char*)this + 4));
        ((C_006a85b0*)((int)this))->FUN_006a85b0((unsigned int)(t1020), (unsigned int)(t1019));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1026 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1026));
        }
    }
};
struct il2c_m3_00a6b650 {
    __forceinline int f() {
        int t1030; int t1031; int t1037;
        t1030 = (int)(*(int*)((char*)this + 4));
        t1031 = (int)(*(int*)((char*)this));
        FreeRecs58Std((unsigned int)t1031, (unsigned int)t1030);
        t1037 = (int)(*(int*)((char*)((int)this)));
        return t1037;
    }
};
struct il2c_m4_00a6b650 {
    __forceinline int f() {
        int t1041; int t1042; int t1048;
        t1041 = (int)(*(int*)((char*)this + 4));
        t1042 = (int)(*(int*)((char*)this));
        DestroySlotRange2((RefVecSlot *)t1042, (RefVecSlot *)t1041);
        t1048 = (int)(*(int*)((char*)((int)this)));
        return t1048;
    }
};
struct il2c_m5_00a6b650 {
    __forceinline int f() {
        int t1052; int t1053; int t1059;
        t1052 = (int)(*(int*)((char*)this + 4));
        t1053 = (int)(*(int*)((char*)this));
        DestroySlotRange2((RefVecSlot *)t1053, (RefVecSlot *)t1052);
        t1059 = (int)(*(int*)((char*)((int)this)));
        return t1059;
    }
};
struct il2c_m6_00a6b650 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
};

namespace EA { namespace Text { bool WildcardMatch(const char*, const char*, bool); } }   // 0x0093d5d0
extern wchar_t gEmptyString16[];  // 0x01667bac
static __forceinline char* EmptyChars() { return (char*)gEmptyString16; }
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
extern float gRec30;              // 0x01675928
extern float gRec34;              // 0x0167592c
extern float gRec38;              // 0x01675930
void* __cdecl MoveSlots20(void* first, void* last, void* dest);   // 0x00a6a5d0
void  __cdecl Copy84(void* first, void* last, void* dest);         // 0x00a6afa0
void* __cdecl MoveRange(void* first, void* last, void* dest);      // 0x00a6b370
void* __cdecl FreeRange(void* first, void* last, void* out);       // 0x00a6a610
void* __cdecl FillRecs(void* dest, unsigned count, const void* value);   // 0x00a6b620
void* __cdecl ShiftTailUninit(void* out, void* first, void* last, void* dest, void* src); // 0x00a6b330
void  __cdecl FillRange(void* first, void* last, const void* value);     // 0x00a6bcc0

struct EString_s00a6_b650 { char* mpBegin; char* mpEnd; char* mpCap; void* mpAlloc; void assign(const char* first, const char* last); };
struct IRefObj_s00a6_b650 { virtual void v00(); virtual void Release2(); };
struct HTNode_s00a6_b650 { EString_s00a6_b650 mKey; unsigned mHash; HTNode_s00a6_b650* mpNext; };
struct HashBase_s00a6_b650 { unsigned mx00; HTNode_s00a6_b650** mpBuckets; unsigned muBucketCount; unsigned muSize; };
struct HashPolicy_s00a6_b650 {
    float mfMaxLoad; float mfGrowth; unsigned muNextResize;
    HashPolicy_s00a6_b650(float maxLoad = 1.0f) : mfMaxLoad(maxLoad), mfGrowth(2.0f), muNextResize(0) {}
};
struct HashTableS_s00a6_b650 : HashBase_s00a6_b650, HashPolicy_s00a6_b650 {
    HashTableS_s00a6_b650() { muBucketCount = 1; mpBuckets = (HTNode_s00a6_b650**)eastl::gpEmptyBucketArray; muSize = 0; muNextResize = 0; }
    unsigned muPolicyCount;
    void DoFreeNodes(HTNode_s00a6_b650** buckets, unsigned bucketCount);
};
struct HashTableK_s00a6_b650 : HashBase_s00a6_b650, HashPolicy_s00a6_b650 {
    HashTableK_s00a6_b650() { muBucketCount = 1; mpBuckets = (HTNode_s00a6_b650**)eastl::gpEmptyBucketArray; muSize = 0; muNextResize = 0; }
    unsigned muPolicyCount;
    void DoFreeNodes(HTNode_s00a6_b650** buckets, unsigned bucketCount);
};
struct Slot20_s00a6_b650 {
    int* mpBegin; int* mpEnd; int* mpCap; unsigned m10, m14;
    void DestroyRange(int* first, int* last);
};
struct EffectAlloc_s00a6_b650 { EffectAlloc_s00a6_b650() {} };
struct SlotVec_s00a6_b650 {
    SlotVec_s00a6_b650(unsigned n, void* alloc) { ((SlotVec*)this)->init(n, (unsigned)alloc); }
    Slot20_s00a6_b650* mpBegin; Slot20_s00a6_b650* mpEnd; Slot20_s00a6_b650* mpCap; void* mAlloc[2];
    void insert_n(Slot20_s00a6_b650* pos, unsigned count, const Slot20_s00a6_b650* value);
    void erase(Slot20_s00a6_b650* first, Slot20_s00a6_b650* last);
    void DestroySlots(Slot20_s00a6_b650* first, Slot20_s00a6_b650* last);
    void Resize(unsigned n);
};
struct Rec84_s00a6_b650 { char mData[0x84]; };
struct Rec84Vec_s00a6_b650 {
    Rec84_s00a6_b650* mpBegin; Rec84_s00a6_b650* mpEnd; Rec84_s00a6_b650* mpCap; void* mAlloc[2];
    Rec84Vec_s00a6_b650() : mpBegin(0), mpEnd(0), mpCap(0) {}
    Rec84_s00a6_b650* AllocCopy84(unsigned n, Rec84_s00a6_b650* first, Rec84_s00a6_b650* last);
    Rec84Vec_s00a6_b650& operator=(const Rec84Vec_s00a6_b650& o);
    void DestroyRange(Rec84_s00a6_b650* first, Rec84_s00a6_b650* last);
};
struct FloatVec {
    float* mpBegin; float* mpEnd; float* mpCap; void* mAlloc[2];
    FloatVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    FloatVec& operator=(const FloatVec& o);
};
struct Word5_s00a6_b650 { unsigned m0, m1, m2, m3, m4; };
struct Word3_s00a6_b650 { unsigned m0, m1, m2; };
struct BigRec_s00a6_b650 {
    int m00, m04, m08;
    float m0c, m10, m14;
    uint8 m18;
    uint8 mPad19a, mPad19b, mPad19c;
    FloatVec mV1;
    float m30, m34, m38;
    float m3c;
    int m40;
    Rec84Vec_s00a6_b650 mV2;
    BigRec_s00a6_b650()
      : m00(0), m04(0), m08(0), m0c(0.0f), m10(0.0f), m14(0.0f), m18(0),
        m30(gRec30), m34(gRec34), m38(gRec38), m3c(0.0f), m40(0) {}
    BigRec_s00a6_b650(const BigRec_s00a6_b650& o);
    BigRec_s00a6_b650& operator=(const BigRec_s00a6_b650& o);
    void DestroyRec58();
};
struct Rec58Vec_s00a6_b650 {
    Rec58Vec_s00a6_b650() : mpBegin(0), mpEnd(0), mpCap(0) {}
    BigRec_s00a6_b650* mpBegin; BigRec_s00a6_b650* mpEnd; BigRec_s00a6_b650* mpCap; void* mAlloc[2];
    void insert_n(BigRec_s00a6_b650* pos, unsigned count, const BigRec_s00a6_b650* value);
    void Resize(unsigned n);
    void erase(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last);
    void FreeRecs58Std(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last);
    unsigned Append(const BigRec_s00a6_b650& value);
};
struct Rec24_s00a6_b650 { EString_s00a6_b650 mS1; EString_s00a6_b650 mS2; IRefObj_s00a6_b650* mp; void InitCopy(const Rec24_s00a6_b650* o); };
struct Rec24Vec_s00a6_b650 {
    Rec24_s00a6_b650* mpBegin; Rec24_s00a6_b650* mpEnd; Rec24_s00a6_b650* mpCap; void* mAlloc[2];
    void Grow(Rec24_s00a6_b650* pos, const Rec24_s00a6_b650* value);
};
struct RefCounted_s00a6_b650 { virtual int AddRef() = 0; virtual int Release() = 0; };
struct GmeRefCount_s00a6_b650 {
    virtual int AddRef() = 0; virtual int Release() = 0;
    GmeRefCount_s00a6_b650() : mRefCount(0) {}
    int mRefCount;                 // +0x04
};
class EffectDb_s00a6_b650 : public RefCounted_s00a6_b650, public GmeRefCount_s00a6_b650 {
public:
    EffectDb_s00a6_b650();
    virtual ~EffectDb_s00a6_b650();
    virtual void Clear();
    virtual void FindByWildcard(Rec24Vec_s00a6_b650* pOut, const char* pattern);
    virtual unsigned AppendEffect(const BigRec_s00a6_b650& value);
    SlotVec_s00a6_b650 mSlots0c;
    SlotVec_s00a6_b650 mSlots20;
    Rec58Vec_s00a6_b650 mRecs;
    HashTableS_s00a6_b650 mHt48;
    HashTableK_s00a6_b650 mHt68;
    void* mp88;
    int m8c;
    int m90;
};

struct il2c_fr0_s00a6b760 {
    int v_l44;
    char pad0[4];
    int v_l36[6];
    int v_l12;
    char pad1[4];
    int v_l4;
};
struct il2c_vc0_s00a6b760 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00454cb0_s00a6b760 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00a6b150_s00a6b760 { void FUN_00a6b150(unsigned int, unsigned int); };
// @ 0x00a6b760
void EffectDb_s00a6_b650::FindByWildcard(Rec24Vec_s00a6_b650* pOut, const char* pattern)
{
    int t1014;
    il2c_fr0_s00a6b760 fr0;
    int t1003 = *(int*)((char*)(((int)(*(int*)((char*)this + 76)))));
    int t1005 = ((int)(*(int*)((char*)this + 76)));
    if (t1003 == 0) {
        t1005 = ((int)(*(int*)((char*)this + 76))) + 4;
        if (*(int*)((char*)(((int)(*(int*)((char*)this + 76)))) + 4) == t1003) {
            do {
                t1005 = t1005 + 4;
            } while (*(int*)t1005 == 0);
        }
        t1003 = *(int*)t1005;
    }
    int t1008 = *(int*)((char*)(((int)(*(int*)((char*)this + 76)))) + (((int)(*(int*)((char*)this + 80))))*4);
    fr0.v_l44 = t1008;
    if (t1003 != t1008) {
        do {
            int t1013 = (int)pattern;
            if (t1013 == 0 || (t1014 = (int)(*(int*)t1003), t1008 = (int)EA::Text::WildcardMatch((char const *)t1014, (char const *)t1013, false), (unsigned char)t1008 != (unsigned char)0)) {
                int t1018 = (int)&fr0.v_l36;
                (fr0.v_l36[0]) = (int)g_01667bac;
                (fr0.v_l36[1]) = (int)g_01667bac;
                (fr0.v_l36[2]) = (int)g_01667bad;
                (fr0.v_l36[4]) = (int)g_01667bac;
                (fr0.v_l36[5]) = (int)g_01667bac;
                fr0.v_l12 = (int)g_01667bad;
                fr0.v_l4 = 0;
                if (t1003 != t1018) {
                    ((C_00454cb0_s00a6b760*)t1018)->FUN_00454cb0((unsigned int)*(int*)t1003, (unsigned int)*(int*)((char*)t1003 + 4));
                }
                int t1025 = *(int*)((char*)pOut + 4);
                if ((unsigned int)t1025 < (unsigned int)*(int*)((char*)pOut + 8)) {
                    *(int*)((char*)pOut + 4) = (t1025 + 36);
                    if (t1025 != 0) {
                        ((StrRec*)t1025)->Ctor((const StrRec*)&fr0.v_l36);
                    }
                } else {
                    ((C_00a6b150_s00a6b760*)pOut)->FUN_00a6b150(t1025, (unsigned int)((int)&fr0.v_l36));
                }
                int t1036 = fr0.v_l4;
                if (t1036 != 0) {
                    ((il2c_vc0_s00a6b760*)t1036)->s1();
                }
                int t1043 = (fr0.v_l36[4]);
                if ((fr0.v_l12 - t1043) > 1) {
                    if (t1043 != 0) {
                        operator delete[]((void*)t1043);
                    }
                }
                int t1049 = (fr0.v_l36[0]);
                t1008 = (fr0.v_l36[2]) - t1049;
                if (t1008 > 1) {
                    if (t1049 != 0) {
                        t1008 = (int)((int(__cdecl*)(void*))(void (__cdecl*)(void*))&operator delete[])((void*)t1049);
                    }
                }
            }
            t1003 = *(int*)((char*)t1003 + 20);
            if (t1003 == 0) {
                do {
                    t1003 = *(int*)((char*)t1005 + 4);
                    t1005 = t1005 + 4;
                } while (t1003 == 0);
            }
        } while (t1003 != fr0.v_l44);
    }
}

// @ 0x00a6b8a0
EffectDb_s00a6_b650::EffectDb_s00a6_b650()
    : mSlots0c(0x40, &EffectAlloc_s00a6_b650())
    , mSlots20(0x20, &EffectAlloc_s00a6_b650())
    , mp88(0)
    , m8c(0)
    , m90(0)
{
}

struct EastlEmptyTag_s00a6_b650 { EastlEmptyTag_s00a6_b650() {} };
template <class P> struct EastlIter_s00a6_b650 { P mIterator; explicit EastlIter_s00a6_b650(P p) : mIterator(p) {} };
template <class T, class CALLS> struct EastlVectorAssign_s00a6_b650 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    typedef EastlIter_s00a6_b650<T*>(__cdecl* UninitializedCopyFn)(EastlIter_s00a6_b650<const T*>, EastlIter_s00a6_b650<const T*>, EastlIter_s00a6_b650<T*>, EastlEmptyTag_s00a6_b650);
    static T* UninitializedCopyPtr(const T* first, const T* last, T* dest)
    {
        const EastlIter_s00a6_b650<T*> i(((UninitializedCopyFn)CALLS::UninitializedCopy())(
            EastlIter_s00a6_b650<const T*>(first), EastlIter_s00a6_b650<const T*>(last), EastlIter_s00a6_b650<T*>(dest), EastlEmptyTag_s00a6_b650()));
        return i.mIterator;
    }
    __forceinline EastlVectorAssign_s00a6_b650& operator=(const EastlVectorAssign_s00a6_b650& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                T* const pNewData = CALLS::Realloc(this, n, x.mpBegin, x.mpEnd);
                CALLS::DestroyValues(this, mpBegin, mpEnd);
                if (mpBegin && ((int*)mpBegin)[-1] != 0)
                    CALLS::Free(mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CALLS::Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                T* const pNewEnd = CALLS::Copy(x.mpBegin, x.mpEnd, mpBegin);
                CALLS::DestroyValues(this, pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};
struct Calls_00a6b9a0 {
    static __forceinline Rec84_s00a6_b650* Realloc(void* v, unsigned n, const Rec84_s00a6_b650* first, const Rec84_s00a6_b650* last) { return ((Rec84Vec_s00a6_b650*)v)->AllocCopy84(n, (Rec84_s00a6_b650*)first, (Rec84_s00a6_b650*)last); }
    static __forceinline void DestroyValues(void* v, Rec84_s00a6_b650* first, Rec84_s00a6_b650* last) { ((Rec84Vec_s00a6_b650*)v)->DestroyRange(first, last); }
    static __forceinline void Free(Rec84_s00a6_b650* p) { operator delete[](p); }
    static __forceinline Rec84_s00a6_b650* Copy(const Rec84_s00a6_b650* first, const Rec84_s00a6_b650* last, Rec84_s00a6_b650* dest) { return ((Rec84_s00a6_b650*(__cdecl*)(const Rec84_s00a6_b650*, const Rec84_s00a6_b650*, Rec84_s00a6_b650*))Copy84)(first, last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)UninitCopy84; }
};

// @ 0x00a6bc30
void* __cdecl MoveBackward58(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last, BigRec_s00a6_b650* dest)
{
    int t1026;
    if ((*(int*)&last) != (int)first) {
        do {
            (*(int*)&last) = (int)((*(int*)&last) - 88);
            (*(int*)&dest) = (int)((*(int*)&dest) - 88);
            *(int*)((char*)((*(int*)&dest))) = (int)(((int)(*(int*)((char*)((*(int*)&last))))));
            *(int*)((char*)((*(int*)&dest)) + 4) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 4))));
            *(int*)((char*)((*(int*)&dest)) + 8) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 8))));
            *(int*)((char*)((*(int*)&dest)) + 12) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 12))));
            *(int*)((char*)((*(int*)&dest)) + 16) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 16))));
            *(float*)((char*)((*(int*)&dest)) + 20) = (float)(*(float*)((char*)((*(int*)&last)) + 20));
            *(unsigned char*)((char*)((*(int*)&dest)) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((*(int*)&last)) + 24))));
            *(FloatVec*)((*(int*)&dest) + 28) = *(const FloatVec*)((*(int*)&last) + 28);
            *(int*)((char*)((*(int*)&dest)) + 48) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 48))));
            *(int*)((char*)((*(int*)&dest)) + 52) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 52))));
            *(int*)((char*)((*(int*)&dest)) + 56) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 56))));
            *(float*)((char*)((*(int*)&dest)) + 60) = (float)(*(float*)((char*)((*(int*)&last)) + 60));
            *(int*)((char*)((*(int*)&dest)) + 64) = (int)(((int)(*(int*)((char*)((*(int*)&last)) + 64))));
            *(Rec84Vec_s00a6_b650*)((*(int*)&dest) + 68) = *(const Rec84Vec_s00a6_b650*)((*(int*)&last) + 68);
        } while ((*(int*)&last) != (int)first);
    }
    return (void*)((int)((*(int*)&dest)));
}

#include "eastl/memory.h"
// @ 0x00a6bbf0
template BigRec_s00a6_b650* eastl::copy_impl::do_copy<BigRec_s00a6_b650>(BigRec_s00a6_b650*, BigRec_s00a6_b650*, BigRec_s00a6_b650*);

namespace port_00a6bd40 {
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    int mData0[22];
    Element(const Element& x);
    ~Element();
};
struct ElementIterator { Element* mpCurrent; ElementIterator() : mpCurrent(0) {} };
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
void Fill(Element* first, Element* last, const Element* value);
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    UninitializedFillNImpl(dest, n, value);
}
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
struct ElementVector {
    Element* mpBegin;
    Element* mpEnd;
    Element* mpCapacity;
    void InsertValues(Element* position, unsigned n, const Element& value);
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

}  // namespace port_00a6bd40

struct C_006a85b0_s00a6bf30 { void FUN_006a85b0(unsigned int, unsigned int); };
struct C_007611f0_s00a6bf30 { void FUN_007611f0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a6a5d0(...);
struct il2c_m1_00a6bf30 {
    __forceinline int f_s00a6bf30() {
        int t1006;
        int t1007;
        int t1013;
        t1006 = (int)(*(int*)((char*)this + 8));
        t1007 = (int)(*(int*)((char*)this + 4));
        ((C_006a85b0_s00a6bf30*)((int)this))->FUN_006a85b0((unsigned int)(t1007), (unsigned int)(t1006));
        t1013 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
        return t1013;
    }
};
struct il2c_m2_00a6bf30 {
    __forceinline void f_s00a6bf30(int t1013) {
        int t1014;
        int t1015;
        t1014 = (int)(*(int*)((char*)this + 8));
        t1015 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0_s00a6bf30*)((int)this))->FUN_007611f0((unsigned int)(t1015), (unsigned int)(t1014));
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
    }
};
struct il2c_m3_00a6bf30 {
    __forceinline void f_s00a6bf30() {
        int t1021;
        int t1022;
        int t1024;
        int t1027;
        int t1032;
        int t1039;
        int t1040;
        t1021 = (int)(*(int*)((char*)this));
        t1022 = (int)(*(int*)((char*)this + 4));
        t1024 = (int)eastl::copy_impl::do_copy<BigRec_s00a6_b650>((BigRec_s00a6_b650*)t1022, (BigRec_s00a6_b650*)t1022, (BigRec_s00a6_b650*)t1021);
        t1027 = (int)(*(int*)((char*)((int)this) + 4));
        ((void (__thiscall*)(void*, unsigned, unsigned))&FreeRecs58Std)((void*)(int)this, (unsigned int)(t1024), (unsigned int)(t1027));
        t1032 = (int)(t1022 - t1021);
        t1039 = (int)(t1032 / (int)(-88));
        t1040 = (int)(t1039 * (int)88);
        *(int*)((char*)((int)this) + 4) += t1040;
    }
};
struct il2c_m4_00a6bf30 {
    __forceinline void f_s00a6bf30() {
        int t1041;
        int t1042;
        int t1044;
        int t1047;
        int t1052;
        int t1059;
        int t1060;
        int t1061;
        int t1062;
        int t19;
        t1041 = (int)(*(int*)((char*)this));
        t1042 = (int)(*(int*)((char*)this + 4));
        t1044 = (int)FUN_00a6a5d0((unsigned int)(t1042), (unsigned int)(t1042), (unsigned int)(t1041));
        t1047 = (int)(*(int*)((char*)((int)this) + 4));
        ((void (__thiscall*)(void*, RefVecSlot*, RefVecSlot*))&DestroySlotRange2)((void*)(int)this, (RefVecSlot*)(t1044), (RefVecSlot*)(t1047));
        t1052 = (int)(t1042 - t1041);
        t1059 = (int)(t1052 / (int)(-20));
        t19 = (int)(t1059 * (int)4);
        t1060 = (int)(t1059 + t19);
        t1061 = (int)(t1060 + t1060);
        t1062 = (int)(t1061 + t1061);
        *(int*)((char*)((int)this) + 4) += t1062;
        ((SlotVec_s00a6_b650*)this)->Resize(64);
    }
};
struct il2c_m5_00a6bf30 {
    __forceinline void f_s00a6bf30() {
        int t1067;
        int t1069;
        int t1070;
        int t1073;
        int t1078;
        int t1085;
        int t1086;
        int t1087;
        int t1088;
        int t28;
        t1067 = (int)(*(int*)((char*)this));
        t1069 = (int)(*(int*)((char*)((int)this) + 4));
        t1070 = (int)FUN_00a6a5d0((unsigned int)(t1069), (unsigned int)(t1069), (unsigned int)(t1067));
        t1073 = (int)(*(int*)((char*)((int)this) + 4));
        ((void (__thiscall*)(void*, RefVecSlot*, RefVecSlot*))&DestroySlotRange2)((void*)(int)this, (RefVecSlot*)(t1070), (RefVecSlot*)(t1073));
        t1078 = (int)(t1069 - t1067);
        t1085 = (int)(t1078 / (int)(-20));
        t28 = (int)(t1085 * (int)4);
        t1086 = (int)(t1085 + t28);
        t1087 = (int)(t1086 + t1086);
        t1088 = (int)(t1087 + t1087);
        *(int*)((char*)((int)this) + 4) += t1088;
        ((SlotVec_s00a6_b650*)this)->Resize(32);
    }
};
// @ 0x00a6bf30
void EffectDb_s00a6_b650::Clear()
{
    ((il2c_m2_00a6bf30*)((int)((int)this + 104)))->f_s00a6bf30((((il2c_m1_00a6bf30*)((int)((int)this + 72)))->f_s00a6bf30()));
    ((il2c_m3_00a6bf30*)((int)((int)this + 52)))->f_s00a6bf30();
    ((il2c_m4_00a6bf30*)((int)((int)this + 12)))->f_s00a6bf30();
    ((il2c_m5_00a6bf30*)((int)((int)this + 32)))->f_s00a6bf30();
}

// ---- slice s00a6c190: effects manager / global params --------------------
extern "C" bool  FUN_00a72f70(int x);
extern "C" void  FUN_00a84da0(void* stream, int version, void* rec);   // 0x00a84da0
extern "C" void  IO_ReadInt32(void* s, void* buf, int n, int pad);    // 0x0093a780
static __forceinline void ReadU16(void* stream, unsigned* p)
{
    EA::IO::ReadUint16((EA::IO::IStream*)stream, (uint16_t*)p, 1, 0);
}
extern "C" void  ReadString_005302b0(void* s, void* vec);             // 0x005302b0
extern int gTblB[];
extern int gTblA[];
extern const char kAllocatorFile[];

struct IStream_s00a6_c190 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void Skip(int value, int count);          // 0x28
};
struct IRefCounted_s00a6_c190 { virtual void Destroy(int flags); int mnRefCount; };
struct RefVec_s00a6_c190 {
    IRefCounted_s00a6_c190** mpBegin;
    IRefCounted_s00a6_c190** mpEnd;
    IRefCounted_s00a6_c190** mpCap;
    int mPad0c[2];
    void Resize(unsigned count);                        // 0x00a6ae70
};
struct Rec58_s00a6_c190 { char mBytes[0x58]; };
struct Rec58Vec_s00a6_c190 {
    Rec58_s00a6_c190* mpBegin;
    Rec58_s00a6_c190* mpEnd;
    Rec58_s00a6_c190* mpCap;
    int mPad0c[2];
    void Resize(unsigned count);                        // 0x00a6c030
};
struct Vec8_s00a6_c190 : U64Vec {
    int mPad0c[2];
};
struct EString_s00a6_c190 { char* begin; char* end; char* cap; };
struct HashStrNode;
struct HTInsertOut_s00a6_c190 { int mWords[3]; };
struct Key_s00a6_c190 { int m0; int m4; };
struct KeyPair_s00a6_c190 { Key_s00a6_c190 mKey; int mValue; };
struct HTable {
    unsigned mx00;
    HashStrNode** mpBuckets;
    unsigned mBucketCount;
    unsigned mSize;
    void DoFreeNodes(HashStrNode** buckets, unsigned count);          // 0x006a85b0
    void DoFreeNodesKey(HashStrNode** buckets, unsigned count);       // 0x007611f0
    void DoInsertValueKey(HTInsertOut_s00a6_c190* out, const KeyPair_s00a6_c190* pair, unsigned flag);  // 0x00594b60
};
struct Ctx2_s00a6_c190 {
    char _pad00[0xc];
    RefVec_s00a6_c190* mpSlotsB;
    char _pad10[0x10];
    RefVec_s00a6_c190* mpSlotsA;
    char _pad24[0x10];
    Rec58Vec_s00a6_c190 mRecs;
    HTable mStrMap;
    char _pad58[0x10];
    HTable mKeyMap;
    char _pad78[0x10];
    Vec8_s00a6_c190 mVec8;
    bool Read(void* stream);
};

static const char kAllocatorFile_s00a6_c190[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// @ 0x00a6c190
bool Ctx2_s00a6_c190::Read(void* stream)
{
    typedef IRefCounted_s00a6_c190* (__cdecl* RefFactory)(void* stream, unsigned version);

    unsigned version = 0;
    unsigned tagB = 0;
    unsigned tagA = 0;
    unsigned skip = 0;
    unsigned count = 0;
    int      id = 0;
    Key_s00a6_c190 key;
    EString_s00a6_c190 str;

    ReadU16(stream, &version);
    if ((unsigned short)version != 4)
        return false;

    // ---- dispatch table B (stride 0x20) ------------------------------------
    ReadU16(stream, &tagB);
    while ((unsigned short)tagB != 0xffff) {
        unsigned t = (unsigned short)tagB;
        ReadU16(stream, &version);
        IO_ReadInt32(stream, &skip, 1, 0);
        if (gTblB[t * 8] == 0 ||
            (int)(unsigned short)version < gTblB[t * 8 + 3] ||
            gTblB[t * 8 + 4] < (int)(unsigned short)version) {
            ((IStream_s00a6_c190*)stream)->Skip((int)skip, 1);
        }
        else {
            IO_ReadInt32(stream, &count, 1, 0);
            mpSlotsB[t].Resize(count);
            for (int i = 0; i < (int)count; ++i) {
                IRefCounted_s00a6_c190** slot = mpSlotsB[t].mpBegin + i;
                RefFactory make = (RefFactory)(void*)(uintptr_t)(unsigned)gTblB[t * 8];
                IRefCounted_s00a6_c190* created = make(stream, (unsigned short)version);
                IRefCounted_s00a6_c190* old = *slot;
                if (created != old) {
                    if (created)
                        ++created->mnRefCount;
                    *slot = created;
                    if (old) {
                        --old->mnRefCount;
                        if (old->mnRefCount == 0) {
                            old->mnRefCount = 1;
                            old->Destroy(1);
                        }
                    }
                }
            }
        }
        ReadU16(stream, &tagB);
    }

    // ---- dispatch table A (stride 0x24) ------------------------------------
    ReadU16(stream, &tagA);
    while ((unsigned short)tagA != 0xffff) {
        unsigned t = (unsigned short)tagA;
        ReadU16(stream, &version);
        IO_ReadInt32(stream, &skip, 1, 0);
        if (gTblA[t * 9] == 0 ||
            (int)(unsigned short)version < gTblA[t * 9 + 3] ||
            gTblA[t * 9 + 4] < (int)(unsigned short)version) {
            ((IStream_s00a6_c190*)stream)->Skip((int)skip, 1);
        }
        else {
            IO_ReadInt32(stream, &count, 1, 0);
            mpSlotsA[t].Resize(count);
            for (int i = 0; i < (int)count; ++i) {
                IRefCounted_s00a6_c190** slot = mpSlotsA[t].mpBegin + i;
                RefFactory make = (RefFactory)(void*)(uintptr_t)(unsigned)gTblA[t * 9];
                IRefCounted_s00a6_c190* created = make(stream, (unsigned short)version);
                IRefCounted_s00a6_c190* old = *slot;
                if (created != old) {
                    if (created)
                        ++created->mnRefCount;
                    *slot = created;
                    if (old) {
                        --old->mnRefCount;
                        if (old->mnRefCount == 0) {
                            old->mnRefCount = 1;
                            old->Destroy(1);
                        }
                    }
                }
            }
        }
        ReadU16(stream, &tagA);
    }

    // ---- vector of 0x58-byte records ---------------------------------------
    ReadU16(stream, &version);
    IO_ReadInt32(stream, &count, 1, 0);
    mRecs.Resize(count);
    {
        int records = (int)(((char*)mRecs.mpEnd - (char*)mRecs.mpBegin) / 0x58);
        for (int i = 0; i < records; ++i)
            FUN_00a84da0(stream, (unsigned short)version, &mRecs.mpBegin[i]);
    }

    // ---- 8-byte-keyed node table (this+0x68) -------------------------------
    mKeyMap.DoFreeNodesKey(mKeyMap.mpBuckets, mKeyMap.mBucketCount);
    mKeyMap.mSize = 0;
    IO_ReadInt32(stream, &id, 1, 0);
    while (id >= 0) {
        EA::IO::ReadUint64((EA::IO::IStream *)stream, (uint64_t *)&key, 1, 0);
        KeyPair_s00a6_c190 pair;
        pair.mKey = key;
        pair.mValue = id;
        HTInsertOut_s00a6_c190 out;
        mKeyMap.DoInsertValueKey(&out, &pair, 0);
        IO_ReadInt32(stream, &id, 1, 0);
    }

    // ---- string-keyed node table (this+0x48) -------------------------------
    mStrMap.DoFreeNodes(mStrMap.mpBuckets, mStrMap.mBucketCount);
    mStrMap.mSize = 0;
    str.begin = EmptyChars();
    str.end = EmptyChars();
    str.cap = EmptyChars() + 1;
    IO_ReadInt32(stream, &id, 1, 0);
    while (id >= 0) {
        ReadString_005302b0(stream, &str);
        {
            int len = (int)(str.end - str.begin);
            char* dst;
            char* cap;
            if (len + 1 <= 1) {
                dst = EmptyChars();
                cap = EmptyChars() + 1;
            }
            else {
                dst = (char*)operator new[](len + 1, "EASTL", 0, 0, kAllocatorFile_s00a6_c190, 0xd1);
                cap = dst + len + 1;
            }
            memcpy(dst, str.begin, (size_t)len);
            dst[len] = 0;
            EString_s00a6_c190 keyCopy;
            keyCopy.begin = dst;
            keyCopy.end = dst + len;
            keyCopy.cap = cap;
            ((port_00a6a810::HashTable*)&mStrMap)->DoInsertValue(*(const port_00a6a810::HashValue*)&keyCopy,
                                                                port_00a6a810::TrueType_s00a6_a810());
            if (cap - dst > 1 && dst)
                operator delete[](dst);
        }
        IO_ReadInt32(stream, &id, 1, 0);
    }

    // ---- vector of 8-byte records (this+0x88) ------------------------------
    IO_ReadInt32(stream, &count, 1, 0);
    {
        unsigned have = (unsigned)(mVec8.e - mVec8.b);
        if (have < count) {
            T8 zero;
            zero.lo = 0;
            zero.hi = 0;
            mVec8.insert_n(mVec8.e, count - have, &zero);
        }
        else {
            T8* newEnd = mVec8.b + count;
            memcpy(newEnd, mVec8.e, 0);
            mVec8.e = newEnd;
        }
        for (unsigned i = 0; i < count; ++i)
            EA::IO::ReadUint64((EA::IO::IStream *)stream, (uint64_t *)&mVec8.b[i], 1, 0);
    }

    if (str.cap - str.begin > 1 && str.begin)
        operator delete[](str.begin);
    return true;
}

extern "C" void FUN_00ab2910();
extern "C" void FUN_00aa1bb0();
extern "C" void FUN_00a97f10();
extern "C" void FUN_00aa2fa0();
extern "C" void FUN_00a871b0();
extern "C" void FUN_00abd940();
extern "C" void FUN_00a859f0();
extern "C" void FUN_00abe370();
extern "C" void FUN_00abcdf0();
extern "C" void FUN_00abe7d0();
extern "C" void FUN_00a984f0();
extern "C" void FUN_00a938d0();
extern "C" void FUN_00abb5b0();
extern "C" void FUN_00a78c10();
extern "C" void FUN_00a78560();

// @ 0x00a6c7a0
struct IdEntry {                 // 16 bytes
    unsigned __int64 id;
    int              kind;       // +0x08
    int              pad0c;
};
struct IdRange {
    unsigned __int64 first;
    char             pad08;
    char             kind;       // +0x09
    char             pad0a[14];
    unsigned __int64 last;       // +0x18
};

// Counts an id that is set (not -1), and stores it while there is room
static __forceinline void Emit(unsigned __int64 id, int kind, int& count, IdEntry*& out, int& remain)
{
    if (id != (unsigned __int64)-1) {
        ++count;
        if (remain > 0) {
            out->id = id;
            out->kind = kind;
            ++out;
            --remain;
        }
    }
}

void __cdecl EmitRanges(const IdRange* r, bool flag, int* count, IdEntry** out, int* remain)
{
    if (flag) {
        Emit(r->first, 2, *count, *out, *remain);
        if (r->kind == 15)
            Emit(r->last, 1, *count, *out, *remain);
        else
            Emit(r->last, 0, *count, *out, *remain);
    } else {
        if (r->kind == 15)
            Emit(r->first, 1, *count, *out, *remain);
        else
            Emit(r->first, 0, *count, *out, *remain);
        Emit(r->last, 0, *count, *out, *remain);
    }
}

// Globals this file owns
extern "C" float g_2p328e10 = 2.3283064e-10f;   // 0x014558a8
