// Slice s00f3cf10: an editor-side "catalog / thumbnail" helper class.
// Optimized module: /O2 /MD /Gy /EHsc /TP.
//
// Recovered `this` offsets (used directly to avoid anonymous-field layout drift):
//   +0x10  Inner*  (Inner+0x68 = mode: 0/2)
//   +0x18  int f18, +0x1c char f1c
//   +0x30  void* f30, +0x38 ImageRes
//   +0x8c  int f8c
//   +0xb4  int** fB4, +0xb8 int fB8
//   +0xe8 int fE8, +0xf0 int fF0
//   +0x124 char f124
typedef unsigned int uint32_t;
#include <intrin.h>

void* operator new(unsigned sz, const char* tag, int, int, int, int);   // 0x00f473a0

// VFN(o, off, R, args): call virtual slot at byte offset `off` of o (thiscall).
#define VFN(o, off, R, args) ((R (__thiscall*)args)(*(void***)(o))[(off) / 4])
#define I(p, off) (*(int*)((char*)(p) + (off)))
#define PI(p, off) (*(void**)((char*)(p) + (off)))
#define F(off) (*(int*)((char*)this + (off)))

// Atomic intrusive refcount at +8 (decrement, re-read, restore on underflow), as inlined by the original.
static inline void ReleaseRef(void* o) {
    volatile long* c = (volatile long*)((char*)o + 8);
    _InterlockedExchangeAdd(c, -1);
    long n = _InterlockedExchangeAdd(c, 0);
    if (n < 1) _InterlockedExchangeAdd(c, 1);
    else _InterlockedExchangeAdd(c, 0);
}
static inline void AssignRef(void** slot, void* nv) {
    void* old = *slot;
    if (nv != old) {
        if (nv) _InterlockedExchangeAdd((volatile long*)((char*)nv + 8), 1);
        *slot = nv;
        if (old) ReleaseRef(old);
    }
}

struct IObj20 {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0C();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1C();
    virtual void* v20(int, int, int);
};
struct cImgRes { void GetImageResource(void* p); };
struct cLayoutCollection { void Show(); };

struct ResKey { int a, b, c; };
struct Iter8 { char* node; char** bucket; Iter8() {} };    // eastl hashtable_iterator (8 bytes, returned via sret)
struct Hashtable {
    int pad0; char** mpBucketArray; unsigned mnBucketCount;
    Iter8 find(const unsigned& k) const;   // 0x00645ed0
};
struct EStr3 { char* b; char* e; char* c; };    // eastl::string begin/end/capacity
struct EStrHolder {
    void assign(const char* b, const char* e);   // 0x00454cb0
};

// Panel object created by FUN_00f3cf10 (0x2c bytes, vtable 0x1462d70): ref counted, with an eastl::string at +0x18.
struct BObj {
    BObj();   // 0x00760c00
    virtual void AddRef(); virtual void Release();
};
struct PanelObj {
    PanelObj() {
        mCount = 0;
        mB = 0; mImg = 0;
        str.b = (char*)0x1667bac; str.e = (char*)0x1667bac; str.c = (char*)0x1667bad;
    }
    virtual void v0();       // 0x00b60300 (vtable 0x01462d70)
    virtual void AddRef();   // 0x00804910
    virtual void Dtor2();    // 0x00834200
    int mCount;
    float mFloat; int mZero;
    BObj* mB; void* mImg;
    EStr3 str;
    int pad24; int mId;
};
struct XObjA { void FUN_00c3aa40(void* position, void* orientation); };
struct XObjB { XObjB* FUN_00c04590(); };
struct cHerd { void SetPosition(void* pos); };
struct XObjC { void FUN_00b48770(void* h, void* q); };
struct Obj30 {
    Obj30();   // 0x009986e0
    virtual void AddRef(); virtual void Release(); int pad[10];
};
struct cPlanet {
    void* GetName();   // 0x00c707e0
};
struct cPlanetModel { float FUN_00b7e4d0(); };

struct cSec3 {
    virtual void v00();
    int   FUN_00ebebc0();
    void  FUN_00f3cf10(bool p);
    void  FUN_00f3d210();
    void  FUN_00f3d3e0(int a1, ResKey* key, int* out);
    void  FUN_00f3d7e0(int unused);   // ret 4: one ignored stack arg
    void* FUN_00f3d780(int p);
    void* FUN_00f3d880();
    void  FUN_00f3d8a0();
    void  FUN_00f3d8c0(char p);
    void  FUN_00f3d900();
    void  FUN_00f3da90(char* p, void* q);
    void* FUN_00f3dc70(int p);
    float FUN_00f3dce0(int* v);
    void  FUN_00f3bbd0(void* h, int flag);
};

// Externals (defined elsewhere in the binary).
int* FUN_0067dd60();
void* FUN_0067cab0();
void* FUN_0067dd50();
void* FUN_0067ddb0();
void* FUN_00ResMan_GetManager();      // EA::ResourceMan::GetManager (0x67dcd0)
void* SP_GetSaveArea(unsigned);       // 0x6b1f90 (cdecl, 1 arg)
cPlanet* SP_GetActivePlanet();        // 0x1021260
EStr3* ConvertToString8(EStr3* out, void* wname);   // 0x0093c570 (cdecl)
cPlanetModel* SP_PlanetModel();       // 0xb3d350
void operator_delete_arr(void* p);    // 0xf47380
void* FUN_00b18e00(void* h);
XObjC* __cdecl FUN_00b3d310();
struct NounMgr {
    void* GetAvatar();   // 0x00b1fdb0
};
NounMgr* SP_NounManager();   // 0x00b3d300
unsigned FUN_00ef1990(char* a, char* b, float avg);
void FUN_00eeccb0(void* b);
void FUN_00eed720(void* p, void* o, void* o2);
void FUN_00eabf30x(void* p);
extern char* g_16c7aa4;
extern void (*g_DefaultCreateNameFromKey)(ResKey*, void*, void*, void*, int);   // [0x154c468], cdecl
extern float g_016c8884, g_016c8894, g_016c88a4, g_016c88b4, g_016c88c4, g_016c88d4, g_016c88e4, g_016c88f4, g_016c8904, g_016c8914, g_016c8924, g_016c8934, g_016c8944;

// 0x760fd0 (thiscall on the 0x20-byte object), 0xf03ff0 / 0xf04060 (thiscall on the object at g_16c7aa4+0xd8),
// and the helpers called by the hashtable walk.
struct BObjFns { void FUN_00760fd0(int a, int type, int c); };
struct KeyGen { int FUN_00f04060(); void FUN_00f03ff0(int i, ResKey* out, int flag); };
struct XObjD { void FUN_00eabf30(); void FUN_00f0dc10(); };

// 0xf3d260 / 0xf3d5d0 / the 0xf3cf10 call as seen from the callers.
void FUN_00f3d260(void* img, ResKey* key);                       // cdecl
void __stdcall FUN_00f3d5d0(int a1, ResKey* key, int* out);      // stdcall, 3 args
void __stdcall FUN_00f3cf10_nothis(int);                          // callers in this slice don't reload ecx

// ---------------------------------------------------------------------------
// @ 0x00f3cf10
// ---------------------------------------------------------------------------
void cSec3::FUN_00f3cf10(bool p) {
    PanelObj* a = new("Simulator", 0, 0, 0, 0) PanelObj();
    a->AddRef();
    BObj* b = new("Simulator", 0, 0, 0, 0) BObj();
    if (b) b->AddRef();
    void* lst = FUN_0067dd50();
    int n = VFN(lst, 0x68, int, (void*))(lst);
    for (int i = 0; i < n; i++) {
        void* l2 = FUN_0067dd50();
        int* e = VFN(l2, 0x70, int*, (void*, int))(l2, i);
        int t = e[1];
        if (t == 7 || t == 8 || t == 10)
            ((BObjFns*)b)->FUN_00760fd0(e[0], t, e[2]);
    }
    cPlanet* planet = SP_GetActivePlanet();
    int size = p ? 0x100 : 0x80;
    int* res = FUN_0067dd60();
    void* img = VFN(res, 0x3c, void*, (void*, int, int, int, int, int, int, int, int))
        (res, (p == 0) + 0x7eb134c, 0x4694e3b, size, size, 1, 0x208, 0x15, 8);
    if (p)
        AssignRef(&PI(this, 0x34), img);
    else
        AssignRef(&PI(this, 0x30), img);
    EStr3 tmp;
    EStr3* r = ConvertToString8(&tmp, planet->GetName());
    if (r != &a->str)
        ((EStrHolder*)&a->str)->assign(r->b, r->e);
    if (tmp.c - tmp.b > 1 && tmp.b)
        operator_delete_arr(tmp.b);
    a->mFloat = SP_PlanetModel()->FUN_00b7e4d0();
    a->mZero = 0;
    a->mId = 0x57be4886;
    AssignRef(&a->mImg, img);
    BObj* old = a->mB;
    if (b != old) {
        if (b) b->AddRef();
        a->mB = b;
        if (old) old->Release();
    }
    *(char*)((char*)this + 0x124) = 0;
    *(char*)((char*)this + 0x2c) = 0;
    void* mgr = FUN_0067ddb0();
    VFN(mgr, 0x34, void, (void*, void*, int))(mgr, a, size);
    if (b) b->Release();
    VFN(a, 8, void, (void*))(a);
}

// ---------------------------------------------------------------------------
// @ 0x00f3d210
// ---------------------------------------------------------------------------
void cSec3::FUN_00f3d210() {
    int t = *(int*)(*(int*)((char*)this + 0x10) + 0x68);
    switch (t) {
    case 0:
        ((cImgRes*)((char*)this + 0x38))->GetImageResource(*(void**)((char*)this + 0x30));
        break;
    case 2: {
        IObj20* o = (IObj20*)FUN_0067dd60();
        void* r = o->v20(F(0xe8), F(0xf0), 0);
        ((cImgRes*)((char*)this + 0x38))->GetImageResource(r);
        break;
    }
    default:
        break;
    }
}

// ---------------------------------------------------------------------------
// The image manager, seen as the object whose slot +0x1c looks an image up by its key.
struct ImageSource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void* GetImage(ResKey key, int flags);           // +0x1c
};
// @ 0x00f3d260  (resource key -> UI image resource registration)
// ---------------------------------------------------------------------------
struct ResListNode { ResListNode* next; ResListNode* prev; void* data; };
struct ImgRes { int* ptr; unsigned flags; };

void FUN_00f3d260(void* imgv, ResKey* key) {
    ImgRes* img = (ImgRes*)imgv;
    int* res;
    if (img) {
        if (!(img->flags & 1)) {
            void* m = FUN_0067dd60();
            VFN(m, 0x34, void, (void*, void*))(m, img);
        }
        res = img->ptr;
    } else {
        res = 0;
    }
    if (!res) return;
    Obj30* o = new("Simulator", 0, 0, 0, 0) Obj30();   // ctor 0x9986e0
    int* base = 0;
    void* sub = 0;
    if (o) {
        VFN(o, 0, void, (void*))(o);
        sub = (char*)o + 8;
    }
    ResListNode head;
    head.next = &head; head.prev = &head;
    void* mgr = FUN_00ResMan_GetManager();
    VFN(mgr, 0x4c, void, (void*, ResListNode*, int))(mgr, &head, key->b);
    void* found = 0;
    for (ResListNode* n = head.next; n != &head; n = n->next) {
        void* d = n->data;
        if (VFN(d, 0x18, int, (void*))(d) == (int)0xef7d16e1) {
            found = d;
            break;
        }
    }
    I(o, 4) = (int)res;
    VFN(o, 0, void, (void*))(o);
    I(sub, 8) = key->a;
    I(sub, 0xc) = key->b;
    I(sub, 0x10) = key->c;
    mgr = FUN_00ResMan_GetManager();
    VFN(mgr, 0x20, void, (void*, void*, int, void*, void*, int))(mgr, sub, 0, SP_GetSaveArea(0x86ca01c9), found, 0);
    I(o, 4) = 0;
    VFN(o, 0, void, (void*))(o);
    VFN(o, 4, void, (void*))(o);
    VFN(o, 4, void, (void*))(o);
    for (ResListNode* n = head.next; n != &head; ) {
        ResListNode* nx = n->next;
        operator_delete_arr(n);
        n = nx;
    }
    VFN(o, 4, void, (void*))(o);
}

// ---------------------------------------------------------------------------
// An image's atomic use count, at +8.
struct ImageRef {
    static __forceinline void AddRef(void* image) { _InterlockedIncrement(((volatile long*)((char*)image + 8))); }
    static __forceinline void Release(void* image)
    {
        _InterlockedDecrement(((volatile long*)((char*)image + 8)));
        if (_InterlockedExchangeAdd(((volatile long*)((char*)image + 8)), 0) < 1)
            _InterlockedIncrement(((volatile long*)((char*)image + 8)));
        else
            _InterlockedExchangeAdd(((volatile long*)((char*)image + 8)), 0);
    }
    static __forceinline void Assign(void*& slot, void* image)
    {
        void* const old = slot;
        if (image != old) {
            if (image)
                AddRef(image);
            slot = image;
            if (old)
                Release(old);
        }
    }
    static __forceinline void Clear(void*& slot)
    {
        void* const old = slot;
        if (old) {
            slot = 0;
            Release(old);
        }
    }
};
// @ 0x00f3d3e0
// ---------------------------------------------------------------------------
void cSec3::FUN_00f3d3e0(int a1, ResKey* key, int* out)
{
    void* const manager = FUN_00ResMan_GetManager();
    void* const area = SP_GetSaveArea(0x86ca01c9);
    for (int i = 0; i < 4; ++i) {
        ResKey name = *key;
        name.b = 0x2f7d0004;
        name.c = (key->c & ~0xff) | ((i + 1) & 0xff);
        g_DefaultCreateNameFromKey(&name, out, manager, area, a1);
        VFN(manager, 0x80, void, (void*, ResKey*, int))(manager, &name, *out);
        void*& slot = ((void**)((char*)this + 0x3c))[i];
        void* image = 0;
        switch (((int*)((char*)PI(this, 0x10) + 0x68))[i]) {
        case 0:
            image = PI(this, 0x34);
            break;
        case 1:
            image = slot;
            break;
        case 2:
            image = ((ImageSource*)FUN_0067dd60())->GetImage(((ResKey*)((char*)this + 0xf4))[i], 0);
            ((int*)((char*)PI(this, 0x10) + 0x68))[i] = 1;
            break;
        case 3:
            ImageRef::Clear(slot);
            continue;
        }
        FUN_00f3d260(image, &name);
        void* const picture = ((ImageSource*)FUN_0067dd60())->GetImage(name, 0);
        ImageRef::Assign(slot, picture);
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3d5d0
// ---------------------------------------------------------------------------
void __stdcall FUN_00f3d5d0(int a1, ResKey* key, int* out)
{
    void* const manager = FUN_00ResMan_GetManager();
    void* const area = SP_GetSaveArea(0x86ca01c9);
    KeyGen* const images = *(KeyGen**)(g_16c7aa4 + 0xd8);
    for (int i = 0, count = images->FUN_00f04060(); i < count; ++i) {
        ResKey name = *key;
        name.b = 0x2f7d0004;
        name.c = (key->c & ~0xff) | ((i - 0x9c) & 0xff);
        g_DefaultCreateNameFromKey(&name, out, manager, area, a1);
        VFN(manager, 0x80, void, (void*, ResKey*, int))(manager, &name, *out);
        ResKey image = { 0, 0, 0 };
        images->FUN_00f03ff0(i, &image, 0);
        void* const first = ((ImageSource*)FUN_0067dd60())->GetImage(image, 0);
        FUN_00f3d260(first, &name);
        name.c = (key->c & ~0xff) | ((i - 0x38) & 0xff);
        g_DefaultCreateNameFromKey(&name, out, manager, area, a1);
        VFN(manager, 0x80, void, (void*, ResKey*, int))(manager, &name, *out);
        images->FUN_00f03ff0(i, &image, 1);
        void* const second = ((ImageSource*)FUN_0067dd60())->GetImage(image, 0);
        FUN_00f3d260(second, &name);
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3d780  (look up the object registered for a noun id; the avatar maps to the cached avatar)
// ---------------------------------------------------------------------------
void* cSec3::FUN_00f3d780(int p) {
    if (p == F(0x8c)) {
        return SP_NounManager()->GetAvatar();
    }
    void* res = 0;
    Hashtable* ht = (Hashtable*)((char*)this + 0xb0);
    Iter8 it = ht->find(*(unsigned*)(p + 0x228));
    if (ht->mpBucketArray[ht->mnBucketCount] != it.node)
        res = *(void**)(it.node + 4);
    return res;
}

// ---------------------------------------------------------------------------
// @ 0x00f3d7e0  (walk the hashtable of registered objects, post-process by type id)
// ---------------------------------------------------------------------------
void cSec3::FUN_00f3d7e0(int) {
    Iter8 it;
    it.bucket = (char**)F(0xb4);
    it.node = *it.bucket;
    if (!it.node) {
        ++it.bucket;
        if (*it.bucket == 0) {
            do { ++it.bucket; } while (*it.bucket == 0);
        }
        it.node = *it.bucket;
    }
    char** bkt = it.bucket;
    char* n = it.node;
    _ReadWriteBarrier();
    char* end = ((char**)F(0xb4))[F(0xb8)];
    while (n != end) {
        void* o = *(void**)(n + 4);
        int t = VFN(o, 0x20, int, (void*))(o);
        if (t == 0x74e0069) {
            void* q = VFN(o, 0xc, void*, (void*, int))(o, t);
            ((XObjD*)q)->FUN_00eabf30();
        } else {
            t = VFN(o, 0x20, int, (void*))(o);
            if (t == 0x7b38ba7) {
                void* q = VFN(o, 0xc, void*, (void*, int))(o, t);
                ((XObjD*)q)->FUN_00f0dc10();
            }
        }
        n = *(char**)(n + 8);
        while (!n) {
            ++bkt;
            n = *bkt;
        }
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3d880
// ---------------------------------------------------------------------------
void* cSec3::FUN_00f3d880() {
    int iVar1 = FUN_00ebebc0();
    if (iVar1 != 0) {
        return FUN_00f3d780(iVar1);
    }
    return 0;
}

// ---------------------------------------------------------------------------
// @ 0x00f3d8a0
// ---------------------------------------------------------------------------
void cSec3::FUN_00f3d8a0() {
    if (*(char*)((char*)this + 0x124) != 0) {
        FUN_00f3cf10_nothis(0);
        *(char*)((char*)this + 0x124) = 0;
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3d8c0
// ---------------------------------------------------------------------------
void cSec3::FUN_00f3d8c0(char p) {
    if (*(int*)((char*)this + 0x18) == 0) {
        FUN_00f3cf10_nothis(0);
        *(int*)((char*)this + 0x18) = 1;
        *(char*)((char*)this + 0x1c) = (p == 0);
        cLayoutCollection* c = (cLayoutCollection*)FUN_0067cab0();
        c->Show();
    }
}

static inline bool AnyFlag(unsigned v) {
    return ((v >> 4) & 1) || ((v >> 1) & 1) || ((v >> 2) & 1);
}

// ---------------------------------------------------------------------------
// A slot of the sparse node table, with the node's state bits.
struct NodeState {
    int      m_00;
    char     m_pad04[0x220];
    unsigned m_flags;                       // +0x224
    unsigned m_id;                          // +0x228
    char     m_pad22c[8];
    bool Test(int bit) const { return ((m_flags >> bit) & 1) != 0; }
    bool IsShown() const { return Test(4) || Test(1) || Test(2); }
};
struct NodeSlot { unsigned m_bits; NodeState m_node; };     // 0x238 bytes
struct NodeTable {
    NodeSlot* m_begin;
    NodeSlot* m_end;
    int       m_08[3];
    unsigned  m_first;
    NodeSlot* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    NodeSlot* end() const { return m_end; }
};
static __forceinline void* FindNodeObject(Hashtable& map, const unsigned& id)
{
    void* result = 0;
    Iter8 it = map.find(id);
    if (map.mpBucketArray[map.mnBucketCount] != it.node)
        result = *(void**)(it.node + 4);
    return result;
}
struct NodeHider { void SetHidden(void* object, bool hidden); };    // 0x00f3bbd0
// Walks the used slots of the sparse table.
struct NodeIterator
{
    NodeSlot* m_current;
    NodeIterator(NodeSlot* current) : m_current(current) {}
    static bool IsLast(const NodeSlot* slot) { return ((slot->m_bits >> 30) & 1) != 0; }
    static bool IsEmpty(const NodeSlot* slot) { return ((slot->m_bits >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const NodeSlot* const current = m_current;
            ++m_current;
            if (IsLast(current))
                break;
        } while (IsEmpty(m_current));
    }
};
// @ 0x00f3d900
// ---------------------------------------------------------------------------

void cSec3::FUN_00f3d900()
{
    if (PI(this, 0x8c)) {
        void* const object = FUN_00f3d780(F(0x8c));
        if (object)
            ((NodeHider*)this)->SetHidden(object, !((NodeState*)PI(this, 0x8c))->IsShown());
    }
    NodeIterator it((*(NodeTable*)((char*)PI(this, 0x10) + 0x2c10)).begin());
    for (NodeSlot* const end = (*(NodeTable*)((char*)PI(this, 0x10) + 0x2c10)).end(); end != it.m_current; it.Next()) {
        NodeState* const node = &it.m_current->m_node;
        void* const object = (node == (NodeState*)PI(this, 0x8c)) ? SP_NounManager()->GetAvatar() : FindNodeObject(*(Hashtable*)((char*)this + 0xb0), node->m_id);
        if (object) {
            const bool hidden = !node->IsShown();
            char* const info = (char*)FUN_00b18e00(object);
            *(bool*)(info + 0x6e) = !hidden;
            char* const part = (char*)VFN(info, 0xac, void*, (void*))(info);
            if (part) {
                if (!hidden) {
                    I(part, 4) |= 8;
                    part[0x5c] = 1;
                } else
                    I(part, 4) &= ~8;
            }
        }
    }
}

// ---------------------------------------------------------------------------
// Views of the objects FUN_00f3da90 moves.
struct Vec3i { int x, y, z; };
struct Quat4i { int x, y, z, w; };
struct PlacedEntity { int m_id; Vec3i m_position; Quat4i m_orientation; float m_scale; };   // +4, +0x10, +0x20
struct OwnerState { char m_pad[0x150]; Vec3i m_position; Quat4i m_orientation; float m_scale; };   // +0x150, +0x15c, +0x16c
struct SpatialPart {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void* GetPosition();                           // +0x2c
    virtual void* GetOrientation();                          // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetTransform(const Vec3i* position, const Quat4i* orientation);   // +0x44
};
struct SpatialPartA {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void* GetPosition();                             // +0x2c
    virtual void* GetOrientation();                          // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetTransform(const Vec3i* position, const Quat4i* orientation);   // +0x44
};
struct PartABase { virtual void p0(); char m_pad04[0x30]; };
struct PartA : PartABase, SpatialPartA {};                // the part is at +0x34
struct PartBBase { virtual void p0(); char m_pad04[0xbc]; };
struct PartB : PartBBase, SpatialPart {};                 // the part is at +0xc0
struct VObject { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* QueryInterface(unsigned id); };
struct VInfo {
    virtual void v0();    virtual void v1();    virtual void v2();    virtual void v3();    virtual void v4();    virtual void v5();    virtual void v6();
    virtual void v7();    virtual void v8();    virtual void v9();    virtual void v10();    virtual void v11();    virtual void v12();    virtual void v13();
    virtual void SetPosition(const Vec3i* position);         // +0x38
    virtual void SetOrientation(const Quat4i* orientation);  // +0x3c
    virtual void SetScale(float scale);                      // +0x40
    virtual void v17();    virtual void v18();    virtual void v19();    virtual void v20();
    virtual void v21();    virtual void v22();    virtual void v23();    virtual void v24();    virtual void v25();    virtual void v26();    virtual void v27();
    virtual void v28();    virtual void v29();    virtual void v30();    virtual void v31();    virtual void v32();    virtual void Changed();                                  // +0x84
};
// @ 0x00f3da90
// ---------------------------------------------------------------------------
void cSec3::FUN_00f3da90(char* p, void* q)
{
    PlacedEntity* const entity = (PlacedEntity*)p;
    if (entity == (PlacedEntity*)PI(this, 0x8c)) {
        ((OwnerState*)PI(this, 0x10))->m_orientation = entity->m_orientation;
        ((OwnerState*)PI(this, 0x10))->m_position = entity->m_position;
        ((OwnerState*)PI(this, 0x10))->m_scale = entity->m_scale;
    }
    VObject* const object = (VObject*)FUN_00f3d780((int)entity);
    char* const info = (char*)FUN_00b18e00(object);
    ((VInfo*)info)->SetPosition(&entity->m_position);
    ((VInfo*)info)->SetOrientation(&entity->m_orientation);
    ((VInfo*)info)->SetScale(entity->m_scale);
    if (object) {
        if (PartA* const a = (PartA*)object->QueryInterface(0xb033b403))
            ((XObjA*)a)->FUN_00c3aa40(a->GetPosition(), a->GetOrientation());
        if (PartB* const b = (PartB*)object->QueryInterface(0xd0036e08)) {
            SpatialPart* const spatial = b;
            void* const position = spatial->GetPosition();
            ((cHerd*)((XObjB*)b)->FUN_00c04590())->SetPosition(position);
            FUN_00eeccb0(b);
            spatial->SetTransform(&entity->m_position, &entity->m_orientation);
        }
    }
    FUN_00b3d310()->FUN_00b48770(object, q);
    FUN_00eed720(entity, info, info + 0xa8);
    info[0xa7] = 1;
    ((VInfo*)info)->Changed();
    if (entity == (PlacedEntity*)PI(this, 0x8c)) {
        ((OwnerState*)PI(this, 0x10))->m_position = entity->m_position;
        ((OwnerState*)PI(this, 0x10))->m_orientation = entity->m_orientation;
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3dc70  (noun id -> entry in the Inner's 0x238-byte element table)
// ---------------------------------------------------------------------------
void* cSec3::FUN_00f3dc70(int p) {
    if (p == (int)SP_NounManager()->GetAvatar())
        return (void*)F(0x8c);
    void* res = 0;
    Hashtable* ht = (Hashtable*)((char*)this + 0x90);
    Iter8 it = ht->find(*(unsigned*)&p);
    if (ht->mpBucketArray[ht->mnBucketCount] != it.node) {
        int idx = I(it.node, 4);
        res = (char*)I(F(0x10), 0x2c10) + idx * 0x238 + 4;
    }
    return res;
}

// ---------------------------------------------------------------------------
// @ 0x00f3dce0  (weighted average of 12 ints, clamped against an element count scaled by 1/1024)
// ---------------------------------------------------------------------------
float cSec3::FUN_00f3dce0(int* v) {
    float avg = (((((float)v[11] * g_016c8934 + (float)v[10] * g_016c8924) + (float)v[9] * g_016c8914)
                  + (float)v[8] * g_016c8904 + (float)v[7] * g_016c88f4 + (float)v[6] * g_016c88e4)
                 + ((((((float)v[5] * g_016c88d4 + (float)v[4] * g_016c88c4) + (float)v[3] * g_016c88b4)
                      + (float)v[2] * g_016c88a4) + (float)v[1] * g_016c8894) + (float)v[0] * g_016c8884))
                / g_016c8944;
    char* inner = (char*)F(0x10);
    char* end = (char*)I(inner, 0x2c14);
    char* beg;
    if ((unsigned)I(inner, 0x2c24) < 0x3fffffff)
        beg = (char*)(I(inner, 0x2c24) * 0x238 + I(inner, 0x2c10));
    else
        beg = end;
    unsigned cnt = FUN_00ef1990(beg, end, avg) + 1;
    float x = (float)cnt * 0.0009765625f;
    return x > avg ? x : avg;
}
// --- equivalence checker address annotations
    void* operator new(unsigned int, char*, int, int, int, int); // 0x00f473a0
    void ConvertToString8(...); // 0x0093c570

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct cPlanet {
    void GetName(); // 0x00c707e0
};
struct EStrHolder {
    void assign(char*, char*); // 0x00454cb0
};
struct BObj {
    BObj(); // 0x00760c00
};
struct Obj30 {
    Obj30(); // 0x009986e0
};
}
