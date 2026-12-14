// Functions near 0x01035900 whose own source file is not known yet.
#include <stddef.h>

typedef unsigned char uint8_t;

struct GfxObj { virtual void v00(); virtual void AddRef(); virtual void Release();
                virtual void Act(int state); };

struct GfxObj2 { virtual void v00(); virtual void AddRef(); virtual void Release();
                 virtual void Act(int state); virtual void v10(); virtual void v14();
                 virtual void v18(); virtual void v1c(); virtual void v20();
                 virtual void Act9(int state);                          // +0x24
                 virtual void v28(); virtual void Get(int id, void* out);
                 virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
                 virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
                 virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
                 virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
                 virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
                 virtual void v80();
                 virtual void SetPair(void* a, void* b);                // +0x84
                 virtual void SetActive(int v); };                      // +0x88

template <class T>
struct AutoRefCount_010363a0 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

struct GfxNode { uint8_t pad00[0x14]; void** mppObject; };

class cSPSpaceGfx {
public:
    uint8_t  pad00[0x40];
    uint8_t  mTree[0x18];                                        // +0x40 .. +0x58
    char     mbFlag58;                                           // +0x58
    uint8_t  pad59[0x90 - 0x59];
    void*    mpEffect90;                                         // +0x90
    GfxObj*  mpA94;                                              // +0x94
    GfxObj*  mpA98;                                              // +0x98
    GfxObj2* mpA9c;                                              // +0x9c
    GfxObj2* mpAa0;                                              // +0xa0  (unused here; render mgr has the real one)
    GfxObj*  mpAa4;                                              // +0xa4
    uint8_t  pada8[0xac - 0xa8];
    GfxObj*  mpAac;                                              // +0xac
    GfxObj*  mpAb0;                                              // +0xb0

    void FUN_010363a0();                                         // 0x010363a0
    void FUN_010364b0();                                         // 0x010364b0
    void FUN_01036590(void* arg);                                // 0x01036590
    void FUN_010367e0(char v);                                   // 0x010367e0
};

extern void* RBTreeIncrement(void* node);                        // 0x00921580
extern void* RBTreeIncrement(void* node);                        // 0x0921580

#define GAME_MODE_TAG 0x1654c05

namespace SP { void sSetContextNotVisible(); }                                             // fwd (0x010362e0)
namespace SP { void sSetContextVisible(); }                                             // fwd (0x010361c0)

namespace SP { void sSetContextVisible(); }

namespace SP { void sSetContextNotVisible(); }

// @ 0x010367e0
void cSPSpaceGfx::FUN_010367e0(char v)
{
    if (v == mbFlag58)
        return;
    GfxNode* node = *(GfxNode**)&mTree[4];                       // +0x44
    GfxNode* sentinel = (GfxNode*)&mTree[0];                     // +0x40
    mbFlag58 = v;
    while (node != sentinel) {
        void** pp = node->mppObject;
        void* o = *pp;
        if (v)
            ((void(__thiscall*)(void*, void*, int))((void**)*(void**)o)[0x16c / 4])(o, pp, 1);
        else
            ((void(__thiscall*)(void*, void*, int))((void**)*(void**)o)[0x16c / 4])(o, pp, 0);
        node = (GfxNode*)RBTreeIncrement(node);
    }
}
