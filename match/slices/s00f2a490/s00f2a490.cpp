// Building-data container helpers (eastl vector< cBuildingData >, stride 0x38)
// plus the tutorial command-list builder.  /O2.
//
// Flags: /O2 /MD /Gy /TP

typedef unsigned int   uint32_t;
typedef unsigned int   uint;
typedef unsigned char  uint8_t;
typedef unsigned long long uint64_t;

struct Sub {                                       // 0x14-byte vector<Pod12>
    char d[0x14];
    Sub& operator=(const Sub& other);              // 0x00473500
};
struct Elem34 {                                    // 0x34
    float f;
    struct Triple { int a, b, c; } t0, t1;
    Sub sub;                                       // +0x1c
    int tail;                                      // +0x30
};
struct BuildData {                                 // 0x38, scalar fields (no /GS buffer)
    int  f00, f04, f08, f0c;
    int  f10, f14, f18;
    bool f1c;
    bool pad1d, pad1e, pad1f;
    bool f20;
    bool pad21, pad22, pad23;
    int  f24, f28, f2c;
    int  f30, f34;
};
struct WideVec { char d[0x20]; };                 // 0x20

// ---------------------------------------------------------------------------
// 0x00f2a490  copy_backward of 0x34-byte elements
// ---------------------------------------------------------------------------
// @ 0x00f2a490
Elem34* FUN_00f2a490(Elem34* first, Elem34* last, Elem34* out)
{
    while (last != first)
        *--out = *--last;
    return out;
}

// ---------------------------------------------------------------------------
// 0x00f2a510  property lookup
// ---------------------------------------------------------------------------
// eastl::basic_string<wchar_t> layout: {begin, end, capacity}.
struct WStr {
    wchar_t* b;
    wchar_t* e;
    wchar_t* c;
    void CopyCtor(const WStr* src);            // 0x0056e2d0
};

extern wchar_t gEmptyString16[];               // 0x01667bac eastl::gEmptyString16

extern "C" {
void* __cdecl FUN_0093c5a0(WStr* out, int name, int n);                              // 0x0093c5a0 EA::ConvertToString16
void  __cdecl FUN_00f47380(void* p);                                                 // 0x00f47380 operator delete
char  __cdecl FUN_00ae5530(int* a, const char* name, void* key, const wchar_t* cls); // 0x00ae5530 write Key
char  __cdecl FUN_005954f0(int* a, const char* id, void* val, const wchar_t* type);  // 0x005954f0 write int64
}

// @ 0x00f2a510
bool FUN_00f2a510(int* a, int b, int* c)
{
    if (c == 0)
        return 1;
    if ((c[4] & c[5]) == -1 && *c == 0)
        return 1;

    WStr N;
    if (b == 0) {
        N.b = gEmptyString16;
        N.e = gEmptyString16;
        N.c = gEmptyString16 + 1;
    } else {
        FUN_0093c5a0(&N, b, -1);
    }

    WStr C;
    C.CopyCtor(&N);

    if ((((char*)N.c - (char*)N.b) & ~1) > 2 && N.b)
        FUN_00f47380(N.b);

    const wchar_t* str = (C.b == C.e) ? L"asset" : C.b;
    char ok = ((char(__thiscall*)(int*, const wchar_t*))(*(void***)a)[0])(a, str);

    if ((c[4] & c[5]) == -1)
        ok = ok ? (FUN_00ae5530(a, "key", c, L"EA::ResourceMan::Key") != 0) : 0;
    else
        ok = ok ? (FUN_005954f0(a, "ID", c + 4, L"uint64_t") != 0) : 0;

    char result = 0;
    if (ok)
        result = ((char(__thiscall*)(int*, const wchar_t*))(*(void***)a)[1])(a, str) != 0;

    if ((((char*)C.c - (char*)C.b) & ~1) > 2 && C.b)
        FUN_00f47380(C.b);
    return result;
}

// ---------------------------------------------------------------------------
// 0x00f2a6a0  build tutorial command list
// ---------------------------------------------------------------------------
extern int FUN_00ec6e70(int);     // 0x00ec6e70

struct Rec { int d[8]; };         // 0x20

struct RecVec {
    Rec* mpBegin;   // +0
    Rec* mpEnd;     // +4
    Rec* mpCap;     // +8
    void erase(Rec* first, Rec* last);        // 0x00899420
    void push_back(const Rec& v);             // 0x00c072b0
    Rec* insert(Rec* pos, const Rec* v);      // 0x00c06c30
};

inline void push8(RecVec* v, Rec* rec)
{
    if (v->mpEnd < v->mpCap) {
        Rec* q = v->mpEnd;
        v->mpEnd = q + 1;
        if (q)
            *q = *rec;
    } else {
        v->insert(v->mpEnd, rec);
    }
}

struct TutCmds { void Build_00f2a6a0(); TutCmds* Build_00f2aac0(); };

// @ 0x00f2a6a0
void TutCmds::Build_00f2a6a0()
{
    char* self = (char*)this;
    RecVec* v = (RecVec*)(self + 0x4cc);
    Rec rec;

    v->erase(v->mpBegin, v->mpEnd);

    bool flag = *(int*)(self + 0x4b8) == 1;
    int mode = *(int*)(self + 0x4ac);
    rec.d[6] = -1;
    rec.d[7] = -1;

    if (mode == 1) {
        rec.d[0] = 2; rec.d[1] = 0; rec.d[2] = -1; rec.d[3] = 9;
        rec.d[4] = -1; rec.d[5] = -1;
        v->push_back(rec);
    } else if (mode == 2 || mode == 4 || mode == 5) {
        rec.d[0] = 2; rec.d[1] = 0; rec.d[2] = -1; rec.d[3] = 0;
        rec.d[4] = 0; rec.d[5] = -1; rec.d[6] = -1; rec.d[7] = -1;
        push8(v, &rec);

        if (mode != 2) {
            rec.d[0] = 0; rec.d[1] = -1; rec.d[2] = -1; rec.d[3] = 0;
            if (flag)
                rec.d[3] = 5;
            if (mode == 4)
                rec.d[3] = 8;
            int kind = *(int*)(self + 0x4a8);
            if (kind != 1 && kind != 0) {
                for (unsigned i = 1; i < 5; ++i) {
                    if (i != (unsigned)(kind - 1) && FUN_00ec6e70(i)) {
                        rec.d[4] = 1;
                        rec.d[5] = i;
                        v->push_back(rec);
                    }
                }
                rec.d[4] = 0;
                rec.d[5] = -1;
                v->push_back(rec);
            } else {
                rec.d[4] = 0;
                rec.d[5] = -1;
                v->push_back(rec);
            }
        }
    }

    rec.d[0] = 0; rec.d[1] = -1; rec.d[2] = -1;
    if (mode == 2 || mode == 1) {
        rec.d[3] = 0xb; rec.d[4] = -1; rec.d[5] = -1;
        push8(v, &rec);
    }
    rec.d[3] = 0xc; rec.d[4] = 0; rec.d[5] = -1;
    push8(v, &rec);
    if (*(int*)(self + 0x4b0) == 2) {
        rec.d[4] = -1; rec.d[5] = -1;
        rec.d[3] = 3; rec.d[2] = -1; rec.d[1] = -1; rec.d[0] = 0;
        push8(v, &rec);
    } else if (*(int*)(self + 0x4b0) == 3) {
        rec.d[4] = 2; rec.d[5] = *(int*)(self + 0x4bc);
        rec.d[3] = 3; rec.d[2] = -1; rec.d[1] = -1; rec.d[0] = 0;
        push8(v, &rec);
    }
    bool needsTarget = true;
    if (*(int*)(self + 0x4b4) == 2) {
        rec.d[3] = 4; rec.d[4] = 0; rec.d[5] = -1; rec.d[6] = 0; rec.d[7] = -1;
    } else if (*(int*)(self + 0x4b0) == 3) {
        rec.d[3] = 3; rec.d[4] = 2; rec.d[5] = *(int*)(self + 0x4bc);
        rec.d[6] = 2; rec.d[7] = *(int*)(self + 0x4c0);
    } else {
        needsTarget = false;
    }
    if (needsTarget) {
        rec.d[2] = -1; rec.d[1] = -1; rec.d[0] = 0;
        push8(v, &rec);
    }
    rec.d[4] = -1; rec.d[5] = -1; rec.d[6] = -1; rec.d[7] = -1;
    rec.d[0] = 0; rec.d[1] = -1; rec.d[2] = -1;
    switch (*(int*)(self + 0x4b8)) {
    case 1:  rec.d[3] = 1; break;
    case 4:  rec.d[3] = 2; break;
    case 5:  rec.d[3] = 7; rec.d[4] = 2; rec.d[5] = *(int*)(self + 0x4c4); break;
    case 6:  rec.d[3] = 10; break;
    default: rec.d[3] = 6; rec.d[4] = -1; rec.d[5] = -1; break;
    }
    push8(v, &rec);
}

// ---------------------------------------------------------------------------
// 0x00f2aac0  initialise the tutorial-command object (size 0x234)
// ---------------------------------------------------------------------------
extern const float g_16c8418;   // 0x016c8418
extern const float g_16c841c;   // 0x016c841c
extern const float g_16c8420;   // 0x016c8420
extern const float g_15ada9c;   // 0x015ada9c
extern const float g_15adaa0;   // 0x015adaa0
extern const float g_15adaa4;   // 0x015adaa4
extern const float g_15adaa8;   // 0x015adaa8
extern const float g_1471064;   // 0x01471064 (0.5f)
extern const float g_1485720;   // 0x01485720 (1.0f)

// @ 0x00f2aac0
TutCmds* TutCmds::Build_00f2aac0()
{
    char* self = (char*)this;
    *(int*)(self + 0x00) = -1;
    *(float*)(self + 0x04) = g_16c8418;
    *(float*)(self + 0x08) = g_16c841c;
    *(float*)(self + 0x0c) = g_16c8420;
    *(float*)(self + 0x10) = g_15ada9c;
    *(float*)(self + 0x14) = g_15adaa0;
    *(float*)(self + 0x18) = g_15adaa4;
    *(float*)(self + 0x1c) = g_15adaa8;
    *(float*)(self + 0x20) = g_1485720;
    *(float*)(self + 0x24) = g_1471064;
    *(int*)(self + 0x3c) = 0;
    *(char**)(self + 0x28) = self + 0x40;
    *(char**)(self + 0x2c) = self + 0x40;
    *(char**)(self + 0x30) = self + 0x1e0;
    *(float*)(self + 0x1e0) = g_1485720;
    *(float*)(self + 0x1e4) = g_1485720;
    *(float*)(self + 0x1e8) = g_16c8418;
    *(float*)(self + 0x1ec) = g_16c841c;
    *(float*)(self + 0x1f0) = g_16c8420;
    *(float*)(self + 0x1f4) = g_15ada9c;
    *(float*)(self + 0x1f8) = g_15adaa0;
    *(float*)(self + 0x1fc) = g_15adaa4;
    *(float*)(self + 0x200) = g_15adaa8;
    *(float*)(self + 0x204) = g_1485720;
    *(uint8_t*)(self + 0x208) = 0;
    *(uint8_t*)(self + 0x209) = 0;
    *(int*)(self + 0x20c) = 0;
    *(int*)(self + 0x210) = 0;
    *(int*)(self + 0x214) = 0;
    *(float*)(self + 0x220) = 0.0f;
    *(int*)(self + 0x224) = 0;
    *(int*)(self + 0x228) = -1;
    *(int*)(self + 0x22c) = -1;
    *(int*)(self + 0x230) = -1;
    return this;
}

// ---------------------------------------------------------------------------
// 0x00f2ac30  reconcile one declared-parameter entry
// ---------------------------------------------------------------------------
// 12-byte resource key (Pollen::cAssetDirectory Key_s0054_dd30).
struct ResKey {
    int mId;      // +0x00
    int mType;    // +0x04
    int mSub;     // +0x08
};

// One element of vector<SP::FunctionalMatch::DeclareParam>.
struct DeclareParam {
    int      mId;          // +0x00
    int      mAssetData;   // +0x04
    int      mSub;         // +0x08
    int      mPad0c;       // +0x0c
    uint64_t mAssetId;     // +0x10
};

struct AssetDirectory {
    bool GetServerId(const ResKey* key, uint64_t* out, int flag);   // 0x0054e530
};

struct Pollinator {
    char pad0[0x58];
    AssetDirectory* mDirectory;      // +0x58
};

struct AssetMeta {
    uint64_t* GetAssetID();          // 0x005507a0
};

// EA::AutoRefCount: a single object pointer; AsPPTypeParam clears it and
// returns &this (it is the pointer-to-pointer out-parameter conversion).
struct AutoRef {
    void* mpObject;                  // +0x00
    AutoRef* AsPPTypeParam();        // 0x00a16f40
};

struct DeclareVec {
    void push_back(const DeclareParam* value);   // 0x004e19a0
};

extern "C" {
bool  __cdecl FUN_004bbe20(int assetData, int unused);   // 0x004bbe20 SetAssetData
void* __cdecl FUN_0067cb30();                            // 0x0067cb30
int   __cdecl FUN_00552300(int* key);                    // 0x00552300
void* __cdecl FUN_0067dcd0();                            // 0x0067dcd0 GetManager
void* __cdecl FUN_00421f60(AutoRef* ref);                // 0x00421f60
}

// manager->vtbl[3](&key, &ref, 0, 0, 0, 0); callee cleans 0x18.
typedef char (__thiscall* ResolveFn)(void*, const ResKey*, AutoRef*, int, int, int, int);

// @ 0x00f2ac30
bool __cdecl FUN_00f2ac30(DeclareParam* param_1, int* param_2, DeclareVec* param_3)
{
    uint64_t* out = (uint64_t*)param_2;

    if (param_1->mId != 0)
        *out = (uint64_t)-1;

    if (!FUN_004bbe20(param_1->mAssetData, 0))
        return true;

    if (param_1->mId == 0)
        return true;

    Pollinator* poll = (Pollinator*)FUN_0067cb30();
    uint64_t local;
    if (poll->mDirectory->GetServerId((const ResKey*)param_1, &local, 0)) {
        param_1->mId = 0;
        *out = local;
        return true;
    }

    int mode = FUN_00552300((int*)param_1);
    if (mode == 0)
        return true;
    if (mode < 0 || mode > 2)
        return false;

    ResKey key;
    key.mId = param_1->mId;
    key.mType = 0x30bdee3;
    key.mSub = param_1->mSub;

    AutoRef ref;
    ref.mpObject = 0;

    void* manager = FUN_0067dcd0();
    char ok = (*(ResolveFn*)(*(void***)manager + 3))(
        manager, &key, ref.AsPPTypeParam(), 0, 0, 0, 0);

    bool result = false;
    if (ok) {
        AssetMeta* meta = (AssetMeta*)FUN_00421f60(&ref);
        if (meta) {
            uint64_t* id = meta->GetAssetID();
            uint32_t lo = *(uint32_t*)id;
            uint32_t hi = *((uint32_t*)id + 1);
            if ((lo & hi) != 0xffffffff) {
                param_1->mId = 0;
                uint64_t* id2 = meta->GetAssetID();
                *out = *id2;
                result = true;
            }
        }
    }
    if (!result && (mode == 1 || mode == 2) && param_3)
        param_3->push_back(param_1);

    if (ref.mpObject) {
        void** vt = *(void***)ref.mpObject;
        ((void(__thiscall*)(void*))vt[1])(ref.mpObject);
    }
    return result;
}

// ---------------------------------------------------------------------------
// 0x00f2ada0  resize vector<BuildData> (stride 0x38)
// ---------------------------------------------------------------------------
struct Vec38 {
    BuildData* mpBegin;
    BuildData* mpEnd;
    BuildData* mpCapacity;
    void resize(uint32_t n);
    void insert(BuildData* pos, uint32_t count, BuildData* val);   // 0x00f28e40
    BuildData* erase(BuildData* first, BuildData* last);           // 0x00f28dd0
    void reserve(int n);                                           // 0x00f28280
    void insertOne(void* pos, void* val);                          // 0x00f29030
};

// @ 0x00f2ada0
void Vec38::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        BuildData tmp;
        tmp.f00 = 0;  tmp.f04 = 0;  tmp.f08 = 0;  tmp.f0c = 0;
        tmp.f10 = -1; tmp.f14 = -1; tmp.f18 = -1;
        tmp.f1c = 0;
        tmp.f20 = 0;
        tmp.f24 = 0;  tmp.f28 = 0;  tmp.f2c = 0;
        tmp.f30 = -1; tmp.f34 = -1;
        insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), &tmp);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// ---------------------------------------------------------------------------
// 0x00f2ae60  load building-data list
// ---------------------------------------------------------------------------
extern void EA_IO_ReadInt32(void*, int*, int, int);  // 0x0093a780
struct BuildRecord {
    char data[0x38];
    void Read(void* stream);                         // 0x00f257f0 reads one record from the stream
};

// @ 0x00f2ae60
void FUN_00f2ae60(char* self, int* vec)
{
    Vec38* v = (Vec38*)vec;
    v->erase(v->mpBegin, v->mpEnd);
    int n = 0;
    int* io = (int*)(*(int(__thiscall**)(char*))(*(int*)self + 0x20))(self);
    void* stream = (void*)(*(int(__thiscall**)(int*))(*(int*)io + 0x18))(io);
    EA_IO_ReadInt32(stream, &n, 1, 0);
    v->reserve(n);
    if (n) {
        for (int i = 0; i < n; ++i) {
            BuildRecord rec;
            for (int k = 0; k < 0x38; ++k) rec.data[k] = 0;
            *(int*)(rec.data + 0x10) = -1;
            *(int*)(rec.data + 0x14) = -1;
            *(int*)(rec.data + 0x18) = -1;
            *(int*)(rec.data + 0x2c) = -1;
            *(int*)(rec.data + 0x30) = -1;
            rec.Read(self);
            BuildData* p = (BuildData*)vec[1];
            if (p < (BuildData*)vec[2]) {
                vec[1] = (int)(p + 1);
                if (p)
                    for (int k = 0; k < 0x38; ++k) ((char*)p)[k] = rec.data[k];
            } else {
                v->insertOne(p, &rec);
            }
        }
    }
    (*(int(__thiscall**)(char*))(*(int*)self + 0x1c))(self);
}

// ---------------------------------------------------------------------------
// 0x00f2af60  push-if-match
// ---------------------------------------------------------------------------
extern bool FUN_00f27990(int, int);      // 0x00f27990

struct IntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    IntVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IntVec() { if (mpBegin && mpBegin[-1]) FUN_00f47380(mpBegin); }
    void reserve(int n);                                       // 0x00d01790
    void DoInsertKey4(uint32_t* pos, const uint32_t& value);   // 0x00b96600
};

// @ 0x00f2af60
void FUN_00f2af60(int vec, int key, int* count, int arg4, char arg5)
{
    if ((*count <= 0 || arg5 == 0) && FUN_00f27990(key, arg4)) {
        if (vec) {
            IntVec* v = (IntVec*)vec;
            uint32_t value = (uint32_t)key;
            uint32_t* end = v->mpEnd;
            if (end < v->mpCapacity) {
                v->mpEnd = end + 1;
                if (end) {
                    *end = value;
                    ++*count;
                    return;
                }
            } else {
                v->DoInsertKey4(end, value);
            }
        }
        ++*count;
    }
}

// ---------------------------------------------------------------------------
// 0x00f2afc0  ordered insert
// ---------------------------------------------------------------------------
extern int* FUN_00f27fc0(int, int, int*, int);   // 0x00f27fc0

struct Elem18 { int d[6]; };                      // 0x18
struct Vec18 {
    Elem18* insert(Elem18* pos, const Elem18& val);    // 0x00f2a3a0
};

struct TreeLike {
    int* mpBegin;   // +0
    int* mpEnd;     // +4
    char pad[0xc];
    uint8_t mFlag;  // +0x14
    void insert(uint* key, uint* val);
};

// Retail order: [0], then [2], then [1].
static inline bool TreeKeyLess(const uint* a, const uint* b)
{
    if (a[0] == b[0]) {
        if (a[2] == b[2])
            return a[1] < b[1];
        return a[2] < b[2];
    }
    return a[0] < b[0];
}

// @ 0x00f2afc0
void TreeLike::insert(uint* key, uint* val)
{
    int* end = mpEnd;
    bool less = false;
    if (key != (uint*)end)
        less = TreeKeyLess(val, key);
    int* pos = less
        ? (int*)FUN_00f27fc0((int)mpBegin, (int)key, (int*)val, mFlag)
        : (int*)FUN_00f27fc0((int)key, (int)end, (int*)val, mFlag);
    if (pos != end && !TreeKeyLess(val, (uint*)pos))
        return;
    ((Vec18*)this)->insert((Elem18*)pos, *(const Elem18*)val);
}

// ---------------------------------------------------------------------------
// 0x00f2b040  collect matching building data
// ---------------------------------------------------------------------------
extern bool FUN_00f259b0(void*, int*);       // 0x00f259b0

struct BigObj {
    char pad0[0x130];
    int  mKey130;            // +0x130
    char pad1[0x44];
    BuildData* begin178;     // +0x178
    BuildData* end17c;       // +0x17c
    char pad2[0x2a74];
    char* begin2bf4;         // +0x2bf4
    char* end2bf8;           // +0x2bf8
    int collect(int vec, int key, int arg4);
    bool check();            // 0x00f2b340
};

// @ 0x00f2b040
int BigObj::collect(int vec, int key, int arg4)


{
    int count = 0;
    if (vec)
        ((IntVec*)vec)->reserve((int)((end2bf8 - begin2bf4) / 0x27e8) * 3 +
                                (int)((char*)end17c - (char*)begin178) / 0x38 + 1);
    FUN_00f2af60(vec, (int)&mKey130, &count, key, (char)arg4);
    int* p = (int*)begin178;
    while (p != (int*)end17c) {
        if ((count < 1 || (char)arg4 == 0) && FUN_00f27990((int)p, key)) {
            if (vec) {
                IntVec* v = (IntVec*)vec;
                uint32_t value = (uint32_t)(int)p;
                uint32_t* q = v->mpEnd;
                if (q < v->mpCapacity) {
                    v->mpEnd = q + 1;
                    if (q) {
                        *q = value;
                    }
                } else {
                    v->DoInsertKey4(q, value);
                }
            }
            ++count;
        }
        p = (int*)((char*)p + 0x38);
    }
    char* b = begin2bf4;
    if (b != end2bf8) {
        char* e = b + 0x58;
        do {
            if (count < 1 || (char)arg4 == 0) {
                if (FUN_00f27990((int)(e - 0x50), key)) {
                    if (vec) {
                        IntVec* v = (IntVec*)vec;
                        uint32_t value = (uint32_t)(int)(e - 0x50);
                        uint32_t* q = v->mpEnd;
                        if (q < v->mpCapacity) {
                            v->mpEnd = q + 1;
                            if (q) {
                                *q = value;
                            }
                        } else {
                            v->DoInsertKey4(q, value);
                        }
                    }
                    ++count;
                }
            }
            if (count < 1 || (char)arg4 == 0) {
                if (FUN_00f27990((int)(e - 0x28), key)) {
                    if (vec) {
                        IntVec* v = (IntVec*)vec;
                        uint32_t value = (uint32_t)(int)(e - 0x28);
                        uint32_t* q = v->mpEnd;
                        if (q < v->mpCapacity) {
                            v->mpEnd = q + 1;
                            if (q) {
                                *q = value;
                            }
                        } else {
                            v->DoInsertKey4(q, value);
                        }
                    }
                    ++count;
                }
            }
            int cc = count;
            if (count < 1 || (char)arg4 == 0) {
                if (FUN_00f27990((int)e, key)) {
                    if (vec) {
                        IntVec* v = (IntVec*)vec;
                        uint32_t value = (uint32_t)(int)e;
                        uint32_t* q = v->mpEnd;
                        if (q < v->mpCapacity) {
                            v->mpEnd = q + 1;
                            if (q) {
                                *q = value;
                            }
                        } else {
                            v->DoInsertKey4(q, value);
                        }
                    }
                    ++cc;
                    count = cc;
                }
            }
            b += 0x27e8;
            e += 0x27e8;
        } while (b != end2bf8);
        return count;
    }
    return count;
}

// ---------------------------------------------------------------------------
// 0x00f2b270  does anything match?
// ---------------------------------------------------------------------------
// Three sets of keys an object can be matched by: its own, a list, and three per action row.
struct MatchKey { char m_pad00[0x28]; };
struct MatchEntry { MatchKey m_key; char m_pad28[0x10]; };                         // 0x38 bytes
struct MatchRow { char m_pad00[8]; MatchKey m_keys[3]; char m_pad80[0x27e8 - 0x80]; };
struct MatchObj {
    char        pad0[0x130];
    MatchKey    m_own;                                       // +0x130
    char        pad158[0x178 - 0x158];
    MatchEntry* m_entries;                                   // +0x178
    MatchEntry* m_entriesEnd;                                // +0x17c
    char        pad180[0x2bf4 - 0x180];
    MatchRow*   m_rows;                                      // +0x2bf4
    MatchRow*   m_rowsEnd;                                   // +0x2bf8
    bool any(void* key);
};

// @ 0x00f2b270
bool MatchObj::any(void* key)
{
    int matches = 0;
    if (FUN_00f27990((int)&m_own, (int)key))
        ++matches;
    for (MatchEntry* entry = m_entries; entry != m_entriesEnd; ++entry) {
        if (matches <= 0 && FUN_00f27990((int)entry, (int)key))
            ++matches;
    }
    for (MatchRow* row = m_rows; row != m_rowsEnd; ++row) {
        const MatchKey* const keys = row->m_keys;
        if (matches <= 0 && FUN_00f27990((int)keys, (int)key))
            ++matches;
        if (matches <= 0 && FUN_00f27990((int)(keys + 1), (int)key))
            ++matches;
        if (matches <= 0 && FUN_00f27990((int)(keys + 2), (int)key))
            ++matches;
    }
    return matches != 0;
}

// ---------------------------------------------------------------------------
// 0x00f2b340  check all collected entries
// ---------------------------------------------------------------------------
// @ 0x00f2b340
bool BigObj::check()
{
    IntVec vec;
    collect((int)&vec, 0x30f0f, 0);
    uint32_t n = (uint32_t)(vec.mpEnd - vec.mpBegin);
    bool ok = true;
    for (uint32_t i = 0; i < n; ++i) {
        uint32_t e = vec.mpBegin[i];
        if (!FUN_00f2ac30((DeclareParam*)e, (int*)(e + 0x10), 0))
            ok = FUN_00f259b0((void*)e, (int*)(e + 0xc)) && ok;
    }
    return ok;
}
