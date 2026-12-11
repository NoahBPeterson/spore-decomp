// Functions near 0x00a42cb0 whose own source file is not known yet.
#include "types.h"

void* __cdecl operator new(unsigned int, const char*, int, int, const char*, int);
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
inline void __cdecl operator delete(void*, void*) {}

namespace SP {

extern uint32_t gTuningGroupID;                 // 0x015541dc (no PDB name)

struct ResourceKey { uint32_t instanceID; uint32_t typeID; uint32_t groupID; };

#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VD virtual void CAT(vd, __COUNTER__)();
#define V10 VD VD VD VD VD VD VD VD VD VD
#define V8  VD VD VD VD VD VD VD VD

struct EAAudioSystemTuning {
    virtual void vs00(); virtual void vs01(); virtual void vs02(); virtual void vs03();
    virtual void vs04(); virtual void vs05(); virtual void vs06();
    virtual bool GetSymbolList(uint32_t id, void** out);   // vtable +0x1c
    V10 V10 V10 V10 V10                                    // slots 8..57
    virtual void vfn58(uint32_t a, uint32_t b);            // vtable +0xe8
    virtual void vs59(); virtual void vs60();
    virtual uint32_t vfn61(uint32_t a);                    // vtable +0xf4
    V10 V10 V10 V10 V10 V10 V8                             // slots 62..129
    virtual void vfn130(float v, uint32_t a);              // vtable +0x208
    bool ReadTuningValues(const ResourceKey* key);         // 0x00a29be0, thiscall, ret 4
    void SysSetProperty(uint32_t id, float v);             // 0x00a30460, thiscall, ret 8
};

struct EAPDSystemTuning {                       // EA::Audio::Eapd::ISystem (singleton)
    virtual void slot0();
    virtual void Slot1();                       // vtable +0x4
    virtual void slot2(); virtual void slot3(); virtual void slot4();
    virtual void SetValue5(float v);            // vtable +0x14
    virtual void SetValue6(float v);            // vtable +0x18
    V10                                         // slots 7..16
    virtual void vfn17(uint32_t id, float v);   // vtable +0x44
    static EAPDSystemTuning* GetSingletonPtr(); // 0x00a67c60, no args
};

struct TuningReaderStub {                       // object at cSystem +0x1f8
    virtual void slot0();  virtual void slot1();  virtual void slot2();  virtual void slot3();
    virtual void slot4();  virtual void slot5();  virtual void slot6();  virtual void slot7();
    virtual void slot8();  virtual void slot9();  virtual void slot10(); virtual void slot11();
    virtual void ReadFloatById(uint32_t id, float* out);   // vtable +0x30, ret 8
    virtual void slot13(); virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual bool GetValues(uint32_t key, uint32_t* count, void** data);  // vtable +0x48, ret 0xc
};

struct EventModifierTuning {
    virtual void vs0();
    virtual void Release();                                // vtable +0x4
    virtual void vfn2();                                   // vtable +0x8
    void ReadTuningValues(const ResourceKey* key);         // 0x00a39f90, thiscall, ret 4
    void Shutdown();                                       // 0x00a39c80, thiscall
};

struct AudioATSystem {                          // EA::Audio::GetSystemAT() result (slot +0x138)
    V10 V10 V10 V10 V10 V10 V10 V8                         // slots 0..77
    virtual void Lookup(uint32_t id, void** out, uint32_t groupID);   // vtable +0x138
};

struct AudioSymbolList {                        // object returned by the lookup
    virtual void vs0();
    virtual void Release();                                // vtable +0x4
    virtual void vs2(); virtual void vs3(); virtual void vs4(); virtual void vs5(); virtual void vs6();
    virtual bool GetSymbols(uint32_t id, void** out);      // vtable +0x1c
};

struct AutoSymRef {                             // RAII holder used by 0x00a43580
    AudioSymbolList* mp;
    AutoSymRef() : mp(0) {}
    ~AutoSymRef() { if (mp) mp->Release(); }
};

struct SymData {                                // symbol blob returned by GetSymbols
    uint32_t* mpData;      // +0x0
    uint32_t  m04;         // +0x4
    uint32_t  mCount;      // +0x8
    uint32_t  m0c;         // +0xc
    uint16_t  mFlags;      // +0x10
    uint16_t  mLength;     // +0x12
};

struct AudioListNode {                          // node of the intrusive list walked by 0x00a43190
    virtual void vs0(); virtual void vs1(); virtual void vs2(); virtual void vs3();
    virtual void vs4(); virtual void vs5(); virtual void vs6(); virtual void vs7();
    virtual bool Vfn8(uint32_t a, uint32_t b);             // vtable +0x20
    virtual void vs9(); virtual void vs10(); virtual void vs11(); virtual void vs12();
    virtual void vs13(); virtual void vs14(); virtual void vs15(); virtual void vs16();
    virtual uint32_t Vfn17();                              // vtable +0x44
    bool     Predicate();                                  // 0x00ef6410, thiscall
    float    ReadValueA();                                 // 0x00a1af70
    uint32_t ReadValueB();                                 // 0x00a1ad80
    uint32_t ReadValueC();                                 // 0x00a1ad90
    float    ReadValueD();                                 // 0x00a1adb0
    char            pad04[0x10 - 4];                       // +0x4..+0xf
    AudioListNode*  mpListEnd;                             // +0x10  (list head +0x157438)
    AudioListNode*  mpNext;                                // +0x14
};

struct AudioPrimitive {                         // EA::Audio::IPrimitive (value stored in the hashes)
    virtual void  vfn0(); virtual void vfn1(); virtual void vfn2(); virtual void vfn3();
    virtual void  vfn4(); virtual void vfn5(); virtual void vfn6();
    virtual float vfn7();                                  // vtable +0x1c
};

struct PrimHashNode {                           // {key, value, next} node of the glyph hash
    uint32_t        mKey;                                  // +0x0
    AudioPrimitive* mpValue;                               // +0x4
    PrimHashNode*   mpNext;                                // +0x8
};

struct PrimHashIter { PrimHashNode* mpNode; PrimHashNode** mpBucket; };

struct PrimHashTable {                          // eastl hash at cSystem +0x119bb8
    char            pad00[4];
    PrimHashNode**  mpBuckets;                             // +0x4
    uint32_t        mBucketCount;                          // +0x8
    void Begin(PrimHashIter* out);                         // 0x00594410, thiscall, ret 4
};

struct SelectParams {                           // argument of SelectAudioObject (0x00a43190)
    char      pad00[0x10];
    float     m10;      // +0x10
    uint32_t  m14;      // +0x14
    char      pad18[0xc];
    uint32_t  m24;      // +0x24
    uint32_t  m28;      // +0x28
    uint32_t  m2c;      // +0x2c
    uint32_t  m30;      // +0x30
    uint32_t  m34;      // +0x34
    uint32_t  m38;      // +0x38
    uint32_t  m3c;      // +0x3c
    uint32_t  m40;      // +0x40
    uint32_t  m44;      // +0x44
};

struct EastlHashTable {                         // eastl hashtable 'this' for 0x00a42e90
    char      pad00[4];
    void**    mpBuckets;                                   // +0x4
    uint32_t  mBucketCount;                                // +0x8
    char      pad0c[0x1c - 0xc];
    void**    mpFreeList;                                  // +0x1c
    char      pad20[0x24 - 0x20];
    void**    mpPoolBegin;                                 // +0x24
    void**    mpPoolEnd;                                   // +0x28
    char      pad2c[0x30 - 0x2c];
    void**    mpBucketEnd;                                 // +0x30
    void**    AllocBuckets(uint32_t n);                    // 0x00a42e20, thiscall, ret 4
    void      Erase(uint32_t n);                           // 0x00a42e90, thiscall, ret 4
};

struct EastlNodeAlloc {                         // eastl fixed pool allocator 'this'
    char      pad00[0x1c];
    void*     mpFreeList;                                  // +0x1c
    char      pad20[0x2c - 0x20];
    uint32_t  mNodeSize;                                   // +0x2c
    void*     AllocNode(void* src);                        // 0x00a43740, thiscall, ret 4
    void*     CopyNode30(void* src);                       // 0x00a43790, thiscall, ret 4
};

struct Node30 {                                 // 0x30-byte node copied by 0x00a43790
    uint32_t  m0;      // +0x0
    uint32_t  m4;      // +0x4
    uint32_t  m8;      // +0x8
    uint32_t  mC;      // +0xc
    double    m10;     // +0x10
    float     m18;     // +0x18
    float     m1c;     // +0x1c
    float     m20;     // +0x20
    void*     mp24;    // +0x24
    uint32_t  m28;     // +0x28
    uint32_t  m2c;     // +0x2c
};

struct AudioCommand {                           // command passed to cSystemTuning::DoCommand
    uint32_t  GetType();                                   // 0x00fc7e50, thiscall
    uint32_t  GetParent();                                 // 0x00ff0420, thiscall
    bool      GetUint32(uint32_t key, uint32_t* out);      // 0x00a0fab0, thiscall, ret 8
    bool      GetVoidPtr(uint32_t key, void** out);        // 0x00a0fb90, thiscall, ret 8
    void*     EnumParameter(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t* d);  // 0x00a0f880, thiscall, ret 0x10
};

struct AudioSubObj {                            // sub-object embedded at +(cSystem+0x15bce0)+8
    virtual void vs0();
    virtual void Release();                                // vtable +0x4
    virtual void vs2(); virtual void vs3(); virtual void vs4(); virtual void vs5();
    virtual void vs6(); virtual void vs7(); virtual void vs8(); virtual void vs9();
    virtual void vs10(); virtual void vs11(); virtual void vs12();
    virtual void vfn13();                                  // vtable +0x34
};

struct SubObjHolder {
    char        pad00[8];
    AudioSubObj obj;                                       // +0x8
};

struct UtfWinWindow {                           // UTFWin::Window (cSystem +0x15bc80)
    virtual void vs0(); virtual void vs1(); virtual void vs2(); virtual void vs3();
    virtual void vs4(); virtual void vs5(); virtual void vs6(); virtual void vs7();
    virtual void vs8(); virtual void vs9();
    virtual void vfn10();                                  // vtable +0x28
    bool Initialize();                                     // 0x00b1fbf0, thiscall
};

struct Obj15bc18 {                              // cSystem +0x15bc18
    virtual void vs0(); virtual void vs1(); virtual void vs2(); virtual void vs3();
    virtual void vs4(); virtual void vs5(); virtual void vs6(); virtual void vs7();
    virtual void vs8(); virtual void vs9(); virtual void vs10(); virtual void vs11();
    virtual void Vfn12(uint32_t a, void* b);               // vtable +0x30
};

struct EapdDebugObj {                           // Eapd Debug::ObjectError() result (vtable +0x44)
    V10 VD VD VD VD VD VD VD                               // slots 0..16
    virtual void vfn17(uint32_t a, void* b, uint32_t c);   // vtable +0x44
};

extern const char gEaAllocatorFile[];           // 0x013ebb38 (eastl allocator.h path)
extern const char gEaEastlName[];               // 0x013f2150 ("EASTL")

extern "C" {
    void* __cdecl EAOperatorNew(uint32_t size, const char* name, int flags, int align, const char* file, int line);  // 0x00f473a0
    void  __cdecl EAOperatorDelete(void* p);               // 0x00f47380
    AudioATSystem* __cdecl EaAudioGetSystemAT();           // 0x00a206f0
    EapdDebugObj*  __cdecl EapdDebugObjectError();         // 0x008de1a0
}

struct cSystemTuning {                          // SP::Audio::cSystem
    EAAudioSystemTuning base;                   // +0x0 (vtable-bearing base)
    char pad0[0x1f8 - sizeof(EAAudioSystemTuning)];
    TuningReaderStub* mpTuningReader;           // +0x1f8
    bool   mFlag1fc;                            // +0x1fc
    char   pad1fd[0x200 - 0x1fd];
    uint32_t mIndex200;                         // +0x200
    char   pad204[0x210 - 0x204];
    float  mFloat210;                           // +0x210
    char   pad214[0x23e8 - 0x214];
    PrimHashNode** mpTable23e8;                     // +0x23e8
    uint32_t mTableIdx23ec;                     // +0x23ec
    char   pad23f0[0x119bb8 - 0x23f0];
    PrimHashTable mGlyphHash119bb8;             // +0x119bb8 (eastl glyph hash_map)
    char   pad119bc4[0x157428 - 0x119bc4];
    AudioListNode mList157428;                  // +0x157428 (intrusive list head)
    char   pad157440[0x157c60 - 0x157440];
    AudioListNode mObj157c60;                   // +0x157c60 .. +0x157c77 (list sentinel)
    char   pad157c78[0x158f48 - 0x157c78];
    AudioListNode* mp158f48;                     // +0x158f48
    char   pad158f4c[0x15b6b0 - 0x158f4c];
    uint32_t m15b6b0;                           // +0x15b6b0
    char   pad15b6b4[0x15bc18 - 0x15b6b4];
    Obj15bc18 mObj15bc18;                       // +0x15bc18
    char   pad15bc1c[0x15bc3c - 0x15bc1c];
    uint32_t m15bc3c;                           // +0x15bc3c
    bool   m15bc40;                             // +0x15bc40
    char   m15bc41;                             // +0x15bc41
    bool   m15bc42;                             // +0x15bc42
    char   pad15bc43[0x15bc78 - 0x15bc43];
    EventModifierTuning* mpEventModifier;       // +0x15bc78
    void*  mp15bc7c;                            // +0x15bc7c
    UtfWinWindow* mp15bc80;                     // +0x15bc80
    char   pad15bc84[0x15bc94 - 0x15bc84];
    uint32_t mPoly[16];                         // +0x15bc94 .. +0x15bcd3
    char   pad15bcd4[0x15bcd8 - 0x15bcd4];
    float  mTuneA;                              // +0x15bcd8
    float  mTuneB;                              // +0x15bcdc
    SubObjHolder* mp15bce0;                     // +0x15bce0

    void FUN_00a681e0();                        // 0x00a681e0, thiscall
    void FUN_00a31800();                        // 0x00a31800, thiscall
    void FUN_00a42830();                        // 0x00a42830, thiscall
    void FUN_00a32f20(float a, float b);        // 0x00a32f20, thiscall, ret 8
    bool SysDoCommand(AudioCommand* cmd);       // 0x00a2c6c0, thiscall, ret 4

    void ReadPolyphonyCounters();               // 0x00a42cb0
    bool AddSymbolList(uint32_t id);            // 0x00a43580
    bool ReadTuningValues(const ResourceKey* key);
    bool ShutdownAudio();                       // 0x00a43050
    void NotifyTimeChange(float a, float b);    // 0x00a43120
    bool SelectAudioObject(SelectParams* sel, void** out);   // 0x00a43190
    bool DoCommand(AudioCommand* cmd);          // 0x00a43300
    void SetProperty(uint32_t id, float v);     // 0x00a43830
    void ApplyPolyphonySettings();              // 0x00a439b0
};

// @ 0x00a42cb0
void cSystemTuning::ReadPolyphonyCounters() {
    uint32_t count;
    void* data;
    if (mpTuningReader->GetValues(0x4f76ed4a, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[7] = p[0];
        mPoly[8] = p[1];
        mPoly[9] = p[2];
        mPoly[1] = p[mIndex200 - 1];
    }
    if (mpTuningReader->GetValues(0xa6c8bfcc, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[4] = p[0];
        mPoly[5] = p[1];
        mPoly[6] = p[2];
        mPoly[0] = p[mIndex200 - 1];
    }
    if (mpTuningReader->GetValues(0xe91c6f7e, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[13] = p[0];
        mPoly[14] = p[1];
        mPoly[15] = p[2];
        mPoly[3] = p[mIndex200 - 1];
    }
    if (mpTuningReader->GetValues(0x8750500d, &count, &data) && count == 3) {
        uint32_t* p = (uint32_t*)data;
        mPoly[10] = p[0];
        mPoly[11] = p[1];
        mPoly[12] = p[2];
        mPoly[2] = p[mIndex200 - 1];
    }
}

struct Node30Obj : Node30 {
    Node30Obj(const Node30* s) {
        m0 = s->m0;
        m8 = s->m8;
        m10 = s->m10;
        m18 = s->m18;
        m1c = s->m1c;
        m20 = s->m20;
        mp24 = s->mp24;
        if (mp24 != 0)
            (*(void (__thiscall**)(void*))*(void**)mp24)(mp24);
    }
};

}  // namespace SP
