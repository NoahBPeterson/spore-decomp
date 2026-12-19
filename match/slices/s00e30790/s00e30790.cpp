// Slice s00e30790 -- UI asset-discovery / flash window manager cluster.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE
//
// Reconstructed from the disassembly; member names are placeholders where no
// 2008-PDB name survives.
#include "types.h"
#include <intrin.h>
#include <math.h>
extern "C" float __cdecl sinf(float);
#pragma intrinsic(sinf)

// ---------------------------------------------------------------- vtables (masked)
extern void* g_vt_flash0;    // 0x1481948  vtbl_UI::cUIFlashWindowManager
extern void* g_vt_flash1;    // 0x1481940
extern void* g_vt_card0;     // 0x1481968
extern void* g_vt_card1;     // 0x1481958
extern void* g_vt_sim;       // 0x13ec458
extern void* g_vt_paint;     // 0x13eb394
extern void* g_vt_editor;    // 0x13eb938
extern void* g_vt_gon0;      // 0x14818d8
extern void* g_vt_gon1;      // 0x14818d0
extern void* g_vt_gon2;      // 0x14818c0
extern void* g_data_154df28;

// ---------------------------------------------------------------- free callees
void* __cdecl operator_new(unsigned, const char*, int, int, int, int);        // 0xf473a0
void  __cdecl operator_delete(void*);                                          // 0xf47380
void* __cdecl FUN_00847ff0(void*, void*, void*);                               // 0x847ff0
void  __cdecl EA_RemoveHandler(int, int, int, int, int);                       // 0x571db0
int   __cdecl SP_PropertyManager(void);                                        // 0x67de30
void* __cdecl SPUIShader_AcquireShaderProxy(void);                             // 0x82f630
void* __cdecl FUN_00e2e8a0(void*, void*, void*, int);                          // 0xe2e8a0
void  __cdecl FUN_00ac9480(void*, void**);                                     // 0xac9480

// thiscall callees (this in ecx); stubs to get the exact calling shape
struct TC {
    void  f_d73090(void*, void*);      // 0x00d73090
    void  f_d018d0(void*, void*);      // 0x00d018d0
    void  f_ca09f0(int);               // 0x00ca09f0
    void  f_60e660(void);              // 0x0060e660
    void  f_b5b9a0(void);              // 0x00b5b9a0
    void  f_b5b960(void);              // 0x00b5b960
    void  f_e2f480(void*);             // 0x00e2f480
    void* f_e30740(void*);             // 0x00e30740
    void  f_e2f3f0(void*, unsigned);   // 0x00e2f3f0
    void  f_e2ff50(void*, void*);      // 0x00e2ff50
    void  f_ac9480(void*);             // 0x00ac9480
    void  f_e2fcb0(void*);             // 0x00e2fcb0
    void  f_b5f950(void*);             // 0x00b5f950
    void  f_e30010(void*);             // 0x00e30010
    void  f_a3b2c0(void*, void*);      // 0x00a3b2c0  hashtable::find
    void  f_811ad0(int);               // 0x00811ad0
    char  f_810070(void);              // 0x00810070
    void  f_e2f6e0(int);               // 0x00e2f6e0
    void  f_e63d60(void*, void*);      // 0x00e63d60
};

// ---------------------------------------------------------------- element / container types
// header the array allocator keeps directly in front of every block
struct AllocHeader {
    int mRefCount;   // +0x00 (-4 from the element pointer)
};

struct Elem1c {
    uint32_t f0, f4, f8;
    void*    fc;
    uint32_t f10;
    uint8_t  f14;
    char     _pad[3];
    uint32_t f18;
};

struct NodeList {
    uint32_t pad0;
    void**   array;   // +0x04
    int      count;   // +0x08
    int      cap;     // +0x0c
    void destroy(void** a, unsigned n);   // 0x00e308d0
};

struct Vec1c {
    Elem1c* begin;    // +0x00
    Elem1c* end;      // +0x04
    Elem1c* cap;      // +0x08
    void  insert_(Elem1c* pos, const Elem1c* val);   // 0x00e30790
    void  push_back_default();                       // 0x00e30c00
    void  erase(void* a, void* b);                   // 0x00d018d0
    Elem1c* erasedAt(Elem1c* p);                     // 0x00e30740
};

// Outer object whose Elem1c vector lives at +0x10/+0x14; remove-if helpers are members of
// this object (ecx = outer), not of the embedded Vec1c.
struct VecHolder {
    char   pad0[0x10];
    Elem1c* begin;    // +0x10
    Elem1c* end;      // +0x14
    void  remove_head(uint32_t key);                 // 0x00e30a60
    void  remove_off8(uint32_t key);                 // 0x00e30ae0
};

struct MgrVec {
    char   pad0[0x0c];
    int    counter;   // +0x0c
    Vec1c  vec;       // +0x10
    char   pad1[0x24 - 0x1c];
    char   ht[0x0c];  // +0x24
    void  update(int dt);   // 0x00e30990
};

struct HashNode {
    HashNode* mpNext;                             // +0x00
    uint32_t  mKey;                               // +0x04  (pair<const unsigned int, wstring> starts here)
    void*     mpNameBegin;                        // +0x08
    void*     mpNameEnd;                          // +0x0c
    void*     mpNameCap;                          // +0x10
};

struct HashIter {
    HashNode* mpNode;                             // +0x00
    uint32_t  mBucket;                            // +0x04
};

// value pushed into the table on a miss: key + name slots, then two ref-counted owners
struct HashValue {
    uint32_t  mKey;                               // +0x00
    void*     mpName;                             // +0x04
    uint32_t  mPad08;                             // +0x08
    void*     mpOwner0;                           // +0x0c
    void*     mpOwner1;                           // +0x10
};

struct RefOwner {
    virtual void AddRef();                        // +0x00
    virtual void Release();                       // +0x04
};

struct HT {
    char       pad0[4];
    HashNode** buckets;   // +0x04
    int        nbuckets;  // +0x08
    char       pad1[4];
    void  find(HashIter* out, void* key);        // 0x00a3b2c0
    void  insert(HashIter* out, const HashValue* v, int flag);  // 0x00e2ff50
    void* find_or_add(void* key);                // 0x00e30b60
};

// ---------------------------------------------------------------- 0x00e308d0
// @ 0x00e308d0
void NodeList::destroy(void** a, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        void* p = a[i];
        if (p) {
            do {
                void* o10 = *(void**)((char*)p + 0x10);
                void* next = *(void**)((char*)p + 0x14);
                if (o10) ((void(__thiscall*)(void*))(*(void***)o10)[1])(o10);
                void* o8 = *(void**)((char*)p + 0x8);
                if (o8) ((void(__thiscall*)(void*))(*(void***)o8)[1])(o8);
                operator_delete(p);
                p = next;
            } while (p);
        }
        a[i] = 0;
    }
}

// ---------------------------------------------------------------- 0x00e30930
struct MgrA {
    void** vt0;      // +0x00
    void** vt1;      // +0x04
    char   pad0[0x1c - 0x08];
    void** vt2;      // +0x1c
    char   pad1[0x24 - 0x20];
    char   sub24[0x2c]; // +0x24 .. +0x50
    void*  p50;         // +0x50
    MgrA* scalar_dtor(int flag);
};

MgrA* MgrA::scalar_dtor(int flag)
{
    ((void***)this)[0] = &g_vt_gon0;
    ((void***)this)[1] = &g_vt_gon1;
    ((void***)this)[7] = &g_vt_gon2;
    _ReadWriteBarrier();
    void* p = *(void**)((char*)this + 0x50);
    if (p)
        ((void(__thiscall*)(void*))(*(void***)p)[2])(p);
    ((TC*)((char*)this + 0x24))->f_60e660();
    *(void**)((char*)this + 0x1c) = &g_vt_paint;
    ((TC*)this)->f_b5b9a0();
    if (flag & 1)
        operator_delete(this);
    return this;
}

// ---------------------------------------------------------------- 0x00e30990
// @ 0x00e30990
void MgrVec::update(int dt)
{
    if (vec.begin == vec.end) {
        counter = 0;
        return;
    }
    counter += dt;
    float t = (float)(unsigned)counter;
    float s = sinf(t * 0.01f);
    unsigned c = ((unsigned)(uint8_t)(int)((s + 1.0f) * 0.5f * 255.0f) << 24) | 0xffffffu;
    for (Elem1c* e = vec.begin; e != vec.end; ) {
        e->f10 += dt;
        uint32_t limit = e->f18 ? *(uint32_t*)e->f18 : 0x1388u;
        if (limit != 0xffffffffu && e->f10 >= limit) {
            ((TC*)this)->f_e2f480(e);
            e = vec.erasedAt(e);
        } else {
            ((TC*)this)->f_e2f3f0(e, c);
            e += 1;
        }
    }
}

// ---------------------------------------------------------------- 0x00e30a60
// @ 0x00e30a60
void VecHolder::remove_head(uint32_t key)
{
    if (begin == end) return;
    Elem1c* cur = begin;
    while (cur != end) {
        if (cur->f0 == key || cur->f8 == key) {
            ((TC*)this)->f_e2f480(cur);
            for (Elem1c* q = cur; q + 1 != end; ++q)
                q[0] = q[1];
            end = (Elem1c*)((char*)end - 0x1c);
        } else {
            cur += 1;
        }
    }
}

// ---------------------------------------------------------------- 0x00e30ae0
// @ 0x00e30ae0
void VecHolder::remove_off8(uint32_t key)
{
    if (begin == end) return;
    Elem1c* cur = begin;
    while (cur != end) {
        if (cur->f8 == key) {
            ((TC*)this)->f_e2f480(cur);
            for (Elem1c* q = cur; q + 1 != end; ++q)
                q[0] = q[1];
            end = (Elem1c*)((char*)end - 0x1c);
        } else {
            cur += 1;
        }
    }
}

// ---------------------------------------------------------------- 0x00e30c00
// @ 0x00e30c00
void Vec1c::push_back_default()
{
    Elem1c* p = end;
    if (p < cap) {
        end = p + 1;
        if (p) {
            uint32_t* t = (uint32_t*)p;
            t[0] = 0; t[1] = 0; t[2] = 0; t[3] = 0; t[4] = 0; t[5] = 0; t[6] = 0;
        }
        return;
    }
    Elem1c tmp;
    uint32_t* t = (uint32_t*)&tmp;
    t[0] = 0; t[1] = 0; t[2] = 0; t[3] = 0; t[4] = 0; t[5] = 0; t[6] = 0;
    insert_(end, &tmp);
}

// ---------------------------------------------------------------- 0x00e30c60
// @ 0x00e30c60
MgrA* __fastcall MgrA_ctor(MgrA* self)
{
    ((TC*)self)->f_b5b960();
    *(void* volatile*)((char*)self + 0x1c) = &g_vt_paint;
    char* ecx = (char*)self + 0x24;
    uint32_t z = 0;
    *(void* volatile*)((char*)self + 0) = &g_vt_gon0;
    *(void* volatile*)((char*)self + 4) = &g_vt_gon1;
    *(void* volatile*)((char*)self + 0x1c) = &g_vt_gon2;
    *(uint32_t*)(ecx + 0x00) = z;
    *(uint32_t*)(ecx + 0x04) = z;
    *(uint32_t*)(ecx + 0x08) = z;
    *(uint32_t*)(ecx + 0x0c) = z;
    *(uint32_t*)(ecx + 0x10) = z;
    *(uint32_t*)(ecx + 0x14) = z;
    *(uint32_t*)(ecx + 0x18) = z;
    *(uint32_t*)(ecx + 0x1c) = z;
    *(uint32_t*)(ecx + 0x20) = z;
    *(uint32_t*)(ecx + 0x24) = z;
    ((TC*)ecx)->f_ca09f0(0);
    *(uint32_t*)((char*)self + 0x50) = z;
    *(uint32_t*)((char*)self + 0x54) = z;
    *(uint32_t*)((char*)self + 0x58) = z;
    *(uint32_t*)((char*)self + 0x5c) = z;
    *(uint32_t*)((char*)self + 0x60) = z;
    *(uint32_t*)((char*)self + 0x64) = z;
    *(uint32_t*)((char*)self + 0x78) = z;
    *(uint32_t*)((char*)self + 0x7c) = z;
    *(uint32_t*)((char*)self + 0x80) = z;
    *(uint32_t*)((char*)self + 0x84) = z;
    *(uint32_t*)((char*)self + 0x88) = z;
    *(uint32_t*)((char*)self + 0x8c) = z;
    *(uint32_t*)((char*)self + 0x90) = z;
    *(uint32_t*)((char*)self + 0x94) = z;
    *(uint32_t*)((char*)self + 0x98) = z;
    *(uint32_t*)((char*)self + 0x9c) = z;
    *(float volatile*)((char*)self + 0x68) = 0.0f;
    *(float volatile*)((char*)self + 0x6c) = 0.0f;
    *(float volatile*)((char*)self + 0x70) = 0.0f;
    *(float volatile*)((char*)self + 0x74) = 0.0f;
    *(float volatile*)((char*)self + 0xa0) = 0.0f;
    return self;
}

// ---------------------------------------------------------------- 0x00e30d20
struct AutoRefCount {
    void* mp;                                      // +0x00
    AutoRefCount& assign(void* p);                 // 0x00b5f950
};

// one entry of the flash frame table (value type of HT)
struct FrameValue {
    uint32_t     mDelay;                           // +0x00  milliseconds the frame stays up
    AutoRefCount mText;                            // +0x04  IWinText reference
    uint8_t      mFlag08;                          // +0x08
    char         _pad09[3];
    void*        mProp;                            // +0x0c  filled by 0x00ac9480
    uint32_t     mPad10;                           // +0x10
};

struct FrameProp {
    void AddRef();                                 // +0x00
    void Release();                                // +0x04
};

struct PropertyManager {
    char pad0[0x2c];
    bool get(int key, const wchar_t* name, void** out);   // +0x2c
};

struct MgrCard {
    char   pad0[0x10];
    Vec1c  vec;                         // +0x10  element vector (see 0x00e30c00)
    char   pad1[0x24 - 0x1c];
    HT     ht;                          // +0x24  frame hash table
    char   pad2[0x44 - 0x34];
    void Add(void** out, int p);
    void AddOrUpdate(int a, void* p, unsigned c, uint8_t flag, int e);
    void Wrapper(int a, int b, int c, int d);
    void Destroy();
    void applyFrame(FrameValue* fv);   // 0x00e2fcb0
};

struct Card {
    void** vt0;    // +0x00
    int    rc;     // +0x04
    void*  p08;
    void*  p0c;
    void*  p10;
    void*  p14;
    void*  p18;
};

// @ 0x00e30d20
void MgrCard::Add(void** out, int p)
{
    Card* c = (Card*)operator_new(0x1c, "UI/AssetDiscoveryCard", 0, 0, 0, 0);
    if (c) {
        c->rc = 0;
        ((void***)c)[1] = &g_vt_card0;
        c->p08 = 0; c->p0c = 0; c->p10 = 0; c->p14 = 0; c->p18 = 0;
    } else {
        c = 0;
    }
    if (c) ((void(__thiscall*)(void*))(*(void***)c)[1])(c);
    ((TC*)c)->f_e2f6e0(p);
    void** e = *(void***)((char*)this + 0x3c);
    void* n = (char*)e + 4;
    if (n == *(void**)((char*)this + 0x44)) {
        ((TC*)((char*)this + 0x24))->f_e30010(&c);
    } else {
        *(void**)((char*)this + 0x3c) = n;
        if (e) {
            *e = (void*)c;
            if (c) ((void(__thiscall*)(void*))(*(void***)c)[1])(c);
        }
    }
    if (c) ((void(__thiscall*)(void*))(*(void***)c)[2])(c);
}

// ---------------------------------------------------------------- 0x00e30dc0
// @ 0x00e30dc0
void MgrCard::Destroy()
{
    ((TC*)((char*)this + 0x10))->f_d73090(*(void**)((char*)this + 0x10), *(void**)((char*)this + 0x14));
    ((NodeList*)((char*)this + 0x24))->destroy(*(void***)((char*)this + 0x28), *(int*)((char*)this + 0x2c));
    *(uint32_t*)((char*)this + 0x30) = 0;
    int h = *(int*)((char*)this + 0x44);
    if (h) {
        *(uint32_t*)((char*)this + 0x44) = 0;
        EA_RemoveHandler(h, *(int*)((char*)this + 0x48), *(int*)((char*)this + 0x4c),
                        *(int*)((char*)this + 0x50), *(int*)((char*)this + 0x54));
    }
}

// ---------------------------------------------------------------- 0x00e30e20
// @ 0x00e30e20
void MgrCard::AddOrUpdate(int a, void* p, unsigned c, uint8_t flag, int e)
{
    Elem1c* it = this->vec.begin;
    Elem1c* end = this->vec.end;
    while (it != end) {
        if (it->f0 == (uint32_t)a && it->f4 == (uint32_t)e)
            break;
        it += 1;
    }
    if (it != end) {
        it->f10 = 0;
        return;
    }
    Elem1c* found = 0;
    if (p) {
        Elem1c* r = (Elem1c*)FUN_00e2e8a0(this->vec.begin, this->vec.end, p, 0);
        if (r != this->vec.end)
            found = r;
    }
    this->vec.push_back_default();
    Elem1c* el = this->vec.end - 1;
    el->f0 = (uint32_t)a;
    el->f4 = (uint32_t)e;
    el->f8 = c;
    el->fc = p;
    el->f10 = found ? found->f10 : 0;
    el->f14 = flag;
    el->f18 = 0;

    FrameProp* prop = 0;                         // frame-property object handed back by the manager
    HashIter hit;
    this->ht.find(&hit, &c);
    if (hit.mpNode != this->ht.buckets[this->ht.nbuckets]) {
        el->f18 = (uint32_t)&hit.mpNode->mKey;
    } else {
        PropertyManager* pm = (PropertyManager*)SP_PropertyManager();
        if (prop) { FrameProp* old = prop; prop = 0; old->Release(); }
        if (pm->get((int)c, (const wchar_t*)0x689fa1a, (void**)&prop)) {
            FrameValue* fv = (FrameValue*)this->ht.find_or_add(&c);
            fv->mDelay = 0x1388;
            fv->mText.assign(SPUIShader_AcquireShaderProxy());
            fv->mFlag08 = 0;
            FUN_00ac9480(&fv->mProp, (void**)&prop);
            applyFrame(fv);
            el->f18 = (uint32_t)fv;
        }
    }
    if (prop) { FrameProp* old = prop; old->Release(); }
}

// ---------------------------------------------------------------- 0x00e30f90
struct FlashMgr {
    void** vt0;   // +0x00
    void*  m04;   // +0x04
    void** vt1;   // +0x08
    char   pad[0x10 - 0x0c];
    void*  buf;   // +0x10
    char   pad2[0x24 - 0x14];
    NodeList list; // +0x24
    char   pad3[0x44 - 0x34];
    int    handler; // +0x44
    int    h48, h4c, h50, h54;
    void dtor();
};

void FlashMgr::dtor()
{
    ((void***)this)[0] = &g_vt_flash0;
    ((void***)this)[2] = &g_vt_flash1;
    _ReadWriteBarrier();
    int h = handler;
    if (h) {
        handler = 0;
        EA_RemoveHandler(h, h48, h4c, h50, h54);
    }
    NodeList& l = *(NodeList*)((char*)this + 0x24);
    l.destroy(l.array, l.count);
    l.cap = 0;
    if ((unsigned)l.count > 1)
        operator_delete(l.array);
    void* b = buf;
    if (b && *(int*)((char*)b - 4))
        operator_delete(b);
    _ReadWriteBarrier();
    ((void***)this)[2] = &g_vt_paint;
    ((void***)this)[0] = &g_vt_sim;
}

// ---------------------------------------------------------------- 0x00e31030
void MgrCard::Wrapper(int a, int b, int c, int d)
{
    AddOrUpdate(a, 0, (unsigned)b, (uint8_t)c, d);
}

// ---------------------------------------------------------------- 0x00e31050
FlashMgr* __fastcall FlashMgr_ctor(FlashMgr* self)
{
    *(uint32_t volatile*)((char*)self + 4) = 0;
    *(void* volatile*)((char*)self + 8) = &g_vt_paint;
    *(void* volatile*)((char*)self + 0) = &g_vt_flash0;
    *(void* volatile*)((char*)self + 8) = &g_vt_flash1;
    *(uint32_t volatile*)((char*)self + 0x0c) = 0;
    *(uint32_t volatile*)((char*)self + 0x10) = 0;
    *(uint32_t volatile*)((char*)self + 0x14) = 0;
    *(uint32_t volatile*)((char*)self + 0x18) = 0;
    *(float volatile*)((char*)self + 0x34) = 1.0f;
    *(float volatile*)((char*)self + 0x38) = 2.0f;
    *(uint32_t volatile*)((char*)self + 0x2c) = 1;
    *(void* volatile*)((char*)self + 0x28) = &g_data_154df28;
    *(uint32_t volatile*)((char*)self + 0x30) = 0;
    *(uint32_t volatile*)((char*)self + 0x3c) = 0;
    *(uint32_t volatile*)((char*)self + 0x44) = 0;
    *(uint32_t volatile*)((char*)self + 0x48) = 0;
    *(uint32_t volatile*)((char*)self + 0x4c) = 0;
    *(uint32_t volatile*)((char*)self + 0x50) = 0;
    *(uint32_t volatile*)((char*)self + 0x54) = 0;
    return self;
}

// ---------------------------------------------------------------- 0x00e31100
int __fastcall UTFWin_IWinProc_GetPriority(void*)
{
    return 0;
}

// ---------------------------------------------------------------- 0x00e31110
int __fastcall FUN_00e31110(void* self)
{
    return *(float*)((char*)self + 0x68) >= 1.0f;
}

// ---------------------------------------------------------------- 0x00e31130
void __fastcall FUN_00e31130(void* self)
{
    char* p = *(char**)((char*)self + 0x0c);
    if (p) {
        ((TC*)p)->f_811ad0(1);
        p = *(char**)((char*)self + 0x0c);
        if (p) {
            *(uint32_t*)((char*)self + 0x0c) = 0;
            ((void(__thiscall*)(void*))(*(void***)p)[2])(p);
        }
    }
}

// ---------------------------------------------------------------- 0x00e31170
int __fastcall FUN_00e31170(void* self)
{
    char* p = *(char**)((char*)self + 0x0c);
    if (p && ((TC*)p)->f_810070())
        return 1;
    return 0;
}

// ---------------------------------------------------------------- 0x00e31190
void __fastcall FUN_00e31190(void* self)
{
    void* p = *(void**)((char*)self + 0xa4);
    ((void(__thiscall*)(void*, int, int))(*(void***)p)[0x7c / 4])(p, 1, 1);
}

// ---------------------------------------------------------------- 0x00e311b0
struct StateObj { void step(int state); };
void StateObj::step(int state)
{
    switch (state) {
    case 2: {
        void* p = *(void**)((char*)this + 0x9c);
        ((void(__thiscall*)(void*, int))(*(void***)p)[0x14 / 4])(p, 2);
        void* q = *(void**)((char*)this + 0xa0);
        ((void(__thiscall*)(void*, int))(*(void***)q)[0x14 / 4])(q, 3);
        break;
    }
    case 3: {
        void* p = *(void**)((char*)this + 0x9c);
        ((void(__thiscall*)(void*, int))(*(void***)p)[0x14 / 4])(p, 3);
        void* q = *(void**)((char*)this + 0xa0);
        ((void(__thiscall*)(void*, int))(*(void***)q)[0x14 / 4])(q, 4);
        break;
    }
    }
}

// ---------------------------------------------------------------- 0x00e31220
struct CardView {
    void** vt0;      // +0x00
    void** vt1;      // +0x04
    void*  p08;      // +0x08
    void*  p0c;      // +0x0c
    void*  vecBegin; // +0x10
    void*  vecEnd;   // +0x14
    void*  vecCap;   // +0x18
    void*  p1c;      // +0x1c
    void*  buf20;    // +0x20
    char   pad[0x68 - 0x24];
    float  f68;      // +0x68
    char   pad2[0x7c - 0x6c];
    uint8_t b7c;     // +0x7c
    char   pad3[0x80 - 0x7d];
    void*  a80;      // +0x80
    void*  a84;      // +0x84
    void*  a88;      // +0x88
    void*  a8c;      // +0x8c
    void*  a90;      // +0x90
    void*  a94;      // +0x94
    void*  a98;      // +0x98
    void*  a9c;      // +0x9c
    void*  aa0;      // +0xa0
    void*  aa4;      // +0xa4
    void dtor();
    void update(float dt);
    void hide();
    void show();
    void add(uint32_t a, uint32_t b);
};

void CardView::dtor()
{
    ((void***)this)[0] = &g_vt_card0;
    ((void***)this)[1] = &g_vt_card1;
    _ReadWriteBarrier();
    void* p;
    p = aa4; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = aa0; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a9c; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a98; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a94; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a90; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a8c; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a88; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a84; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    p = a80; if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p);
    void* b = vecBegin;
    if (b && b != buf20)
        operator_delete(b);
    p = p0c;
    if (p) ((void(__thiscall*)(void*))(*(void***)p)[2])(p);
    ((void***)this)[0] = &g_vt_editor;
    ((void***)this)[1] = &g_vt_sim;
    _ReadWriteBarrier();
}

// ---------------------------------------------------------------- 0x00e31320
CardView* __fastcall CardView_ctor(CardView* self)
{
    *(void* volatile*)((char*)self + 4) = &g_vt_sim;
    *(uint32_t volatile*)((char*)self + 8) = 0;
    *(void* volatile*)((char*)self + 0) = &g_vt_card0;
    *(void* volatile*)((char*)self + 4) = &g_vt_card1;
    *(uint32_t volatile*)((char*)self + 0x0c) = 0;
    void* buf = (char*)self + 0x28;
    *(void* volatile*)((char*)self + 0x20) = buf;
    *(void* volatile*)((char*)self + 0x14) = buf;
    *(void* volatile*)((char*)self + 0x10) = buf;
    *(void* volatile*)((char*)self + 0x18) = (char*)buf + 0x40;
    *(float volatile*)((char*)self + 0x68) = 0.0f;
    *(uint8_t volatile*)((char*)self + 0x7c) = 0;
    *(uint32_t volatile*)((char*)self + 0x80) = 0;
    *(uint32_t volatile*)((char*)self + 0x84) = 0;
    *(uint32_t volatile*)((char*)self + 0x88) = 0;
    *(uint32_t volatile*)((char*)self + 0x8c) = 0;
    *(uint32_t volatile*)((char*)self + 0x90) = 0;
    *(uint32_t volatile*)((char*)self + 0x94) = 0;
    *(uint32_t volatile*)((char*)self + 0x98) = 0;
    *(uint32_t volatile*)((char*)self + 0x9c) = 0;
    *(uint32_t volatile*)((char*)self + 0xa0) = 0;
    *(uint32_t volatile*)((char*)self + 0xa4) = 0;
    return self;
}

// ---------------------------------------------------------------- 0x00e31550
// @ 0x00e31550
void CardView::hide()
{
    ((void(__thiscall*)(void*, int, int))(*(void***)a84)[0x7c / 4])(a84, 1, 1);
    ((void(__thiscall*)(void*, int, int))(*(void***)a88)[0x7c / 4])(a88, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a8c)[0x7c / 4])(a8c, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a90)[0x7c / 4])(a90, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a94)[0x7c / 4])(a94, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)a98)[0x7c / 4])(a98, 1, 0);
    ((void(__thiscall*)(void*, int, int))(*(void***)aa4)[0x7c / 4])(aa4, 1, 0);
    f68 = 0.0f;
    _ReadWriteBarrier();
    Vec1c* v = (Vec1c*)((char*)this + 0x10);
    v->erase(v->begin, v->end);
    b7c = 0;
}

// ---------------------------------------------------------------- 0x00e315f0
// @ 0x00e315f0
void CardView::add(uint32_t a, uint32_t b)
{
    uint32_t local[2];
    local[0] = a;
    local[1] = b;
    char* end = (char*)vecEnd;
    if (end < (char*)vecCap) {
        *(void**)((char*)this + 0x14) = end + 8;
        if (end) {
            *(uint32_t*)end = a;
            *(uint32_t*)(end + 4) = b;
        }
        return;
    }
    ((TC*)((char*)this + 0x10))->f_e63d60(end, local);
}

// ---------------------------------------------------------------- 0x00e31650
void CardView::show()
{
    ((TC*)((char*)this + 0x10))->f_d018d0(vecBegin, vecEnd);
    b7c = 1;
}

// ---------------------------------------------------------------------------
// 0x00e30790: the same code as 0x01041280, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e30790 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Entry { int mData[7]; };
Entry* UninitializedCopy(Entry* first, Entry* last, Entry* dest);
// eastl::vector<Entry>
struct EntryVector {
    Entry* mpBegin;       // +0x00
    Entry* mpEnd;         // +0x04
    Entry* mpCapacity;    // +0x08
    void DoInsertValue(Entry* position, const Entry& value);
};

// @ 0x00e30790
void EntryVector::DoInsertValue(Entry* position, const Entry& value)
{
    if (mpEnd != mpCapacity) {
        const Entry* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        // move_backward with its first copy peeled off
        if (mpEnd != 0)
            *mpEnd = mpEnd[-1];
        Entry* src = mpEnd - 1;
        Entry* dest = mpEnd;
        while (src != position) {
            --src;
            --dest;
            *dest = *src;
        }
        *position = *pValue;
        ++mpEnd;
        return;
    }
    const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
    const unsigned nNewSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
    Entry* const pNewData = nNewSize != 0 ? (Entry*)Allocate(nNewSize * sizeof(Entry), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
    Entry* const pOldBegin = mpBegin;
    Entry* pNewEnd = UninitializedCopy(pOldBegin, position, pNewData);
    if (pNewEnd != 0)
        *pNewEnd = value;
    Entry* const pOldEnd = mpEnd;
    pNewEnd = UninitializedCopy(position, pOldEnd, pNewEnd + 1);
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
        Deallocate(mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNewData;
    mpCapacity = pNewData + nNewSize;
}
}  // namespace port_00e30790

// ---------------------------------------------------------------------------
// 0x00e30b60: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00e30b60 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct RefPtr {
    RefObject* mpObject;
    RefPtr() : mpObject(0) {}
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct Value {
    int    mnData0;
    RefPtr mpObject;                // +0x04
    bool   mbData8;
    RefPtr mpOther;                 // +0x0c
};
static __forceinline unsigned GetHash(unsigned n) { return n; }
static __forceinline bool IsEqual(unsigned a, unsigned b) { return a == b; }
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Pair  mValue;
    Node* mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Pair* operator->() const { return &mpNode->mValue; }
};
struct InsertTag { bool mbValue; InsertTag(bool b) : mbValue(b) {} };
struct InsertResult {
    Iterator first;
    bool     second;
    InsertResult(const Iterator& it, bool b) : first(it), second(b) {}
};
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    bool GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd, unsigned* pNewCount) const;
};
// eastl::hash_map<unsigned, Value>
struct Map {
    int          mHash;
    Node**       mpBucketArray;     // +0x04
    unsigned     mnBucketCount;     // +0x08
    unsigned     mnElementCount;    // +0x0c
    RehashPolicy mRehashPolicy;     // +0x10
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    Node* DoFindNode(Node* pNode, const unsigned& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (IsEqual(pNode->mValue.first, key))
                return pNode;
        }
        return 0;
    }
    Iterator find(const unsigned& key);                                           // 0x00a3b2c0
    InsertResult DoInsertValue(const Pair& value, InsertTag tag);            // 0x00e2ff50
    __forceinline InsertResult insert(const Pair& value)
    {
        return DoInsertValue(value, InsertTag(false));
    }
    void DoRehash(unsigned nNewCount);
    Value& operator[](const unsigned& key);
};
__declspec(noinline) Iterator Map::find(const unsigned& key)
{
    Node** const pBucket = mpBucketArray + GetHash(key) % mnBucketCount;
    Node* const  pNode = DoFindNode(*pBucket, key);
    return pNode ? Iterator(pNode, pBucket) : Iterator(mpBucketArray + mnBucketCount);
}
// The body of the insert is here, as in the original template: cl then knows what it does with the new value.
__declspec(noinline) InsertResult Map::DoInsertValue(const Pair& value, InsertTag)
{
    const unsigned nHash = GetHash(value.first);
    unsigned       nBucket = nHash % mnBucketCount;
    Node* const    pNode = DoFindNode(mpBucketArray[nBucket], value.first);
    if (!pNode) {
        unsigned   nNewCount;
        const bool bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1, &nNewCount);
        Node* const pNodeNew = (Node*)Allocate(sizeof(Node), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        if (&pNodeNew->mValue)
            new (&pNodeNew->mValue) Pair(value);
        pNodeNew->mpNext = 0;
        if (bRehash) {
            nBucket = nHash % nNewCount;
            DoRehash(nNewCount);
        }
        pNodeNew->mpNext = mpBucketArray[nBucket];
        mpBucketArray[nBucket] = pNodeNew;
        ++mnElementCount;
        return InsertResult(Iterator(pNodeNew, mpBucketArray + nBucket), true);
    }
    return InsertResult(Iterator(pNode, mpBucketArray + nBucket), false);
}

// @ 0x00e30b60
Value& Map::operator[](const unsigned& key)
{
    const Iterator it = find(key);
    if (it.mpNode != end().mpNode)
        return it->second;
    return insert(Pair(key, Value())).first->second;
}
}  // namespace port_00e30b60

// ---------------------------------------------------------------------------
// 0x00e313c0: the same code as 0x00e313c0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e313c0 {
static inline const float& min_(const float& a, const float& b) { return b < a ? b : a; }
struct Step {
    float mfLeft;
    float mfRate;
};
// eastl::vector<Step>
struct StepVector {
    Step* mpBegin;
    Step* mpEnd;
    Step* mpCapacity;
    Step* begin() { return mpBegin; }
    Step* end() { return mpEnd; }
    static Step* copy(Step* first, Step* last, Step* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    Step* erase(Step* position)
    {
        if (position + 1 < mpEnd)
            copy(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
};
struct Window {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void SetLocation(float fX, float fY) = 0;               // +0x68
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void SetFlag(int nFlag, int bValue) = 0;                // +0x7c
};
struct Card {
    int        mnData00[4];
    StepVector mSteps;                  // +0x10
    int        mnData1c[19];
    float      mfProgress;              // +0x68
    float      mfStartX;
    float      mfStartY;
    float      mfEndX;
    float      mfEndY;                  // +0x78
    bool       mbClosing;               // +0x7c
    int        mnData80[2];
    Window*    mpWindow88;              // +0x88
    int        mnData8c;
    Window*    mpWindow90;              // +0x90
    Window*    mpWindow94;              // +0x94
    Window*    mpWindow98;              // +0x98
    void Update(float fTime);
};

// @ 0x00e313c0
void Card::Update(float fTime)
{
    if (mbClosing) {
        mfProgress -= fTime * 0.4f;
        if (mfProgress <= 0.0f) {
            mbClosing = false;
            mfProgress = 0.0f;
        }
        if (mfProgress <= 0.0f) {
            mpWindow94->SetFlag(1, 0);
            return;
        }
        mpWindow94->SetFlag(1, 1);
    }
    else {
        if (mfProgress >= 1.0f) {
            mpWindow88->SetFlag(1, 1);
            mpWindow90->SetFlag(1, 1);
            mpWindow98->SetFlag(1, 1);
            return;
        }
        for (Step* i = mSteps.begin(), *iEnd = mSteps.end(); i != iEnd; ++i) {
            const float f = min_(i->mfLeft, i->mfRate * fTime);
            mfProgress += f;
            i->mfLeft -= f;
            if (i->mfLeft <= 0.0f)
                mSteps.erase(i);
        }
        if (!(mfProgress > 0.0f))
            return;
        mpWindow94->SetFlag(1, 1);
    }
    mpWindow94->SetLocation((mfEndX - mfStartX) * mfProgress, mfEndY - mfStartY);
}
}  // namespace port_00e313c0
