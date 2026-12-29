// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x00f318d0
unsigned __stdcall FUN_0000f318d0(int) { return 0x366a930du; }

// The template parameters of a scenario ("model type" 0x366a930d) for the object template database.
#include "SP/FunctionalMatch/DeclareParam.h"
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }              // 0x0067dcd0
bool __fastcall fn25af0(void* scenario);                                   // 0x00f25af0, SPGonzago/_at_00f20000.cpp
struct MatchObj_s2a490 { bool any(void* key); };                           // 0x00f2b270, there too
struct Tray262e0 { bool fn262e0(); };                                      // 0x00f262e0, there too
extern "C" unsigned FUN_010c7aa0();                                        // 0x010c7aa0 the newest version this build reads
struct Triple_004e19a0;
struct TripleVector_004e19a0 { void push_back(const Triple_004e19a0& value); };   // 0x004e19a0, SPGonzago/SPTribeTool.cpp

struct ScenarioKey { unsigned mInstance, mType, mGroup; };
struct ScenarioColor { float r, g, b; };
static __forceinline bool operator==(const ScenarioColor& x, const ScenarioColor& y) { return x.r == y.r && x.g == y.g && x.b == y.b; }
extern const ScenarioColor g_016c84f8;                                     // 0x016c84f8
extern unsigned char g_016c84f4;                                           // 0x016c84f4
struct ScenarioResource {
    char mPad000[0x78];
    unsigned mAdventureType;                                               // +0x078
    char mPad07c[0x150 - 0x7c];
    ScenarioColor m150;                                                    // +0x150
    char mPad15c[0x175 - 0x15c];
    bool m175;                                                             // +0x175
    char mPad176[0x2c2c - 0x176];
    bool m2c2c;                                                            // +0x2c2c
    char mPad2c2d[0x2ca8 - 0x2c2d];
    unsigned mVersion;                                                     // +0x2ca8
};
struct IScenarioResource {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08();
    virtual ScenarioResource* AsInterface(unsigned id);                    // +0x0c
};
struct IScenarioResourceManager {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual bool GetResource(const ScenarioKey& key, IScenarioResource** ppResource, int, int, int, int);   // +0x0c
};
struct ScenarioResourceRef {                                               // EA::AutoRefCount
    IScenarioResource* mpObject;
    ScenarioResourceRef() : mpObject(0) {}
    ~ScenarioResourceRef() { if (mpObject) mpObject->Release(); }
    IScenarioResource** AsPPTypeParam()
    {
        if (mpObject) {
            IScenarioResource* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    IScenarioResource* operator->() const { return mpObject; }
    operator IScenarioResource*() const { return mpObject; }
};
struct ScenarioParams : TripleVector_004e19a0 {
    __forceinline void Add(unsigned id, int value)
    {
        push_back((const Triple_004e19a0&)SP::FunctionalMatch::DeclareParam(id, value));
    }
};

// @ 0x00f318e0
bool __stdcall FUN_00f318e0(const ScenarioKey& key, ScenarioParams& params)
{
    if (key.mType == 0x366a930d) {
        ScenarioResourceRef resource;
        if (((IScenarioResourceManager*)SP::ResourceManager())->GetResource(key, resource.AsPPTypeParam(), 0, 0, 0, 0) && resource) {
            ScenarioResource* scenario = resource->AsInterface(0xe742574a);
            if (scenario) {
                unsigned type = scenario->mAdventureType;
                if (scenario->m150 == g_016c84f8)
                    type = 0x24720859;                                     // no type

                int complete = 1;
                if (type == 0x24720859)
                    complete = 0;
                if (fn25af0(scenario))
                    complete = 0;
                const int f2c2c = scenario->m2c2c != 0;
                int hasType = 1;
                if (type == 0x24720859)
                    hasType = 0;
                if (f2c2c && !g_016c84f4)
                    hasType = 0;
                const int f175 = scenario->m175 != 0;
                int uses800 = 0;
                if (((MatchObj_s2a490*)scenario)->any((void*)0x800)) {
                    uses800 = 1;
                    complete = 0;
                }
                int missing = 0;
                if (!((Tray262e0*)scenario)->fn262e0()) {
                    missing = 1;
                    complete = 0;
                }
                int tooNew = 0;
                const unsigned version = scenario->mVersion;
                if (version > FUN_010c7aa0()) {
                    tooNew = 1;
                    complete = 0;
                    hasType = 0;
                }
                params.Add(0x02dc9d1e, type);
                params.Add(0x54a32960, complete);
                params.Add(0x0665f917, 1);
                params.Add(0x067b82d8, hasType);
                params.Add(0x15e8afc8, f2c2c);
                params.Add(0xb91fba14, missing);
                params.Add(0xd22f5e35, uses800);
                params.Add(0x5a3584a7, f175);
                params.Add(0xdb4675dd, tooNew);
                return true;
            }
        }
    }
    return false;
}
