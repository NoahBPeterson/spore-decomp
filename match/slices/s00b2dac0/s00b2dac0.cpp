// Slice s00b2dac0 (cl2 #177): 0x00b2e010, a 2 KB "populate N game nouns on a planet" manager method.
//
// The object (SpawnMgr) owns two eastl::multimap-like red-black trees of
// (uint64 key -> AutoRefCount<Entry>): an "active" tree at +0x1ac (anchor +0x1b0, size +0x1c0)
// and a "pool" tree at +0x1c8 (keyed by entry type).  The method (ret 0x1c, 7 args) is
//   Spawn(type, perRec, key, recs, nRecs, scale)
// For each of nRecs 0x4c-byte placement records it places perRec entries of the given type
// (1 or 3) at random world positions on the current planet, either reusing pooled entries of
// that type (those are then moved to the active tree under `key`), creating new ones through
// the noun manager, or stealing the farthest active entry of that type.
#include "types.h"

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef uint64_t u64;

inline void* operator new(unsigned int, void* p) { return p; }

extern "C" void* op_new(u32 size, const char* name, int a, int b, const char* file, int line);  // 0xf473a0
extern "C" void  op_del_arr(void* p);                                                         // 0xf47380

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Quat { float x, y, z, w; };

// ---- refcounted game entry ------------------------------------------------
struct Entry {
    virtual void AddRef();           // slot 0 (declared only: out-of-line vcall)
    virtual void Release();          // slot 1
    void Activate(int a, int b);     // 0xc3f8b0 thiscall ret 8
    char pad0[0x34 - 4];
    void* placer;                    // +0x34: sub-object with its own vtable (not a pointer; address-of only)
    char pad1[0x110 - 0x38];
    int type;                        // +0x110
    void* Placer() { return (char*)this + 0x34; }
};

// Placer sub-object vtable slots: 0x38 SetPos(const Vec3*), 0x3c SetOrient(const Quat*), 0xac GetModel()
// Placer data: byte +0x71 (flag), +0x75 (flag)
struct Model { void* obj; u32 flags; };
typedef void  (__thiscall *VFn1)(void*, const void*);
typedef Model* (__thiscall *VFnM)(void*);
typedef void  (__thiscall *VFnObj)(void*, Model*, int);

static inline void PlaceEntry(Entry* e, const Vec3* pos, const Quat* q)
{
    void* pl = e->Placer();
    ((VFn1)(*(void***)pl)[0x38 / 4])(pl, pos);
    ((VFn1)(*(void***)pl)[0x3c / 4])(pl, q);
    ((u8*)pl)[0x75] = 1;
    ((u8*)pl)[0x71] = 0;
    VFnM getm = (VFnM)(*(void***)pl)[0xac / 4];
    if (getm(pl)) {
        Model* m = getm(pl);
        m->flags |= 1;
        m = getm(pl);
        ((VFnObj)(*(void***)m->obj)[0x16c / 4])(m->obj, m, 1);
        e->Activate(1, 0);
    }
}

// ---- smart pointer --------------------------------------------------------
struct Ref {
    Entry* p;
    Ref() : p(0) {}
    Ref(Entry* e) : p(e) { if (e) e->AddRef(); }
    void Adopt(Entry* e) { p = e; if (e) e->AddRef(); }
    Ref(const Ref& r) : p(r.p) { Entry* q = r.p; if (q) q->AddRef(); }
    ~Ref() { if (p) p->Release(); }
};

// eastl::vector<Ref> with sp_vector_allocator
extern "C" Ref* eastl_copy_impl(Ref* first, Ref* last, Ref* dest);   // 0x6782c0
struct PVec {
    Ref* b; Ref* e; Ref* c;
    void DoInsertValue(Ref* pos, const Ref* val);    // 0xaea5d0 thiscall ret 8
    void push_back(const Ref& r)
    {
        if (e < c) { new (e) Ref(r); ++e; }
        else DoInsertValue(e, &r);
    }
    unsigned size() const { return (unsigned)(e - b); }
    void erase(Ref* first, Ref* last)
    {
        Ref* i = eastl_copy_impl(last, e, first);
        for (Ref* q = i; q < e; ++q) q->~Ref();
        e -= (last - first);
    }
    void clear() { erase(b, e); }
    ~PVec()
    {
        for (Ref* q = b; q < e; ++q) q->~Ref();
        if (b && ((u32*)b)[-1]) op_del_arr(b);
    }
};

// ---- red-black trees ------------------------------------------------------
struct Pair { u64 key; Ref val; Pair(u64 k, const Ref& v) : key(k), val(v) {} };
struct NodeBase { NodeBase* right; NodeBase* left; NodeBase* parent; int color; };
struct Node : NodeBase { Pair kv; };
struct NodeRange { Node* first; Node* last; };

extern "C" Node* RBTreeIncrement(Node* n);                                    // 0x921580
extern "C" void  RBTreeErase(Node* n, Node* anchor);                           // 0x921880
extern "C" void  RBTreeInsert(Node* n, Node* parent, Node* anchor, bool left); // 0x9216a0

struct Tree {
    u32 cmp;
    NodeBase anchor;
    u32 size;
    u32 alloc;
    void EqualRange(NodeRange* out, const u64* key);       // 0xb02430 thiscall ret 8
    void Erase(Node** out, Node* first, Node* last);       // 0xb2ca80 thiscall ret 0xc
};

// ---- world helpers --------------------------------------------------------
struct PlanetModelT {
    Vec3* MakeRandomWorldPosition(Vec3* out, const void* rec, float a, float b);   // 0xb81780 ret 0x10
    Vec3* GetUp(Vec3* out, const Vec3* pos);                                      // 0xb7e3b0 ret 8
    Quat* BuildSurfaceOrientation(Quat* out, const Vec3* pos);                    // 0xb7f190 ret 8
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* dir);                 // 0xb815a0 ret 8
};
PlanetModelT* PlanetModel();                                                      // 0xb3d350
struct NounMgr {
    Entry* Create(u32 noun, u32 kind, u32 z, const Vec3* pos, const Quat* q);   // 0xb23650 ret 0x14
    void* GetAvatar();                                                          // 0xb1fdb0
    void  RemoveNoun(void* noun);                                               // 0xb225d0 (ret 4)
};
NounMgr* NounManager();                                                           // 0xb3d300
void  OrthogonalVector(Vec3* out, const Vec3* in);                                // 0x6985b0
Quat* QuaternionFromFacingAndUp(Quat* out, const Vec3* facing, const Vec3* up);   // 0x69b600
void  SortByDistance(Ref* b, Ref* e, Vec3 cam);                                   // 0xb2d3a0

struct Viewer { void GetCameraLocationInfo(Vec3* pos, Vec3* extra, int a, int b); }; // 0x7c3d30 ret 0x10
void* SP_App();                                                                   // 0x67dd10
static inline void* VCall0(void* o, int off) { return ((void* (__thiscall *)(void*))(*(void***)o)[off / 4])(o); }

extern Vec3 g_defaultCam;     // 0x167e0a0
extern int  g_maxEntries;     // 0x1568cf0 (initial 60)

struct Rec {
    u16 a, b;
    float f[4];
    Vec3 v0, v1, v2;
    char pad[0x4c - 0x38];
};
struct LocalRec {
    u16 a, b;
    float f[4];
    Vec3 v0, v1, v2;
};

struct SpawnMgr {
    char pad[0x1ac];
    Tree active;       // +0x1ac (anchor +0x1b0, size +0x1c0)
    Tree pool;         // +0x1c8 (anchor +0x1cc)

    // @ 0x00b2e010
    void Spawn(int type, int perRec, u64 key, const Rec* recs, unsigned nRecs, float scale);
};

void SpawnMgr::Spawn(int type, int perRec, u64 key, const Rec* recs, unsigned nRecs, float scale)
{
    if (nRecs == 0) return;
    bool flagged = false;
    u32 kind;
    switch (type) {
    case 1:
        kind = 0x0b25e449;
        break;
    case 3:
        kind = 0x950109e8;
        flagged = true;
        break;
    default:
        return;
    }

    PVec vec = { 0, 0, 0 };
    int vecCount = 0;
    for (Node* n = (Node*)active.anchor.left; n != (Node*)&active.anchor; n = RBTreeIncrement(n)) {
        Ref t(n->kv.val);
        if (t.p->type == type) {
            vec.push_back(t);
            ++vecCount;
        }
    }

    Vec3 cam = g_defaultCam;
    Vec3 camExtra;
    Viewer* viewer = (Viewer*)VCall0(VCall0(SP_App(), 0x50), 0x1c);
    if (viewer) viewer->GetCameraLocationInfo(&cam, &camExtra, 0, 0);
    SortByDistance(vec.b, vec.e, cam);

    Tree* poolTree = &pool;
    u64 typeKey = (__int64)type;
    NodeRange range;
    poolTree->EqualRange(&range, &typeKey);
    Node* cursor = range.first;
    Node* last = range.last;
    int rangeCount = 0;
    for (Node* n = range.first; n != last; ) {
        n = RBTreeIncrement(n);
        ++rangeCount;
    }

    const Rec* r = recs;
    for (unsigned ri = nRecs; ri != 0; --ri, ++r) {
        LocalRec rec;
        rec.a = r->a; rec.b = r->b;
        rec.f[0] = r->f[0]; rec.f[1] = r->f[1]; rec.f[2] = r->f[2]; rec.f[3] = r->f[3];
        rec.v0 = r->v0; rec.v1 = r->v1; rec.v2 = r->v2;
        if (perRec <= 0) continue;
        int idx = rangeCount + vecCount;
        for (int k = perRec; k != 0; --k) {
            Vec3 pos;
            PlanetModel()->MakeRandomWorldPosition(&pos, rec.f, scale * 2.0f, scale * 3.0f);
            Quat q;
            if (flagged) {
                Vec3 up;
                PlanetModel()->GetUp(&up, &pos);
                Vec3 facing;
                OrthogonalVector(&facing, &up);
                Quat tq;
                q = *QuaternionFromFacingAndUp(&tq, &facing, &up);
            } else {
                Quat tq;
                q = *PlanetModel()->BuildSurfaceOrientation(&tq, &pos);
            }

            Ref er;
            if (cursor != last) {
                // reuse a pooled entry
                Entry* pe = cursor->kv.val.p;
                if (pe) {
                    er.Adopt(pe);
                    PlaceEntry(pe, &pos, &q);
                }
                cursor = RBTreeIncrement(cursor);
            } else if (idx < g_maxEntries) {
                // create a new entry
                er.Adopt(NounManager()->Create(0x3a2511e, kind, 0, &pos, &q));
                ++vecCount;
                ++idx;
            } else {
                // steal the farthest active entry of this type
                if (vec.size() == 0) continue;
                er.Adopt(vec.e[-1].p);
                vec.e = vec.e - 1;
                if (vec.e->p) vec.e->p->Release();
                for (Node* n = (Node*)active.anchor.left; n != (Node*)&active.anchor; n = RBTreeIncrement(n)) {
                    if (er.p == n->kv.val.p) {
                        --active.size;
                        RBTreeIncrement(n);
                        RBTreeErase(n, (Node*)&active.anchor);
                        if (n->kv.val.p) n->kv.val.p->Release();
                        op_del_arr(n);
                        break;
                    }
                }
                PlaceEntry(er.p, &pos, &q);
            }

            if (er.p) {
                Pair tmp(key, er);
                Node* y = (Node*)&active.anchor;
                Node* x = (Node*)active.anchor.parent;
                while (x) {
                    y = x;
                    if (x->kv.key <= key) x = (Node*)x->right;
                    else x = (Node*)x->left;
                }
                bool left = !(y == (Node*)&active.anchor || key < y->kv.key);
                Node* nn = (Node*)op_new(0x20, "Simulator", 0, 0,
                    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
                new (&nn->kv) Pair(tmp);
                RBTreeInsert(nn, y, (Node*)&active.anchor, left);
                ++active.size;
            }
        }
    }

    Node* ign;
    poolTree->Erase(&ign, range.first, cursor);
    vec.clear();
}

// ==== city display strategy (SP::cCityDisplayStrategy, 0x00b2dac0 / 0x00b2e830)
//
// Retail layout (recovered from the asm, not the 2008 PDB):
//   +0x20  state dword (bit 0 = layer active)
//   +0x154 max drawn entry count (property 0x28bd2fd)
//   +0x15c list head / +0x160 list end of 0x18-byte city records
//   +0x170 intrusive list of nouns (nodes are 0x10 bytes: next, prev, noun, colour)

struct CityNoun;
struct ObstacleMgr;

struct CityRec {
    u32         m0;      // +0x00
    u32         m4;      // +0x04
    u32         m8;      // +0x08
    u32         mC;      // +0x0c
    void*       mNoun;   // +0x10
    u32         m14;     // +0x14

    CityRec* Construct(u32 a, u32 b, u32 c, void* ref);        // 0x00b2a620 (SgEntry ctor, thiscall, ret 0x10)
    void Destroy();                                             // 0x00b2a650 (SgEntry dtor, thiscall)
};

struct CityRecList {
    CityRec* mBegin;                                            // +0x00
    CityRec* mEnd;                                              // +0x04
    CityRec* FUN_00b2a8d0(void* a, void* b);                     // 0xb2a8d0 (ret 8)
    void push(const CityRec& rec);                               // 0xb2d9a0 (thiscall, ret 4)
    CityRec* erase(CityRec* rec);                                // 0xb2d160 (thiscall, ret 4)
};

struct CityMapNode {
    CityMapNode* mNext;                                         // +0x00
    CityMapNode* mPrev;                                         // +0x04
    CityNoun*    mNoun;                                         // +0x08
    u32          mColor;                                        // +0x0c
};

struct CityMap {
    CityMapNode* mHead;                                         // +0x00 (== &mMap when empty)
    CityMapNode* mTail;                                         // +0x04
};

struct CityNoun {
    char pad00[0x34];
    u8   mFlags34;                                              // +0x34 (bit 2 = fresh)
    char pad35[0x38 - 0x35];
    float m38;                                                  // +0x38
    float m3C;                                                  // +0x3c
    float m40;                                                  // +0x40
    char pad44[0x50 - 0x44];
    void* m50;                                                  // +0x50
    char pad54[0x5c - 0x54];
    void* m5C;                                                  // +0x5c
    char pad60[0x68 - 0x60];
    float m68;                                                  // +0x68
    char pad6C[0x7c - 0x6c];
    char mKey7C[0xc];                                           // +0x7c species key
    int  mState88;                                              // +0x88

    u32   GetScriptId();                                        // 0x00b72320 (thiscall, no arguments)
    void* FUN_00b73e70();                                       // 0x00b73e70 (field getter reached with the noun in ECX)
    void  SetFlag(bool on);                                     // 0x00b73de0 (thiscall, ret 4)
    void  FUN_00b73f30(float f, CityRec* rec);                  // 0x00b73f30 (thiscall, ret 8)
};

struct PropDesc {
    char pad00[0x12]; u16 mType12;
    const float* GetFloat();                                    // 0x0041ea70 (thiscall, no arguments)
};

struct Props {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual u8 GetProperty(u32 id, PropDesc** out);             // vt[0x24] (ret 8)
};
extern Props* g_sAppProperties;                                 // 0x15fd918
extern float  g_layerScale;                                     // 0x13f781c
extern "C" void TryGetUIntProperty(Props* p, u32 id, u32* out); // 0x410370 (ret 0xc)
void* GetCurrentGameMode();                                     // 0xb5b800

static inline void* GetViewer()                                 // app vt[0x50] -> vt[0x1c]
{
    void* app = VCall0(SP_App(), 0x50);
    return app ? VCall0(app, 0x1c) : 0;
}

struct PointerVec {                                             // the query result vector
    int* begin;
    int* end;
    int* cap;
};
struct ObstacleMgr {
    void* FindById(u32 a, u32 b, u32 c);                        // 0xb74e90 (ret 0xc)
    void  Remove(void* o);                                      // 0xb74ef0 (ret 4)
    void  Query(const float* pos, PointerVec* out, u32 kind, float height, char flag, const float* extra);   // 0xb79c30 (ret 0x18)
    u64   Fn_00b72410(u32 hi, u32 lo);                          // 0xb72410 (thiscall, ret 8; ECX unused)
};
struct CityLayer {                                              // per-noun scratch object built by 0x0040ce80
    u16  hit;                                                   // +0x00 (out parameter of 0xb2b430)
    u16  bump;                                                  // +0x02
    char pad04[0x0c];
    float bumpFlag;                                             // +0x10
    char pad14[0x0c];
    CityLayer* Init(void* layer);                               // 0x0040ce80 (thiscall, ret 4)
};
struct SpeciesMgrCity {
    const void* GetPlantProfile(const void* key);               // 0x004df440 (thiscall, ret 4)
};
SpeciesMgrCity* FUN_00401090();                                 // 0x00401090 (returns the species manager; the stack argument is not read)

extern "C" Vec3* Vector3_Normalize(Vec3* out, const Vec3* in);                // 0x436ce0
extern "C" void* FUN_00b2b830(void* first, void* last, void* end);            // 0xb2b830 (ret 0xc)
extern "C" void* memmove(void* dst, const void* src, unsigned int n);           // 0x11e0744

class cCityDisplayStrategy
{
public:
    void DrawLayer();                                           // 0x00b2dac0
    void FUN_00b2e830();                                        // 0x00b2e830
    ObstacleMgr* GetObstacleMgr();                              // 0x00b3d3c0 (retail: ecx = this, no args)
    Vec3* FUN_00b2a790(Vec3* out);                              // 0x00b2a790 (thiscall, ret 4)
    void  FUN_00b2a6f0(CityRec* rec);                           // 0x00b2a6f0 (thiscall, ret 4)
    void* FUN_00b2b430(Vec3 pos, int kind, const void* profile, const void* key, u16* out);   // 0x00b2b430 (thiscall, ret 0x1c)

    char        pad00[0x20];
    u32         mState20;                                       // +0x20
    char        pad24[0x154 - 0x24];
    u32         mMax154;                                        // +0x154
    char        pad158[0x15c - 0x158];
    CityRecList mEntries;                                       // +0x15c
    CityMap     mMap;                                           // +0x170
};

// @ 0x00b2dac0
void cCityDisplayStrategy::DrawLayer()
{
    if ((mState20 & 1) == 0)
        return;

    float height = g_layerScale;
    PropDesc* desc;
    Props* props = g_sAppProperties;
    if (props != 0 && props->GetProperty(0x2979cd6, &desc) && desc->mType12 == 0xd)
        height = *desc->GetFloat();

    float x = g_defaultCam.x;
    float y = g_defaultCam.y;
    float z = g_defaultCam.z;
    Vec3 scratch, dir;

    if (GetCurrentGameMode() == (void*)0x1654c05) {
        const Vec3* p = FUN_00b2a790(&scratch);
        x = p->x;
        y = p->y;
        z = p->z;
        height = 21.0f;                                         // 0x41a80000
    } else if (GetCurrentGameMode() == (void*)0x1654c01) {
        void* avatar = NounManager()->GetAvatar();
        if (avatar == 0) {
            Viewer* viewer = (Viewer*)GetViewer();
            if (viewer != 0) {
                Vec3 cam;
                viewer->GetCameraLocationInfo(&cam, &scratch, 0, 0);
                x = cam.x;
                y = cam.y;
                z = cam.z;
            }
        } else {
            avatar = NounManager()->GetAvatar();
            const Vec3* planet = (const Vec3*)VCall0((char*)avatar + 0xc0, 0x2c);
            const Vec3* p = PlanetModel()->DirectionToSurfacePosition(&scratch, planet);
            x = p->x;
            y = p->y;
            z = p->z;
        }
    } else {
        Viewer* viewer = (Viewer*)GetViewer();
        if (viewer != 0) {
            Vec3 cam;
            viewer->GetCameraLocationInfo(&cam, &scratch, 0, 0);
            const Vec3* d = Vector3_Normalize(&dir, &scratch);
            x = cam.x + d->x * 24.0f;
            y = cam.y + d->y * 24.0f;
            z = cam.z + d->z * 24.0f;
            height = 15.0f;                                     // 0x41700000
        }
    }

    if (x == g_defaultCam.x && y == g_defaultCam.y && z == g_defaultCam.z)
        return;

    if (g_sAppProperties != 0)
        TryGetUIntProperty(g_sAppProperties, 0x28bd2fd, &mMax154);

    int  ids[262];                          // ids[0] is the eastl capacity header
    PointerVec vec;
    vec.begin = ids + 1;
    vec.end = vec.begin;
    vec.cap = ids + 262;
    ids[0] = 0;

    float pos[3];
    pos[0] = x; pos[1] = y; pos[2] = z;
    GetObstacleMgr()->Query(pos, &vec, 7, height, 1, 0);

    int n = (int)(vec.end - vec.begin);
    int* cut = vec.begin + ((n <= (int)mMax154) ? n : (int)mMax154);
    memmove(cut, vec.end, 0);               // retail inlines erase(cut, end) with a zero count
    vec.end = cut;

    // prune the record list: records whose noun is unknown are dropped, records whose
    // noun is in the new id list consume that id (so it is not drawn twice)
    CityRec* rec = mEntries.mBegin;
    while (rec != mEntries.mEnd) {
        CityMapNode* stop = (CityMapNode*)&mMap;
        CityMapNode* node = mMap.mHead;
        while (node != stop && node->mNoun != (CityNoun*)rec->mNoun)
            node = node->mNext;
        if (node == stop || rec->mNoun == 0) {
            int id = (int)GetObstacleMgr()->FindById(rec->m8, rec->mC, rec->m0);
            int* p = vec.begin;
            while (p != vec.end && *p != id)
                ++p;
            if (p != vec.end) {
                memmove(p, p + 1, (char*)vec.end - (char*)(p + 1));
                --vec.end;
                rec = (CityRec*)((char*)rec + 0x18);
                continue;
            }
            FUN_00b2a6f0(rec);
            rec = mEntries.erase(rec);
        } else {
            rec = (CityRec*)((char*)rec + 0x18);
        }
    }

    // draw the ids that are still pending
    u32 i = 0;
    while (i < (u32)(vec.end - vec.begin)) {
        if ((int)mMax154 <= (int)(((char*)mEntries.mEnd - (char*)mEntries.mBegin) / 0x18))
            break;
        CityNoun* noun = (CityNoun*)vec.begin[i];
        if (noun != 0 && noun->mState88 < 3) {
            CityLayer layer;
            layer.Init(noun->FUN_00b73e70());
            if ((noun->mFlags34 & 4) != 0) {
                ++layer.bump;
                layer.bumpFlag = 1.0f;
            }
            const void* prof = FUN_00401090()->GetPlantProfile(noun->mKey7C);
            if (prof != 0) {
                Vec3 npos;
                npos.x = noun->m38;
                npos.y = noun->m3C;
                npos.z = noun->m40;
                void* hit = FUN_00b2b430(npos, 8, prof, noun->mKey7C, &layer.hit);
                if (hit != 0) {
                    u32 script = noun->GetScriptId();
                    u64 key = GetObstacleMgr()->Fn_00b72410(script, (u32)noun->m50);
                    CityRec entry;
                    entry.Construct((u32)noun->m5C, (u32)key, (u32)(key >> 32), hit);
                    mEntries.push(entry);
                    noun->SetFlag(true);
                    noun->FUN_00b73f30(noun->m68, &entry);
                    entry.Destroy();
                }
            }
        }
        ++i;
    }

    if (vec.begin != 0 && vec.begin[-1] != 0)
        op_del_arr(vec.begin);
}

// @ 0x00b2e830
void cCityDisplayStrategy::FUN_00b2e830()
{
    for (CityRec* rec = mEntries.mBegin; rec != mEntries.mEnd;
         rec = (CityRec*)((char*)rec + 0x18)) {
        ObstacleMgr* mgr = GetObstacleMgr();
        void* obj = mgr->FindById(rec->m8, rec->mC, rec->m0);
        if (obj != 0)
            mgr->Remove(obj);
        if (rec->mNoun != 0) {
            NounManager()->RemoveNoun(rec->mNoun);
            CityNoun* noun = (CityNoun*)rec->mNoun;
            if (noun != 0) {
                rec->mNoun = 0;
                ((void (__thiscall *)(void*))(*(void***)noun)[1])(noun);
            }
        }
    }

    CityRec* first = mEntries.mBegin;
    CityRec* last = mEntries.mEnd;
    CityRec* keep = (CityRec*)FUN_00b2b830(first, last, last);
    mEntries.FUN_00b2a8d0(mEntries.mEnd, keep);
    mEntries.mEnd += (last - first);        // inlined erase trim (records removed)

    CityMapNode* stop = (CityMapNode*)&mMap;
    for (CityMapNode* n = mMap.mHead; n != stop; n = n->mNext)
        NounManager()->RemoveNoun(n->mNoun);

    CityMapNode* n = mMap.mHead;
    while (n != stop) {
        CityMapNode* next = n->mNext;
        if (n->mNoun != 0)
            ((void (__thiscall *)(void*))(*(void***)n->mNoun)[1])(n->mNoun);
        op_del_arr(n);
        n = next;
    }
    mMap.mTail = stop;
    mMap.mHead = stop;
}
