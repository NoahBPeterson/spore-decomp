// src/game/SPAudio/Voices_00a45130.cpp -- migrated from slice(s) s00a459d0 by tools/migrate/rewrite.py
// Object file: SPAudio/Voices_00a45130.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
void operator delete[](void*);  // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" extern float g_13f1160;
extern "C" extern float g_13eb1bc;

static const double gMaxAge = 2.0;   // 0x013f1298

// ---- items of slice s00a459d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EvSub {                       // interface shared by the two resources and their combination
    virtual void AddRef();
    virtual void Release();
};
class EvResABase {
public:
    virtual void AddRef();
    virtual void Release();
    char  pad[0x10];
};
class EvResA : public EvResABase, public EvSub {   // EvSub at +0x14
public:
    virtual void AddRef();
    virtual void Release();
};
class EvResB : public EvSub {
};
extern void* gFreeNodeList;   // the free list of EvNode blocks
class EvNode : public EvSub {
public:
    static void* operator new(unsigned n);     // 0x00a10750 (cdecl)
    static void operator delete(void* p, unsigned)   // 0x00a10780 (cdecl)
    {
        *(void**)p = gFreeNodeList;
        gFreeNodeList = (void**)p;
    }
    EvNode(EvResB* b, EvSub* s);               // 0x00a10860 (thiscall, ret 8)
    char pad[0x10];
};
struct EvVar { int type; float f; int i; };
struct EvSymbol { unsigned mHash; const char* mpName; };                 // EA::Audio::Eapd::Symbol
struct EvInstanceInfo { unsigned mInstanceId; int mVoiceId; int unused; };   // EA::Audio::Eapd::InstanceInfo
struct EvVoiceKey { int a; int b; int c; };
class EvPropList {
public:
    virtual void v0();
    virtual bool Get(unsigned id, EvVar* out);                    // +4
    virtual bool Next(EvSymbol* id, EvVar* cur);                  // +8
};
class EvGroup {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual bool GetValue(unsigned id, float* out);               // +0x10
};
class EvSubIf {
public:
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void SetValue(int id, float f, int one);              // +0xc
};
class EvOutVBase {
public:
    virtual void AddRef();
    virtual void Release();                                       // +4
virtual void v2();
virtual void v3();
virtual void v4();
    virtual bool Finish(double t);                                // +0x14
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
    virtual void v24();
    virtual void SetWord(int id, int v, int zero);                // +0x64
};
class EvOutV : public EvOutVBase, public EvSubIf {   // EvSubIf at +4
};
template<class T> struct EvRef {
    T* p;
    EvRef() : p(0) {}
    ~EvRef() { if (p) p->Release(); }
    T** AsPPTypeParam()              // drops the held object, returns the slot for an out parameter
    {
        T* old = p;
        if (old) {
            p = 0;
            old->Release();
        }
        return &p;
    }
};
class AudioSystem {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
    virtual void v36();
    virtual bool StartIt(int a, int handle, EvSub* q, float* pos, EvOutV** out);   // +0x94
    virtual void Call98(int a, int b);                       // +0x98
    virtual void Call9c(int a, int b, int c, float f, int e); // +0x9c
virtual void v40();
virtual void v41();
    virtual char CallA8(int a, int b, int c, int d);          // +0xa8
    virtual char CallAC(int a, int b, float c, int d);        // +0xac
    virtual void v44();
    virtual bool IsVoicePlaying(unsigned voiceId);              // +0xb4
    virtual int  GetHandle();                                  // +0xb8 (46)
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void v54();
virtual void v55();
virtual void v56();
virtual void v57();
virtual void v58();
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
virtual void v63();
virtual void v64();
    virtual void Attach(int group, int handle);                // +0x104 (65)
virtual void v66();
virtual void v67();
virtual void v68();
virtual void v69();
    virtual void v70();
    virtual EvGroup* GetGroup(int group);                      // +0x11c (71)
virtual void v72();
virtual void v73();
    virtual void Fail(int code, int handle, int a, int b, int c);  // +0x128 (74)
virtual void v75();
virtual void v76();
virtual void v77();
    virtual void LookupA(int id, EvResB** out, int type);      // +0x138 (78)
virtual void v79();
virtual void v80();
virtual void v81();
virtual void v82();
virtual void v83();
virtual void v84();
virtual void v85();
virtual void v86();
virtual void v87();
virtual void v88();
virtual void v89();
virtual void v90();
virtual void v91();
virtual void v92();
virtual void v93();
virtual void v94();
virtual void v95();
virtual void v96();
virtual void v97();
virtual void v98();
    virtual void LookupB(EvVoiceKey* key, EvResA** out);       // +0x18c (99)
};
extern "C" AudioSystem* GetSystemAT();   // 0x00a206f0
extern "C" extern float g_13f1160;
extern "C" extern float g_13eb1bc;

struct VMNode { unsigned key; unsigned val; VMNode* next; };   // eastl pair node: key, value, next
struct WideHashtable { void DoFreeNodes(void** buckets, unsigned int n); };  // SPEngine/SPLoadSaveHelp.cpp
struct VMHash {
    int       pad0;
    VMNode**  mpBucketArray;   // +4
    unsigned  mnBucketCount;   // +8
    unsigned  mnElementCount;  // +0xc
    struct Policy { float mMaxLoad; float mGrowth; unsigned mnNextResize; Policy() : mMaxLoad(1.0f), mGrowth(2.0f), mnNextResize(0) {} } mPolicy;
    struct Iter {
        VMNode* node; VMNode** bucket;
        Iter() {}
        Iter(VMNode** b) : node(*b), bucket(b) {}
        bool operator!=(const Iter& o) const { return node != o.node; }
    };
    Iter      end() { return Iter(mpBucketArray + mnBucketCount); }
    unsigned  erase(const unsigned& key);                  // at 0x00a460d0
    void      find(Iter* out, const unsigned* key);        // 0x00645ed0 (thiscall, ret 8)
    void      DoFreeNodes(VMNode** buckets, unsigned n) { reinterpret_cast<WideHashtable*>(this)->DoFreeNodes(reinterpret_cast<void**>(buckets), n); }   // 0x00693230
    VMNode**  DoAllocateBuckets(unsigned n);
    VMHash(unsigned nBuckets = 0);
    ~VMHash() throw();
};
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x154df28
VMHash::VMHash(unsigned nBuckets)
{
    mnElementCount = 0;
    if (nBuckets < 2) {
        mnBucketCount = 1;
        mpBucketArray = reinterpret_cast<VMNode**>(eastl::gpEmptyBucketArray);
        mPolicy.mnNextResize = 0;
    } else {
        mnBucketCount = nBuckets;
        mpBucketArray = DoAllocateBuckets(nBuckets);
    }
}
VMHash::~VMHash() throw()
{
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
        operator delete[](mpBucketArray);
}
class IVoiceManager {
public:
    virtual ~IVoiceManager() throw() {}
    virtual double GetTime() = 0;                          // +4
};
class RefCountT {
public:
    virtual ~RefCountT() throw() {}
    int mRefCount;
    RefCountT() : mRefCount(0) {}
};
class Voices_00a45130 : public IVoiceManager, public RefCountT {
public:
    bool IsVoicePlaying(unsigned voiceId);                    // native primary-interface slot 8
    VMHash mInstanceToGroup;                               // +0xc
    Voices_00a45130();                             // ctor at 0x00a465b0
    virtual ~Voices_00a45130() throw() {}          // scalar deleting dtor: 0x00a46620
    virtual double GetTime();                              // 0x00a45fd0 (vtable slot 1, same body as GetAudioTime)
    virtual bool StartVoice(int a, int unused, double time, EvPropList* props,
                    EvInstanceInfo info, int* out);        // 0x00a46160 (vtable slot 2)
};
double Voices_00a45130::GetTime() { return 0.0; }
void* operator new(unsigned, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);         // 0x00f473a0
// ---- items of slice s00a459d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" AudioSystem* GetSystemAT();   // 0x00a206f0

// The audio system's adjustor thunks: its base at +0x15bc18 declares the same two virtuals as the base
// at +4, so the compiler emits 'sub ecx, 0x15bc14; jmp' to the overrides (both unnamed).
struct AudioHandlerBase_s00a45c90 { virtual void FUN_00a45c70(); virtual void FUN_00a45c60(); char mSpan[0x15bc10]; };
struct AudioSystemSide_s00a45c90 { virtual void FUN_00a45c70(); virtual void FUN_00a45c60(); };
struct AudioSystem_s00a45c90 : AudioHandlerBase_s00a45c90, AudioSystemSide_s00a45c90 {
    virtual void FUN_00a45c70();
    virtual void FUN_00a45c60();
    AudioSystem_s00a45c90();
};
AudioSystem_s00a45c90::AudioSystem_s00a45c90() {}   // emits the vtables, and with them the thunks

// @ 0x00a45c90 ?FUN_00a45c70@AudioSystem_s00a45c90@@WBFLMBE@AEXXZ
// @ 0x00a45ca0 ?FUN_00a45c60@AudioSystem_s00a45c90@@WBFLMBE@AEXXZ

// @ 0x00a45fd0
double GetAudioTime()
{
    double result = 0.0;
    if (((void*)rw::audio::core::gSystem))
        result = g_13f1160 / *(float*)((char*)((void*)rw::audio::core::gSystem) + 0xc0) +
                 *(double*)((char*)((void*)rw::audio::core::gSystem) + 8);
    return result;
}

// @ 0x00a45ff0
void __stdcall AudioFunc98(int a)
{
    AudioSystem* s = GetSystemAT();
    s->Call98(a, 0);
}

// @ 0x00a46010
void __stdcall AudioFunc9c(int a, int b)
{
    AudioSystem* s = GetSystemAT();
    s->Call9c(a, b, 0, g_13eb1bc, 1);
}

// @ 0x00a46040
bool __stdcall AudioCopyPtr(int a, int b, void** out)
{
    *out = (void*)a;
    return true;
}

// @ 0x00a46050
bool __stdcall AudioFuncAC(int a, int b, int c, float d)
{
    AudioSystem* s = GetSystemAT();
    return (bool)s->CallAC(a, b, d, 0);
}

// @ 0x00a46080
bool __stdcall AudioFuncA8(int a, int b, int c, int d, int e)
{
    AudioSystem* s = GetSystemAT();
    return (bool)s->CallA8(a, b, e, 0);
}

// @ 0x00a460b0
bool Voices_00a45130::IsVoicePlaying(unsigned voiceId)
{
    return GetSystemAT()->IsVoicePlaying(voiceId);
}

// @ 0x00a460d0
unsigned VMHash::erase(const unsigned& key)
{
    const unsigned nPrev = mnElementCount;
    VMNode** pBucketArray = &mpBucketArray[key % mnBucketCount];
    if (*pBucketArray) {
        VMNode* pNode;
        do {
            pNode = *pBucketArray;
            if (key == pNode->key)
                break;
            pBucketArray = &pNode->next;
        } while (pNode->next);
        while (*pBucketArray && key == (*pBucketArray)->key) {
            VMNode* p = *pBucketArray;
            *pBucketArray = p->next;
            operator delete[](p);
            --mnElementCount;
        }
    }
    return nPrev - mnElementCount;
}

// @ 0x00a46160
bool Voices_00a45130::StartVoice(int a, int unused, double time, EvPropList* props, EvInstanceInfo info, int* out)
{
    if (GetTime() - time > gMaxAge)
        return false;
    bool result = false;
    AudioSystem* sys = GetSystemAT();
    if (sys) {
        int handle = sys->GetHandle();
        EvSymbol id;
        id.mHash = a;
        EvRef<EvResA> pA;
        EvVoiceKey vk;
        vk.a = info.mVoiceId;
        vk.b = 0x3f51892;
        vk.c = 0x21407ee;
        GetSystemAT()->LookupB(&vk, pA.AsPPTypeParam());
        EvRef<EvResB> pB;
        sys->LookupA(a, pB.AsPPTypeParam(), 0x21407ee);
        EvSub* q = 0;
        if (pA.p) {
            if (pB.p)
                q = new EvNode(pB.p, pA.p);
            else
                q = pA.p;
        } else if (pB.p) {
            q = pB.p;
        }
        int group = 0;
        {
            VMHash::Iter it;
            mInstanceToGroup.find(&it, &info.mInstanceId);
            if (mInstanceToGroup.end() != it)
                group = (int)it.node->val;
        }
        float vec[3] = { 0.0f, 0.0f, 0.0f };
        float* pos = 0;
        EvVar x, y, z;
        if (props->Get(0x50c5d67, &x) && props->Get(0x50c5d66, &y) && props->Get(0x50c5d65, &z)) {
            vec[0] = x.f;
            vec[1] = y.f;
            vec[2] = z.f;
            pos = vec;
        } else if (group) {
            EvGroup* g = sys->GetGroup(group);
            if (g) {
                float gx, gy, gz;
                if (g->GetValue(0x50c5d67, &gx) && g->GetValue(0x50c5d66, &gy) && g->GetValue(0x50c5d65, &gz)) {
                    vec[0] = gx;
                    vec[1] = gy;
                    vec[2] = gz;
                    pos = vec;
                }
            }
        }
        EvRef<EvOutV> outV;
        bool ok = sys->StartIt(id.mHash, handle, q, pos, outV.AsPPTypeParam());
        if (ok) {
            if (group)
                sys->Attach(group, handle);
            EvVar cur;
            while (props->Next(&id, &cur)) {
                switch (cur.type) {
                case 0:
                    outV.p->SetValue(id.mHash, cur.f, 1);
                    break;
                case 1:
                    outV.p->SetWord(id.mHash, cur.i, 0);
                    break;
                }
            }
            ok = outV.p->Finish(time);
            if (ok) {
                *out = handle;
                result = true;
            }
        }
        if (!ok)
            sys->Fail(0x3a129ee, handle, 0, 0, 0);
    }
    return result;
}

// @ 0x00a465b0
Voices_00a45130::Voices_00a45130()
{}

// @ 0x00a46620 ??_GVoices_00a45130@@UAEPAXI@Z
// (the scalar deleting destructor the compiler emits from the inline ~Voices_00a45130)

// @ 0x00a46690
extern "C" int __stdcall FUN_00a46690(int p, unsigned int n)
{
    int result = 0;
    do {
        if (p != 0) {
            if (n <= (unsigned int)result)
                break;
            *(int*)p = 0x3f51892;
        }
        result = 1;
    } while (0);
    return result;
}

// @ 0x0121a090 __unwindfunclet$?StartVoice@Voices_00a45130@@UAE_NHHNPAVEvPropList@@UEvInstanceInfo@@PAH@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a46160)
