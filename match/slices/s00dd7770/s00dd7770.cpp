// 0x00dd7770: cFeedbackEvent sub-object destructor; 0x00dd78b0: feedback layout setup.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"

extern "C" char g_147ce34[];
extern "C" char g_147ce24[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_147cee0[];    // "UI/spAwardIconLayout"
extern "C" char g_147cec8[];    // "EventLog_Award_Icons"

struct cPtrVector
{
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void PushBackSlow(void** pPos, void** pValue);      // 0x00cd0550
};
extern cPtrVector g_15a2c40;

struct cSPUILayout
{
    void SetVisibility(bool visible);                   // 0x00810590
};

struct cKey
{
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};

struct cAwardLayout
{
    cAwardLayout* Construct();                          // 0x00810000
    bool Init(const cKey& key, bool b, uint32_t flags); // 0x008120d0
};
extern cAwardLayout* g_16a095c;

struct IRef
{
    virtual void V00();
    virtual void Release();                             // slot 4
};

struct Vec4
{
    float x, y, z, w;
};

Vec4* SPUIHelpers_GetMainWindowArea(Vec4* pOut);        // 0x00805ea0
void* FUN_00f473a0(int size, const char* name, int a, int b, int c, int d);     // 0x00f473a0
uint32_t FNV1_String8(const char* s, uint32_t seed, int caseFold);              // 0x00932e80
void operator_delete_array(void* p);                    // 0x00f47380

struct cFeedbackEvent
{
    /* 000h */ void* mpVtable;
    /* 004h */ void* mpVtable2;
    /* 008h */ uint8_t mPad_008[0x48 - 0x08];
    /* 048h */ float mRect0;
    /* 04ch */ float mRect1;
    /* 050h */ float mRect2;
    /* 054h */ float mRect3;
    /* 058h */ IRef* mpRef;
    /* 05ch */ uint8_t mPad_05c[0x68 - 0x5c];
    /* 068h */ char* mpBuffer;
    /* 06ch */ uint8_t mPad_06c[0x70 - 0x6c];
    /* 070h */ char* mpBufferEnd;
    /* 074h */ uint8_t mPad_074[0x78 - 0x74];
    /* 078h */ cSPUILayout* mpLayout;

    void FUN_00dd7770();                // 0x00dd7770
    void FUN_00dd7820();                // 0x00dd7820
    void FUN_00dd78b0();                // 0x00dd78b0
};

// @ 0x00dd7770
void cFeedbackEvent::FUN_00dd7770()
{
    cSPUILayout* pLayout = mpLayout;
    mpVtable = g_147ce34;
    mpVtable2 = g_147ce24;
    if (g_15a2c40.mpEnd < g_15a2c40.mpCapacity)
    {
        void** __restrict pSlot = g_15a2c40.mpEnd++;
        if (pSlot)
            *pSlot = pLayout;
    }
    else
    {
        g_15a2c40.PushBackSlow(g_15a2c40.mpEnd, (void**)&pLayout);
    }
    pLayout->SetVisibility(false);

    char* pBuf = mpBuffer;
    if (((mpBufferEnd - pBuf) & ~1) > 2 && pBuf)
        operator_delete_array(pBuf);
    if (mpRef)
        mpRef->Release();
    mpVtable2 = g_13ec458;
    mpVtable = g_13eb938;
}

// @ 0x00dd78b0
void cFeedbackEvent::FUN_00dd78b0()
{
    FUN_00dd7820();
    Vec4 area;
    SPUIHelpers_GetMainWindowArea(&area);
    float zero = 0.0f;
    float height = area.w - area.y;
    mRect0 = zero;
    mRect1 = height;
    mRect2 = zero;
    mRect3 = zero;
    if (g_16a095c)
        return;
    void* pMem = FUN_00f473a0(0x18, g_147cee0, 0, 0, 0, 0);
    if (pMem)
        g_16a095c = ((cAwardLayout*)pMem)->Construct();
    else
        g_16a095c = 0;
    cKey key;
    key.mInstance = FNV1_String8(g_147cec8, 0x811c9dc5, 1);
    key.mType = 0x510a95b;
    key.mGroup = 0x40464100;
    g_16a095c->Init(key, false, 0x5b598fa);
}
