// Slice s00f2f830 -- Simulator scenario object region (bfs2), part 1.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /GS-
//
// The 8 functions are members of one large scenario/editor object.  Retail
// layout is reached through raw byte offsets on `this`; direct callees are
// declared with their original VA so the equivalence resolver can map them.
#include "types.h"

// --- direct callees (address comments; call targets are relocations) --------
// cVarListSerializer over `this`.

// Allocation / streams.
void* __cdecl EA_Allocate(unsigned, const char*, int, int, int, int);   // 0x00F473A0 (6-arg new)
void  __cdecl EA_Delete(void*);                                        // 0x00F47380
void* __cdecl EA_Trace_ZoneObject_new(unsigned, const char*, int, int, int, int);   // 0x00926020

// Container ops.
void* __cdecl eastl_copy(void*, void*, void*);          // 0x00DFB930
void  __stdcall pod_array_dtor(void*, unsigned);        // 0x00DFAAF0
bool  __cdecl check_something(void*);                   // 0x00F278F0
struct B3D8C0 { void __thiscall init(); };              // 0x00B3D8C0 (some ctor)
float __cdecl SqrtF(float);                             // inlined sqrt (x87 fsqrt)
float __cdecl AreaRect(float, float);                   // 0x00f301e0 (src/game/SPGonzago/_at_00f30000.cpp)
bool  __cdecl ReadInt32(void*, void*, int, int);        // 0x0093A780

// --- data -------------------------------------------------------------------
extern void* g_15af500;              // 0x015AF500
extern float g_15b0120;              // 0x015B0120
extern float g_15b00c4;              // 0x015B00C4
extern float g_15b00c8;              // 0x015B00C8
extern float g_15b011c;              // 0x015B011C
extern float g_1485378;              // 0x01485378
extern float g_1582f3c;              // 0x01582F3C
extern float g_1550ac4;              // 0x01550AC4
extern const char g_simName[];       // 0x013F09B4 "Simulator"
extern void* g_1897c18;              // 0x01897C18
extern int g_13f94d4;                // 0x013F94D4

// ---------------------------------------------------------------------------
// Readable little helpers over the raw object.
static inline int&  RI(void* p, int off) { return *(int*)((char*)p + off); }
static inline int&  RI(int p, int off) { return *(int*)((char*)p + off); }
static inline char& RB(void* p, int off) { return *(char*)((char*)p + off); }
static inline char& RB(int p, int off) { return *(char*)((char*)p + off); }
// vtable function-pointer fetch: (*(void***)obj)[off/4]
static inline void* vfn(void* obj, int off) { return (void*)((char*)(*(void**)obj) + off); }

// The serializer block used locally (0x34 bytes on stack).
struct VarListSerializer {
    char pad[0x34];
    void* Construct(void* owner, void* desc, unsigned id);   // 0x00692f90
    bool  Serialize(void* stream);                           // 0x00693e10
    void* ctorA(void* db, void* a, void* b, void* c);        // 0x00693cd0
    void  a(unsigned v);                                     // 0x00692ec0
    void  b();                                               // 0x00692ea0
    void  dtor();                                            // 0x00693900
};
struct MemStreamH {
    MemStreamH* Init(int a, int b);                          // 0x0093ba40
    bool SetData(void* data, unsigned size);                 // 0x0093b8e0
};
struct DbPackedFileH {
    DbPackedFileH* ctor(const wchar_t* path, void* alloc);   // 0x008d9f80
};
struct ObjectDbH {
    ObjectDbH* ctor(void* packed);                           // 0x0069fa60
};
struct ByteVecH {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void resize(unsigned n);                                 // 0x006b73e0
};
struct RecordMapH {
    void* Find(void* key);                                   // 0x00ed37c0
};
struct ElemB {
    void CopyCtor(void* src);                                // 0x00dfee80
};
struct Vec44H {
    void assignFrom(void* src);                              // 0x00dfcb00
};
struct Vec27e0H {
    void set_capacity(unsigned n);                           // 0x00f2ec10
    void Erase(void* first, void* last);                     // 0x00f2f2e0
};
struct Vec38H {
    void resize(unsigned n);                                 // 0x00f2ada0
};

struct PairBlock;

// The scenario object; only the offsets this slice touches matter.
struct Scenario {
    bool SerializeAll(void* stream);
    bool LoadFrom(void* stream);
};

// ---------------------------------------------------------------------------
// @ 0x00f2f830
bool Scenario::SerializeAll(void* stream)
{
    char* self = (char*)this;
    VarListSerializer v;
    v.Construct(self, &g_15af500, 0x1a80d26);
    char ok = (char)v.Serialize(stream);

    if (RI(self, 0x2bf4) == RI(self, 0x2bf8)) {
        ((Vec27e0H*)(self + 0x2c6c))->set_capacity(
                          (unsigned)((RI(self, 0x2c70) - RI(self, 0x2c6c)) / 0x27e0));
        int n = (RI(self, 0x2c70) - RI(self, 0x2c6c)) / 0x27e0;
        int count = 0;
        for (; count < n; ++count) {
            int el = count * 0x27e0 + RI(self, 0x2c6c);
            ((ElemB*)((RecordMapH*)(self + 0x2bf4))->Find(&count))->CopyCtor((void*)el);
        }
        ((Vec27e0H*)(self + 0x2c6c))->Erase((void*)RI(self, 0x2c6c), (void*)RI(self, 0x2c70));
    }

    if (RI(self, 0x178) == RI(self, 0x17c) &&
        RI(self, 0x2c80) != RI(self, 0x2c84)) {
        ((Vec38H*)(self + 0x178))->resize(
                        (unsigned)((RI(self, 0x2c84) - RI(self, 0x2c80)) / 0xc));
        int n = (RI(self, 0x2c84) - RI(self, 0x2c80)) / 0xc;
        int dst = 0;
        for (int i = 0; i < n; ++i) {
            unsigned* out = (unsigned*)(RI(self, 0x178) + dst);
            unsigned* src = (unsigned*)(RI(self, 0x2c80) + i * 0xc);
            out[0] = src[0];
            out[1] = src[1];
            out[2] = src[2];
            dst += 0x38;
            RI(self, 0x2c84) += ((RI(self, 0x2c84) - RI(self, 0x2c80)) / 0xc) * 0xc;
        }
    }

    // Object type id dispatch: several refresh passes.
    if ((*(unsigned(__thiscall**)(void*))vfn(stream, 0x3c))(stream) < 6) {
        int i0 = 0, d0 = 0, d1 = 0;
        for (;;) {
            if ((RI(self, 0x240) - RI(self, 0x23c)) / 0x534 == i0) break;
            int obj = RI(self, 0x23c) + d0;
            int j = 0, off = 0;
            for (;;) {
                if ((RI(obj, 0x88) - RI(obj, 0x84)) / 0x188 == j) break;
                int* e = (int*)(RI(obj, 0x84) + off);
                if (*e == 2) {
                    void* m = (void*)((RecordMapH*)(self + 0x2bf4))->Find(e + 1);
                    if (!check_something((void*)(RI(m, 0x70) + d1 + 0x170))) {
                        ((Vec44H*)(d1 + 0x170 + RI(((RecordMapH*)(self + 0x2bf4))->Find(e + 1), 0x70)))->assignFrom(e + 6);
                    }
                }
                ++j; off += 0x188;
            }
            ++i0; d1 += 0x4e0; d0 += 0x534;
            if (d0 >= 0x1a04) break;
        }
    }

    if ((*(unsigned(__thiscall**)(void*))vfn(stream, 0x3c))(stream) < 0xf) {
        int i0 = 0, d0 = 0, d1 = 0;
        for (;;) {
            if ((RI(self, 0x240) - RI(self, 0x23c)) / 0x534 == i0) break;
            int obj = RI(self, 0x23c) + d0;
            int j = 0, off = 0;
            for (;;) {
                if ((RI(obj, 0x88) - RI(obj, 0x84)) / 0x188 == j) break;
                int* e = (int*)(RI(obj, 0x84) + off);
                if (*e == 2) {
                    void* m = (void*)((RecordMapH*)(self + 0x2bf4))->Find(e + 1);
                    if (!check_something((void*)(RI(m, 0x70) + d1 + 0x170))) {
                        unsigned* dst = (unsigned*)(RI((void*)((RecordMapH*)(self + 0x2bf4))->Find(e + 1), 0x70) + d1 + 0x170);
                        ((Vec44H*)dst)->assignFrom(e + 6);
                        unsigned* q = (unsigned*)(RI((void*)((RecordMapH*)(self + 0x2bf4))->Find(e + 1), 0x70) + d1 + 0x170);
                        unsigned lo = q[0];
                        unsigned hi = q[1];
                        unsigned* ne = (unsigned*)eastl_copy((void*)hi, (void*)hi, (void*)lo);
                        pod_array_dtor(ne, q[1]);
                        q[1] += ((q[1] - lo) / 0x44) * 0x44;
                    }
                }
                ++j; off += 0x188;
            }
            ++i0; d1 += 0x4e0; d0 += 0x534;
            if (d0 >= 0x1a04) break;
        }
    }

    if ((*(unsigned(__thiscall**)(void*))vfn(stream, 0x3c))(stream) < 0xe) {
        unsigned b = (unsigned)(RB(self, 0x64) != 0);
        RI(self, 0x68) = b;
        RI(self, 0x6c) = b;
        RI(self, 0x70) = b;
        RI(self, 0x74) = b;
        RB(self, 0x64) = 0;
    }

    if ((*(unsigned(__thiscall**)(void*))vfn(stream, 0x3c))(stream) < 0xf) {
        RI(self, 0x130) = RI(self, 0x2c94);
        RI(self, 0x134) = RI(self, 0x2c98);
        RI(self, 0x138) = RI(self, 0x2c9c);
        RI(self, 0x2c94) = 0;
        RI(self, 0x140) = RI(self, 0x2ca0);
        RI(self, 0x144) = RI(self, 0x2ca4);
        RI(self, 0x2c98) = 0;
        RI(self, 0x2c9c) = 0;
        RI(self, 0x2ca0) = -1;
        RI(self, 0x2ca4) = -1;
    }

    return ok != 0;
}

// --- types of 0x00f2fda0: the callees carry the names their own files define them with -----------------------------------
void* operator new[](unsigned, const char*, int, unsigned, const char*, int);                                    // 0x00f473a0
void  operator delete[](void*);                                                                                 // 0x00f47380
namespace EA {
namespace IO {
class IStream;
bool ReadInt32(IStream* pStream, int* pData, unsigned count, int endianSource);                                 // 0x0093a780
class FixedMemoryStream { public: bool SetData(const void* pData, unsigned nSize); };                           // 0x0093b8e0
}
}
class memorystream {                                                                                            // UTFSpore_Win32/EAStreamfixedmemory.cpp
public:
    virtual void v00(); virtual void AddRef(); virtual void Release();
    memorystream* Init(char* pData, unsigned nSize);                                                             // 0x0093ba40
};
struct SourceDatabase_0069fa60;
struct ObjectDatabase_0069fa60 {
    static void* operator new(unsigned size, const char* name, int flags, int debugFlags, int file, int line)
    {
        return EA_Trace_ZoneObject_new(size, name, flags, debugFlags, file, line);
    }
    unsigned mData[0x24 / 4];
    ObjectDatabase_0069fa60(SourceDatabase_0069fa60* database);                                                  // 0x0069fa60
};
namespace SP {
template <class T> struct SPVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; unsigned mAllocator[2];
    SPVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~SPVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __declspec(noalias) void resize(unsigned n);                                                                // 0x006b73e0
};
}
struct C3_s0069_2ea0 { int FUN_00692ea0(); };                                                                   // 0x00692ea0
struct Binder_00693900 { virtual ~Binder_00693900(); };                                                         // 0x00693900
struct Reader_00692ec0 { void FUN_00692ec0(unsigned nVersion); };                                               // 0x00692ec0
template <class T> struct Ref_00f2fda0 {
    T* mpObject;
    Ref_00f2fda0(T* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_00f2fda0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct Stream_00f2fda0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual int GetPosition(int nType);                            // +0x24
    virtual void v28(); virtual void v2c();
    virtual unsigned Read(void* pData, unsigned nSize);            // +0x30
};
struct DatabaseRefPart_00f2fda0 { virtual void AddRef(); virtual void Release(); };
struct DatabaseBase_00f2fda0 {
    virtual void v00(); virtual bool Init(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool SetStream(memorystream* pStream);        // +0x50
};
struct PackedFile_00f2fda0 : DatabaseBase_00f2fda0, DatabaseRefPart_00f2fda0 {};
struct ObjectDatabaseBase_00f2fda0 {
    virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool LoadClassObjects(unsigned nVersion);              // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual bool Open(int nAccess, int nFlags);                    // +0x3c
};
struct ObjectDatabaseFile_00f2fda0 {
    virtual void v00(); virtual bool Init(); virtual bool Shutdown(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual bool Close();
};
struct ObjectDatabase_00f2fda0 : ObjectDatabaseBase_00f2fda0, ObjectDatabaseFile_00f2fda0 {};
struct ScenarioPart_00f2fda0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual bool Load(Stream_00f2fda0* pStream);                   // +0x3c
};
struct Reader_00f2fda0 {
    void* mpVtbl; void* mpFile; void* mpStream;
    Reader_00f2fda0(ObjectDatabase_00f2fda0* pDatabase) { ((VarListSerializer*)this)->ctorA(pDatabase, &g_1897c18, &g_1897c18, &g_1897c18); }
    ~Reader_00f2fda0() { ((Binder_00693900*)this)->Binder_00693900::~Binder_00693900(); }
};

// @ 0x00f2fda0
bool Scenario::LoadFrom(void* pInput)
{
    Stream_00f2fda0* const stream = (Stream_00f2fda0*)pInput;
    stream->GetPosition(0);

    int tag, version;
    bool ok = EA::IO::ReadInt32((EA::IO::IStream*)stream, &tag, 1, 1) && EA::IO::ReadInt32((EA::IO::IStream*)stream, &version, 1, 1);
    if (tag != (int)0xb523d4f9 || version < 3)
        return false;
    RI(this, 0x2ca8) = version;
    ok = ok && ((ScenarioPart_00f2fda0*)((char*)this + 0x18))->Load(stream);

    unsigned id;
    unsigned count = 0;
    SP::SPVector<unsigned char> bytes;
    ok = ok && EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&id, 1, 1) && EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&count, 1, 1);

    void* memory = operator new[](0x18, g_simName, 0, 0, 0, 0);
    Ref_00f2fda0<memorystream> input(memory ? ((memorystream*)memory)->Init(0, 0) : 0);
    memory = EA_Trace_ZoneObject_new(0x388, g_simName, 0, 0, 0, 0);
    Ref_00f2fda0<PackedFile_00f2fda0> file(memory ? (PackedFile_00f2fda0*)((DbPackedFileH*)memory)->ctor(0, 0) : 0);

    bytes.resize(count);
    ok = ok && stream->Read(bytes.mpBegin, count) == count && ((EA::IO::FixedMemoryStream*)input.mpObject)->SetData(bytes.mpBegin, count)
        && file->SetStream(input) && file->Init();

    Ref_00f2fda0<ObjectDatabase_00f2fda0> database((ObjectDatabase_00f2fda0*)new (g_simName, 0, 0, 0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)file.mpObject));
    ok = ok && database->Init() && database->Open(1, 0);
    if (!ok)
        return false;

    Reader_00f2fda0 reader(database);
    ((Reader_00692ec0*)&reader)->FUN_00692ec0(id);
    ((C3_s0069_2ea0*)&reader)->FUN_00692ea0();
    database->LoadClassObjects(id);
    return SerializeAll(reader.mpStream) && database->Close() && database->Shutdown();
}

// @ 0x00f301e0  -- AreaRect lives in src/game/SPGonzago/_at_00f30000.cpp (needs /fp:fast).

struct cCollisionInfo {
    unsigned collisionType;
    float data[0x19];
    void* pGameDataA;
    void* pGameDataB;
    unsigned char tail[0xa];
    cCollisionInfo(); // 0x00b3d8c0
};
struct PairRefStorage {
    void* value;
    PairRefStorage() : value(0) {}
    operator void*() const { return value; }
    void operator=(void* pointer) { value = pointer; }
};
struct PairBlock {
    PairRefStorage p0;
    PairRefStorage p1;
    cCollisionInfo payload;
    PairBlock(void* first, void* second, const cCollisionInfo& source);
};

// --- helpers used by the 00f30290 / 00f305d0 touch-damage pair --------------
void* __cdecl SP_normalized_safe(void* out, const float* a);   // 0x00449C20
void  __cdecl RayCastParts(const float*, const float*, void*, unsigned*, float*, float*, float*); // 0x009B6450
struct CreatureInstanceH {
    void HitBody(unsigned id, const float* dir, unsigned c, bool d, float e);   // 0x009bb680
};
struct RefHolderH {
    void Release();                                                              // 0x00ae6670
};
struct CStubH {
    float FUN_00c9f330();                                                        // 0x00c9f330
};
float __cdecl SqrtF(float x);

float __cdecl SqrtF(float x)
{
    float r;
    __asm { fld dword ptr [x] }
    __asm { fsqrt }
    __asm { fstp dword ptr [r] }
    return r;
}

// @ 0x00f30290
void __cdecl Scenario_TouchDamage(int* a, int* b, int, int, float* dir, int,
                                  float* p7, int, float* nrm, int, float scale)
{
    float vx = dir[0], vy = dir[1], vz = dir[2];
    float n2 = (vx * vx + vy * vy) + vz * vz;
    if (n2 <= g_15b011c) return;
    if ((nrm[2] * vz + nrm[1] * vy) + nrm[0] * vx <= g_1485378) return;

    bool hitPred = false;
    if (RB(b, 0xb5e) == 0) {
        (*(void(__thiscall**)(int*))(*a + 0x20))(a);
        int h1 = (*(int(__thiscall**)(int*, unsigned))(*a + 0xc))(a, 0x398420d);
        int h2 = (*(int(__thiscall**)(int*, unsigned))(*a + 0xc))(a, 0x137e8e0);
        if (h2 == 0) {
            hitPred = false;
        } else {
            int pa = (*(int(__thiscall**)(int*))(*a + 0x4c))(a);
            int pb = (*(int(__thiscall**)(int*))(*b + 0x4c))(b);
            hitPred = (pa != pb);
        }
        if (h2 != 0) ((CStubH*)h2)->FUN_00c9f330();

        if ((h1 != 0 || hitPred) && g_15b0120 < n2 && g_15b00c4 < scale) {
            float amount = (g_15b00c8 * n2) * scale;
            if (amount > 0.0f) {
                int* owner;
                if (h1 == 0) { owner = 0; }
                else { owner = (int*)RI((void*)h1, 0x10c); }
                if (!(h1 == 0) && owner != 0) {
                    (*(void(__thiscall**)(int*))(*owner + 100))(owner);
                }
                unsigned id;
                if (owner == 0) id = 0xffffffff;
                else id = (*(unsigned(__thiscall**)(int*))(*owner + 0x10))(owner);
                float tmp[3];
                void* out = SP_normalized_safe(tmp, dir);
                void* sub = (char*)b + 0x5a8;
                (*(void(__thiscall**)(void*, float, unsigned, int, void*, void*))vfn(sub, 0x18))(
                    sub, amount, id, 6, out, owner);
                if (h1 != 0)
                    ((RefHolderH*)((char*)h1 + 0x10c))->Release();
            }
        }
    }

    if (RB((char*)b + 0xc0, 0) == 0) return;
    int* anim = (int*)RI(b, 0xb54);
    if (anim == 0) return;
    if (RI(anim, 0x17c) == 0) return;
    if ((*(int(__thiscall**)(int*))(*a + 0x20))(a) == 0x3a2511e) return;

    float base[3];
    base[0] = dir[0];
    base[1] = dir[1];
    base[2] = dir[2];
    float out[3];
    float* n = (float*)SP_normalized_safe(out, nrm);
    float nb[3];
    nb[0] = n[0]; nb[1] = n[1]; nb[2] = n[2];
    float store = 0.0f;
    RayCastParts(base, nb, (void*)RI(anim, 0x17c), (unsigned*)&store, 0, 0, 0);

    float* pmin = &g_1582f3c;
    float len = SqrtF(n2);
    if (g_1582f3c <= len) pmin = &len;
    float k = *pmin;
    nb[0] *= k; nb[1] *= k; nb[2] *= k;

    ((CreatureInstanceH*)RI(anim, 0x17c))->HitBody((unsigned)store, nb, 0, false, g_1550ac4);
}

// @ 0x00f305d0
void __cdecl Scenario_Impact(int* a, int* b, int, float* pa, float* dir,
                             float scale, int, int, float* pb, float* n2, int)
{
    float a0 = n2[0], a1 = n2[1], a2 = n2[2];
    float d0 = dir[0], d1 = dir[1], d2 = dir[2];

    float ddx = pa[0] - pb[0], ddy = pa[1] - pb[1], ddz = pa[2] - pb[2];
    if ((ddz * ddz + ddx * ddx) + ddy * ddy <= g_15b0120) return;

    int* q0 = 0;
    int e1 = (a == 0) ? 0 : (*(int(__thiscall**)(int*, unsigned))(*a + 0xc))(a, 0x398420d);
    int e2 = (b == 0) ? 0 : (*(int(__thiscall**)(int*, unsigned))(*b + 0xc))(b, 0x398420d);
    if (a != 0) q0 = (int*)(*(int(__thiscall**)(int*, void*))(*a + 0xc))(a, (void*)&g_13f94d4);
    int* q1 = 0;
    if (b != 0) q1 = (int*)(*(int(__thiscall**)(int*, void*))(*b + 0xc))(b, (void*)&g_13f94d4);

    if (e1 != 0 && RB((void*)e1, 0xa5) == 0 && q1 != 0) {
        float f = AreaRect((a0 * a0 + a1 * a1) + a2 * a2, scale);
        if (f > 0.0f) {
            float tmp[3];
            void* out = SP_normalized_safe(tmp, dir);
            (*(void(__thiscall**)(int*, float, int, int, void*, int*))vfn(q1, 0x18))(q1, f, 0, 8, out, q0);
        }
    }

    if (e2 != 0 && RB((void*)e2, 0xa5) == 0 && g_15b00c4 < scale && q0 != 0) {
        float f = AreaRect((d0 * d0 + d1 * d1) + d2 * d2, scale);
        if (f > 0.0f) {
            float tmp[3];
            void* out = SP_normalized_safe(tmp, n2);
            (*(void(__thiscall**)(int*, float, int, int, void*, int*))vfn(q0, 0x18))(q0, f, 0, 8, out, q1);
        }
    }
}
