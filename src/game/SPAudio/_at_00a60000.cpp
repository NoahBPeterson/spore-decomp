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
struct RBNode;
struct ParamSink_s00a6_49f0 {  // defined in SPAudio/SmallFunctions.cpp
    void SetParam(bool);  // 0x00a649f0
};
namespace EA {
namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    void SetSeed(unsigned int);  // 0x00936090
}; } }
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
namespace EA { namespace Audio { namespace Eapd { struct t_symbol { uint32_t mHash; const char* mpName; }; struct t_outlet; } } }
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
t_class* gpTableClass;            // 0x01675838
}
namespace Eapd {
t_class* gpRandWeightedClass;     // 0x0167583c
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
void*     pd_findbyclass(t_symbol name, t_symbol s2, t_class* c);     // 0x00a671f0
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
struct FxAccum {                       // wrapper for the 0x00936090 thiscall setter
    void Set(float v);                  // 0x00936090 (seed/time path)
    void SetBits(int bits);             // 0x00936090 (stores the raw dword)
};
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
        if (pd_findbyclass(sym7, symC, gpTableClass) != 0)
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
    t_class* cls = randW ? gpRandWeightedClass : gpTableClass;
    TX* x = (TX*)EA::Audio::Eapd::pd_new((EA::Audio::Eapd::t_class*)cls);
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
    ((FxAccum*)&self->accum)->SetBits(*(const int*)&v);   // 0x00936090, thiscall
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
