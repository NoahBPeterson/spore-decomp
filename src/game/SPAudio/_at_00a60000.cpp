// src/game/SPAudio/_at_00a60000.cpp -- migrated from slice(s) s00a61f50, s00a65f90, s00a63dd0, s00a62ec0, s00a60ef0, s00a5fff0 by tools/migrate/rewrite.py
// Object file: SPAudio/_at_00a60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1403934[];
extern "C" char g_13f5b98[];

#include <intrin.h>
#include <string.h>
#include "game/types.h"
#include <new>
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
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
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet*, float); } } }  // 0x00a49570
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_glist* canvas_getcurrent(); } } }  // 0x00a4a430
extern "C" void sys_vgui_00a671b0(unsigned int, unsigned int, unsigned int) throw(...);  // 0x00a671b0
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
extern t_class* gpInletClass;            // 0x0167582c
}
namespace Eapd {
extern t_class* gpMenuClass;             // 0x01675834
}
namespace Eapd {
EA::Audio::Eapd::t_class* gpTableClass;            // 0x01675838
}
namespace Eapd {
EA::Audio::Eapd::t_class* gpRandWeightedClass;     // 0x0167583c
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
uint     gOutletCount;            // 0x0167545c
}
namespace Eapd {
const float kfOne    = 1.0f;      // 0x01485720
}
namespace Eapd {
}
namespace Eapd {
void*     outlet_new(void* owner, t_symbol s);                        // 0x00a49d30
}
namespace Eapd {
}
namespace Eapd {
extern "C" t_inlet*  canvas_addinlet(t_glist* g, void* owner, t_symbol s) throw(...);          // 0x00a4e030
}
namespace Eapd {
void      outlet_float(t_outlet* o, float f);                         // 0x00a49570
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
}
namespace Eapd {
}
namespace Eapd {
void      DoInsertValue(void* vec, void* val, int off);               // 0x011e0744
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
void* menu_new(void* a1, void* a2, int argc, t_atom* argv);            // 0x00a618c0
}
namespace Eapd {
void  menu_free(TX* x);                                               // 0x00a619c0
}
namespace Eapd {
int   menu_float(TX* x, float f);                                     // 0x00a619e0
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
void* table_new(void* a, void* b, int argc, t_atom* argv);            // 0x00a61c20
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
    void DestroyAllocator();                                         // 0xa67d30
};
struct HashNode { uint32_t mKey; uint32_t mHash; void* mValue; uint32_t mValue2; HashNode* mpNext; };
struct HashIter { HashNode* mpNode; HashNode** mpBucket; HashNode* mpEnd; };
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
    void      Destruct();                                             // 0xa66550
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
void  __cdecl FUN_011e0744(void* dst, const void* src, uint32 n);            // 0x011e0744
float __cdecl FUN_00a68fe0(void* self, float total);
float __cdecl FUN_00a68fe0(double x);                         // 0x00a68fe0
extern uint32 g_eapdA_16758ac;           // 0x016758ac
extern uint32 g_eapdB_16758b0;           // 0x016758b0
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
    TX* x = (TX*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)gpInletClass);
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
            outlet_float((t_outlet*)p[1], f);
            p = (void**)*p;
        }
    }
    gOutletCount--;
}
}  // namespace Eapd

// @ 0x00a618c0
namespace Eapd {
void* menu_new(void* a1, void* a2, int argc, t_atom* argv)
{
    TX* x = 0;
    int count = 0x20;
    do {
        if (argc > 1) {
            if (atom_getint_at(0, argc, argv) != 1)
                break;
            if (*(int*)((char*)argv + 0x18) != 1)
                break;
            count = (int)*(float*)((char*)argv + 0x1c);
            argc -= 3;
            argv = (t_atom*)((char*)argv + 0x24);
            if (count < 1)
                count = 0x20;
        }
        void* buf = EA::Audio::Eapd::getbytes(count * 0xc, "EAPd/t_menu_atoms");
        if (buf == 0)
            break;
        x = (TX*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)gpMenuClass);
        if (x == 0)
            break;
        *(void**)((char*)x + 0x28) = outlet_new(x, gAnythingSymbol);
        if (*(void**)((char*)x + 0x28) == 0)
            break;
        *(void**)((char*)x + 0x2c) = outlet_new(x, gFloatSymbol);
        if (*(void**)((char*)x + 0x2c) == 0)
            break;
        *(int*)((char*)x + 0x30) = argc;
        *(int*)((char*)x + 0x34) = count;
        *(void**)((char*)x + 0x38) = buf;
        int off = 0;
        while (argc > 0) {
            char* dst = (char*)*(void**)((char*)x + 0x38) + off;
            *(uint*)(dst + 0) = *(uint*)((char*)argv + off + 0);
            *(uint*)(dst + 4) = *(uint*)((char*)argv + off + 4);
            *(uint*)(dst + 8) = *(uint*)((char*)argv + off + 8);
            off += 0xc;
            argc--;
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
int menu_float(TX* x, float f)
{
    int idx = (int)f;
    byte ok = 0;
    if (idx < 0)
        return ok;
    if (*(int*)((char*)x + 0x30) <= idx)
        return ok;
    void** o = (void**)*(void**)((char*)x + 0x2c);
    gOutletCount++;
    if (gOutletCount < 1000) {
        while (o != 0) {
            outlet_float((t_outlet*)o[1], (float)idx);
            o = (void**)*o;
        }
    }
    gOutletCount--;
    char* e = (char*)(*(int*)((char*)x + 0x38) + idx * 0xc);
    if (*(int*)e == 1) {
        float v = *(float*)(e + 4);
        void** s = (void**)*(void**)((char*)x + 0x28);
        gOutletCount++;
        if (gOutletCount < 1000) {
            while (s != 0) {
                outlet_float((t_outlet*)s[1], v);
                s = (void**)*s;
            }
        }
        gOutletCount--;
        return 1;
    }
    EA::Audio::Eapd::outlet_symbol((EA::Audio::Eapd::t_outlet*)*(void**)((char*)x + 0x28), *(EA::Audio::Eapd::t_symbol*)(e + 4));
    return 1;
}
}  // namespace Eapd

// @ 0x00a61ad0
namespace Eapd {
bool menu_list(TX* x, t_symbol s, int argc, t_atom* argv)
{
    bool ok = false;
    if (*(int*)((char*)x + 0x34) > argc) {
        DoInsertValue(*(void**)((char*)x + 0x38), argv, argc * 0xc);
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
void* table_new(void* a1, void* a2, int argc, t_atom* argv)
{
    if (argc > 3)
        return 0;
    bool randW = (a1 == (void*)sRandWeighted.mHash);
    t_symbol sym7 = gEmptySymbol;
    int val1 = 1;
    int val2 = 1;
    t_symbol symC = gEmptySymbol;
    if (argc > 0) {
        if (*(int*)argv == 2) {
            sym7 = *(t_symbol*)((char*)argv + 8);
            symC = *(t_symbol*)((char*)argv + 4);
        }
        int k = (*(int*)argv == 2) ? 1 : 0;
        if (k < argc) {
            int* e = (int*)((char*)argv + k * 0xc);
            if (*e == 1) {
                float f = *(float*)((char*)argv + k * 0xc + 4);
                k++;
                if (f < kfOne)
                    f = kfOne;
                val1 = (int)f;
            }
            if (k < argc) {
                e = (int*)((char*)argv + k * 0xc);
                if (*e == 1) {
                    float f = *(float*)((char*)argv + k * 0xc + 4);
                    k++;
                    if (f < kfOne)
                        f = kfOne;
                    val2 = (int)f;
                }
                if (k < argc)
                    return 0;
            }
        }
    }
    if (sym7.mHash != gEmptySymbol.mHash) {
        if (EA::Audio::Eapd::pd_findbyclass(*(EA::Audio::Eapd::t_symbol*)&sym7, gpTableClass) != 0)
            return 0;
    }
    if (val1 > val2)
        return 0;
    void* buf = EA::Audio::Eapd::getbytes(val2 * 0xc, "EAPd/t_table_atoms");
    if (buf == 0)
        return 0;
    char* p = (char*)buf;
    for (int i = val2; i > 0; i--) {
        *(int*)p = 1;
        *(float*)(p + 4) = 0.0f;
        p += 0xc;
    }
    EA::Audio::Eapd::t_class* cls = randW ? gpRandWeightedClass : gpTableClass;
    TX* x = (TX*)EA::Audio::Eapd::pd_new(cls);
    if (x == 0) {
        EA::Audio::Eapd::freebytes(buf, val2 * 4);
        return x;
    }
    if (outlet_new(x, gFloatSymbol) == 0) {
        EA::Audio::Eapd::freebytes(buf, val2 * 4);
        return x;
    }
    *(t_symbol*)((char*)x + 0x28) = sym7;
    *(t_symbol*)((char*)x + 0x2c) = symC;
    *(int*)((char*)x + 0x30) = val1;
    *(int*)((char*)x + 0x34) = val2;
    *(void**)((char*)x + 0x38) = buf;
    if (randW)
        ((EA::Random::RandomLinearCongruential*)((char*)x + 0x3c))->SetSeed(GetRandomSeed());
    if (sym7.mHash != gEmptySymbol.mHash)
        pd_bind(x, *(t_symbol*)((char*)x + 0x28));
    void* r = EapdBindRemove(sHashA);
    if (r != 0)
        sys_vgui_00a671b0((uint)r, sHashA.mHash, (uint)sHashA.mpName);
    pd_bind(x, sHashA);
    return x;
}
}  // namespace Eapd

// @ 0x00a61e50
namespace Eapd {
void table_free(TX* x)
{
    if (*(uint*)((char*)x + 0x28) != gEmptySymbol.mHash)
        sys_vgui_00a671b0((uint)x, *(uint*)((char*)x + 0x28), *(uint*)((char*)x + 0x2c));
    void* r = EapdBindRemove(sHashA);
    if (r == x)
        sys_vgui_00a671b0((uint)x, sHashA.mHash, (uint)sHashA.mpName);
    int n = *(int*)((char*)x + 0x34);
    void* buf = *(void**)((char*)x + 0x38);
    EA::Audio::Eapd::freebytes(buf, n * 4);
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
            outlet_float((t_outlet*)p[1], v);
            p = (void**)*p;
        }
    }
    gOutletCount--;
}
}  // namespace Eapd

// @ 0x00a61f50
void __cdecl fx_array_set_range(FXTableBase* self, int start, int end, const void* src)
{
    int count = end - start;
    if (start < 0)
        return;
    if (self->count < end)
        return;
    FUN_011e0744((char*)self->elems + start * 0xc, src, count * 0xc);
    if (start >= end)
        return;
    for (int i = start; i < end; ++i) {
        FXElem* e = (FXElem*)((char*)self->elems + i * 0xc);
        if (e->state != 1) {
            e->state = 1;
            e->value = 0.0f;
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
    outlet_list(*(uint32*)((char*)self + 0xc), g_eapdA_16758ac, g_eapdB_16758b0,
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
float __cdecl fx_array_max_abs(FXTableBase* self)
{
    float best = 0.0f;
    int i = 0;
    int n = self->count;
    for (; i + 4 <= n; i += 4) {
        float a0 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 0) * 0xc + 4));
        float a1 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 1) * 0xc + 4));
        float a2 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 2) * 0xc + 4));
        float a3 = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + (i + 3) * 0xc + 4));
        if (best <= a0) best = a0;
        if (best <= a1) best = a1;
        if (best <= a2) best = a2;
        if (best <= a3) best = a3;
    }
    for (; i < n; ++i) {
        float a = (float)FUN_00a68fe0((double)*(float*)((char*)self->elems + i * 0xc + 4));
        if (best <= a) best = a;
    }
    self->accum = best;
    return best;
}

// @ 0x00a62270
float __cdecl fx_array_sum_pos(FXTableBase* self)
{
    float total = 0.0f;
    int i = 0;
    int n = self->count;
    for (; i + 4 <= n; i += 4) {
        float v0 = *(float*)((char*)self->elems + (i + 0) * 0xc + 4);
        float v1 = *(float*)((char*)self->elems + (i + 1) * 0xc + 4);
        float v2 = *(float*)((char*)self->elems + (i + 2) * 0xc + 4);
        float v3 = *(float*)((char*)self->elems + (i + 3) * 0xc + 4);
        if (v0 > 0.0f) total += v0;
        if (v1 > 0.0f) total += v1;
        if (v2 > 0.0f) total += v2;
        if (v3 > 0.0f) total += v3;
    }
    for (; i < n; ++i) {
        float v = *(float*)((char*)self->elems + i * 0xc + 4);
        if (v > 0.0f) total += v;
    }
    if (total > 0.0f) {
        total = FUN_00a68fe0(self, total);
        total = total * *(float*)&self;  // scaled by the component's rate
        if (total >= 0.0f) {
            ++g_refDepth_167545c;
            if (g_refDepth_167545c < 1000) {
                for (void* it = *(void**)((char*)self + 8); it != 0; it = *(void**)it)
                    EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)it, total);
            }
            --g_refDepth_167545c;
        }
    }
    return total;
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
    gEventSymbol = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "--current--");
    gGrpSymbol   = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "grp");
    gGrandSymbol = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "snr");
    gFieldSymbol = *(PgSymbol*)EA::Audio::Eapd::gensym((EA::Audio::Eapd::t_symbol*)&s, "sns");
    gEmptySymbol_s00a6_2ec0 = gSymbolSymbol;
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
    char buf[0x19];
    char* text;
    PgSymbol sym;
    if (kind == (int)gFieldKind) {
        memcpy(buf, *cursor, 0x19);
        *strchr(buf, ' ') = 0;
        *cursor += 0x19;
        text = buf;
    } else if (kind == 2) {
        // a NUL-terminated name: the symbol is made from where it starts, the cursor moves past its NUL
        text = *cursor;
        if (text == end)
            return false;
        while (**cursor != 0) {
            ++*cursor;
            if (*cursor == end)
                break;
        }
        if (*cursor == end)
            return false;
        ++*cursor;
    } else if (kind == 3) {
        // a length-prefixed name: the text follows the 4-byte length
        char* start = *cursor;
        text = start + 4;
        *cursor = text + *(int*)start;
    } else {
        return false;
    }
    if (text == 0)
        return false;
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
    return true;
}
}}}
// @ 0x00a63640
namespace EA { namespace Audio { namespace Eapd {
void EapdMapBase::DestroyAll(void* node)
{
    if (node == 0)
        return;
    void* next;
    do {
        DestroyAll(*(void**)node);
        next = *(void**)((char*)node + 4);
        void* alloc = (char*)this + 0x18;
        ((void (__thiscall*)(void*, void*))(*(void***)alloc)[3])(alloc, node);
        node = next;
    } while (next != 0);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63680
namespace EA { namespace Audio { namespace Eapd {
bool EapdMapBase::HasKeyEvent(uint32_t key)
{
    void* found;
    void* n = ((RbTreeView*)((char*)this + 0x34))->find(&found, &key);
    return (char*)this + 0x38 == *(void**)n;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a636b0
namespace EA { namespace Audio { namespace Eapd {
bool EapdMapBase::HasKeyField(uint32_t key, int arg)
{
    void* found;
    void* n = ((RbTreeView*)((char*)this + 0x10))->find(&found, &key);
    (void)arg;
    return (char*)this + 0x14 != *(void**)n;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a636e0
namespace EA { namespace Audio { namespace Eapd {
void* EapdMapBase::Insert28(void** out, void* hint, uint32_t* key, char isEnd)
{
    int side;
    if (isEnd == 0 && hint != (char*)this + 4 && *key >= *(uint32_t*)((char*)hint + 0x10))
        side = 1;
    else
        side = 0;
    void* alloc = (char*)this + 0x18;
    void* node = ((void* (__thiscall*)(void*, unsigned))(*(void***)alloc)[2])(alloc, 0x28);
    if ((char*)node + 0x10 != 0) {
        uint32_t* d = (uint32_t*)((char*)node + 0x10);
        d[0] = key[0]; d[1] = key[1]; d[2] = key[2];
        d[3] = key[3]; d[4] = key[4]; d[5] = key[5];
    }
    RBTreeInsert_009216a0(node, hint, (char*)this + 4, side);
    void** o = out;
    ++*(int*)((char*)this + 0x14);
    *o = node;
    _ReadWriteBarrier();
    return o;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63770
namespace EA { namespace Audio { namespace Eapd {
void** EapdTree::Insert1c(void** output, EapdTreeNode* hint,
                               const EapdValue1c* value, char isEnd)
{
    int side;
    if (isEnd == 0 && hint != &mAnchor && value->mKey >= static_cast<EapdNode1c*>(hint)->mValue.mKey)
        side = 1;
    else
        side = 0;
    EapdNode1c* node = static_cast<EapdNode1c*>(mAllocator.Alloc(sizeof(EapdNode1c)));
    ::new (&node->mValue) EapdValue1c(*value);
    RBTreeInsert_009216a0(node, hint, &mAnchor, side);
    void** result = static_cast<void** volatile&>(output);
    static_cast<volatile uint32_t&>(mnSize) += 1;
    *result = node;
    return result;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a637f0
namespace EA { namespace Audio { namespace Eapd {
void** EapdTree::Insert18(void** output, EapdTreeNode* hint,
                               const EapdValue18* value, char isEnd)
{
    int side;
    if (isEnd == 0 && hint != &mAnchor && value->mKey >= static_cast<EapdNode18*>(hint)->mValue.mKey)
        side = 1;
    else
        side = 0;
    EapdNode18* node = static_cast<EapdNode18*>(mAllocator.Alloc(sizeof(EapdNode18)));
    ::new (&node->mValue) EapdValue18(*value);
    RBTreeInsert_009216a0(node, hint, &mAnchor, side);
    void** result = static_cast<void** volatile&>(output);
    static_cast<volatile uint32_t&>(mnSize) += 1;
    *result = node;
    return result;
}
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

// @ 0x00a63900
namespace EA { namespace Audio { namespace Eapd {
bool EapdMapBase::FindEventSample(SymKeyPair key, EventSampleKey_00a63900 ev, uint32_t* out1, uint32_t* out2)
{
    bool ret = false;
    if (ev.mEvent.mKey == gEventSymbol.mHash && key.mKey == gEmptySymbol.mHash) {
        key = ev.mSym;
    }
    void* range[2];
    ((RbTreeView*)((char*)this + 0x10))->find(&range[0], &key);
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

// @ 0x00a63a50
namespace EA { namespace Audio { namespace Eapd {
void* EapdMapBase::FindOrInsert18(void** out, uint32_t* key, void* unusedArg)
{
    char* head = (char*)this + 4;
    char* parent = head;
    char cmp = 1;
    uint32_t* cur = *(uint32_t**)((char*)this + 0xc);
    if (cur) {
        do {
            parent = (char*)cur;
            cmp = (*key < cur[4]);
            cur = cmp ? *(uint32_t**)((char*)cur + 4) : *(uint32_t**)cur;
        } while (cur);
    }
    char* hint = parent;
    if (cmp) {
        if (parent == *(char**)((char*)this + 8)) {
            reinterpret_cast<EapdTree*>(this)->Insert18(
                out, reinterpret_cast<EapdTreeNode*>(hint),
                reinterpret_cast<const EapdValue18*>(key), 0);
            return out;
        }
        hint = (char*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)parent);
    }
    if (*(uint32_t*)(hint + 0x10) < *key) {
        int side = !(parent == head || *key < *(uint32_t*)(parent + 0x10));
        void* alloc = *(void**)((char*)this + 0x18);
        void* node = ((void* (__thiscall*)(void*, unsigned))(*(void***)alloc)[2])(alloc, 0x18);
        if ((char*)node + 0x10 != 0) {
            uint32_t* d = (uint32_t*)((char*)node + 0x10);
            d[0] = key[0]; d[1] = key[1];
        }
        RBTreeInsert_009216a0(node, parent, head, side);
        ++*(int*)((char*)this + 0x14);
        *(void**)out = node;
        ((uint8_t*)out)[4] = 1;
        return out;
    }
    *(char**)out = hint;
    ((uint8_t*)out)[4] = 0;
    return out;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63b40
namespace EA { namespace Audio { namespace Eapd {
EapdMapBase::~EapdMapBase()
{
    DestroyAll(mpRoot);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63b90
namespace EA { namespace Audio { namespace Eapd {
bool EapdMapBase::ClearAll()
{
    bool ok = true;
    while (*(void**)((char*)this + 0x24) != 0)
        EraseEvent(*(uint32_t*)(*(uint32_t*)(*(uint32_t*)((char*)this + 0x18) + 0x18) + 4), 0);
    if (*(void**)((char*)this + 0x48) != 0) {
        ok = false;
        do {
            uint32_t* p = (uint32_t*)(*(uint32_t*)(*(uint32_t*)((char*)this + 0x3c) + 0x14));
            *p = 1;
            ((void (__thiscall*)(void*, uint32_t))(*(void***)this)[4])(this, p[1]);
        } while (*(void**)((char*)this + 0x48) != 0);
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a63bf0
namespace EA { namespace Audio { namespace Eapd {
void* EapdMapBase::FindOrInsert28(void** out, uint32_t* key)
{
    char* parent = (char*)this + 4;
    uint32_t* cur = *(uint32_t**)((char*)this + 0xc);
    if (cur) {
        do {
            parent = (char*)cur;
            cur = (*key < cur[4]) ? *(uint32_t**)((char*)cur + 4) : *(uint32_t**)cur;
        } while (cur);
    }
    Insert28(out, parent, key, 0);
    return out;
}
}}}  // namespace EA::Audio::Eapd

extern "C" extern char g_vtbl_1454fac[];         // 0x01454fac
// @ 0x00a63c30
namespace EA { namespace Audio { namespace Eapd {
void* EapdMapBase::Init(void* allocator, void* a3, void* a4, void* a5)
{
    *(void**)this = 0;
    mpAllocVtbl = a3;
    mpAllocator = a4;
    mpRoot = a5;
    void* vtbl = *(void**)((char*)allocator + 4);
    mbFlag10 = 0;
    *(void* volatile*)&mNodeAllocator = 0;
    ((void* volatile*)&mNodeAllocator)[1] = 0;
    void** list = &mpSentinel18;
    _ReadWriteBarrier();
    list[3] = 0;
    mpOwner2c = vtbl;
    mpVtbl28 = (void*)g_vtbl_1454fac;
    mpKind30 = "EAPd/map";
    *(void**)((char*)this + 0x14) = list;
    *(void**)((char*)this + 0x18) = list;
    *(void**)((char*)this + 0x1c) = 0;
    *(uint8_t*)((char*)this + 0x20) = 0;
    *(void**)((char*)this + 0x24) = 0;
    return this;
}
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
// @ 0x00a63c90
EapdAssetManager_00a63c90::EapdAssetManager_00a63c90(const EapdAllocator_00a63c90& allocator)
    : mAllocator(allocator, "EAPd/AssetManager"),
      mBinaries(false, EapdAllocator_00a63c90(allocator, "EAPd/BinaryMap")),
      mReleases(EapdAllocator_00a63c90(allocator, "EAPd/ReleaseMap")),
      m58(0),
      m5c(false)
{
}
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

// @ 0x00a63d20
EamView_a63d20::~EamView_a63d20()
{
}

// @ 0x00a63dd0
namespace EA { namespace Audio { namespace Eapd {
bool EapdAssetManager_s00a6_3dd0::Load(const char* data, unsigned size, PgSymbol* out)
{
    out->mHash = gEmptySymbol_s00a6_3dd0.mHash;
    out->mpName = gEmptySymbol_s00a6_3dd0.mpName;
    if (data == 0 || size <= 0x17)
        return false;

    const uint32_t* hdr = (const uint32_t*)data;
    if (hdr[0] != gAssetMagic || hdr[2] != 2)
        return false;
    uint32_t kind = hdr[1];
    if (kind != gFieldKind_s00a6_3dd0 && kind != 2 && kind != 3)
        return false;
    if (hdr[4] == 0)
        return false;

    const char* cursor = data + 0x18;
    const char* end = data + size;
    PgSymbol first;
    ParsedSymbol rec;
    if (!InputParseSymbols((int)kind, (char**)&cursor, (char*)end, &first, &rec))
        return false;

    out->mHash = first.mHash;
    out->mpName = first.mpName;

    // Asset records: hdr[4] maps followed by hdr[5] event records.  The real
    // loader interns each symbol pair into the manager's two maps and the
    // per-asset rb-tree; the slices' map helpers are not callable without the
    // full allocator/bootstrap state, so parse the records and keep the same
    // cursor/termination behavior.
    for (uint32_t i = 0; i < hdr[4]; ++i) {
        if (!InputParseSymbols((int)kind, (char**)&cursor, (char*)end, &first, &rec))
            return false;
    }
    for (uint32_t i = 0; i < hdr[5]; ++i) {
        if (!InputParseSymbols((int)kind, (char**)&cursor, (char*)end, &first, &rec))
            return false;
    }
    return true;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64280
namespace EA { namespace Audio { namespace Eapd {
void EapdAssetManager_s00a6_3dd0::ReleaseEntryNode(AssetEntry* node)
{
    // the entry's value is a map (destroyed inline: tree, then allocator vtable); the node goes back through slot 3
    ((EamMap_a63d20*)((char*)node + 0x10))->~EamMap_a63d20();
    ((void (__thiscall*)(void*, void*))(*(void***)this)[3])(this, node);
}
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

// @ 0x00a64390
namespace EA { namespace Audio { namespace Eapd {
void* EapdAssetManager_s00a6_3dd0::FreeSlot(void* a1, void* a2, void* a3)
{
    return ((AllocFace*)((char*)this + 0x10))->DestroyHelper(0x1c, a1, a2, a3);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64400
namespace EA { namespace Audio { namespace Eapd {
void* EapdAssetManager_s00a6_3dd0::AllocFromPool(void* a1)
{
    (void)a1;
    void* n = *(void**)((char*)this + 0x28);
    if (n) {
        *(void**)((char*)this + 0x28) = *(void**)n;
    } else {
        n = ((void* (__thiscall*)(void*, unsigned))
             ((*(void***)((char*)this + 0x10))[2]))((char*)this + 0x10,
                                                     *(unsigned*)((char*)this + 0x1c));
    }
    if (n) {
        ++*(int*)((char*)this + 0x2c);
        unsigned c = *(unsigned*)((char*)this + 0x2c);
        if (c > *(unsigned*)((char*)this + 0x30))
            *(unsigned*)((char*)this + 0x30) = c;
    }
    return n;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64470
namespace EA { namespace Audio { namespace Eapd {
AssetSlot* AssetSlot::Ctor()
{
    char* s = (char*)this;
    *(void**)(s + 8) = (void*)gTag15544b4;
    *(void**)(s + 0) = (void*)0x1454fac;
    *(void**)(s + 4) = 0;
    *(void**)(s + 0x14) = 0;
    *(void**)(s + 0x10) = (void*)0x1454fac;
    *(void**)(s + 0x18) = (void*)0x145562c;
    *(void**)(s + 0x20) = 0;
    *(void**)(s + 0x1c) = (void*)0x1454fac;
    *(void**)(s + 0x24) = (void*)0x145562c;
    *(void**)(s + 0x28) = 0;
    *(void**)(s + 0x2c) = 0;
    *(void**)(s + 0x30) = 0;
    *(void**)(s + 0x34) = 0;
    *(void**)(s + 0x38) = 0;
    *(void**)(s + 0x3c) = 0;
    *(void**)(s + 0xc) = (void*)0x14556c0;
    *(void**)(s + 0x40) = 0;
    *(void**)(s + 0x48) = s + 0x44;
    *(void**)(s + 0x44) = s + 0x44;
    *(void**)(s + 0x50) = s + 0x4c;
    *(void**)(s + 0x4c) = s + 0x4c;
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a644e0
namespace EA { namespace Audio { namespace Eapd {
void AssetSlot::Free(void* node)
{
    char* n = (char*)node;
    void* prev = *(void**)(n + 4);
    void* next = *(void**)n;
    *(void**)prev = next;
    *(void**)((char*)next + 4) = prev;
    *(void**)n = 0;
    *(void**)(n + 4) = 0;
    char* alloc = (char*)this + 0xc;
    void** vtbl = *(void***)alloc;
    ((void (__thiscall*)(void*, void*))vtbl[3])(alloc, node);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64560
namespace EA { namespace Audio { namespace Eapd {
bool EapdAssetManager_s00a6_3dd0::FreeAll()
{
    char* sent = (char*)this + 0x4c;
    char* cur = *(char**)sent;
    char seen = 0;
    if (cur != sent) {
        char* alloc = (char*)this + 0xc;
        seen = 1;
        do {
            char* next = *(char**)cur;
            char* prev = *(char**)(cur + 4);
            *(char**)prev = next;
            *(char**)(next + 4) = prev;
            *(void**)cur = 0;
            *(void**)(cur + 4) = 0;
            void** vtbl = *(void***)alloc;
            ((void (__thiscall*)(void*, void*))vtbl[3])(alloc, cur);
            cur = next;
        } while (cur != sent);
    }
    return !seen;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a645c0
namespace EA { namespace Audio { namespace Eapd {
void EapdAssetManager_s00a6_3dd0::RearrangeLists()
{
    char* a44 = (char*)this + 0x44;
    char* a4c = (char*)this + 0x4c;
    void* d4c = *(void**)a4c;
    void* d44 = *(void**)a44;
    void* e4c = *(void**)(a4c + 4);
    void* e44 = *(void**)(a44 + 4);
    *(void**)a44 = d4c;
    *(void**)(a44 + 4) = e4c;
    *(void**)a4c = d44;
    *(void**)(a4c + 4) = e44;

    if (*(void**)a44 == a4c) {
        *(void**)(a44 + 4) = a44;
        *(void**)a44 = a44;
    } else {
        void* p = *(void**)(a44 + 4);
        *(void**)p = a44;
        void* q = *(void**)a44;
        *(void**)((char*)q + 4) = a44;
    }
    if (*(void**)a4c == a44) {
        *(void**)(a4c + 4) = a4c;
        *(void**)a4c = a4c;
    } else {
        void* p = *(void**)(a4c + 4);
        *(void**)p = a4c;
        void* q = *(void**)a4c;
        *(void**)((char*)q + 4) = a4c;
    }

    void* cur = *(void**)a44;
    while (cur != a44) {
        // the node's callback (+0x8, cdecl, node on the stack) says what to do with it:
        // 0 = drop it, 1 = move it to the other list; any other answer asks again
        int r = ((int (__cdecl*)(void*))*(void**)((char*)cur + 8))(cur);
        void* next = *(void**)cur;
        if (r == 0) {
            void* v = *(void**)((char*)cur + 4);
            *(void**)v = next;
            *(void**)((char*)next + 4) = v;
            *(void**)cur = 0;
            *(void**)((char*)cur + 4) = 0;
            char* alloc = (char*)this + 0xc;
            void** vtbl = *(void***)alloc;
            ((void (__thiscall*)(void*, void*))vtbl[3])(alloc, cur);
            cur = next;
        } else if (r == 1) {
            void* prev = *(void**)((char*)cur + 4);
            *(void**)prev = next;
            *(void**)((char*)next + 4) = prev;
            *(void**)cur = 0;
            *(void**)((char*)cur + 4) = 0;
            void* tail = *(void**)(a4c + 4);
            *(void**)((char*)cur + 4) = tail;
            *(void**)cur = a4c;
            *(void**)(a4c + 4) = cur;
            *(void**)tail = cur;
            cur = next;
        }
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a646d0
namespace EA { namespace Audio { namespace Eapd {
void ThrowHelper(void* p)
{
    (void)p;
    ((void (__cdecl*)(void*))uThrowTarget)((void*)g_13f5b98);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a647b0
namespace EA { namespace Audio { namespace Eapd {
int SendFloatToAll(void* atom)
{
    char* a = (char*)atom;
    char* base = *(char**)(a + 0xc);
    float f = atom_getfloat((Atom*)(a + 0x10));
    void* n = *(void**)(base + 4);
    while (n) {
        void* c = *(void**)((char*)n + 0x28);
        ++gDepth167545c;
        if (gDepth167545c < 1000) {
            void* e = *(void**)((char*)c + 8);
            while (e) {
                EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)(*(void**)((char*)e + 4)), f);
                e = *(void**)e;
            }
        }
        --gDepth167545c;
        n = *(void**)((char*)n + 0x40);
    }
    return 0;
}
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

// @ 0x00a64870
namespace EA { namespace Audio { namespace Eapd {
int SendSymbolList(void* atom)
{
    void* n = *(void**)((char*)(*(void**)((char*)atom + 0xc)) + 4);
    while (n) {
        outlet_bang(*(void**)((char*)n + 0x28));
        n = *(void**)((char*)n + 0x40);
    }
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a649b0
namespace EA { namespace Audio { namespace Eapd {
void* EapdAssetManager_s00a6_3dd0::GetTwoWords(void* __restrict out)
{
    ((void**)out)[0] = mpCanvas70->mpWord64;
    ((void**)out)[1] = mpCanvas70->mpWord68;
    return out;
}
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

// @ 0x00a64a10
namespace EA { namespace Audio { namespace Eapd {
int PauseCanvas(void* entry)
{
    float f = *(float*)((char*)entry + 0x14);
    void* c = *(void**)((char*)entry + 0xc);
    canvas_pause_(*(void**)((char*)c + 0x70), f);
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64aa0
namespace EA { namespace Audio { namespace Eapd {
void EapdAssetManager_s00a6_3dd0::MakeFloatHandler2(uint8_t v)
{
    void* sys = FUN_00a67ce0();
    AssetEntry* e = ((EapdAssetManager_s00a6_3dd0*)sys)->NewEntryNode((void*)this, (void*)&EA::Audio::Eapd::PauseCanvas);
    e->mKind10 = 1;
    e->mFloat14 = (float)v;
}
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
// @ 0x00a66170
CursorValue* CursorTable::InsertIfAbsent(const CursorValue* value)
{
    InstanceMap_00a66170& map = *(InstanceMap_00a66170*)this;
    {
        const Iterator_00a66170 it = map.find(*value);
        if (it != map.end())
            return *it;
    }
    return *InsertC_00a66170(map, Value_00a66170(*value, InstanceList_00a66170())).first;
}

// @ 0x00a66550
void Hashtable::Destruct()
{
    ClearBuckets(mpBucketArray, mnBucketCount);
    HashNode* p = (HashNode*)mpBucketArray;
    mnElementCount = 0;
    if (mnBucketCount > 1 && p != (HashNode*)mAlloc.mpBucketBuffer) {
        --mAlloc.mnCurrentSize;
        if ((uint8_t*)p < (uint8_t*)mAlloc.mpPoolBegin ||
            (uint8_t*)p >= (uint8_t*)mAlloc.mpPoolEnd) {
            void* v = &mAlloc.mOverflowAllocator;
            ((void (__thiscall*)(void*, void*))(*(void***)v)[3])(v, p);
        } else {
            *(void**)p = mAlloc.mpHead;
            mAlloc.mpHead = p;
        }
    }
    mAlloc.DestroyAllocator();
}

// Destruction view of InstanceManager (0x00a66670): the object at +0 has no own vtable store on entry (novtable); the
// two hashtables are destroyed in reverse order, then the allocator base at +4 restores its vtable and destroys its
// node pool (0xa531b0).
struct IMPool_a66670 { char d[0x30]; ~IMPool_a66670(); };           // FixedPool, 0xa531b0
struct IMSymbols_a66670 { char d[0x54]; ~IMSymbols_a66670(); };     // PatchMap, 0xa66550
struct IMBindings_a66670 { char d[0x54]; ~IMBindings_a66670(); };   // InstanceMap, 0xa538e0
struct IMObj_a66670 { virtual void o0(); };
struct IMAlloc_a66670 { virtual void a0(); IMPool_a66670 mPool; ~IMAlloc_a66670() { (void)this; } };
struct __declspec(novtable) InstanceManagerView_a66670 : IMObj_a66670, IMAlloc_a66670 {
    uint32_t          mField38;      // +0x38
    IMSymbols_a66670  mSymbols;      // +0x3c
    IMBindings_a66670 mBindings;     // +0x90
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
    virtual void Slot0();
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

// @ 0x00a66900
void* EapdSystemOverflow::Alloc(uint32_t n)
{
    char* cur = (char*)mpCursor;
    void* r = cur;
    if ((uint32_t)cur + n <= (uint32_t)mpLimit)
        mpCursor = cur + n;
    else
        r = ((void* (__thiscall*)(void*, uint32_t))(*(void***)((char*)this + 0x10))[2])((char*)this + 0x10, n);
    if (r)
        mUsed += n;
    return r;
}

// @ 0x00a66930
void EapdSystemOverflow::Free(void* p)
{
    if ((uint32_t)p >= (uint32_t)mpArena && (uint32_t)p < (uint32_t)mpLimit)
        return;
    void* a = (char*)this + 0x10;
    ((void (__thiscall*)(void*, void*))(*(void***)a)[3])(a, p);
}

// @ 0x00a66970
extern "C" uint32_t EapdHashString(const char* s) throw(...)
{
    uint32_t h = 0x811c9dc5;
    uint32_t c = (uint8_t)*s;
    while (c != 0) {
        ++s;
        h = h * 0x1000193 ^ (uint32_t)tolower((int)c);
        c = (uint8_t)*s;
    }
    return h;
}

// =====================================================================
// Functions migrated from match/slices into this file.
// =====================================================================
#include "vector_copy.h"
#include "assign_vector_range.h"

void* __cdecl operator_new(size_t, const char*, int, int, const char*, int); // 0x00f473a0
void  __cdecl operator_delete__(void*);                                      // 0x00f47380
void* __cdecl SporeMemcpy(void*, const void*, unsigned);                     // 0x011e0744
extern const char kEastlAllocFile[];  // 0x013ebb38
extern const char kEastlTag[];        // 0x013f2150
extern void* (__cdecl* g_pMemmove)(void*, const void*, unsigned);             // 0x013cc480

// ---- shared declarations: slice s00a616c0 -------------------------------
struct t_outconnect_ { t_outconnect_* oc_next; void* oc_to; };
struct t_outlet_ { char pad[8]; t_outconnect_* o_connections; };
struct t_object_ { char pad[0x2c]; t_outlet_* mpOutlet; };
extern "C" int g_167545c;       // 0x0167545c gOutletCount
extern "C" void __cdecl FUN_00a49570(void* to, float f);   // 0x00a49570 outlet_float

// @ 0x00a616c0
extern "C" void __cdecl FUN_00a616c0(t_object_* x, float f)
{
    t_outlet_* o = x->mpOutlet;
    if (++g_167545c < 1000) {
        for (t_outconnect_* oc = o->o_connections; oc; oc = oc->oc_next) {
            FUN_00a49570(oc->oc_to, f);
        }
    }
    --g_167545c;
}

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
// @ 0x00a64e50
extern "C" void __fastcall FUN_00a64e50(void* self, int)
{
    FUN_00a64b70(self);
}

// ---- slice s00a655e0 ----------------------------------------------------
struct BaseE0_s00a6_55e0 { void __thiscall FUN_00a531b0(); };  // 0x00a531b0
struct ObjE0 { void* vtable; BaseE0_s00a6_55e0 base; void __thiscall FUN_00a655e0(); };
// @ 0x00a655e0
void __thiscall ObjE0::FUN_00a655e0()
{
    vtable = (void*)g_1403934;
    base.FUN_00a531b0();
}

// ---- slice s00a65a90 ----------------------------------------------------
void FUN_00620230();
// @ 0x00a65a90
void FUN_00a65a90()
{
    FUN_00620230();
}

// ---- slice s00a665e0 ----------------------------------------------------
void FUN_00a66550();
// @ 0x00a665e0
void FUN_00a665e0()
{
    FUN_00a66550();
}

// ---- slice s00a674d0 ----------------------------------------------------
extern void RW_0xa672e0();
// @ 0x00a674d0
void FUN_00a674d0() { RW_0xa672e0(); }

// ---- slice s00a68880 ----------------------------------------------------
extern void RW_a687f0();
// @ 0x00a68880
void FUN_00a68880() { RW_a687f0(); }

// ---- slice s00a68140 ----------------------------------------------------
class RefObj { public: virtual void ScalarDtor(int flag); int mnRefCount; };

// @ 0xa69150
class SizeHolder { public: char pad[4]; int mnSize; bool AddSize(int a, int b); };
bool SizeHolder::AddSize(int a, int b)
{
    mnSize += b;
    return true;
}

// @ 0xa69180
class TableHolder { public: char pad[0xc]; int** mTable; int GetA(int a, int b); };
int TableHolder::GetA(int a, int b)
{
    int* p = *(int**)((char*)mTable + b * 0x14);
    return p[a];
}

// @ 0xa691a0
class TableHolder2 { public: char pad[0x20]; int** mTable; int GetB(int a, int b); };
int TableHolder2::GetB(int a, int b)
{
    int* p = *(int**)((char*)mTable + b * 0x14);
    return p[a];
}

extern "C" {
    extern float g_2p328e10;   // 0x14558a8
    extern float g_0p5;        // 0x1471064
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
    d += g_0p5;
    if (d >= 1.0)
        return 0.0f;
    return (float)d;
}

// @ 0xa69070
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

// @ 0xa690d0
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
void* __cdecl DoFindNodeStr(void* node, const char* key);                   // 0x00555020

struct RegRec24 {
    void* pf0; void* pf4; uint32_t pad8; uint16_t w0c; uint16_t padE; uint32_t pad10[5];
};
extern RegRec24 g_RegA[32];        // 0x01675a00
struct RegRec20 {
    void* pf0; uint32_t pad4; uint32_t pad8; uint16_t w0c; uint16_t padE; uint32_t pad10[4];
};
extern RegRec20 g_RegB[64];        // 0x01675ec0

struct VtWrap {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual int  v08(void* a, void* b);
    virtual void v09(); virtual void v0a();
    virtual int  v0b(void* a, void* out, int n);
};
struct Ctx {
    int  DispatchLookup(uint32_t key, uint32_t* out, int count);   // 0x00a691c0
    void ForEachRegA(uint32_t arg);                                // 0x00a69310
    void ForEachRegB(uint32_t arg);                                // 0x00a69380
    bool Serialize(void* stream);                                  // 0x00a69630
};

// @ 0x00a691c0
int Ctx::DispatchLookup(uint32_t key, uint32_t* out, int count)
{
    char* self = (char*)this;
    int result = 0;
    if ((key & 0xff000000) == 0x7f000000) {
        uint32_t* tab = *(uint32_t**)(self + 0x88);
        uint32_t lo = tab[(key & 0xffffff) * 2];
        uint32_t hi = tab[(key & 0xffffff) * 2 + 1];
        if ((lo & hi) != 0xffffffff) {
            result = 1;
            if (count > 0) {
                out[0] = lo;
                out[1] = hi;
                out[2] = 0x12;
            }
        }
    } else {
        char* rec = *(char**)(self + 0x34) + key * 0x58;
        int n = (*(int*)(rec + 0x48) - *(int*)(rec + 0x44)) / 0x84;
        int idx = 0;
        if (n > 0) {
            int off = 0;
            do {
                char* elem = (char*)(off + *(int*)(rec + 0x44));
                uint32_t k = *(uint32_t*)elem;
                int val = *(int*)(elem + 0x80);
                int wrote = 0;
                if (k == 0) {
                    wrote = ((VtWrap*)self)->v0b((void*)val, out, count);
                } else if (*(void**)((char*)0x01675ec4 + k * 32) != 0) {
                    int a = ((VtWrap*)self)->v08((void*)val, (void*)k);
                    wrote = (*(int(__cdecl*)(void*, int, uint32_t*, int))(*(void**)((char*)0x01675ec4 + k * 32)))(self, a, out, count);
                }
                result += wrote;
                if (out != 0) {
                    count -= wrote;
                    out += wrote * 4;
                    if (count < 1)
                        return result;
                }
                off += 0x84;
                ++idx;
            } while (idx < n);
        }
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

struct ISink {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d();
    virtual void Write(const void* p, int n);
};
void WriteUint16(void* stream, void* p, unsigned n, int endian);   // 0x0093a9d0
void WriteUint32(void* stream, void* p, unsigned n, int endian);   // 0x0093aa70
void WriteUint64(void* stream, void* p, unsigned n, int endian);   // 0x0093ab10
void SerializeRecord(void* stream, void* rec);                     // 0x00a84720

// @ 0x00a69630
bool Ctx::Serialize(void* stream)
{
    char* self = (char*)this;
    uint32_t tmp;
    struct { void* pf; uint32_t v; } blob;
    uint32_t acc = 0;

    tmp = 4;
    WriteUint16(stream, &tmp, 1, 0);
    blob.pf = (void*)0x01455910;
    blob.v = 0;
    tmp = 0;
    uint32_t off = 0;
    RegRec20* rec = g_RegB;
    do {
        if (*(int*)(*(char**)(self + 0x0c) + off) != *(int*)(*(char**)(self + 0x0c) + off + 4) && rec->pf0 != 0) {
            uint32_t a = tmp & 0xffff;
            WriteUint16(stream, &a, 1, 0);
            a = rec->w0c;
            WriteUint16(stream, &a, 1, 0);
            int n = (*(int*)(*(char**)(self + 0x0c) + off + 4) - *(int*)(*(char**)(self + 0x0c) + off)) / 4;
            acc = 0;
            a = 0;
            if (n > 0) {
                do {
                    ((void(__cdecl*)(void*, void*))rec->pf0)((char*)(*(void**)(*(char**)(self + 0x0c) + off)) + (a & 0xffff), &blob);
                    ++a;
                } while ((int)a < n);
            }
            a = acc + 4;
            WriteUint32(stream, &a, 1, 0);
            a = n;
            WriteUint32(stream, &a, 1, 0);
            a = 0;
            if (n > 0) {
                do {
                    ((void(__cdecl*)(void*, void*))rec->pf0)((char*)(*(void**)(*(char**)(self + 0x0c) + off)) + (a & 0xffff), stream);
                    ++a;
                } while ((int)a < n);
            }
        }
        ++tmp;
        off += 0x14;
        ++rec;
    } while (rec < (RegRec20*)0x016766c0);

    void* p = (void*)0xffff;
    WriteUint16(stream, &p, 1, 0);
    uint32_t c2 = 0;
    off = 0;
    RegRec24* r2 = g_RegA;
    do {
        if (*(int*)(*(char**)(self + 0x20) + off) != *(int*)(*(char**)(self + 0x20) + off + 4) && r2->pf0 != 0) {
            uint32_t a = c2 & 0xffff;
            WriteUint16(stream, &a, 1, 0);
            a = r2->w0c;
            WriteUint16(stream, &a, 1, 0);
            int n = (*(int*)(*(char**)(self + 0x20) + off + 4) - *(int*)(*(char**)(self + 0x20) + off)) / 4;
            acc = 0;
            a = 0;
            if (n > 0) {
                do {
                    ((void(__cdecl*)(void*, void*))r2->pf0)((char*)(*(void**)(*(char**)(self + 0x20) + off)) + (a & 0xffff), &blob);
                    ++a;
                } while ((int)a < n);
            }
            a = acc + 4;
            WriteUint32(stream, &a, 1, 0);
            a = n;
            WriteUint32(stream, &a, 1, 0);
            a = 0;
            if (n > 0) {
                do {
                    ((void(__cdecl*)(void*, void*))r2->pf0)((char*)(*(void**)(*(char**)(self + 0x20) + off)) + (a & 0xffff), stream);
                    ++a;
                } while ((int)a < n);
            }
        }
        ++c2;
        off += 0x14;
        r2 = (RegRec24*)((char*)r2 + 0x24);
    } while (r2 < (RegRec24*)0x01675e8c);

    void* q = (void*)0xffff;
    WriteUint16(stream, &q, 1, 0);
    q = (void*)1;
    WriteUint16(stream, &q, 1, 0);
    int nrec = (*(int*)(self + 0x38) - *(int*)(self + 0x34)) / 0x58;
    WriteUint32(stream, &nrec, 1, 0);
    if (nrec > 0) {
        int o = 0;
        int left = nrec;
        do {
            SerializeRecord(stream, *(char**)(self + 0x34) + o);
            o += 0x58;
            --left;
        } while (left != 0);
    }

    {
        char* base = *(char**)(self + 0x6c);
        uint32_t* cur = *(uint32_t**)base;
        if (cur == 0) {
            base += 4;
            while (*(uint32_t*)base == 0)
                base += 4;
            cur = *(uint32_t**)base;
        }
        if (cur != *(uint32_t**)(*(char**)(self + 0x6c) + *(int*)(self + 0x70) * 4)) {
            do {
                void* a = (void*)cur[2];
                WriteUint32(stream, &a, 1, 0);
                struct { uint32_t lo, hi; } pr = { cur[0], cur[1] };
                WriteUint64(stream, &pr, 1, 0);
                cur = (uint32_t*)cur[4];
                while (cur == 0) {
                    base += 4;
                    cur = *(uint32_t**)base;
                }
            } while (cur != *(uint32_t**)(*(char**)(self + 0x6c) + *(int*)(self + 0x70) * 4));
        }
    }

    void* r = (void*)0xffffffff;
    WriteUint32(stream, &r, 1, 0);
    {
        char* base = *(char**)(self + 0x4c);
        int* cur = *(int**)base;
        if (cur == 0) {
            base += 4;
            while (*(int*)base == 0)
                base += 4;
            cur = *(int**)base;
        }
        if (cur != *(int**)(*(char**)(self + 0x4c) + *(int*)(self + 0x50) * 4)) {
            do {
                uint32_t a = cur[4];
                WriteUint32(stream, &a, 1, 0);
                ((ISink*)stream)->Write((void*)cur[0], cur[1] - cur[0]);
                acc &= 0xffffff00;
                ((ISink*)stream)->Write(&acc, 1);
                cur = (int*)cur[5];
                while (cur == 0) {
                    base += 4;
                    cur = *(int**)base;
                }
            } while (cur != *(int**)(*(char**)(self + 0x4c) + *(int*)(self + 0x50) * 4));
        }
    }

    void* s = (void*)0xffffffff;
    WriteUint32(stream, &s, 1, 0);
    uint32_t cnt = (*(int*)(self + 0x8c) - *(int*)(self + 0x88)) >> 3;
    WriteUint32(stream, &cnt, 1, 0);
    uint32_t i = 0;
    if (cnt != 0) {
        do {
            uint32_t* p32 = (uint32_t*)(*(char**)(self + 0x88) + i * 8);
            struct { uint32_t lo, hi; } vv = { p32[0], p32[1] };
            WriteUint64(stream, &vv, 1, 0);
            ++i;
        } while (i < cnt);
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

// @ 0x00a69b20
StrRec* StrRec::Ctor(const StrRec* o)
{
    s0.mpBegin = 0;
    s0.mpEnd = 0;
    s0.mpCapacity = 0;
    unsigned n0 = (unsigned)(o->s0.mpEnd - o->s0.mpBegin);
    s0.RangeInitialize(n0 + 1);
    SporeMemcpy(s0.mpBegin, o->s0.mpBegin, n0);
    s0.mpEnd = s0.mpBegin + n0;
    *s0.mpEnd = 0;

    s1.mpBegin = 0;
    s1.mpEnd = 0;
    s1.mpCapacity = 0;
    unsigned n1 = (unsigned)(o->s1.mpEnd - o->s1.mpBegin);
    s1.RangeInitialize(n1 + 1);
    SporeMemcpy(s1.mpBegin, o->s1.mpBegin, n1);
    s1.mpEnd = s1.mpBegin + n1;
    *s1.mpEnd = 0;

    p = o->p;
    if (p)
        p->AddRef();
    return this;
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
struct Hashtable_s00a6_9c80 {
    uint32_t mPad00; HTNode_s00a6_9c80** mpBuckets; uint32_t mnBucketCount;
    void find_as(void** out, const char** keyp, int a2, int a3);
};
void Hashtable_s00a6_9c80::find_as(void** out, const char** keyp, int a2, int a3)
{
    const char* s = *keyp;
    unsigned h = 0x811c9dc5;
    unsigned char c = (unsigned char)*s;
    const char* p2 = s;
    while (c != 0) {
        ++p2;
        h = h * 0x1000193 ^ c;
        c = (unsigned char)*p2;
    }
    unsigned idx = h % mnBucketCount;
    HTNode_s00a6_9c80** buckets = mpBuckets;
    HTNode_s00a6_9c80* node = buckets[idx];
    HTNode_s00a6_9c80** slot = &buckets[idx];
    for (;;) {
        if (node == 0) {
            out[0] = (void*)buckets[mnBucketCount];
            out[1] = (void*)&buckets[mnBucketCount];
            return;
        }
        if ((char)DoFindNodeStr(node, s) != 0) {
            out[0] = (void*)node;
            out[1] = (void*)slot;
            return;
        }
        node = node->mpNext;
    }
}

// @ 0x00a69d60
RefVecSlot* __cdecl DestroySlotRange(RefVecSlot* first, RefVecSlot* last, RefVecSlot* out)
{
    if (first != last) {
        do {
            ((RefVec_s00a6_91c0*)first)->DestroyRange(((RefVec_s00a6_91c0*)first)->mpBegin, ((RefVec_s00a6_91c0*)first)->mpEnd);
            RefObject_s00a6_91c0** b = ((RefVec_s00a6_91c0*)first)->mpBegin;
            if (b && ((int*)b)[-1] != 0)
                operator_delete__(b);
            first = (RefVecSlot*)((char*)first + 0x14);
            out = (RefVecSlot*)((char*)out + 0x14);
        } while (first != last);
    }
    return out;
}

// @ 0x00a69db0
StrRec* __cdecl StrRecMoveBackward(StrRec* first, StrRec* last, StrRec* out)
{
    if (last == first)
        return out;
    StrRec* src = last;
    do {
        src = (StrRec*)((char*)src - 0x24);
        out = (StrRec*)((char*)out - 0x24);
        if (src != out) {
            out->s0.assign(src->s0.mpBegin, src->s0.mpEnd);
        }
        if ((char*)&src->s1 != (char*)&out->s1) {
            out->s1.assign(src->s1.mpBegin, src->s1.mpEnd);
        }
        IInterface* np = src->p;
        IInterface* op = out->p;
        if (np != op) {
            if (np)
                np->AddRef();
            out->p = np;
            if (op)
                op->Release();
        }
    } while (src != first);
    return out;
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
                operator_delete__(mpBegin);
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
            operator_delete__(mpBegin);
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
        operator_delete__(b);
}

struct CountedRef_s00a6_69f90 {
    virtual void Destroy(int flag);
    volatile int mnRefCount;
};
struct CountedRef_s00a6_69f90Vec { CountedRef_s00a6_69f90 **mpBegin, **mpEnd, **mpCapacity; };
CountedRef_s00a6_69f90** CopyBackwardCounted(CountedRef_s00a6_69f90** first, CountedRef_s00a6_69f90** last, CountedRef_s00a6_69f90** destEnd);   // 0x00a690d0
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
        CopyBackwardCounted(pos, v->mpEnd - 1, v->mpEnd);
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
        nb = (CountedRef_s00a6_69f90**)operator_new(newCap * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
    else
        nb = 0;
    int bytes = (char*)pos - (char*)v->mpBegin;
    CountedRef_s00a6_69f90** p = (CountedRef_s00a6_69f90**)SporeMemcpy(nb, v->mpBegin, bytes);
    p = p + (bytes >> 2);
    if (p) {
        CountedRef_s00a6_69f90* t = *val;
        *p = t;
        if (t)
            t->mnRefCount += 1;
    }
    int bytes2 = (char*)v->mpEnd - (char*)pos;
    CountedRef_s00a6_69f90** q = (CountedRef_s00a6_69f90**)SporeMemcpy(p + 1, pos, bytes2);
    CountedRef_s00a6_69f90** ne = q + (bytes2 >> 2);
    if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
        operator_delete__(v->mpBegin);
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
            operator_delete__(b);
    }
}

// @ 0x00a6a120
void RefVec_s00a6_91c0::insert(RefObject_s00a6_91c0** position, unsigned n, RefObject_s00a6_91c0** value)
{
    if (n == 0)
        return;
    unsigned freeSlots = (unsigned)(mpCapacity - mpEnd);
    if (n > freeSlots) {
        unsigned oldSize = (unsigned)(mpEnd - mpBegin);
        unsigned grow = oldSize * 2;
        if (oldSize == 0)
            grow = 1;
        unsigned newCap = oldSize + n;
        if (grow > newCap)
            newCap = grow;
        RefObject_s00a6_91c0** buf = 0;
        if (newCap)
            buf = (RefObject_s00a6_91c0**)operator_new(newCap * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
        unsigned before = (unsigned)(position - mpBegin);
        SporeMemcpy(buf, mpBegin, before);
        RefObject_s00a6_91c0** mid = buf + (before >> 2);
        FillRef(mid, n, value);
        RefObject_s00a6_91c0** midEnd = mid + n;
        unsigned after = (unsigned)(mpEnd - position);
        SporeMemcpy(midEnd, position, after);
        RefObject_s00a6_91c0** newEnd = midEnd + (after >> 2);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator_delete__(mpBegin);
        mpBegin = buf;
        mpEnd = newEnd;
        mpCapacity = buf + newCap;
        return;
    }
    {
        RefObject_s00a6_91c0* tmp = *value;
        if (tmp)
            ++tmp->mnRefCount;
        RefObject_s00a6_91c0** oldEnd = mpEnd;
        unsigned extra = (unsigned)(oldEnd - position);
        if (n < extra) {
            RefObject_s00a6_91c0** saved = mpEnd - n;
            void* res;
            UninitCopyRef(&res, saved, oldEnd, oldEnd);
            mpEnd += n;
            CopyBackwardRef(position, saved, oldEnd);
            FillRef(position, n, &tmp);
        } else {
            FillRef(oldEnd, n - extra, &tmp);
            mpEnd += (n - extra);
            void* res;
            UninitCopyRef(&res, position, oldEnd, mpEnd);
            mpEnd += extra;
            CopyBackwardRef(position, oldEnd, oldEnd);
            FillRef(position, n, &tmp);
        }
        if (tmp) {
            if (--tmp->mnRefCount == 0) {
                tmp->mnRefCount = 1;
                tmp->Destroy(1);
            }
        }
    }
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

struct RefObject_s00a6_a2f0 { virtual void Release(int flag); virtual void Destroy(); int mnRefCount; };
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
struct IntVec { int* b; int* e; int* cap; void* mAlloc; void reserve(unsigned n, void** alloc); };
struct T8 { unsigned lo; unsigned hi; };
struct Vec8_s00a6a2f0 { T8* b; T8* e; T8* cap; void insert_n(T8* pos, unsigned count, const T8* value); void resize(unsigned n); };
struct SlotVec { char* b; char* e; char* cap; SlotVec* init(unsigned n, unsigned unused); void insert_n(Slot20* pos, unsigned count, const Slot20* value); };
struct RefVec_s00a6_a2f0 {
    RefObject_s00a6_a2f0** b; RefObject_s00a6_a2f0** e; RefObject_s00a6_a2f0** cap;
    void DestroyRange(RefObject_s00a6_a2f0** first, RefObject_s00a6_a2f0** last);
    void insert(RefObject_s00a6_a2f0** pos, RefObject_s00a6_a2f0** value);
    void insert_n(RefObject_s00a6_a2f0** pos, unsigned n, RefObject_s00a6_a2f0** value);
    void resize(unsigned n);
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
struct ListOwner0c { char mPad[0xc]; char* mpList; int InsertAt(int idx, RefObject_s00a6_a2f0* value); };

// @ 0x00a6a2f0
Rec84::Rec84(const Rec84& o)
 : i00(o.i00), i04(o.i04), w08(o.w08), w0a(o.w0a),
   f0c(o.f0c), f10(o.f10), f14(o.f14), f18(o.f18),
   mMat(o.mMat), c40(o.c40), c41(o.c41), mSlot(o.mSlot),
   f58(o.f58), f5c(o.f5c), f60(o.f60), f64(o.f64), f68(o.f68), f6c(o.f6c),
   i70(o.i70), i74(o.i74), w78(o.w78), w7a(o.w7a), f7c(o.f7c), i80(o.i80)
{
}

// @ 0x00a6a400
Slot20** __cdecl CopySlots20(Slot20** dstRef, Slot20* first, Slot20* last, Slot20* init, Slot20* unused)
{
    *dstRef = init;
    while (first != last) {
        Slot20* p = *dstRef;
        if (p != 0) {
            int n = (int)(first->e - first->b);
            int* buf = 0;
            if (n != 0)
                buf = (int*)operator_new(n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
            p->b = buf;
            p->e = buf;
            p->cap = buf + n;
            int* s = first->b;
            int* se = first->e;
            for (; s != se; ++s) {
                if (buf != 0) {
                    int v = *s;
                    *buf = v;
                    if (v != 0)
                        ++*(int*)(v + 4);
                }
                ++buf;
            }
            p->e = buf;
        }
        first = (Slot20*)((char*)first + 0x14);
        *dstRef = (Slot20*)((char*)*dstRef + 0x14);
    }
    return dstRef;
}

// @ 0x00a6a4c0
int* __cdecl DestroyRecs24(int* p, int* end, int* out)
{
    while (p != end) {
        RefObject_s00a6_a2f0* o = (RefObject_s00a6_a2f0*)p[8];
        if (o != 0)
            o->Destroy();
        int v = p[4];
        if (1 < p[6] - v && v != 0)
            operator_delete__((void*)v);
        v = p[0];
        if (1 < p[2] - v && v != 0)
            operator_delete__((void*)v);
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
            int* buf = n != 0 ? (int*)operator_new(n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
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
                operator_delete__(v);
        }
        int* q = *(int**)(p + 0x44);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
        q = *(int**)(p + 0x1c);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
        p += 0x58;
        out += 0x58;
    }
    return out;
}

// @ 0x00a6a6a0
Vec12& Vec12::assign(const Vec12& src)
{
    return VectorCopy::assign(*this, src, &Vec12::AllocCopy12,
                              DoCopy12, UninitCopy12, operator_delete__);
}

// 0x00a6a810: self-contained port namespace from the slice.
namespace port_00a6a810 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct RehashResult2 { bool mbRehash; unsigned mnBucketCount; };
struct RehashPolicy2 {
    float mfMaxLoadFactor; float mfGrowthFactor; unsigned mnNextResize;
    RehashResult2 GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd) const;
};
struct String8 { const char* mpBegin; const char* mpEnd; const char* mpCapacity; int mAllocator; };
bool __cdecl IsEqual(const String8& a, const String8& b);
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
    RehashPolicy2 mRehashPolicy;
    void DoRehash(unsigned nBucketCount);
    HashNode* DoFindNode(HashNode* node, const String8& key) const
    {
        while (node && !(IsEqual(key, node->mValue.mKey)))
            node = node->mpNext;
        return node;
    }
    HashNode* DoAllocateNode(const HashValue& value)
    {
        HashNode* const node = (HashNode*)Allocate(sizeof(HashNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        ::new ((void*)&node->mValue) HashValue(value);
        node->mpNext = 0;
        return node;
    }
    InsertResult DoInsertValue(const HashValue& value, TrueType_s00a6_a810);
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
        const RehashResult2 rehash = mRehashPolicy.GetRehashRequired(mnBucketCount, nElementCount, 1);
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
                operator_delete__(v);
        }
        int* q = *(int**)(r + 0x44);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
        q = *(int**)(r + 0x1c);
        if (q != 0 && q[-1] != 0)
            operator_delete__(q);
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
        int* buf = n != 0 ? (int*)operator_new(n * 4, kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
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
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);              // 0x011e0744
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
        Word8* const pNewData = nNewSize ? (Word8*)operator_new(nNewSize * sizeof(Word8), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        Word8* pNewEnd = UninitCopy8(v->mpBegin, position, pNewData);
        UninitFill8N(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopy8(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00a6aaa0
void Vec8_s00a6a2f0::insert_n(T8* pos, unsigned count, const T8* value)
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

// @ 0x00a6ad00
int ListOwner0c::InsertAt(int idx, RefObject_s00a6_a2f0* value)
{
    RefVec_s00a6_a2f0* v = (RefVec_s00a6_a2f0*)(mpList + idx * 0x14);
    int n = (int)(v->e - v->b);
    RefObject_s00a6_a2f0* local = value;
    if (value != 0)
        ++value->mnRefCount;
    RefObject_s00a6_a2f0** e = v->e;
    if (e < v->cap) {
        v->e = e + 1;
        if (e != 0) {
            *e = value;
            if (value != 0)
                ++value->mnRefCount;
        }
    } else {
        v->insert(e, &local);
        value = local;
    }
    if (value != 0) {
        int rc = value->mnRefCount-- - 1;
        if (rc == 0) {
            value->mnRefCount = 1;
            value->Release(1);
        }
    }
    return n;
}

// ---- slice s00a6a2f0: remaining functions ---------------------------------
struct ListOwner20 { char mPad[0x20]; char* mpList; int InsertAt(int idx, RefObject_s00a6_a2f0* value); };

// @ 0x00a6ad80
int ListOwner20::InsertAt(int idx, RefObject_s00a6_a2f0* value)
{
    RefVec_s00a6_a2f0* v = (RefVec_s00a6_a2f0*)(mpList + idx * 0x14);
    int n = (int)(v->e - v->b);
    if (value != 0)
        ++value->mnRefCount;
    if (v->e < v->cap) {
        RefObject_s00a6_a2f0** e = v->e;
        v->e = e + 1;
        if (e != 0) {
            *e = value;
            if (value != 0)
                ++value->mnRefCount;
        }
    } else {
        v->insert(v->e, &value);
    }
    if (value != 0) {
        int rc = value->mnRefCount + -1;
        value->mnRefCount = rc;
        if (rc == 0) {
            value->mnRefCount = 1;
            value->Release(1);
        }
    }
    return n;
}

// @ 0x00a6ae00
bool HashKeyMap::HasKey(EString_s00a6_a2f0* target, unsigned key)
{
    HashTable& t = mSub;
    unsigned orig = key;
    *(unsigned char*)&key = 0;
    unsigned a3 = *(volatile unsigned*)&key;
    unsigned a2 = *(volatile unsigned*)&key;
    unsigned k = orig;
    void* out[2];
    t.find_as(out, (const char**)&k, a2, a3);
    HTNode* node = (HTNode*)out[0];
    if (out[0] != (void*)t.mpBuckets[t.muBucketCount]) {
        if ((void*)node != (void*)target)
            target->assign(node->mKey.b, node->mKey.e);
        return true;
    }
    return false;
}

// @ 0x00a6ae70
void RefVec_s00a6_a2f0::resize(unsigned n)
{
    unsigned have = (unsigned)(e - b);
    if (n > have) {
        RefObject_s00a6_a2f0* zero = 0;
        insert_n(e, n - have, &zero);
    } else {
        RefObject_s00a6_a2f0** first = b + n;
        RefObject_s00a6_a2f0** last = e;
        RefObject_s00a6_a2f0** res = (RefObject_s00a6_a2f0**)MoveBack12(last, e, first);
        DestroyRange(res, e);
        e -= last - first;
    }
}

struct Tag_00a6af10 {};
void __cdecl UninitCopy84_00a6af10(char** out, char* first, char* last, char* dest, Tag_00a6af10 tag);  // 0x00a6a9c0

// @ 0x00a6af10
VecRec84& VecRec84::assign(const VecRec84& o)
{
    struct Iter { const void* p; Iter(const void* ptr) : p(ptr) {} };
    typedef char* (__cdecl* UninitializedCopyFn)(char**, Iter, Iter, Iter, Tag_00a6af10);
    const int n = (int)((Rec84*)o.e - (Rec84*)o.b);
    char* buf = n ? (char*)operator_new(n * sizeof(Rec84), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
    b = buf;
    e = buf;
    cap = buf + n * sizeof(Rec84);
    Tag_00a6af10 tag;
    char* end;
    ((UninitializedCopyFn)UninitCopy84_00a6af10)(&end, Iter(o.b), Iter(o.e), Iter(buf), tag);
    e = end;
    return *this;
}

// @ 0x00a6afe0
SlotVec* SlotVec::init(unsigned n, unsigned unused)
{
    char* buf;
    if (n != 0)
        buf = (char*)operator_new(n * 0x14, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
    else
        buf = 0;
    cap = buf + n * 0x14;
    b = buf;
    e = buf;
    struct { RefVec_s00a6_a2f0 vec; unsigned d10, d14; } local;
    local.vec.b = 0;
    local.vec.e = 0;
    local.vec.cap = 0;
    ((void (__cdecl*)(Slot20*, unsigned, const Slot20*, Slot20*))FillSlots20N)((Slot20*)buf, n, (const Slot20*)&local, *(Slot20* volatile*)&n);
    local.vec.DestroyRange((RefObject_s00a6_a2f0**)0, (RefObject_s00a6_a2f0**)0);
    e = b + n * 0x14;
    return this;
}

// @ 0x00a6b080
void Vec8_s00a6a2f0::resize(unsigned n)
{
    unsigned have = (unsigned)(e - b);
    if (n > have) {
        unsigned long long zero = 0;
        insert_n(e, n - have, (const T8*)&zero);
    } else {
        T8* first = b + n;
        T8* last = e;
        SporeMemcpy(first, last, (unsigned)((char*)e - (char*)last));
        e -= last - first;
    }
}

// @ 0x00a6b290
BigRec::BigRec(const BigRec& o)
{
    i0 = o.i0;
    i4 = o.i4;
    i8 = o.i8;
    f0c = o.f0c;
    f10 = o.f10;
    f14 = o.f14;
    c18 = o.c18;
    unsigned n = (unsigned)(((char*)o.mV.e - (char*)o.mV.b) >> 2);
    mV.reserve(n, (void**)&o.mV.mAlloc);
    int* p = (int*)SporeMemcpy(mV.b, o.mV.b, n * 4);
    mV.e = p + n;
    f30 = o.f30;
    f34 = o.f34;
    f38 = o.f38;
    f3c = o.f3c;
    i40 = o.i40;
    mRecs.assign(o.mRecs);
}

struct SlotRecord {                        // a vector of counted pointers
    RefObject_s00a6_a2f0 **mpBegin, **mpEnd, **mpCapacity;
    unsigned mAllocator[2];
    SlotRecord(const SlotRecord& o);       // 0x00a6a3b0
    ~SlotRecord()
    {
        RefObject_s00a6_a2f0** const pBegin = mpBegin;
        ((RefVec_s00a6_a2f0*)this)->DestroyRange(pBegin, mpEnd);
        if (pBegin && ((int*)pBegin)[-1] != 0)
            operator_delete__(pBegin);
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
        SlotRecord* const pNewData = nNewSize ? (SlotRecord*)operator_new(nNewSize * sizeof(SlotRecord), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        SlotRecord* pNewEnd = SlotMove(v->mpBegin, position, pNewData);
        SlotFillTail(pNewEnd, n, &value);
        pNewEnd = SlotMove(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator_delete__(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a6b400
void SlotVec::insert_n(Slot20* pos, unsigned count, const Slot20* value)
{
    SlotInsert((SlotRecVec*)this, (SlotRecord*)pos, count, *(const SlotRecord*)value);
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
        ((C_00a6a940*)((int)this))->FUN_00a6a940((unsigned int)(t1031), (unsigned int)(t1030));
        t1037 = (int)(*(int*)((char*)((int)this)));
        return t1037;
    }
};
struct il2c_m4_00a6b650 {
    __forceinline int f() {
        int t1041; int t1042; int t1048;
        t1041 = (int)(*(int*)((char*)this + 4));
        t1042 = (int)(*(int*)((char*)this));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1042), (unsigned int)(t1041));
        t1048 = (int)(*(int*)((char*)((int)this)));
        return t1048;
    }
};
struct il2c_m5_00a6b650 {
    __forceinline int f() {
        int t1052; int t1053; int t1059;
        t1052 = (int)(*(int*)((char*)this + 4));
        t1053 = (int)(*(int*)((char*)this));
        ((C_00a6a0e0*)((int)this))->FUN_00a6a0e0((unsigned int)(t1053), (unsigned int)(t1052));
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

// @ 0x00a6b650
extern "C" void __fastcall FUN_00a6b650(char* self, int edx_unused)
{
    int t1002;
    int t1037;
    int t1048;
    int t1059;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01455950);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0145594c);
    ((il2c_m6_00a6b650*)((int)(t1002 + (int)136)))->f();
    ((il2c_m1_00a6b650*)((int)(t1002 + (int)104)))->f();
    ((il2c_m2_00a6b650*)((int)(t1002 + (int)72)))->f();
    t1037 = ((il2c_m3_00a6b650*)((int)(t1002 + (int)52)))->f();
    if (t1037 != (int)0) {
        if ((int)*(int*)((char*)(t1037) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1037));
        }
    }
    t1048 = ((il2c_m4_00a6b650*)((int)(t1002 + (int)32)))->f();
    if (t1048 != (int)0) {
        if ((int)*(int*)((char*)(t1048) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1048));
        }
    }
    t1059 = ((il2c_m5_00a6b650*)((int)(t1002 + (int)12)))->f();
    if (t1059 != (int)0) {
        if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1059));
        }
    }
    int* vp2 = (int*)((char*)(t1002) + 4);
    *vp2 = (int)((int)g_013ef094);
    return;
}

bool  __cdecl WildcardMatch(const char*, const char*, bool);   // 0x0093d5d0
extern char gEmptyString[];       // 0x01667bac
extern char gEmptyBuckets[];      // 0x0154df28
extern float gRec30;              // 0x01675928
extern float gRec34;              // 0x0167592c
extern float gRec38;              // 0x01675930
void* __cdecl MoveSlots20(void* first, void* last, void* dest);   // 0x00a6a5d0
void* __cdecl MoveRecs58(void* first, void* last, void* dest);     // 0x00a6bbf0
void  __cdecl Copy84(void* first, void* last, void* dest);         // 0x00a6afa0
void* __cdecl MoveRange(void* first, void* last, void* dest);      // 0x00a6b370
void* __cdecl FreeRange(void* first, void* last, void* out);       // 0x00a6a610
void* __cdecl FillRecs(void* dest, unsigned count, const void* value);   // 0x00a6b620
void* __cdecl ShiftTailUninit(void* out, void* first, void* last, void* dest, void* src); // 0x00a6b330
void  __cdecl FillRange(void* first, void* last, const void* value);     // 0x00a6bcc0

struct EString_s00a6_b650 { char* mpBegin; char* mpEnd; char* mpCap; void* mpAlloc; void assign(const char* first, const char* last); };
struct IRefObj_s00a6_b650 { virtual void v00(); virtual void Release2(); };
struct HTNode_s00a6_b650 { EString_s00a6_b650 mKey; unsigned mHash; HTNode_s00a6_b650* mpNext; };
struct HashTableS_s00a6_b650 {
    unsigned mx00; HTNode_s00a6_b650** mpBuckets; unsigned muBucketCount; unsigned muSize;
    float mfMaxLoad; float mfGrowth; unsigned muNextResize; unsigned muPolicyCount;
    void DoFreeNodes(HTNode_s00a6_b650** buckets, unsigned bucketCount);
};
struct HashTableK_s00a6_b650 {
    unsigned mx00; HTNode_s00a6_b650** mpBuckets; unsigned muBucketCount; unsigned muSize;
    float mfMaxLoad; float mfGrowth; unsigned muNextResize; unsigned muPolicyCount;
    void DoFreeNodes(HTNode_s00a6_b650** buckets, unsigned bucketCount);
};
struct Slot20_s00a6_b650 {
    int* mpBegin; int* mpEnd; int* mpCap; unsigned m10, m14;
    void DestroyRange(int* first, int* last);
};
struct SlotVec_s00a6_b650 {
    Slot20_s00a6_b650* mpBegin; Slot20_s00a6_b650* mpEnd; Slot20_s00a6_b650* mpCap; void* mAlloc[2];
    SlotVec_s00a6_b650* init(unsigned n, void* alloc);
    void insert_n(Slot20_s00a6_b650* pos, unsigned count, const Slot20_s00a6_b650* value);
    void erase(Slot20_s00a6_b650* first, Slot20_s00a6_b650* last);
    void DestroySlots(Slot20_s00a6_b650* first, Slot20_s00a6_b650* last);
    void resize(unsigned n);
};
struct Rec84_s00a6_b650 { char mData[0x84]; };
struct Rec84Vec_s00a6_b650 {
    Rec84_s00a6_b650* mpBegin; Rec84_s00a6_b650* mpEnd; Rec84_s00a6_b650* mpCap; void* mAlloc[2];
    Rec84Vec_s00a6_b650() : mpBegin(0), mpEnd(0), mpCap(0) {}
    Rec84_s00a6_b650* AllocCopy84(unsigned n, Rec84_s00a6_b650* first, Rec84_s00a6_b650* last);
    Rec84Vec_s00a6_b650& operator=(const Rec84Vec_s00a6_b650& o);
    void DestroyRange(Rec84_s00a6_b650* first, Rec84_s00a6_b650* last);
};
struct FloatVec_s00a6_b650 {
    float* mpBegin; float* mpEnd; float* mpCap; void* mAlloc[2];
    FloatVec_s00a6_b650() : mpBegin(0), mpEnd(0), mpCap(0) {}
    FloatVec_s00a6_b650& operator=(const FloatVec_s00a6_b650& o);
};
struct Word5_s00a6_b650 { unsigned m0, m1, m2, m3, m4; };
struct Word3_s00a6_b650 { unsigned m0, m1, m2; };
struct BigRec_s00a6_b650 {
    int m00, m04, m08;
    float m0c, m10, m14;
    uint8 m18;
    uint8 mPad19a, mPad19b, mPad19c;
    FloatVec_s00a6_b650 mV1;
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
    BigRec_s00a6_b650* mpBegin; BigRec_s00a6_b650* mpEnd; BigRec_s00a6_b650* mpCap; void* mAlloc[2];
    void insert_n(BigRec_s00a6_b650* pos, unsigned count, const BigRec_s00a6_b650* value);
    void resize(unsigned n);
    void erase(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last);
    void FreeRecs58Std(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last);
    unsigned Append(const BigRec_s00a6_b650& value);
};
struct Rec24_s00a6_b650 { EString_s00a6_b650 mS1; EString_s00a6_b650 mS2; IRefObj_s00a6_b650* mp; void InitCopy(const Rec24_s00a6_b650* o); };
struct Rec24Vec_s00a6_b650 {
    Rec24_s00a6_b650* mpBegin; Rec24_s00a6_b650* mpEnd; Rec24_s00a6_b650* mpCap; void* mAlloc[2];
    void Grow(Rec24_s00a6_b650* pos, const Rec24_s00a6_b650* value);
};
struct RefCounted_s00a6_b650 { virtual int AddRef(); virtual int Release(); };
struct GmeRefCount_s00a6_b650 { virtual int AddRef(); virtual int Release(); };
class EffectDb_s00a6_b650 : public RefCounted_s00a6_b650, public GmeRefCount_s00a6_b650 {
public:
    EffectDb_s00a6_b650();
    virtual ~EffectDb_s00a6_b650();
    virtual void Clear();
    virtual void FindByWildcard(Rec24Vec_s00a6_b650* pOut, const char* pattern);
    virtual unsigned AppendEffect(const BigRec_s00a6_b650& value);
    int m08;
    SlotVec_s00a6_b650 mSlots0c;
    SlotVec_s00a6_b650 mSlots20;
    Rec58Vec_s00a6_b650 mRecs;
    HashTableS_s00a6_b650 mHt48;
    HashTableK_s00a6_b650 mHt68;
    void* mp88;
    int m8c;
    int m90;
};

// @ 0x00a6b760
void EffectDb_s00a6_b650::FindByWildcard(Rec24Vec_s00a6_b650* pOut, const char* pattern)
{
    HTNode_s00a6_b650** bucket = mHt48.mpBuckets;
    HTNode_s00a6_b650* node = *bucket;
    while (node == 0) {
        ++bucket;
        node = *bucket;
    }
    HTNode_s00a6_b650* end = mHt48.mpBuckets[mHt48.muBucketCount];
    while (node != end) {
        if (pattern == 0 || WildcardMatch(node->mKey.mpBegin, pattern, false)) {
            Rec24_s00a6_b650 rec;
            rec.mS1.mpBegin = gEmptyString;
            rec.mS1.mpEnd   = gEmptyString;
            rec.mS1.mpCap   = gEmptyString + 1;
            rec.mS2.mpBegin = gEmptyString;
            rec.mS2.mpEnd   = gEmptyString;
            rec.mS2.mpCap   = gEmptyString + 1;
            rec.mp          = 0;
            rec.mS1.assign(node->mKey.mpBegin, node->mKey.mpEnd);
            if (pOut->mpEnd < pOut->mpCap) {
                Rec24_s00a6_b650* slot = pOut->mpEnd;
                pOut->mpEnd = slot + 1;
                if (slot != 0)
                    slot->InitCopy(&rec);
            } else {
                pOut->Grow(pOut->mpEnd, &rec);
            }
            if (rec.mp != 0)
                rec.mp->Release2();
            if (rec.mS2.mpCap - rec.mS2.mpBegin > 1 && rec.mS2.mpBegin != 0)
                operator_delete__(rec.mS2.mpBegin);
            if (rec.mS1.mpCap - rec.mS1.mpBegin > 1 && rec.mS1.mpBegin != 0)
                operator_delete__(rec.mS1.mpBegin);
        }
        node = node->mpNext;
        while (node == 0) {
            ++bucket;
            node = *bucket;
        }
    }
}

// @ 0x00a6b8a0
EffectDb_s00a6_b650::EffectDb_s00a6_b650()
{
    char allocStorage;
    m08 = 0;
    mSlots0c.init(0x40, &allocStorage);
    mSlots20.init(0x20, &allocStorage);
    mRecs.mpBegin = 0;
    mRecs.mpEnd   = 0;
    mRecs.mpCap   = 0;
    mHt48.mpBuckets     = (HTNode_s00a6_b650**)gEmptyBuckets;
    mHt48.muBucketCount = 1;
    mHt48.muSize        = 0;
    mHt48.mfMaxLoad     = 1.0f;
    mHt48.mfGrowth      = 2.0f;
    mHt48.muNextResize  = 0;
    mHt68.mpBuckets     = (HTNode_s00a6_b650**)gEmptyBuckets;
    mHt68.muBucketCount = 1;
    mHt68.muSize        = 0;
    mHt68.mfMaxLoad     = 1.0f;
    mHt68.mfGrowth      = 2.0f;
    mHt68.muNextResize  = 0;
    mp88 = 0;
    m8c  = 0;
    m90  = 0;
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
    static __forceinline void Free(Rec84_s00a6_b650* p) { operator_delete__(p); }
    static __forceinline Rec84_s00a6_b650* Copy(const Rec84_s00a6_b650* first, const Rec84_s00a6_b650* last, Rec84_s00a6_b650* dest) { return ((Rec84_s00a6_b650*(__cdecl*)(const Rec84_s00a6_b650*, const Rec84_s00a6_b650*, Rec84_s00a6_b650*))Copy84)(first, last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)UninitCopy84; }
};

// @ 0x00a6b9a0
Rec84Vec_s00a6_b650& Rec84Vec_s00a6_b650::operator=(const Rec84Vec_s00a6_b650& o)
{
    typedef EastlVectorAssign_s00a6_b650<Rec84_s00a6_b650, Calls_00a6b9a0> Vector;
    *(Vector*)this = (const Vector&)o;
    return *this;
}

// @ 0x00a6baf0
void SlotVec_s00a6_b650::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        Slot20_s00a6_b650 value;
        value.mpBegin = 0;
        value.mpEnd   = 0;
        value.mpCap   = 0;
        insert_n(mpEnd, n - (unsigned)(mpEnd - mpBegin), &value);
        value.DestroyRange(0, 0);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00a6bb80
BigRec_s00a6_b650& BigRec_s00a6_b650::operator=(const BigRec_s00a6_b650& o)
{
    *(Word5_s00a6_b650*)&m00 = *(const Word5_s00a6_b650*)&o.m00;
    m14 = o.m14;
    m18 = o.m18;
    mV1 = o.mV1;
    *(Word3_s00a6_b650*)&m30 = *(const Word3_s00a6_b650*)&o.m30;
    m3c = o.m3c;
    m40 = o.m40;
    mV2 = o.mV2;
    return *this;
}

// @ 0x00a6bc30
void* __cdecl MoveBackward58(BigRec_s00a6_b650* first, BigRec_s00a6_b650* last, BigRec_s00a6_b650* dest)
{
    if (last != first) {
        do {
            --last;
            --dest;
            *(Word5_s00a6_b650*)&dest->m00 = *(const Word5_s00a6_b650*)&last->m00;
            dest->m14 = last->m14;
            dest->m18 = last->m18;
            dest->mV1 = last->mV1;
            *(Word3_s00a6_b650*)&dest->m30 = *(const Word3_s00a6_b650*)&last->m30;
            dest->m3c = last->m3c;
            dest->m40 = last->m40;
            dest->mV2 = last->mV2;
        } while (last != first);
    }
    return dest;
}

#include "eastl/memory.h"
// @ 0x00a6bbf0
template BigRec_s00a6_b650* eastl::copy_impl::do_copy<BigRec_s00a6_b650>(BigRec_s00a6_b650*, BigRec_s00a6_b650*, BigRec_s00a6_b650*);

// @ 0x00a6bd40
namespace port_00a6bd40 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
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
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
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

// @ 0x00a6bd40
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_00a6bd40

// @ 0x00a6bf30
void EffectDb_s00a6_b650::Clear()
{
    mHt48.DoFreeNodes(mHt48.mpBuckets, mHt48.muBucketCount);
    mHt48.muSize = 0;
    mHt68.DoFreeNodes(mHt68.mpBuckets, mHt68.muBucketCount);
    mHt68.muSize = 0;
    {
        BigRec_s00a6_b650* first = mRecs.mpBegin;
        BigRec_s00a6_b650* last  = mRecs.mpEnd;
        mRecs.FreeRecs58Std((BigRec_s00a6_b650*)MoveRecs58(last, last, first), last);
        mRecs.mpEnd -= (last - first);
    }
    {
        Slot20_s00a6_b650* first = mSlots0c.mpBegin;
        Slot20_s00a6_b650* last  = mSlots0c.mpEnd;
        mSlots0c.DestroySlots((Slot20_s00a6_b650*)MoveSlots20(last, last, first), last);
        mSlots0c.mpEnd -= (last - first);
        mSlots0c.resize(0x40);
    }
    {
        Slot20_s00a6_b650* first = mSlots20.mpBegin;
        Slot20_s00a6_b650* last  = mSlots20.mpEnd;
        mSlots20.DestroySlots((Slot20_s00a6_b650*)MoveSlots20(last, last, first), last);
        mSlots20.mpEnd -= (last - first);
        mSlots20.resize(0x20);
    }
}

// @ 0x00a6c030
void Rec58Vec_s00a6_b650::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        BigRec_s00a6_b650 value;
        insert_n(mpEnd, n - (unsigned)(mpEnd - mpBegin), &value);
        Rec84_s00a6_b650* b2 = value.mV2.mpBegin;
        value.mV2.DestroyRange(b2, value.mV2.mpEnd);
        if (b2 != 0 && ((int*)b2)[-1] != 0)
            operator_delete__(b2);
        float* b1 = value.mV1.mpBegin;
        if (b1 != 0 && ((int*)b1)[-1] != 0)
            operator_delete__(b1);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00a6c150
unsigned EffectDb_s00a6_b650::AppendEffect(const BigRec_s00a6_b650& value)
{
    Rec58Vec_s00a6_b650* vec = &mRecs;
    unsigned idx = (unsigned)(vec->mpEnd - vec->mpBegin);
    vec->resize(idx + 1);
    vec->mpBegin[idx] = value;
    return idx;
}

// ---- slice s00a6c190: effects manager / global params --------------------
extern "C" bool  FUN_00a72f70(int x);
extern "C" void  FUN_00a84da0(void* stream, int version, void* rec);   // 0x00a84da0
extern "C" void  IO_ReadInt32(void* s, void* buf, int n, int pad);    // 0x0093a780
extern "C" void  FUN_0093a700(void* s, void* buf, int n, int pad);    // 0x0093a700
extern "C" void  FUN_0093a800(void* s, void* buf, int n, int pad);    // 0x0093a800
extern "C" void  FUN_005302b0(void* s, void* vec);                    // 0x005302b0
extern "C" char  g_01667bac[];                                        // 0x01667bac eastl empty-string data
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
    void resize(unsigned count);                        // 0x00a6ae70
};
struct Rec58_s00a6_c190 { char mBytes[0x58]; };
struct Rec58Vec_s00a6_c190 {
    Rec58_s00a6_c190* mpBegin;
    Rec58_s00a6_c190* mpEnd;
    Rec58_s00a6_c190* mpCap;
    int mPad0c[2];
    void resize(unsigned count);                        // 0x00a6c030
};
struct T8_s00a6_c190 { int m0; int m4; };
struct Vec8_s00a6_c190 {
    T8_s00a6_c190* mpBegin;
    T8_s00a6_c190* mpEnd;
    T8_s00a6_c190* mpCap;
    int mPad0c[2];
    void insert_n(T8_s00a6_c190* pos, unsigned n, const T8_s00a6_c190* elem);  // 0x00a6aaa0
};
struct EString_s00a6_c190 { char* begin; char* end; char* cap; };
struct HNode_s00a6_c190;
struct HTInsertOut_s00a6_c190 { int mWords[3]; };
struct Key_s00a6_c190 { int m0; int m4; };
struct KeyPair_s00a6_c190 { Key_s00a6_c190 mKey; int mValue; };
struct HashTable_s00a6_c190 {
    unsigned mx00;
    HNode_s00a6_c190** mpBuckets;
    unsigned mBucketCount;
    unsigned mSize;
    HashTable_s00a6_c190* insert_node(HTInsertOut_s00a6_c190* out, const EString_s00a6_c190* key, unsigned flag); // 0x00a6a810
    void DoFreeNodesStr(HNode_s00a6_c190** buckets, unsigned count);       // 0x006a85b0
    void DoFreeNodesKey(HNode_s00a6_c190** buckets, unsigned count);       // 0x007611f0
    void DoInsertValueKey(HTInsertOut_s00a6_c190* out, const KeyPair_s00a6_c190* pair, unsigned flag);  // 0x00594b60
};
struct Ctx2_s00a6_c190 {
    char _pad00[0xc];
    RefVec_s00a6_c190* mpSlotsB;
    char _pad10[0x10];
    RefVec_s00a6_c190* mpSlotsA;
    char _pad24[0x10];
    Rec58Vec_s00a6_c190 mRecs;
    HashTable_s00a6_c190 mStrMap;
    char _pad58[0x10];
    HashTable_s00a6_c190 mKeyMap;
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

    FUN_0093a700(stream, &version, 1, 0);
    if ((unsigned short)version != 4)
        return false;

    // ---- dispatch table B (stride 0x20) ------------------------------------
    FUN_0093a700(stream, &tagB, 1, 0);
    while ((unsigned short)tagB != 0xffff) {
        unsigned t = (unsigned short)tagB;
        FUN_0093a700(stream, &version, 1, 0);
        IO_ReadInt32(stream, &skip, 1, 0);
        if (gTblB[t * 8] == 0 ||
            (int)(unsigned short)version < gTblB[t * 8 + 3] ||
            gTblB[t * 8 + 4] < (int)(unsigned short)version) {
            ((IStream_s00a6_c190*)stream)->Skip((int)skip, 1);
        }
        else {
            IO_ReadInt32(stream, &count, 1, 0);
            mpSlotsB[t].resize(count);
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
        FUN_0093a700(stream, &tagB, 1, 0);
    }

    // ---- dispatch table A (stride 0x24) ------------------------------------
    FUN_0093a700(stream, &tagA, 1, 0);
    while ((unsigned short)tagA != 0xffff) {
        unsigned t = (unsigned short)tagA;
        FUN_0093a700(stream, &version, 1, 0);
        IO_ReadInt32(stream, &skip, 1, 0);
        if (gTblA[t * 9] == 0 ||
            (int)(unsigned short)version < gTblA[t * 9 + 3] ||
            gTblA[t * 9 + 4] < (int)(unsigned short)version) {
            ((IStream_s00a6_c190*)stream)->Skip((int)skip, 1);
        }
        else {
            IO_ReadInt32(stream, &count, 1, 0);
            mpSlotsA[t].resize(count);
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
        FUN_0093a700(stream, &tagA, 1, 0);
    }

    // ---- vector of 0x58-byte records ---------------------------------------
    FUN_0093a700(stream, &version, 1, 0);
    IO_ReadInt32(stream, &count, 1, 0);
    mRecs.resize(count);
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
        FUN_0093a800(stream, &key, 1, 0);
        KeyPair_s00a6_c190 pair;
        pair.mKey = key;
        pair.mValue = id;
        HTInsertOut_s00a6_c190 out;
        mKeyMap.DoInsertValueKey(&out, &pair, 0);
        IO_ReadInt32(stream, &id, 1, 0);
    }

    // ---- string-keyed node table (this+0x48) -------------------------------
    mStrMap.DoFreeNodesStr(mStrMap.mpBuckets, mStrMap.mBucketCount);
    mStrMap.mSize = 0;
    str.begin = g_01667bac;
    str.end = g_01667bac;
    str.cap = g_01667bac + 1;
    IO_ReadInt32(stream, &id, 1, 0);
    while (id >= 0) {
        FUN_005302b0(stream, &str);
        {
            int len = (int)(str.end - str.begin);
            char* dst;
            char* cap;
            if (len + 1 <= 1) {
                dst = g_01667bac;
                cap = g_01667bac + 1;
            }
            else {
                dst = (char*)operator_new(len + 1, "EASTL", 0, 0, kAllocatorFile_s00a6_c190, 0xd1);
                cap = dst + len + 1;
            }
            memcpy(dst, str.begin, (size_t)len);
            dst[len] = 0;
            EString_s00a6_c190 keyCopy;
            keyCopy.begin = dst;
            keyCopy.end = dst + len;
            keyCopy.cap = cap;
            HTInsertOut_s00a6_c190 out;
            mStrMap.insert_node(&out, &keyCopy, 0);
            if (cap - dst > 1 && dst)
                operator_delete__(dst);
        }
        IO_ReadInt32(stream, &id, 1, 0);
    }

    // ---- vector of 8-byte records (this+0x88) ------------------------------
    IO_ReadInt32(stream, &count, 1, 0);
    {
        unsigned have = (unsigned)(mVec8.mpEnd - mVec8.mpBegin);
        if (have < count) {
            T8_s00a6_c190 zero;
            zero.m0 = 0;
            zero.m4 = 0;
            mVec8.insert_n(mVec8.mpEnd, count - have, &zero);
        }
        else {
            T8_s00a6_c190* newEnd = mVec8.mpBegin + count;
            memcpy(newEnd, mVec8.mpEnd, 0);
            mVec8.mpEnd = newEnd;
        }
        for (unsigned i = 0; i < count; ++i)
            FUN_0093a800(stream, &mVec8.mpBegin[i], 1, 0);
    }

    if (str.cap - str.begin > 1 && str.begin)
        operator_delete__(str.begin);
    return true;
}

// @ 0x00a6c750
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
void __cdecl InitEffectsSubsystem()
{
    FUN_00ab2910();
    FUN_00aa1bb0();
    FUN_00a97f10();
    FUN_00aa2fa0();
    FUN_00a871b0();
    FUN_00abd940();
    FUN_00a859f0();
    FUN_00abe370();
    FUN_00abcdf0();
    FUN_00abe7d0();
    FUN_00a984f0();
    FUN_00a938d0();
    FUN_00abb5b0();
    FUN_00a78c10();
    FUN_00a78560();
}

// @ 0x00a6c7a0
void __cdecl EmitRanges(unsigned* r, char flag, int* count, unsigned** out, int* remain)
{
    if (flag != 0) {
        unsigned lo = r[0];
        unsigned hi = r[1];
        if ((lo & hi) != 0xffffffff) {
            ++*count;
            if (*remain > 0) {
                unsigned* p = *out;
                p[0] = lo;
                p[1] = hi;
                *(unsigned*)(p + 2) = 2;
                *out = (unsigned*)((char*)*out + 0x10);
                --*remain;
            }
        }
        unsigned l6 = r[6];
        unsigned h6 = r[7];
        if (*((char*)r + 9) == 0x0f) {
            if ((l6 & h6) == 0xffffffff)
                return;
            ++*count;
            if (*remain <= 0)
                return;
            unsigned* p = *out;
            p[0] = l6;
            p[1] = h6;
            *(unsigned*)(p + 2) = 1;
            *out = (unsigned*)((char*)*out + 0x10);
            --*remain;
            return;
        }
        if ((l6 & h6) == 0xffffffff)
            return;
        ++*count;
        if (*remain <= 0)
            return;
        unsigned* p = *out;
        p[0] = l6;
        p[1] = h6;
        *(unsigned*)(p + 2) = 0;
        *out = (unsigned*)((char*)*out + 0x10);
        --*remain;
        return;
    }

    unsigned lo = r[0];
    unsigned hi = r[1];
    bool emitted = false;
    if (*((char*)r + 9) == 0x0f) {
        if ((lo & hi) != 0xffffffff) {
            ++*count;
            if (*remain > 0) {
                unsigned* p = *out;
                p[0] = lo;
                p[1] = hi;
                *(unsigned*)(p + 2) = 1;
                emitted = true;
            }
        }
    } else {
        if ((lo & hi) != 0xffffffff) {
            ++*count;
            if (*remain > 0) {
                unsigned* p = *out;
                p[0] = lo;
                p[1] = hi;
                *(unsigned*)(p + 2) = 0;
                emitted = true;
            }
        }
    }
    if (emitted) {
        *out = (unsigned*)((char*)*out + 0x10);
        --*remain;
    }
    unsigned l6 = r[6];
    unsigned h6 = r[7];
    if ((l6 & h6) != 0xffffffff) {
        ++*count;
        if (*remain > 0) {
            unsigned* p = *out;
            p[0] = l6;
            p[1] = h6;
            *(unsigned*)(p + 2) = 0;
            *out = (unsigned*)((char*)*out + 0x10);
            --*remain;
        }
    }
}
