// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature behaviour callback (0x00d716e0): pick up the stimulus the order queue holds.
typedef unsigned int u32;
struct cHandle { u32 m0; };
struct cRefObj { virtual void AddRef(); virtual void Release(); };
struct cStimulus : cRefObj { char pad[0x120 - 4]; cHandle mHandle; };   // handle at +0x120
struct cRefPtr {
    cRefObj* p;
    __forceinline cRefPtr& operator=(cStimulus* n) {
        cRefObj* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};
struct cOrder { u32 m0; };
struct cOrderQueue { cOrder* Play(u32 mask, u32 flags); };   // 0x00bc96a0
struct cQueueOwner { char pad[8]; cOrderQueue mQueue; };
cStimulus* Find(cOrder* o, u32 id);                         // 0x00d998d0
struct cCreature {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual void SetTarget(cHandle* h, int a, int b);
    char pad4[0xb48];
    cQueueOwner* mpQueueOwner;  // +0xb4c
};

struct cOut {
    u32 m0;             // +0x00
    float m4;           // +0x04
    cRefPtr mRef;       // +0x08
    u32 mc;             // +0x0c
};

// @ 0x00d716e0
bool FUN_00d716e0(cCreature* self, int, int, int, int, cOut* out)
{
    if (out)
        out->mRef.p = 0;
    out->m0 = 0;
    out->m4 = 0.0f;
    out->mc = 0;
    cOrder* ord = self->mpQueueOwner->mQueue.Play(0x80, 0);
    if (ord) {
        cStimulus* s = Find(ord, 0x02a0349a);
        if (s) {
            out->mRef = s;
            struct StimHead { char pad[0x120]; };
            struct HandleBase {};
            struct StimWithHandle : StimHead, HandleBase {};
            cHandle* h = (cHandle*)(void*)static_cast<HandleBase*>(reinterpret_cast<StimWithHandle*>(s));
            self->SetTarget(h, 0, 0);
            return true;
        }
    }
    return false;
}
