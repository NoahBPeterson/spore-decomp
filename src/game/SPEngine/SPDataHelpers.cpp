// src/game/SPEngine/SPDataHelpers.cpp -- migrated from slice(s) s006870a0, s006860e0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPDataHelpers.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/IO/IStream.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "SP/cDirectPropertyList.h"
#include "SP/Accessor.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "assign_vector.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cString.h"
#include <stdlib.h>   // atol, strtoul, wcstol (msvcr90 imports)
#include <ctype.h>    // tolower
#include <intrin.h>   // _ReadWriteBarrier
#include "SP/cCommandParameterSet.h"
#include "SP/cCommandServer.h"
#include "SP/cMessageCommandDispatcher.h"
#include "SP/cStringCommandGenerator.h"
#include <intrin.h>
#include <wchar.h>
#include <string.h>
#include <new>
#include "SP/cJob.h"
#include "SP/JobCondition.h"
#include "EA/Thread/Mutex.h"
#include "EA/IO/StreamAdapter.h"
#include "eastl/string.h"
#include "SP/SPUILayoutHelpers.h"
namespace EA { namespace IO { wchar_t * FullPath(wchar_t *, wchar_t const *, wchar_t const *, int); }}
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
bool FUN_006b4f40(char const*);  // 0x006b4f40
namespace eastl { class allocator; }
namespace SP { extern "C" bool GetPropertyAsString16(SP::cPropertyList const*, unsigned int, eastl::basic_string<wchar_t, eastl::allocator>*) throw(...); }  // 0x006a1400
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace SP { wchar_t const* GetDirFromID(unsigned int); }  // 0x006886b0
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
unsigned int FUN_006b8ca0(unsigned int);  // 0x006b8ca0
using SP::cDirectPropertyList;

// unnamed retail callees and globals (address in the comment)
extern "C" char  kEastlAllocFile[];                   // 0x013ebb38
extern "C" void __cdecl ReadInt32(void*, void*, int, int);        // 0x093a780

// ---- SP/EA intrusive hashtable (shared by the global map at 0x0152b5f8) ----
struct HashIter {
    void*  mpNode;      // +0x00
    void** mpBucket;    // +0x04
};
struct HashIterPair {
    HashIter first;     // +0x00
    uint8_t  second;    // +0x08
    uint8_t  pad[3];
};
struct TrueType_00686380 {};
struct ValPair_00686380 {
    void* first;
    int second;
    ValPair_00686380() : first(0), second(0) {}
};
struct Entry_00686380 {
    int first;
    ValPair_00686380 second;
    Entry_00686380(const int& k, const ValPair_00686380& v) : first(k), second(v) {}
};
struct Hashtable {
    char pad00[0x04];   // +0x00
    void** mpBucket;    // +0x04
    int    mnBucket;    // +0x08
    int    mnCount;     // +0x0c
    char pad10[0x08];   // +0x10..+0x17
    void FreeNodes();                       // 0x0685ed0
    HashIter find(const void* key);         // 0x0685f30
    HashIter erase(HashIter i);             // 0x06859b0
    HashIterPair DoInsertValue(const Entry_00686380& value, TrueType_00686380 tag); // 0x0685f90
    HashIterPair insert(const Entry_00686380& value) {
        return DoInsertValue(value, TrueType_00686380());
    }
};

// ---- items of slice s006860e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void __cdecl operator delete[](void*);                            // 0x00f47380
extern "C" __declspec(noinline) void EASTL_dealloc(void* p) { ::operator delete[](p); }  // C alias of 0x00f47380
extern "C" const wchar_t kSlash[];   // 0x013fa030 L"/"
static inline void** VT(void* p) { return *(void***)p; }
struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    uint32_t mAlloc;
    void assign(const wchar_t* first, const wchar_t* last);  // 0x0423650 (out-of-slice)
    WStr& operator=(const WStr& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
struct Elem {
    uint8_t flag;       // +0x00
    uint8_t pad[3];
    uint32_t f4;        // +0x04
    WStr a;             // +0x08
    WStr b;             // +0x18
    __forceinline Elem& operator=(const Elem& x) {
        flag = x.flag; f4 = x.f4; a = x.a; b = x.b;
        return *this;
    }
};
using SP::cPropertyList;
struct HashMap {
    uint32_t f0;
    int* buckets;               // +0x04
    int bucketCount;            // +0x08
    int* operator[](const int* key);
};
struct WFixed {
    wchar_t* mpBegin;           // +0
    wchar_t* mpEnd;             // +4
    WFixed* Append(const wchar_t* s);
};
struct VecBuf {
    int* b; int* e; int* c;
    uint32_t padc, pad10;                    // allocator (0x14-byte object)
    __declspec(noinline) int* Init(uint32_t n, void* tag);
    VecBuf(uint32_t n, void* tag) { Init(n, tag); }
    ~VecBuf() { if (b && b[-1]) EASTL_dealloc(b); }
};
void __cdecl SHA1(const void* data, int len, void* md);                            // 0x0117b180
void* __cdecl FUN_01179f50();                                                      // 0x01179f50 (RSA_new)
int* BN_bin2bn_s0117ac80(unsigned char* s, int len, int* ret);                      // 0x0117ac80, UTFSpore_Win32/SSLManager.cpp
__forceinline void* BN_bin2bn(const void* s, int len, void* ret) { return BN_bin2bn_s0117ac80((unsigned char*)s, len, (int*)ret); }
int  __cdecl BN_dec2bn(void** a, const char* str);                                 // 0x0117a720
int __cdecl FUN_0117a150(int type, int m, int mlen, int sig, int* siglen, int rsa);  // 0x0117a150, UTFSpore_Win32/SSLManager.cpp
__forceinline int RSA_verify(int type, const void* m, uint32_t mlen, void* sig, uint32_t siglen, void* rsa)
{
    return FUN_0117a150(type, (int)m, (int)mlen, (int)sig, (int*)siglen, (int)rsa);
}
struct RSAKey { uint32_t pad[4]; void* n; void* e; };                              // +0x10 n, +0x14 e
void* operator new(unsigned size, const char* tag, int a, int b, int c, int d);   // 0x00f473a0
struct ResKey { uint32_t instance, type, group; };
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t id, bool& out);  // 0x00407190, SPBake/SPEditorBaker.cpp
__forceinline bool GetBoolProperty(cPropertyList* list, uint32_t id, bool* out) { return GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)list, id, *out); }
bool __cdecl GetPropertyAsUint32Array(cPropertyList*, uint32_t id, int* count, uint32_t** out); // 0x006a0840
uint32_t* __cdecl FindU32(uint32_t* first, uint32_t* last, const uint32_t& v);     // 0x005c1cc0
uint32_t __cdecl SPIDFromName(const char*);                                        // 0x00571cf0
bool __cdecl RegGetU32(void* root, const wchar_t* path, const wchar_t* name, uint32_t* out); // 0x006ab6c0
struct PLPtr {
    cPropertyList* p;
    PLPtr() : p(0) {}
    void Assign(cPropertyList* q);
    ~PLPtr() { if (p) ((void (__thiscall*)(void*))VT(p)[1])(p); }
};
void** __fastcall ReleaseRefMember(void** ref);   // 0x00c463d0, SPGonzago/SPMission.cpp
struct RecPtr {
    void* p;
    RecPtr() : p(0) {}
    __forceinline void** Addr() { return ReleaseRefMember(&p); }                            // 0x00c463d0
    ~RecPtr() { if (p) ((void (__thiscall*)(void*))VT(p)[2])(p); }
};
struct KeyFilter {
    void* vtbl;
    int f4, f8, fc, f10, f14, f18, f1c, f20;
    int* begin; int* end; int* cap;
    KeyFilter() {
        begin = 0; end = 0; cap = 0;
        vtbl = (void*)0x013eb898;
        f4 = -1;
        f8 = *(int*)0x0152b544;
        f10 = -1;
        f14 = 0xb1b104;
    }
    ~KeyFilter() {
        vtbl = (void*)0x013eb394;
        if (begin && begin[-1]) EASTL_dealloc(begin);
    }
};
struct WStrL : WStr {
    WStrL() { mpBegin = (wchar_t*)0x1667bac; mpEnd = (wchar_t*)0x1667bac; mpCap = (wchar_t*)0x1667bae; }
    ~WStrL();                                                                               // 0x00933960
};
static inline void RecClose(void* r) { ((void (__thiscall*)(void*))VT(r)[0x24 / 4])(r); }
static inline bool SrcOpen(void* src, void* key, void** out) {
    return ((bool (__thiscall*)(void*, void*, void**, int, int, int, int))VT(src)[0x34 / 4])
        (src, key, out, 1, 6, 1, 0);
}
__declspec(noinline) unsigned char DecodeRecord(void* rd, uint32_t key, uint32_t size, uint8_t flag);  // 0x00686520 (defined below; used by a stub's inline body)
static inline void* RecStream(void* r);  // 0x006866f0 (defined below; used by a stub's inline body)
bool ReadPropRecords(void* src, int dflt) {
    PLPtr pl;
    uint32_t key = 0;
    bool ok = false;
    KeyFilter flt;
    int st = ((int (__thiscall*)(void*, void*, void*))VT(src)[0x30 / 4])(src, &flt.begin, &flt);
    bool success = false;
    if (st == 0) {
        success = true;
    } else if (st == 1) {
        RecPtr r1;
        if (SrcOpen(src, flt.begin, &r1.p)) {
            if (DecodeRecord(RecStream(r1.p), 0x1402de0, 0x80, 0)) {
                pl.Assign(new ("App", 0, 0, 0, 0) cPropertyList());
                ok = ((bool (__thiscall*)(void*, void*))VT(pl.p)[0x3c / 4])(pl.p, RecStream(r1.p));
                ResKey K = {0, 0, 0};
                SP::GetPropertyAsUint32(pl.p, 0x6ef59e7, &key);
                if (!SP::GetPropertyAsUint32(pl.p, 0x6ef59e7, &key)) {
                    if (SP::GetPropertyAsKey_006a1250(pl.p, 0x6ef59e7, (EA::ResourceMan::Key*)&K))
                        key = K.instance;
                }
                if (ok) {
                    bool b;
                    if (*(uint32_t**)0x152b548 != *(uint32_t**)0x152b54c) {
                        if (GetBoolProperty(pl.p, 0x6ef59eb, &b) && b)
                            ok = FindU32(*(uint32_t**)0x152b548, *(uint32_t**)0x152b54c, key) != *(uint32_t**)0x152b54c;
                    }
                    if (ok) {
                        if (*(uint32_t**)0x152b5a0 != *(uint32_t**)0x152b5a4) {
                            uint32_t* arr; int cnt;
                            if (GetPropertyAsUint32Array(pl.p, 0x6ef59e6, &cnt, &arr)) {
                                ok = false;
                                for (int i = 0; i < cnt; i++) {
                                    if (FindU32(*(uint32_t**)0x152b5a0, *(uint32_t**)0x152b5a4, arr[i]) != *(uint32_t**)0x152b5a4) {
                                        ok = true;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (ok) {
                        if (GetBoolProperty(pl.p, 0x6ef59e8, &b) && b) {
                            ok = false;
                            ResKey B;
                            B.instance = SPIDFromName("Bless");
                            B.type = 0xb1b104;
                            B.group = 0x40004000;
                            RecPtr r2;
                            if (SrcOpen(src, &B, r2.Addr())) {
                                cPropertyList plB;
                                if (DecodeRecord(RecStream(r2.p), 0x1402e60, 0x80, 0) &&
                                    plB.Read((EA::IO::IStream*)RecStream(r2.p))) {
                                    uint32_t u32 = 0;
                                    WStrL S1;
                                    WStrL S2;
                                    if (SP::GetPropertyAsUint32(&plB, 0x6ef59e8, &u32) &&
                                        SP::GetPropertyAsString16(&plB, 0x6ef59ea, (eastl::basic_string<wchar_t, eastl::allocator>*)&S1) &&
                                        SP::GetPropertyAsString16(&plB, 0x6ef59e9, (eastl::basic_string<wchar_t, eastl::allocator>*)&S2)) {
                                        wchar_t buf[260];
                                        EA::IO::FullPath(buf, ((const wchar_t* (__thiscall*)(void*))VT(src)[0x28 / 4])(src), 0, 4);
                                        uint32_t seed = 0x811c9dc5;
                                        if (buf[1] == 0x3a && (buf[2] == 0x5c || buf[2] == 0x2f))
                                            seed = FUN_006b8ca0(*(uint32_t*)buf);
                                        uint32_t h = EA::Hash::FNV1_String16(S1.mpBegin, EA::Hash::FNV1_String16(S2.mpBegin, seed, 0), 0) ^ u32;
                                        uint32_t bid;
                                        if (RegGetU32((void*)0x80000002, S1.mpBegin, L"BlessID", &bid))
                                            ok = (h == bid);
                                    }
                                }
                                RecClose(r2.p);
                            } else {
                                if (((bool (__thiscall*)(void*, uint32_t))VT(pl.p)[0x1c / 4])(pl.p, 0x7634d70)) {
                                    void* prop = ((void* (__thiscall*)(void*, uint32_t))VT(pl.p)[0x28 / 4])(pl.p, 0x7634d70);
                                    ok = FUN_006b4f40((char const*)(*((EA::Variant*)prop)->GetUint32()));
                                }
                            }
                        }
                    }
                }
            }
            RecClose(r1.p);
        }
        success = ok;
    }
    if (success) {
        int v = dflt;
        if (st == 1 && pl.p) {
            EA::Variant* pr;
            if (((bool (__thiscall*)(void*, uint32_t, EA::Variant**))VT(pl.p)[0x24 / 4])(pl.p, 0x6ef59e5, &pr) && pr->mTypeId == EA::Variant::kTypeInt32)
                v = *pr->GetInt();
        }
        int* mgr = (int*)SP::ResourceManager();
        ((void (__thiscall*)(void*, int, void*, int))VT(mgr)[0x50 / 4])(mgr, 1, src, v);
        if (pl.p) {
            int* ms = (int*)SP::MessageServer();
            ((void (__thiscall*)(void*, uint32_t, int, int, int))VT(ms)[0x18 / 4])(ms, 0x6f20a6d, 0, 0, 0);
        }
        return true;
    }
    if (key != 0) {
        for (int i = 0; i <= *(int*)0x0152b348; i++) {
            Elem* a = *(Elem**)0x015fea00;
            if (a[i].flag != 0 && a[i].f4 == key) a[i].flag = 0;
        }
    }
    ((void (__thiscall*)(void*))VT(src)[2])(src);
    return false;
}
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void* p) throw(...); } }  // UTFSpore_Win32/ZoneObject.cpp
struct IRefSub { virtual void AddRef(); virtual void Release(); };
struct DPFile {
    virtual void v0();
    virtual bool Init();                                   // +0x04
    virtual bool Shutdown();                               // +0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool Open(int access, int disposition, int a3);   // +0x18
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetLocation(const wchar_t* pPath);        // +0x2c
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void SetStream(void* pStream);                 // +0x50
    IRefSub sub;         // +4
    char pad08[0x388 - 8];
    DPFile(const wchar_t* path, void* alloc);                                   // 0x008d9f80
    static void* operator new(size_t size, const char* name, int flags, int debugFlags, int file, int line)   // 0x00926020
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, (const char*)file, line);
    }
    static void operator delete(void* p, const char*, int, int, int, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
};
struct DPFile;
struct RefGuard {
    DPFile* p;
    RefGuard(DPFile* q);
    ~RefGuard();
};
struct WPath {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; int mAllocator;
    WPath(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCap(0) { ((cWString*)this)->RangeInitialize(s); }
    ~WPath() { if ((int)(((char*)mpCap - (char*)mpBegin) & 0xfffffffe) > 2 && mpBegin) EASTL_dealloc(mpBegin); }
    WPath& operator+=(const wchar_t* s) {
        const wchar_t* e = s;
        while (*e) ++e;
        int n = (int)(e - s);
        ((WStr_s0042_92a0*)this)->Append((unsigned short const*)((unsigned short const*)s), (unsigned short const*)((unsigned short const*)(s + n)));
        return *this;
    }
};
extern "C" wchar_t g_emptyW[];   // 0x01667bac (shared 1-wchar empty buffer)
struct WEmpty {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; int mAllocator;
    WEmpty() : mpBegin(g_emptyW), mpEnd(g_emptyW), mpCap(g_emptyW + 1) {}
    ~WEmpty() { if ((int)(((char*)mpCap - (char*)mpBegin) & 0xfffffffe) > 2 && mpBegin) EASTL_dealloc(mpBegin); }
};
void __cdecl SPNameFromKeyW(const ResKey* key, void* outStr, const wchar_t* sfx);   // 0x0068d0d0
bool ReadPropRecords(void* src, int dflt);   // 0x006866f0
inline RefGuard::RefGuard(DPFile* q) : p(q) { if (p) p->sub.AddRef(); }
inline RefGuard::~RefGuard() { if (p) p->sub.Release(); }
// ---- items of slice s006860e0 end

// ---- items of slice s006870a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool FUN_00685710(int root, void** context);             // 0x0685710
extern "C" int g_count = -1;                    // 0x0152b348
extern "C" char* g_array;                   // 0x015fea00
extern "C" char* g_arrayEnd = 0;                // 0x015fea04
struct IDatabaseOwner_s0068_4ee0;
bool FUN_00685770(IDatabaseOwner_s0068_4ee0* owner, const wchar_t* path, int flag);   // 0x00685770
extern "C" wchar_t g_emptyW[];   // 0x01667bac (shared 1-wchar empty buffer)
typedef char (__cdecl *PkgFilter)(const wchar_t*, void*);
struct Elem28 {
    uint8_t flag;
    uint8_t pad[3];
    uint32_t f4;
    uint32_t a[4];
    uint32_t b[4];
    Elem28(const Elem28& x) throw();   // 0x00685a60 (thiscall, ret 4)
    ~Elem28() throw();                 // 0x00d167e0
};
struct Elem28Out {
    Elem28* p;
    Elem28Out(Elem28* x) : p(x) {}
};
struct NotTrivial {};
Elem28Out __cdecl UninitCopy28(const Elem28* first, const Elem28* last, Elem28* dest, NotTrivial tag); // 0x00685b40
void      __cdecl UninitFillN28(Elem28* dest, uint32_t n, const Elem28* value, NotTrivial tag);       // 0x00685bc0
Elem28*   __cdecl UninitReloc28(Elem28* first, Elem28* last, Elem28* dest);      // 0x00685c40
char* FUN_00685cd0(char* first, char* last, char* out);                                  // 0x00685cd0, SPAudio/eapdinstance.cpp
__forceinline Elem28* DestroyRange28(Elem28* first, Elem28* last, Elem28* out) { return (Elem28*)FUN_00685cd0((char*)first, (char*)last, (char*)out); }
struct Elem;
Elem* CopyBackElems(Elem* first, Elem* last, Elem* dstLast);                             // 0x00686150, SPAudio/eapdinstance.cpp
void FillElems(Elem* first, Elem* last, const Elem& value);                              // 0x00686290, _at_00680000.cpp
__forceinline Elem28* CopyBack28(Elem28* first, Elem28* last, Elem28* dstLast) { return (Elem28*)CopyBackElems((Elem*)first, (Elem*)last, (Elem*)dstLast); }
__forceinline void Fill28(Elem28* first, Elem28* last, const Elem28* value) { FillElems((Elem*)first, (Elem*)last, *(const Elem*)value); }
struct Vec28 {
    Elem28* b; Elem28* e; Elem28* c;
    void ResizeLoop(Elem28* position, uint32_t n, const Elem28& value);   // 0x06870a0
    void DestroyRangeChunk(char* first, char* last);   // 0x0687050
    void Reserve(uint32_t n);                          // 0x0687ab0 (below)
};
struct DequeIter { void* mpCurrent; void* mpBegin; void* mpEnd; void* mpCurrentArrayPtr; };
struct DirDeque {
    void**   mpPtrArray;      // +0x00
    uint32_t mnPtrArraySize;  // +0x04
    DequeIter mItBegin;       // +0x08
    DequeIter mItEnd;         // +0x18
    void*    mAlloc;          // +0x28
    void*    mAllocCtx;       // +0x2c
    DirDeque() {
        mpPtrArray = 0;
        mnPtrArraySize = 0;
        mItBegin.mpCurrent = mItBegin.mpBegin = mItBegin.mpEnd = mItBegin.mpCurrentArrayPtr = 0;
        mItEnd.mpCurrent = mItEnd.mpBegin = mItEnd.mpEnd = mItEnd.mpCurrentArrayPtr = 0;
        mAlloc = EA::Trace::GetDefaultAllocatorX();
        mAllocCtx = 0;
        Init(0);
    }
    ~DirDeque() { Destroy(); }
    void Init(uint32_t n);   // 0x005f8840  (DequeBase::DoInit)
    void Destroy();          // 0x005f96c0  (DequeBase dtor)
};
struct DirectoryIterator {
    void* f0; void* f4; void* f8; void* fc;
    void Read(const wchar_t* path, void* out, const wchar_t* pattern,
              int a, int b, int c);                                // 0x0092ef40
};
struct WideFixedBuf {
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCapacity;
    uint32_t mPad;
    wchar_t* mFixed;
    wchar_t  mBuf[256];
    WideFixedBuf() {
        mBegin = mBuf; mEnd = mBuf; mFixed = mBuf; mCapacity = mBuf + 256; mBuf[0] = 0;
    }
    ~WideFixedBuf() {
        if ((int)(((unsigned)mCapacity - (unsigned)mBegin) & ~1u) > 2 && mBegin && mBegin != mFixed)
            EASTL_dealloc(mBegin);
    }
    WideFixedBuf& assign(const wchar_t* p) {
        if (mBegin != p) {
            if (mBegin != mEnd) { *mBegin = 0; mEnd = mBegin; }
            const wchar_t* e = p;
            while (*e) ++e;
            append(p, e);
        }
        return *this;
    }
    WideFixedBuf& append(const wchar_t* pBegin, const wchar_t* pEnd);  // 0x0042f9d0
};
struct DirEntry {
    uint32_t f0;            // +0x00
    wchar_t* name;          // +0x04
    uint32_t f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
};
struct IRefCounted { virtual void AddRef(); virtual void Release(); };
struct DPFBase {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual bool v6(int, int, int);
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void v11(const wchar_t*);
};
struct DatabasePackedFile : DPFBase, IRefCounted {
    void Construct(const wchar_t* name, void* alloc);            // 0x008d9f80
};
namespace SP { extern cDirectPropertyList* sAppProperties; }        // 0x015fd918
struct WStrT {
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCap;
    void*    mAlloc;
    ~WStrT() {
        if ((int)(((unsigned)mCap - (unsigned)mBegin) & ~1u) > 2 && mBegin)
            EASTL_dealloc(mBegin);
    }
};
struct VecWStrT {
    WStrT*   mBegin;
    WStrT*   mEnd;
    WStrT*   mCap;
    uint32_t mPad;
    WStrT    mBuf[8];
    VecWStrT() { mBegin = mEnd = mBuf; mCap = mBuf + 8; mPad = 0; }
    ~VecWStrT() {
        DoDestroyValues(mBegin, mEnd);
        if (mBegin && *(uint32_t*)((char*)mBegin - 4) != 0)
            EASTL_dealloc(mBegin);
    }
    void push_back(const WStrT* v);                                // 0x00553f10
    void DoDestroyValues(WStrT* first, WStrT* last);               // 0x0084aad0
};
struct PkgCtx { const wchar_t* base; void* names; };
struct DDFBase {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual bool v6(int, int, int);
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void v11(const wchar_t*);
};
struct DatabaseDirectoryFiles : DDFBase, IRefCounted {
    void Construct(const wchar_t* dir, void* alloc);               // 0x008d7400
};
typedef void (__thiscall *MgrSlot50)(void*, int, void*, int);
typedef void (__thiscall *MgrSlot90)(void*, int, const wchar_t*);
struct WStrRes {
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCap;
    uint32_t mAlloc;
    WStrRes() { mBegin = g_emptyW; mEnd = g_emptyW; mCap = g_emptyW + 1; }
    ~WStrRes() {
        if ((int)(((unsigned)mCap - (unsigned)mBegin) & ~1u) > 2 && mBegin)
            EASTL_dealloc(mBegin);
    }
};
struct ElemRes {
    uint8_t flag;
    uint8_t pad[3];
    uint32_t f4;
    WStrRes a;
    WStrRes b;
    ElemRes() : flag(0), f4(0) {}
};
// ---- items of slice s006870a0 end

// @ 0x00686380
int* HashMap::operator[](const int* key)
{
    {
        HashIter it = ((Hashtable*)this)->find(key);
        if (it.mpNode != (void*)(*(int*)((char*)buckets + bucketCount * 4)))
            return (int*)((char*)it.mpNode + 4);
    }
    HashIterPair p = ((Hashtable*)this)->insert(Entry_00686380(*key, ValPair_00686380()));
    return (int*)((char*)p.first.mpNode + 4);
}

// @ 0x006863e0
WFixed* WFixed::Append(const wchar_t* s)
{
    if (mpBegin != s) {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
        const wchar_t* p = s;
        while (*p) ++p;
        int n = (int)(p - s);
        ((WideFixedBuf*)this)->append(s, s + n);
    }
    return this;
}
extern "C" const char kAppZoneName[];

// @ 0x00686430
int* VecBuf::Init(uint32_t n, void* tag)
{
    (void)tag;
    void* p = n ? operator new[](n, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
    b = (int*)p;
    e = (int*)p;
    c = (int*)((char*)p + n);
    if (n > 0)
        memset(p, 0, n);
    e = (int*)((char*)b + n);
    return (int*)this;
}

extern "C" int     g_15fe7b8;   // record-stream counter
extern "C" HashMap g_152b5f8;   // record-stream table: counter -> {stream, 1}

// @ 0x00686490
extern "C" int OpenRecordAsStream(int arg, int* pOut)
{
    int* mgr = (int*)SP::ResourceManager();
    if (mgr == 0) return -1;
    int* rec = (int*)((void* (__thiscall*)(void*, int))VT(mgr)[0x58 / 4])(mgr, arg);
    if (rec == 0) return -1;
    int stream;
    char ok = ((char (__thiscall*)(void*, int, void*, int, int, int, int))VT(rec)[0x34 / 4])
                  (rec, arg, &stream, 1, 6, 1, 0);
    if (ok) {
        struct Ent { int a; int b; };
        g_15fe7b8 += 1;
        Ent tmp = { stream, 1 };
        *(Ent*)g_152b5f8.operator[](&g_15fe7b8) = tmp;
        int v = ((int (__thiscall*)(int))((int*)*(int*)stream)[6])(stream);
        *pOut = v;
        return g_15fe7b8;
    }
    return -1;
}

// @ 0x00686520
__declspec(noinline) unsigned char DecodeRecord(void* rd, uint32_t key, uint32_t size, uint8_t flag)
{
    EA::IO::IStream* stream = (EA::IO::IStream*)rd;
    uint16_t b0, b1;
    int ver, zero;
    uint32_t n0, n1;
    unsigned char result = flag;
    if (EA::IO::ReadInt32(stream, &ver, 1, 0) && EA::IO::ReadInt32(stream, &zero, 1, 0) && zero == 0) {
        result = 0;
        EA::IO::ReadUint16(stream, &b0, 1, 0);
        EA::IO::ReadUint16(stream, &b1, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&n0, 1, 0);
        EA::IO::ReadInt32(stream, (int*)&n1, 1, 0);
        uint32_t sz = n0 * n1;
        if (sz == size) {
            VecBuf data(sz, &flag);
            if (stream->Read(data.b, sz) == (int)sz) {
                int m = -stream->GetPosition((EA::IO::PositionType)2);
                {
                    VecBuf sig((uint32_t)m, &flag);
                    stream->Read(sig.b, m);
                    unsigned char digest[20];
                    SHA1(sig.b, m, digest);
                    RSAKey* rsa = (RSAKey*)FUN_01179f50();
                    rsa->n = BN_bin2bn((const void*)key, (int)size, 0);
                    BN_dec2bn(&rsa->e, "65537");
                    if (RSA_verify(0x40, digest, 0x14, data.b, sz, rsa) != 0)
                        result = 1;
                }
            }
        }
    }
    stream->SetPosition(0, (EA::IO::PositionType)0);
    return result;
}

// @ 0x006866f0
static inline void* RecStream(void* r)
{ return ((void* (__thiscall*)(void*))VT(r)[0x18 / 4])(r); }

struct PackageRecord {                    // an opened record
    virtual void v0(); virtual void v1();
    virtual void Release();               // +0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void* GetStream();            // +0x18
};
struct PackageRecordRef {
    PackageRecord* p;
    PackageRecordRef() : p(0) {}
    ~PackageRecordRef() { if (p) p->Release(); }   // 0x0069d350
};
struct PackageSource {                    // the database the record is read from
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual const wchar_t* GetLocation(); // +0x28
    virtual void v11(); virtual void v12();
    virtual bool OpenRecord(const ResKey* key, PackageRecord** ppRecord, int a3, int a4, int a5, int a6);   // +0x34
};

// @ 0x00686d90
bool OpenPackageRecord(const ResKey* key, void* src, DPFile** pOut, int dflt, bool process)
{
    PackageRecordRef rec;
    if (((PackageSource*)src)->OpenRecord(key, &rec.p, 1, 6, 1, 0)) {
    DPFile* const file = new ("App/DatabasePackedFile", 0, 0, 0, 0) DPFile(0, 0);
    RefGuard guard(file);
    file->sub.AddRef();
    *pOut = file;
    bool result = file->Init();
    WPath path(((PackageSource*)src)->GetLocation());
    WEmpty name;
    SPNameFromKeyW(key, &name, 0);
    path += kSlash;
    ((WStr_s0042_92a0*)&path)->Append((unsigned short const*)name.mpBegin, (unsigned short const*)name.mpEnd);
    file->SetLocation(path.mpBegin);
    file->SetStream(rec.p->GetStream());
    if (file->Open(1, 3, 0)) {
        if (process) {
            ReadPropRecords(file, dflt);
            return result;
        }
    } else {
        result = false;
        file->Shutdown();
    }
    return result;
    }
    return false;
}

template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, uint32_t n, const T& value)
{
    NotTrivial tag;
    if (n <= (uint32_t)(self->c - self->e)) {
        if (n > 0) {
            const T temp = value;
            const uint32_t nExtra = (uint32_t)(self->e - position);
            T* const pEnd = self->e;
            if (n < nExtra) {
                UninitCopy28(pEnd - n, pEnd, pEnd, tag);
                self->e += n;
                CopyBack28(position, pEnd - n, pEnd);
                Fill28(position, position + n, &temp);
            } else {
                UninitFillN28(pEnd, n - nExtra, &temp, tag);
                self->e += n - nExtra;
                UninitCopy28(position, pEnd, self->e, tag);
                self->e += nExtra;
                Fill28(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPreviousSize = (uint32_t)(self->e - self->b);
        const uint32_t nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const uint32_t nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), kAppZoneName, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitReloc28(self->b, position, pNewData);
        DestroyRange28(self->b, position, pNewData);
        UninitFillN28(pNewEnd, n, &value, tag);
        T* const pFillEnd = pNewEnd + n;
        pNewEnd = UninitReloc28(position, self->e, pFillEnd);
        DestroyRange28(position, self->e, pFillEnd);
        if (self->b && ((int*)self->b)[-1] != 0)
            EASTL_dealloc(self->b);
        self->b = pNewData;
        self->e = pNewEnd;
        self->c = pNewData + nNewSize;
    }
}

// @ 0x006870a0
void Vec28::ResizeLoop(Elem28* position, uint32_t n, const Elem28& value)
{
    DoInsertValues(this, position, n, value);
}

extern "C++" __declspec(nothrow) void __cdecl ::operator delete[](void* memory);   // 0x00f47380
static inline size_t Length_006872f0(const wchar_t* text)
{
    const wchar_t* end = text;
    while (*end)
        ++end;
    return (size_t)(end - text);
}
struct PathString_006872f0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    wchar_t* mpPoolBegin;
    wchar_t mBuffer[256];
    PathString_006872f0()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 256;
        *mpBegin = 0;
    }
    ~PathString_006872f0()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            ::operator delete[](mpBegin);
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    __forceinline PathString_006872f0& append(const wchar_t* first, const wchar_t* last)   // 0x0042f9d0
    {
        ((WideFixedBuf*)this)->append(first, last);
        return *this;
    }
    PathString_006872f0& append(const wchar_t* text) { return append(text, text + Length_006872f0(text)); }
    PathString_006872f0& assign(const wchar_t* first, const wchar_t* last)
    {
        clear();
        return append(first, last);
    }
    PathString_006872f0& operator=(const wchar_t* text)
    {
        if (mpBegin != text) {
            clear();
            append(text);
        }
        return *this;
    }
};
struct FileEntry_006872f0 {
    uint32_t m00;
    const wchar_t* mpName;   // +0x04
    uint32_t m08[10];
};
struct FileIterator_006872f0 {
    FileEntry_006872f0* mpCurrent;
    FileEntry_006872f0* mpBegin;
    FileEntry_006872f0* mpEnd;
    FileEntry_006872f0** mpCurrentArrayPtr;
    FileIterator_006872f0() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
    FileIterator_006872f0(const FileIterator_006872f0& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    FileIterator_006872f0& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    FileEntry_006872f0* operator->() const { return mpCurrent; }
};
struct FileAllocator_006872f0 {
    void* mpAllocator;
    int mnFlags;
    FileAllocator_006872f0(void* allocator) : mpAllocator(allocator), mnFlags(0) {}
};
struct FileList_006872f0 {
    FileEntry_006872f0** mpPtrArray;
    uint32_t mnPtrArraySize;
    FileIterator_006872f0 mItBegin;
    FileIterator_006872f0 mItEnd;
    FileAllocator_006872f0 mAllocator;
    FileList_006872f0(void* allocator = EA::Trace::GetDefaultAllocatorX()) : mpPtrArray(0), mnPtrArraySize(0), mAllocator(allocator) { DoInit(0); }
    ~FileList_006872f0();   // 0x005f96c0
    void DoInit(uint32_t count);   // 0x005f8840
    FileIterator_006872f0 begin() const { return mItBegin; }
    FileIterator_006872f0 end() const { return mItEnd; }
};
struct FileScan_006872f0 {
    int m00;
    int m04;
    int m08;
    int m0c;
    FileScan_006872f0() : m00(0), m04(0), m08(0), m0c(0) {}
    int Read(const wchar_t* path, FileList_006872f0* files, const wchar_t* pattern, int flags, int maximum, int user);   // 0x0092ef40
};
struct PackageBase_006872f0 {
    virtual void Slot0();
    virtual bool Init();   // +0x04
    virtual void Shutdown();   // +0x08
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual bool Open(int access, int creation, int flags);   // +0x18
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void SetPath(const wchar_t* path);   // +0x2c
};
struct PackageCount_006872f0 {
    virtual void AddRef();   // +0x00
    virtual void Release();   // +0x04
};
struct Package_006872f0 : PackageBase_006872f0, PackageCount_006872f0 {
    int mData[0xe0];
    Package_006872f0(const wchar_t* path, void* allocator);   // 0x008d9f80
    static void* operator new(size_t size, const char* name, int flags, int debugFlags, int file, int line)   // 0x00926020
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, (const char*)file, line);
    }
    static void operator delete(void* p, const char*, int, int, int, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
};
struct PackageRef_006872f0 {
    Package_006872f0* mpObject;
    PackageRef_006872f0(Package_006872f0* object) : mpObject(object)
    {
        if (object)
            object->AddRef();
    }
    ~PackageRef_006872f0() { mpObject->Release(); }
    Package_006872f0* operator->() const { return mpObject; }
};
// @ 0x006872f0
extern "C" bool RegisterPackagesDef(void* mgr, const wchar_t* base, PkgFilter cb, void* ctx, int flag) throw(...)
{
    (void)mgr;
    FileList_006872f0 files;
    FileScan_006872f0 scan;
    scan.Read(base, &files, L"*.package", 2, 0x100000, 0);

    PathString_006872f0 path;
    for (FileIterator_006872f0 it = files.begin(); it.mpCurrent != files.mItEnd.mpCurrent; ++it) {
        path = base;
        path.append(it->mpName);

        if (cb == 0 || cb(path.mpBegin, ctx)) {
            PackageRef_006872f0 package(new ("App/DatabasePackedFile", 0, 0, 0, 0) Package_006872f0(0, 0));
            package->Init();
            package->SetPath(path.mpBegin);
            if (package->Open(1, 6, 0))
                ReadPropRecords(package.mpObject, flag);
            else
                package->Shutdown();
        }
    }
    return true;
}

// @ 0x00687590
extern "C" void Thunk_687590(void* a, void* b, int c)
{
    RegisterPackagesDef(a, (const wchar_t*)b, 0, 0, c);
}

// @ 0x006875b0
extern "C" void IteratePackages(void* param)
{    int i = 0;
    if (g_count >= 0) {
        do {
            char* e = g_array + i * 0x28;
            if (e[0] != 0 && *(int*)(e + 8) != *(int*)(e + 0xc)) {
                int flag = 0;
                switch (i) {
                case 1: flag = 1; break;
                case 2: flag = 100; break;
                }
                RegisterPackagesDef(param, *(const wchar_t* volatile*)(e + 8), 0, 0, flag);
            }
            ++i;
        } while (i <= g_count);
    }
}

extern "C++" __declspec(nothrow) void __cdecl ::operator delete[](void* memory);   // 0x00f47380
template <typename T>
struct Ref_00687610 {
    T* mpObject;
    Ref_00687610(T* object = 0) : mpObject(object)
    {
        if (object)
            object->AddRef();
    }
    ~Ref_00687610()
    {
        if (mpObject)
            mpObject->Release();
    }
    Ref_00687610& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
struct TextW_00687610 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    TextW_00687610(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(text); }
    ~TextW_00687610()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            ::operator delete[](mpBegin);
    }
    const wchar_t* c_str() const { return mpBegin; }
    __declspec(noalias) void RangeInitialize(const wchar_t* text);   // 0x00579a90
    __declspec(noalias) TextW_00687610& append(const wchar_t* first, const wchar_t* last);   // 0x00429580
    TextW_00687610& append(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        return append(text, text + (end - text));
    }
};
struct TextList_00687610 {
    TextW_00687610* mpBegin;
    TextW_00687610* mpEnd;
    TextW_00687610* mpCapacity;
    int mAllocator[2];
    void* mpPool;   // +0x14
    char mBuffer[8 * sizeof(TextW_00687610)];   // +0x18
    TextList_00687610() : mpPool(0)
    {
        mpBegin = (TextW_00687610*)mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 8;
    }
    ~TextList_00687610()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
    __declspec(nothrow) void DestroyRange(TextW_00687610* first, TextW_00687610* last);   // 0x0084aad0
    __declspec(noalias) void push_back(const TextW_00687610& text);   // 0x00553f10
};
struct DatabaseCount_00687610 {
    virtual void AddRef();
    virtual void Release();
};
struct DatabaseBase_00687610 {
    virtual void Slot0();
    virtual void Initialise();   // +0x04
    virtual void Shutdown();   // +0x08
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual bool Open(int access, int sharing, int flags);   // +0x18
};
namespace EA { namespace ResourceMan {
class DatabaseDirectoryFiles : public DatabaseBase_00687610, public DatabaseCount_00687610 {   // defined in UTFSpore_Win32/DatabaseDirectoryFiles.cpp
public:
    int mData[0x58];
    DatabaseDirectoryFiles(const wchar_t* location, EA::Allocator::ICoreAllocator* allocator);   // 0x008d7400
    static void* operator new(size_t size, const char* name, int flags, int debugFlags, int file, int line)   // 0x00926020
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, (const char*)file, line);
    }
    static void operator delete(void* p, const char*, int, int, int, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
};
}}
struct ResourceManager_00687610 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void AddDatabase(int enable, DatabaseBase_00687610* database, int priority);   // +0x50
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void AddExtension(unsigned int type, const wchar_t* extension);   // +0x90
};
struct PackageContext_00687610 {
    const wchar_t* mpBase;
    TextList_00687610* mpNames;
};
// @ 0x00687610
extern "C" bool SetupResources(const wchar_t* base, void* p2, void* p3, char flag) throw(...)
{
    (void)p2; (void)p3;
    ResourceManager_00687610* const manager = (ResourceManager_00687610*)SP::ResourceManager();
    TextList_00687610 packages;
    TextList_00687610 folders;
    folders.push_back(TextW_00687610(L"Locale"));
    packages.push_back(TextW_00687610(L"Preload.package"));

    PackageContext_00687610 context;
    context.mpNames = &packages;
    context.mpBase = base;
    int level = 0;
    int preloadLevel = level + 1;
    int priority = level + 2;
    if (flag) {
        level = 100;
        preloadLevel = level + 1;
        priority = level + 2;
    }
    RegisterPackagesDef(manager, base, (PkgFilter)&FUN_00685710, &context, level);

    TextW_00687610 path(base);
    path.append(L"Preload.package");
    FUN_00685770((IDatabaseOwner_s0068_4ee0*)manager, path.c_str(), preloadLevel);

    SP::sAppProperties->BoolProp(0xce1c9372);
    const wchar_t* const directory = SP::GetDirFromID(0xa0214f);
    const int directoryPriority = priority + 100;
    if (EA::IO::Directory::Exists(directory)) {
        Ref_00687610<EA::ResourceMan::DatabaseDirectoryFiles> files(new ("App", 0, 0, 0, 0) EA::ResourceMan::DatabaseDirectoryFiles(directory, 0));
        files->Initialise();
        if (files->Open(1, 6, 0)) {
            manager->AddExtension(0xb1b104, L"prop");
            manager->AddDatabase(1, files.mpObject, directoryPriority);
        } else {
            files->Shutdown();
            return false;
        }
    }
    return true;
}

// Declarations the functions below use (from _at_00680000.cpp).
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
    void push_back(const unsigned& value)
    {
        if (mpEnd < mpCapacity) {
            unsigned* const p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};

struct VecU32G { uint32_t* b; uint32_t* e; uint32_t* c;
    void InsertRange(uint32_t* first, uint32_t* last, uint32_t* dst); // 0x06ad970
};

struct VecWStr { void* b; void* e; void* c;
    void push_back(const void* p);          // 0x0553f10
};

struct VecU32 { uint32_t* b; uint32_t* e; uint32_t* c;
    uint32_t* p_x();
    void DoIns(uint32_t* pos, const uint32_t& val); // 0x04558a0
    void Add(const uint32_t* v) {
        uint32_t* p = e;
        if (p < c) {
            e = p + 1;
            if (p) *p = *v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(p, *v);
        }
    }
};

// @ 0x00687a00
extern "C" void Thunk_687a00(int n, uint32_t* base)
{
    ((VecU32G*)0x0152b5a0)->InsertRange(base, base + n, base);
}

// One entry of g_array, which is the mpBegin of an eastl::vector.
struct PackageName {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
    bool empty() const { return mpBegin == mpEnd; }
};
struct PackageEntry {
    bool mUsed;             // +0x00
    uint32_t mId;           // +0x04
    char pad08[0x10];
    PackageName mName;      // +0x18
};
static inline PackageEntry& PackageEntryAt(int i) { return ((PackageEntry*)g_array)[i]; }

// @ 0x00687a20
extern "C" void Iterate2(VecWStr* names, VecU32* ids)
{
    for (int i = 0; i <= g_count; ++i) {
        const PackageEntry& entry = PackageEntryAt(i);
        if (entry.mUsed && entry.mId && !entry.mName.empty()) {
            names->push_back(&entry.mName);
            const uint32_t id = PackageEntryAt(i).mId;
            ((SpUIntVector*)ids)->push_back(id);
        }
    }
}

// @ 0x00687ab0
void Vec28::Reserve(uint32_t n)
{
    if (n > (uint32_t)((int)((char*)e - (char*)b) / 0x28)) {
        ElemRes tmp;
        ResizeLoop(e, n - (uint32_t)((int)((char*)e - (char*)b) / 0x28), *(Elem28*)&tmp);
    } else {
        DestroyRangeChunk((char*)b + n * 0x28, (char*)e);
    }
}

// @ 0x00687bc0
extern "C" int SetCount(int n)
{    int r = -1;
    if (n > g_count) {
        ((Vec28*)(void*)&g_array)->Reserve((uint32_t)(n + 1));
        g_count = n;
    }
    if (n == 2) return -1;
    int count = (int)(g_arrayEnd - g_array) / 0x28;
    if (n < count) r = n;
    return r;}

// globals this file uses, with the values the game starts with
extern "C" char* g_array = 0;  // 0x015fea00
extern "C" int g_15fe7b8 = 0;  // 0x015fe7b8

// @ 0x0120c640 __unwindfunclet$_RegisterPackagesDef$0
// (the unwind funclet the compiler emits for the function at 0x006872f0)

// @ 0x0120c690 __unwindfunclet$_SetupResources$0
// (the unwind funclet the compiler emits for the function at 0x00687610)

// @ 0x0120c5d0 __unwindfunclet$?OpenPackageRecord@@YA_NPBUResKey@@PAXPAPAUDPFile@@H_N@Z$0
// (the unwind funclet the compiler emits for the function at 0x00686d90)
