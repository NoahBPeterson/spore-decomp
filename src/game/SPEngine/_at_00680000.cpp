#include "EA/IO/SharedPointer.h"
#include "assign_vector.h"
// src/game/SPEngine/_at_00680000.cpp -- migrated from slice(s) s00682f40, s0068e670, s0068d840, s0068c330, s0068b150, s00687c20, s006870a0, s00683f80, s00681f10, s00680c30 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00680000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
namespace SP { class cJob; }
extern "C" bool FUN_00753fb0(SP::cJob&, void*);

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cString.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/IO/FileStream.h"
#include <stdlib.h>   // atol, strtoul, wcstol (msvcr90 imports)
#include <ctype.h>    // tolower
#include <intrin.h>   // _ReadWriteBarrier
#include "EA/Variant.h"
#include "SP/cCommandParameterSet.h"
#include "SP/cCommandServer.h"
#include "SP/cMessageCommandDispatcher.h"
#include "SP/cStringCommandGenerator.h"
#include <intrin.h>
#include <wchar.h>
#include <string.h>
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "SP/cJob.h"
#include "SP/JobCondition.h"
#include "EA/Thread/Mutex.h"
#include "EA/IO/StreamAdapter.h"
#include "eastl/string.h"
#include "SP/SPUILayoutHelpers.h"
#include "atomic_helpers.h"
struct ResKey;
void SPNameFromKeyThunk(ResKey const*, void*, int, int, char const*);  // 0x0068d1a0
struct D_0047bf30 {  // defined in SPGonzago/_at_0047bf30.cpp
    int FUN_0047bf30(int, int);  // 0x0047bf30
};
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
namespace eastl { struct rbtree_node_base; }
namespace EA {
namespace ArgScript {
struct cArguments {  // defined in SPGonzago/SPClassGetters.cpp
    int NumArguments() const;  // 0x00837f30
    char const* operator[](int) const;  // 0x00837f20
}; } }
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380
struct Stream {  // defined in UTFSpore_Win32/_at_00870000.cpp
    char AttachB(void*);  // 0x0087cf60
    bool CloseB();  // 0x0087cff0
    void DestroyB();  // 0x0087d260
    char AttachA(void*);  // 0x0087ce00
    int CallA(int);  // 0x0087ced0
    bool ReadB(int, int, int);  // 0x0087d030
    bool OpenByIdA(int type, int* pResult);   // 0x0087d0b0
    char OpenByIdB(int type, int arg);        // 0x0087d2a0
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
namespace EA { namespace IO { extern "C" wchar_t* FUN_009309b0(wchar_t*, wchar_t const*, wchar_t const*, int) throw(...); } }  // 0x009309b0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
unsigned int CRC32(unsigned char const*, int, unsigned int, bool);  // 0x00932da0
void* FUN_006b22f0(void*);  // 0x006b22f0
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// unnamed retail callees and globals (address in the comment)
extern "C" void* MemcpyT(void* dst, const void* src, uint32_t n);        // 0x011e0744 (memcpy thunk)
extern "C" void EASTL_dealloc(void* p);                                  // 0x0f47380 EASTL_allocator_deallocate
extern "C" char g_allocTag[];                                            // 0x013ebc58 "App"
extern "C" char g_fileEASTL[];                                           // 0x013ebb38 allocator.h path
__forceinline void WriteUint32(void* s, void* p, int n, int flags)         // 0x093aa70
{ EA::IO::WriteUint32((EA::IO::IStream*)s, (const uint32_t*)p, n, flags); }
extern "C" void __cdecl ReadInt32(void* s, void* p, int n, int flags);   // 0x093a780
extern "C" void __cdecl RBTreeInsert_009216a0(void* nodeNew, void* pos, void* anchor, int canInsert) throw(...); // 0x09216a0
__forceinline void MoveBack_300(void* first, void* last, void* destLast); // 0x00680300
extern "C" void* __cdecl CopyN_1a0(void* first, void* last, void* dest); // 0x006801a0
__forceinline void CopyN_230(void* first, void* last, void* dest); // 0x00680230

// ---- items of slice s00680c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* MemcpyT(void* dst, const void* src, uint32_t n);        // 0x011e0744 (memcpy thunk)
extern "C" void EASTL_dealloc(void* p);                                  // 0x0f47380 EASTL_allocator_deallocate
extern "C" char g_allocTag[];                                            // 0x013ebc58 "App"
extern "C" char g_fileEASTL[];                                           // 0x013ebb38 allocator.h path
extern "C" void __cdecl ReadInt32(void* s, void* p, int n, int flags);   // 0x093a780
extern "C" void __cdecl RBTreeInsert_009216a0(void* nodeNew, void* pos, void* anchor, int canInsert) throw(...); // 0x09216a0
extern "C" void* __cdecl CopyN_1a0(void* first, void* last, void* dest); // 0x006801a0
struct cString8 { void RangeInitialize(int n); };                   // 0x00475ab0
struct FloatVec { FloatVec& operator=(const FloatVec& x); };        // 0x0050d4e0
struct S8 : cString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpEndCap;
    ~S8() {
        if ((int)(mpEndCap - mpBegin) > 1 && mpBegin)
            EASTL_dealloc(mpBegin);
    }
    __forceinline S8(const S8& x) {
        mpBegin = 0;
        mpEnd = 0;
        mpEndCap = 0;
        char* xEnd = x.mpEnd;
        char* xBegin = x.mpBegin;
        RangeInitialize((int)(xEnd - xBegin) + 1);
        char* b = mpBegin;
        MemcpyT(b, xBegin, (uint32_t)(xEnd - xBegin));
        mpEnd = b - xBegin + xEnd;
        *mpEnd = 0;
    }
};
struct N48 {
    uint32_t v[18];
    N48(const N48&);                        // 0x00680130-ish construct helpers
    N48& operator=(const N48&);
    ~N48();
};
struct SStrA {
    char* mpBegin;
    char* mpEnd;
    char* mpEndCap;
    ~SStrA() {
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_dealloc(mpBegin);
    }
};
struct SStrB {
    char* mpBegin;
    char* mpEnd;
    char* mpEndCap;
    ~SStrB() {
        if ((int)(mpEndCap - mpBegin) > 1 && mpBegin)
            EASTL_dealloc(mpBegin);
    }
};
struct NC0 { void Fix(NC0* prev); };        // 0x006800c0
struct V48 {
    N48* mpBegin;
    N48* mpEnd;
    N48* mpEndCap;
    void insert(N48* pos, const N48& x);              // 0x00680cc0 (below)
    V48& operator=(const V48* other);                 // 0x00680e70 (below)

    typedef VectorAssignment::OutputIterator<N48> CopyResult;
    N48* AllocateAndCopy(unsigned n, N48* first, N48* last); // 0x006807a0
    void DestroyRange(N48* first, N48* last); // 0x006803f0
    static void Free(void* data); // 0x00f47380
    static N48* Copy(N48* first, N48* last, N48* dest); // 0x00680270
    static CopyResult* UninitializedCopy(CopyResult* out, N48* first, N48* last,
                                         N48* dest, VectorAssignment::CopyTag); // 0x00680420
};
struct VF : FloatVec {
    char* mpBegin;
    char* mpEnd;
    char* mpEndCap;
    void* mTag[2];
    void Reserve(int n, void* tag);                   // 0x004aa350
    VF& operator=(const VF& x) { FloatVec::operator=(x); return *this; }   // 0x0050d4e0
    ~VF();
    __forceinline VF(const VF& x) {
        Reserve((int)(x.mpEnd - x.mpBegin) >> 2, (void*)x.mTag);
        int n = (int)(x.mpEnd - x.mpBegin);
        mpEnd = (char*)((uint32_t*)MemcpyT(mpBegin, x.mpBegin, (uint32_t)n) + (n >> 2));
    }
};
struct Pod16 { uint32_t w[4]; };
struct Pod60 { uint32_t w[24]; };
struct M5a0 {
    char c;
    M5a0() {}
    M5a0(const M5a0& x);                    // 0x00680a50
    ~M5a0(); // 0x00680730
};
struct ObjC30 {
    S8 mStr;                                // +0x00
    char pad[4];
    M5a0 mM;                                // +0x10
    ObjC30(const ObjC30& other);            // 0x00680c30 (below)
};
struct RNode {
    RNode* mpRight;                         // +0
    RNode* mpLeft;                          // +4
    uint32_t pad[2];                        // +8
    int mKey;                               // +0x10
    ObjC30 mVal;                            // +0x14
};
struct PairOut { RNode* first; bool second; };
struct AllocArg { };
struct RAnchor {
    uint32_t pad;
    RNode* mpBegin;                         // +8 from map start
    RNode* mpRoot;                          // +0xc
    RNode* mpParent;                        // +0x10
};
struct MapV {
    char pad0[4];
    RAnchor mAnchor;                        // +4
    uint32_t mnSize;                        // +0x14
    RNode* CreateNode(const int* key);      // 0x006811d0
    RNode** InsertPair(RNode** pOut, RNode* pos, int* key, bool bAllowEquiv); // 0x00681590 (below)
    void InsertUnique(PairOut* pOut, const int* key, AllocArg alloc);     // 0x006815f0 (below)
};
struct IRd12 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void vA();
virtual void vB();
    virtual void Read(void* p, int n);      // slot 12 (0x30)
};
struct IWrt14 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void vA();
virtual void vB();
virtual void vC();
virtual void vD();
    virtual void Write(const void* p, int n);   // slot 14 (0x38)
};
struct VU32 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpEndCap;
};
struct S16 {
    void* f0;
    void* f4;
    void* f8;
    void* fC;
    void* f10;
    S16() { memset(this, 0, sizeof(*this)); }
};
struct SPString {
    char pad[0x14];
    int mTableId;                           // +0x14
    int mInstanceId;                        // +0x18
    int mX;                                 // +0x1c
    SPString();                             // 0x006b5060
    void Load(int a, int b, int c);         // 0x006b54b0
    const char* c_str();                    // 0x006b5240
};
struct Thing {
    char pad[0x14];
    Thing() {}
    ~Thing();                               // 0x00680730
};
struct WF80 {
    void __thiscall Make5c0(Thing* t, IWrt14* w);   // 0x006805c0
};
struct T28 { ~T28(); };                     // 0x00680730
struct T1160 { ~T1160(); };                 // 0x00681160
struct Cls1400 {
    SStrB mVec;                             // +0x00 (inline dtor)
    char pad0[0x28 - 12];
    T28 m28;                                // +0x28
    char pad1[0x3c - 0x28 - 1];
    T1160 m3c;                              // +0x3c
    ~Cls1400();
};
struct Node1480 {
    Node1480* mpDown;                       // +0
    void* mpNext;                           // +4
    char pad0[0xC];
    SStrB m14;                              // +0x14
    char padM[4];
    SStrA m24;                              // +0x24
    char pad1[8];
    SStrA m38;                              // +0x38
};
struct MapC2 {
    void FreeNodes(Node1480* p);            // 0x00681480 (below)
};
struct Node15 {
    Node15* mpDown;                         // +0
    void* mpNext;                           // +4
    char pad0[0x14 - 8];
    SStrB m14;                              // +0x14
    char pad1[0x24 - 0x14 - 12];
    T28 m24;                                // +0x24
};
struct MapC0 {
    void FreeChain2(Node15* p);             // 0x00681500 (below)
};
struct ContC {
    void __thiscall AddEntry10e0(void* p);  // 0x006810e0
};
struct Obj1800 {
    Pod60 m0;                               // +0x00
    M5a0 mM;                                // +0x60
    char pad[0x74 - 0x60 - 1];
    VF mF0;                                 // +0x74
    VF mF1;                                 // +0x88
    VF mF2;                                 // +0x9c
    VF mF3;                                 // +0xb0
    Obj1800(const Obj1800& other);          // 0x00681800 (below)
};
struct Obj1700 {
    S8 mStr;                                // +0x00
    char pad[4];                            // +0x0c: vector block starts at +0x10 in the original
    VF mF0;                                 // +0x10
    VF mF1;                                 // +0x24
    Obj1700(const Obj1700& other);          // 0x00681700 (below)
};
struct ObjA {
    Pod16 m0;                               // +0x00
    VF mF0;                                 // +0x10
    VF mF1;                                 // +0x24
    VF mF2;                                 // +0x38
    VF mF3;                                 // +0x4c
    ObjA(const ObjA& other);                // 0x00681a10 (below)
    ObjA& operator=(const ObjA& x);         // 0x00681c40 (below)
};
struct ObjB50 {
    Pod60 m0;                               // +0x00
    V48 mV48;                               // +0x60
    VF mF0;                                 // +0x74
    VF mF1;                                 // +0x88
    VF mF2;                                 // +0x9c
    VF mF3;                                 // +0xb0
    ObjB50& operator=(const ObjB50& x);     // 0x00681b50 (below)
};
struct MapC0b {
    void __thiscall ReadKey(S16* out, IRd12* s);    // 0x00680560
    void __thiscall LoadEntries(ContC* out, IRd12* s);  // 0x006812c0 (below)
};
// ---- items of slice s00680c30 end

// ---- items of slice s00681f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl UninitCopy(void** out, void* first, void* last, void* dst, void* last2); // 0x0681ca0
extern "C" void* __cdecl CreateNode1(const void* pair);                  // 0x06811d0 (value ObjC30)
extern "C" void* __cdecl CreateNode2(const void* pair);                  // 0x06826c0 (value Obj1700)
struct IWrt : EA::IO::IStream {};
struct IRd {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void vA();
virtual void vB();
    virtual void Read(void* p, int n);              // slot 12 (0x30)
};
extern "C" void  __cdecl SaveVec390(void* self, void* v, IWrt* w);       // 0x0680390
extern "C" void  __cdecl SaveObj500(void* self, void* o, IWrt* w);       // 0x0680500
extern "C" void  __cdecl SaveObj5c0(void* self, void* o, IWrt* w);       // 0x06805c0
extern "C" void  __cdecl LoadEntries(void* self, void* out, IRd* r);     // 0x06812c0
struct PairOut2 { void* first; bool second; };
struct S8_s0068_1f10 : cString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    S8_s0068_1f10() {}
    __forceinline S8_s0068_1f10(const S8_s0068_1f10& x) {
        mpBegin = 0; mpEnd = 0; mpCap = 0;
        char* xEnd = x.mpEnd;
        char* xBegin = x.mpBegin;
        RangeInitialize((int)(xEnd - xBegin) + 1);
        char* b = mpBegin;
        MemcpyT(b, xBegin, (uint32_t)(xEnd - xBegin));
        mpEnd = b - xBegin + xEnd;
        *mpEnd = 0;
    }
    ~S8_s0068_1f10() { if ((int)(mpCap - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};
struct V20 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void* mAlloc[2];
    ~V20() { if (mpBegin && ((int*)mpBegin)[-1]) EASTL_dealloc(mpBegin); }
};
struct M5a0_s0068_1f10 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void* mAlloc[2];
    M5a0_s0068_1f10() {}
    M5a0_s0068_1f10(const M5a0_s0068_1f10& o);                        // 0x0680a50 (out-of-slice)
    ~M5a0_s0068_1f10();                                    // 0x0680730
};
struct VV12 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void* mAllocator[2];
    ~VV12();                                    // 0x0681160
    VV12() {}
    VV12(const VV12& o);                        // 0x0682740 (below)
};
extern wchar_t gEmptyString16[];                        // 0x1667bac (empty string sentinel)
static __forceinline char* EmptyChars() { return (char*)gEmptyString16; }
struct ObjC30_s0068_1f10 {
    S8_s0068_1f10 mStr;                                    // +0x00
    uint32_t padC;                              // +0x0c
    M5a0_s0068_1f10 mVec;                                  // +0x10
    ObjC30_s0068_1f10() { mStr.mpBegin = EmptyChars(); mStr.mpEnd = EmptyChars(); mStr.mpCap = EmptyChars() + 1; mVec.mpBegin = 0; mVec.mpEnd = 0; mVec.mpCap = 0; }
    ObjC30_s0068_1f10(const ObjC30_s0068_1f10& o);                    // 0x0680c30 (out-of-slice)
    ~ObjC30_s0068_1f10();                                             // 0x06809f0 (folded)
};
struct PairC30 {
    int first;
    ObjC30_s0068_1f10 second;
    PairC30(const int& k, const ObjC30_s0068_1f10& v) : first(k), second(v) {}
};
struct Iter1 { struct Node1* mpNode; Iter1(struct Node1* p) : mpNode(p) {} Iter1(const Iter1& x) : mpNode(x.mpNode) {} };
struct TrueTag1 {};
struct Obj1700_s0068_1f10 {
    S8_s0068_1f10 mStr;                                    // +0x00
    uint32_t padC;                              // +0x0c
    V20 mF0;                                    // +0x10
    V20 mF1;                                    // +0x24
    Obj1700_s0068_1f10(const Obj1700_s0068_1f10& o);                  // 0x0681700 (out-of-slice)
};
struct Obj2A10 {
    S8_s0068_1f10 mStr;                                    // +0x00
    uint32_t padC;                              // +0x0c
    uint8_t b10, b11, b12, b13, b14;            // +0x10
    uint8_t pad15[3];                           // +0x15
    uint32_t w18, w1c, w20, w24;                // +0x18
    M5a0_s0068_1f10 mM;                                    // +0x28
    VV12 mVec;                                  // +0x3c
    Obj2A10(const Obj2A10& o);                  // 0x0682a10 (below)
    // implicit ~Obj2A10() is generated inline (calls ~VV12, ~M5a0, ~S8)
};
struct Bits20 { uint32_t w[5]; };
struct ObjA_s0068_1f10 {
    uint32_t mW0;                               // +0x00
    uint32_t mW4;                               // +0x04 (never serialized)
    uint32_t mW8;                               // +0x08
    uint32_t mWc;                               // +0x0c
    V20 mF0;                                    // +0x10
    V20 mF1;                                    // +0x24
    V20 mF2;                                    // +0x38
    V20 mF3;                                    // +0x4c
    ObjA_s0068_1f10(const ObjA_s0068_1f10& o);                        // 0x0681a10 (out-of-slice)
};
struct Obj1800_s0068_1f10 {
    Bits20 mBits[4];                            // +0x00 (0x50; each written by 0x0680500)
    uint32_t mW50;                              // +0x50
    uint32_t mW54;                              // +0x54
    uint32_t mW58;                              // +0x58
    uint32_t mW5c;                              // +0x5c
    M5a0_s0068_1f10 mM;                                    // +0x60 (written by 0x06805c0)
    V20 mF0;                                    // +0x74
    V20 mF1;                                    // +0x88
    V20 mF2;                                    // +0x9c
    V20 mF3;                                    // +0xb0
    Obj1800_s0068_1f10(const Obj1800_s0068_1f10& o);                  // 0x0681800 (out-of-slice)
};
struct Node2 {
    Node2* mpRight;                             // +0x00
    Node2* mpLeft;                              // +0x04
    Node2* mpParent;                            // +0x08
    uint32_t mColor;                            // +0x0c
    int mKey;                                   // +0x10
    Obj1700_s0068_1f10 mVal;                               // +0x14
};
struct Map2 {
    uint32_t pad0;                              // +0x00
    Node2* mpAnchor;                            // +0x04
    Node2* mpBegin;                             // +0x08
    Node2* mpRoot;                              // +0x0c
    uint32_t mColor;                            // +0x10
    uint32_t mnSize;                            // +0x14
    uint32_t mAlloc;                            // +0x18
    Node2* Clone(Node2* src, Node2* parent);                // 0x0682be0 (below)
    Node2** InsertHint(Node2** out, Node2* hint, int* key, char flag); // 0x06828a0 (below)
    Node2* CreateNode(const int* key);                      // 0x006826c0
    void InsertUnique(PairOut2* out, const int* key, AllocArg alloc);  // 0x0682900 (below)
    Obj1700_s0068_1f10* operator[](const int* key);                   // 0x00683d10
};
struct Node1 {
    Node1* mpRight;
    Node1* mpLeft;
    Node1* mpParent;
    uint32_t mColor;
    int mKey;                                   // +0x10
    ObjC30_s0068_1f10 mVal;                                // +0x14
};
struct Map1 {
    uint32_t pad0;
    Node1* mpAnchor;                            // +0x04
    Node1* mpBegin;                             // +0x08
    Node1* mpRoot;                              // +0x0c
    uint32_t mColor;                            // +0x10
    uint32_t mnSize;                            // +0x14
    uint32_t mAlloc;                            // +0x18
    Iter1 InsertHint(Iter1 hint, const PairC30& value, TrueTag1);
    Iter1 insert(Iter1 position, const PairC30& value) { return InsertHint(position, value, TrueTag1()); } // 0x06825d0 (below)
    void InsertUnique(PairOut2* out, const int* key, AllocArg alloc); // 0x06815f0 (out-of-slice)
    ObjC30_s0068_1f10* operator[](const int& key);                // 0x0682af0 (below)
    Iter1 LowerBound(const int& key) {
        Node1* cur = mpRoot;
        Node1* pos = (Node1*)&mpAnchor;
        while (cur) {
            if (!(cur->mKey < key)) { pos = cur; cur = cur->mpLeft; }
            else cur = cur->mpRight;
        }
        return Iter1(pos);
    }
};
struct Node3 {
    Node3* mpRight;
    Node3* mpLeft;
    Node3* mpParent;
    uint32_t mColor;
    int mKey;                                   // +0x10
    Obj2A10 mVal;                               // +0x14
};
struct Map3 {
    uint32_t pad0;
    Node3* mpAnchor;
    Node3* mpBegin;
    Node3* mpRoot;
    uint32_t mColor;
    uint32_t mnSize;
    uint32_t mAlloc;
    void FreeNodes(Node3* p);                   // 0x0682800 (below)
};
struct Buf {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    uint32_t mAlloc;
    ~Buf() { if ((int)(mpCap - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};
struct MapC2_s0068_1f10 {
    uint32_t pad0;                              // +0x00
    void* mpAnchor;                             // +0x04
    void* mpBegin;                              // +0x08
    void* mpRoot;                               // +0x0c
    void FreeNodes(void* p);                    // 0x0681480 (out-of-slice)
    ~MapC2_s0068_1f10() { ((MapC2*)this)->FreeNodes((Node1480*)((Node1480*)((Node1480*)mpRoot))); }
};
struct Cls60 {
    Buf mVec;                                   // +0x00
    MapC2_s0068_1f10 mMap;                                 // +0x10
    ~Cls60();
};
struct SerCtx {
    void __thiscall WriteObjectVector(VV12* v, IWrt* w);
    void __thiscall WriteVecA(VV12* v, IWrt* w);
    void __thiscall WriteMap1700(Map2* map, IWrt* w);
    void __thiscall WriteMap2A10(Map3* map, IWrt* w);
    void __thiscall LoadMap1(Map1* map, IRd* r);
};
static __forceinline void WriteVecU32(IWrt* w, V20* v) {
    int n = (int)((v->mpEnd - v->mpBegin) / 4);
    w->Write(&n, 4);
    for (int i = 0; i < n; ++i) {
        uint32_t e = ((uint32_t*)v->mpBegin)[i];
        w->Write(&e, 4);
    }
}
extern "C" void  __cdecl RangeInitialize(void* s, int n);                // 0x0475ab0
// ---- items of slice s00681f10 end

// ---- items of slice s00683f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                        // 0x1667bac (empty string sentinel)
static inline void** VT(void* p) { return *(void***)p; }
struct S8_s0068_3f80 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    S8_s0068_3f80() { mpBegin = EmptyChars(); mpEnd = EmptyChars(); mpCap = EmptyChars() + 1; }
};
struct V20_s0068_3f80 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void* mAlloc[2];
    V20_s0068_3f80() { mpBegin = 0; mpEnd = 0; mpCap = 0; mAlloc[0] = 0; mAlloc[1] = 0; }
};
struct M5a0_s0068_3f80 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void* mAlloc[2];
    M5a0_s0068_3f80() { mpBegin = 0; mpEnd = 0; mpCap = 0; mAlloc[0] = 0; mAlloc[1] = 0; }
};
struct VV12_s0068_3f80 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    VV12_s0068_3f80() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
};
struct Buf_s0068_3f80 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    uint32_t mAlloc;
    Buf_s0068_3f80() { mpBegin = EmptyChars(); mpEnd = EmptyChars(); mpCap = EmptyChars() + 1; mAlloc = 0; }
    ~Buf_s0068_3f80() { if ((int)(mpCap - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};
struct Obj1700_s0068_3f80 {
    S8_s0068_3f80 mStr;                                        // +0x00
    uint32_t padC;                                  // +0x0c
    V20_s0068_3f80 mF0;                                        // +0x10
    V20_s0068_3f80 mF1;                                        // +0x24
};
struct Obj2A10_s0068_3f80 {
    S8_s0068_3f80 mStr;                                        // +0x00
    uint32_t padC;                                  // +0x0c
    uint8_t b10, b11, b12, b13, b14;                // +0x10
    uint8_t pad15[3];                               // +0x15
    uint32_t w[4];                                  // +0x18
    M5a0_s0068_3f80 mM;                                        // +0x28
    VV12_s0068_3f80 mVec;                                      // +0x3c
    Obj2A10_s0068_3f80() { padC = 0; b10 = b11 = b12 = b13 = b14 = 0;
                w[0] = w[1] = w[2] = w[3] = 0; }
    Obj2A10_s0068_3f80(const Obj2A10_s0068_3f80&);
};
struct NodeA { NodeA* mpRight; NodeA* mpLeft; NodeA* mpParent; uint32_t mColor; int mKey; Obj1700_s0068_3f80 mVal; };
struct MapA {
    void* pad0; NodeA* mpAnchor; NodeA* mpBegin; NodeA* mpRoot; uint32_t mColor; uint32_t mnSize; uint32_t mAlloc;
    Obj1700_s0068_3f80* Idx(const int& key);                   // 0x0683d10 (out-of-slice)
};
struct Map2_s0068_3f80 {
    void* pad0; void* mpAnchor; void* mpBegin; void* mpRoot; uint32_t mColor; uint32_t mnSize;
    Map2_s0068_3f80() { pad0 = 0; mpAnchor = &mpAnchor; mpBegin = &mpAnchor; mpRoot = 0; mColor = 0; mnSize = 0; }
    void FreeNodes(void* p);                        // 0x0681480 (out-of-slice)
    ~Map2_s0068_3f80() { ((MapC2*)this)->FreeNodes((Node1480*)mpRoot); }
};
struct ObjY {
    Buf_s0068_3f80 mVec;                                       // +0x00
    Map2_s0068_3f80 mMap;                                      // +0x10
    ObjY() {}
    ObjY(const ObjY& o);                            // 0x0683670 (out-of-slice)
};
struct Pair684980 {
    int first;
    ObjY second;
    Pair684980(const int& k, const ObjY& v) : first(k), second(v) {}
};
struct NodeC;
struct PairOutC { NodeC* first; bool second; };
struct NodeC { NodeC* mpRight; NodeC* mpLeft; NodeC* mpParent; uint32_t mColor; int mKey; ObjY mVal; };
struct IterC { NodeC* mpNode; IterC(NodeC* p) : mpNode(p) {} IterC(const IterC& x) : mpNode(x.mpNode) {} Pair684980* operator->() const { return (Pair684980*)&mpNode->mKey; } };
struct MapC {
    void* pad0; NodeC* mpAnchor; NodeC* mpBegin; NodeC* mpRoot; uint32_t mColor; uint32_t mnSize; uint32_t mAlloc;
    NodeC* CreateNode(const void* pair);                        // 0x0684420
    void InsertPair(NodeC** out, NodeC* pos, const void* pair, char flag);   // 0x06844a0
    void InsertUnique(void* pairOut, const void* pair, char flag);           // 0x0684500
    void InsertHint(NodeC** out, NodeC* hint, const void* pair, char flag);  // 0x0684890
    ObjY* Idx(const int& key);                                  // 0x0684980
    static bool IsLess(const int& a, const int& b) { return a < b; }
    static const int& Key(const NodeC* p) { return ((const NodeC*)p)->mKey; }
    IterC end() { return IterC((NodeC*)&mpAnchor); }
    IterC lower_bound(const int& key) {
        NodeC* cur = mpRoot;
        NodeC* pos = (NodeC*)&mpAnchor;
        while (cur) {
            if (!IsLess(Key(cur), key)) { pos = cur; cur = cur->mpLeft; }
            else cur = cur->mpRight;
        }
        return IterC(pos);
    }
    IterC insert(IterC position, const Pair684980& value) {
        NodeC* n;
        NodeC** out = &n;
        InsertHint(out, position.mpNode, &value, 0);
        return IterC(n);
    }
    void FreeChain(NodeC* p);                                   // 0x0683160 (out-of-slice)
    ~MapC() { FreeChain(mpRoot); }
};
struct NodeB { NodeB* mpRight; NodeB* mpLeft; NodeB* mpParent; uint32_t mColor; int mKey; Obj2A10_s0068_3f80 mVal; };
struct PairB { int first; Obj2A10_s0068_3f80 second; PairB(const int& k, const Obj2A10_s0068_3f80& v) : first(k), second(v) {} };
struct IterB { NodeB* mpNode; IterB(NodeB* p) : mpNode(p) {} IterB(const IterB& x) : mpNode(x.mpNode) {} };
struct MapB {
    void* pad0; NodeB* mpAnchor; NodeB* mpBegin; NodeB* mpRoot; uint32_t mColor; uint32_t mnSize; uint32_t mAlloc;
    NodeB* CreateNode(const void* pair);                        // 0x0683480
    void InsertPair(NodeB** out, NodeB* pos, const void* pair, char flag);   // 0x0683500
    void InsertUnique(void* pairOut, const void* pair, char flag);           // 0x0683560
    void InsertHint(NodeB** out, NodeB* hint, const void* pair, char flag);  // 0x0684330
    Obj2A10_s0068_3f80* Idx(const int& key);                               // 0x0684610
    IterB LowerBound(const int& key) {
        NodeB* cur = mpRoot;
        NodeB* pos = (NodeB*)&mpAnchor;
        while (cur) {
            if (!(cur->mKey < key)) { pos = cur; cur = cur->mpLeft; }
            else cur = cur->mpRight;
        }
        return IterB(pos);
    }
    IterB insert(NodeB* pos, const PairB& value) { NodeB* n; InsertHint(&n, pos, &value, 0); return IterB(n); }
    void FreeNodes(NodeB* p);                                   // 0x0682800 (out-of-slice)
    ~MapB() { FreeNodes(mpRoot); }
};
struct MapC0_s0068_3f80 {
    void* pad0; void* mpAnchor; void* mpBegin; void* mpRoot; uint32_t mColor; uint32_t mnSize; uint32_t mAlloc;
    void FreeChain2(void* p);                       // 0x0681500 (out-of-slice)
    ~MapC0_s0068_3f80() { ((MapC0*)this)->FreeChain2((Node15*)mpRoot); }
};
struct BufM {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    uint32_t mAlloc;
    void Erase(void* begin, void* end);             // 0x0680b70 (thiscall, ret 8)
    ~BufM() {
        Erase(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_dealloc(mpBegin);
    }
};
struct GmeEditorResBase {
    void* vtbl;
    ~GmeEditorResBase() { vtbl = (void*)0x13eb938; }   // ??_7GmeEditorResBase@@6B@
};
struct Factory : GmeEditorResBase {
    char pad04[0x14];                               // +0x04 .. +0x18
    MapB m18;                                       // +0x18
    MapC0_s0068_3f80 m34;                                      // +0x34
    MapC m50;                                       // +0x50
    BufM m6c;                                       // +0x6c
    ~Factory();

    char Create(int* mgr, int** out, int a, int b);
    void ReadMapA(MapA* map, IRd* r);
    void ReadMapC(MapC* map, IRd* r);               // 0x0684a90
    void ReadMapB(MapB* map, IRd* r);

    // out-of-slice helpers
    void ReadVecU32(V20_s0068_3f80* v, IRd* r);                // 0x0681250
    void LoadEntries(M5a0_s0068_3f80* v, IRd* r);              // 0x06812c0
    void LoadObj1800(VV12_s0068_3f80* v, IRd* r);              // 0x0683700
    void WriteMap1700(Map2_s0068_3f80* map, IWrt* w);          // 0x0681f10
};
struct CPropList { void* ctor(); };                 // 0x0683e90
struct FactQuery {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int Find(int id);                     // +0x0c
};
struct FactStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void* GetWriter();                    // +0x18
    virtual int GetObject();                      // +0x1c
};
struct FactSer {
    bool __thiscall ser_6842c0(int* a, int* b, int c, int d);
    void FUN_00682ca0(void* map, void* writer);   // 0x00682ca0 SerCtx::WriteMap2A10
    void FUN_006823f0(void* vec, void* writer);   // 0x006823f0 SerCtx::WriteVecA
    bool __thiscall ser_684b40(int* a, int* b, int c, int d);
    void FUN_00684a90(void* map, void* reader);   // 0x00684a90 Factory::ReadMapC
    void FUN_00684740(void* map, void* reader);   // 0x00684740 Factory::ReadMapB
    void FUN_00682e90(void* map, void* reader);   // 0x00682e90 SerCtx::LoadMap1
    void FUN_00683ab0(void* vec, void* reader);   // 0x00683ab0 ObjLoaderT::loadA
};
struct Map844 {
    char pad0[4];
    void* head;    // +0x04
    void* tail;    // +0x08
    char padc[8];
    uint32_t count; // +0x14
    void* allocNode(int* key);   // FUN_00684420
    void* insert(void** out, void* at, int* key, char flag);
};
// ---- items of slice s00683f80 end

// ---- items of slice s006870a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  g_count;                    // 0x0152b348
extern "C" char* g_array;                   // 0x015fea00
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
// ---- items of slice s006870a0 end

// ---- items of slice s00687c20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                      // 0x1667bac shared empty string
extern "C" void* memcpy(void*, const void*, unsigned);  // E8 call (non-dllimport thunk)
extern "C" char const kEastlAllocFile[];             // 0x13ebb38 EASTL/allocator.h path
extern "C" int __cdecl SetCount(int id) throw(...);          // clamp id against table size (0x687bc0)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);      // 0xf473a0 EA 6-arg operator new
struct WStr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void* mAllocUnused;   // stateless allocator member (never stored)

  WStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  WStr(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  WStr(const WStr& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    RangeInitialize(x.mpBegin, x.mpEnd);
  }
  WStr(const wchar_t* pBegin, const wchar_t* pEnd)
      : mpBegin(0), mpEnd(0), mpCapacity(0) {
    _ReadWriteBarrier();
    RangeInitialize(pBegin, pEnd);
  }
  struct InlineTag { InlineTag() {} };
  // Same as the range ctor but with the allocation (EA operator new "App") expanded inline.
  __forceinline WStr(const wchar_t* pBegin, const wchar_t* pEnd, const InlineTag&)
      : mpBegin(0), mpEnd(0), mpCapacity(0) {
    const int n = (int)(pEnd - pBegin);
    const int cap = n + 1;
    if (cap > 1) {
      mpBegin = (wchar_t*)operator new(cap * 2, "App", 0, 0, kEastlAllocFile, 0xd1);
      mpCapacity = mpBegin + cap;
    } else {
      mpBegin = gEmptyString16;
      mpCapacity = gEmptyString16 + 1;
    }
    memcpy(mpBegin, pBegin, n * 2);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  ~WStr() {
    if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
      operator delete[](mpBegin);
  }
  WStr& operator=(const WStr& x);                  // 0x5c3d90
  void Assign(const wchar_t* b, const wchar_t* e); // 0x423650
  void push_back(wchar_t c);                       // 0x4f6510
  void AllocateSelf(int n);                        // 0x429760
  void RangeInitialize(const wchar_t* p);          // 0x579a90
  static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination) {
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource) * sizeof(wchar_t));
    return pDestination + (pSourceEnd - pSource);
  }
  void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
    const unsigned n = (unsigned)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
};
struct WStrRange { const wchar_t* begin; const wchar_t* end; };
struct Entry40 {
  uint8_t b;
  uint8_t pad1[3];
  int a3;
  WStr name;      // +8
  WStr other;     // +0x18
};
struct EntryVec {                                // 0x15fea00
  Entry40* mpBegin;
  Entry40* mpEnd;
  void* mpCap;
  void Grow(int n);                              // 0x687ab0
};
extern EntryVec g_entryVec;                      // 0x15fea00
namespace EA {
namespace ArgScript {
class cArguments_s0068_7c20 { public:
  int NumArguments();                            // 0x837f30
  char* operator[](int i);                       // 0x837f20
};
}
}
struct cRendererCheat {
  virtual void Execute(EA::ArgScript::cArguments_s0068_7c20* args);
  WStr mStr;                     // +4
  char pad[0x20c - 0x14];
  EntryVec* mpEntries;           // +0x20c
  int mMode;                     // +0x210
};
// ---- items of slice s00687c20 end

// ---- shared declarations for the functions migrated from s00680080, s006825c0, s00682be0,
//      s00682f40, s00684ee0, s006854d0, s006860e0, s00686240, s00687c20, s00688e50, s0068e670
struct Holder28 { char pad[0x28]; SP::cString mStr; };
struct Holder4 { int pad0; Cls60 mCls; };                         // Cls60 already declared above
struct C_006826c0 { int FUN_006826c0(unsigned int); };            // 0x006826c0
struct C_00682be0 { int FUN_00682be0(unsigned int, unsigned int); }; // 0x00682be0 itself

__forceinline void* EAAlloc(unsigned size, const char* area, int a, int b, const char* file, int line) // 0xf473a0
{ return ::operator new[](size, area, a, b, file, line); }
extern "C" void EAFree(void* p) throw();                          // 0xf47380
__forceinline void* ZoneNew(unsigned size, const char* area, int a, int b, int c, int d) // 0x926020
{ return EA::Allocator::ZoneObject::operator new(size, area, a, b, (char const*)c, d); }
extern "C" void* GetManager_s0068_4ee0();                         // 0x0067dcd0
namespace EA { namespace IO { bool IsSubdirectory(const wchar_t* parent, const wchar_t* child, int mode); } }   // 0x00930ab0
#pragma intrinsic(wcslen)

struct cArguments_s0068_4ee0 : EA::ArgScript::cArguments {};
struct Variant_s0068_4ee0 { void Destruct(int); };                // 0x0093db80
struct IRefTarget { virtual void Release(int n); };
struct S2 {
  bool FUN_006854b0(int param);
  void FUN_006854e0(int unused, int* param);
  void FUN_00685570(int unused, int* param);
  void FUN_006855a0(cArguments_s0068_4ee0* pArgs);
  void FUN_006855f0();
  int* FUN_006859b0(int* pOut, int* pNode, int** pBucket);
};
int FUN_006850b0(int param1, int* param2, int* param3);

namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void* p) throw(...); } }  // UTFSpore_Win32/ZoneObject.cpp
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f47410
struct ZoneAllocated_s0068_4ee0 {
  static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)   // 0x00926020
  { return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line); }
  static void operator delete(void* p, const char*, int, unsigned, const char*, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
};
namespace EA { namespace IO {
class MemoryStreamOps {                                           // UTFSpore_Win32/EAStreamMemory.cpp
 public:
  char mData[0x24];
  MemoryStreamOps(void* pShared, void* nSize, int pName);         // 0x0093c270
};
} }
inline void EA::Allocator::ZoneObject::operator delete(void* p, const char*, int, int, const char*, int) { EA::Trace::ZoneObject_delete(p); }   // 0x00926060
struct SharedPtrHolder_s0068_4ee0 {
  typedef EA::RefCountTemplate<EA::Thread::AtomicInt<int> > RefCount;
  EA::IO::SharedPointer* mpObject;
  SharedPtrHolder_s0068_4ee0(EA::IO::SharedPointer* p) : mpObject(p) { if (mpObject) _InterlockedIncrement((volatile long*)&mpObject->mRefCount.mValue); }
  EA::IO::SharedPointer* operator->() const { return mpObject; }
  EA::IO::SharedPointer* get() const { return mpObject; }
  void* GetData() const { return mpObject->mpData; }
  __declspec(noinline) ~SharedPtrHolder_s0068_4ee0()              // 0x006855f0
  {
    if (mpObject) {
      RefCount* const pTarget = &static_cast<RefCount&>(*mpObject);
      volatile long* const pCount = (volatile long*)&mpObject->mRefCount.mValue;
      long n = _InterlockedExchangeAdd(pCount, -1);
      if (--n == 0) {
        _InterlockedExchange(pCount, 1);
        delete pTarget;
      }
    }
  }
};
struct IAlloc;
struct DatabasePackedFile : ZoneAllocated_s0068_4ee0 {            // UTFSpore_Win32/DatabasePackedFile.cpp
  virtual void v00();
  virtual bool Init();                                            // +0x04
  virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
  virtual bool Open(int access, int disposition, int c);          // +0x18
  virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
  virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
  virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
  virtual void v4C();
  virtual void SetStream(EA::IO::MemoryStreamOps* pStream);       // +0x50
  char mData[0x384];
  DatabasePackedFile(const wchar_t* pPath, IAlloc* pAllocator);   // 0x008d9f80
};
struct IDatabaseOwner_s0068_4ee0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
  virtual void v50(int a, void* db, int flag);
};
struct IResManager_s0068_4ee0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
  virtual void v30(); virtual void v34();
  virtual int v38(void* out, const void* key, int mode);
  virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
  virtual void v4C(); virtual void v50(); virtual void v54();
  virtual int v58(void* arg);
};
struct HashNode { unsigned int mKey[3]; HashNode* mpNext; };
struct RehashInfo_s0068_4ee0 { bool mbRehashed; unsigned int mNewBucketCount; };
struct HashInsertResult { HashNode* mpNode; HashNode** mpSlot; bool mbInserted; };
struct HashAllocator { void CheckRehash(RehashInfo_s0068_4ee0*, unsigned, unsigned, int); }; // 0x00921440
struct HashTable {
  void* mpUnk0; HashNode** mpBuckets; unsigned mBucketCount; unsigned mCount; HashAllocator mAlloc;
  HashInsertResult* findOrInsert(HashInsertResult* out, const unsigned int* key, int unused);
  void Rehash(unsigned newBucketCount);                          // 0x00685660
};

struct WideName {
  wchar_t *mpBegin, *mpEnd, *mpCapacity;
  unsigned mAllocator;
  WideName(const WideName& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~WideName() { if (mpCapacity - mpBegin > 1 && mpBegin) EAFree(mpBegin); }
  void AllocateSelf(unsigned n);                                  // 0x00429760
  static wchar_t* UninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest) {
    MemcpyT(dest, first, (unsigned)(last - first) * sizeof(wchar_t));
    return dest + (last - first);
  }
  void RangeInitialize(const wchar_t* first, const wchar_t* last) {
    const unsigned n = (unsigned)(last - first);
    AllocateSelf(n + 1);
    mpEnd = UninitializedCopy(first, last, mpBegin);
    *mpEnd = 0;
  }
};
struct NamePair {
  bool mbFlag; unsigned mId; WideName mName; WideName mOther;
  NamePair(const NamePair& x);
};
struct VariantVecStorage {
  char* mpBegin; char* mpEnd; char* mpCapacity;
  ~VariantVecStorage() { if (mpBegin != 0) EAFree(mpBegin); }
};
struct VariantVec : VariantVecStorage {
  void DestroyValues(char* first, char* last);                   // 0x00685a30
  ~VariantVec();
};

// s006860e0's own 16-byte wide-string view; the file's WStr above is a different stand-in.
struct WStr_s0068_60e0 {
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; uint32_t mAlloc;
  __forceinline void assign(const wchar_t* first, const wchar_t* last)   // 0x0423650
  { ((eastl::basic_string<wchar_t>*)this)->assign(first, last); }
  WStr_s0068_60e0& operator=(const WStr_s0068_60e0& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
struct Elem {
  uint8_t flag; uint8_t pad[3]; uint32_t f4;
  WStr_s0068_60e0 a; WStr_s0068_60e0 b;
  __forceinline Elem& operator=(const Elem& x) {
    flag = x.flag; f4 = x.f4; a = x.a; b = x.b;
    return *this;
  }
};

// s00682f40: hinted rb-tree insert and vector insert
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct HintPair { int first; };
struct HintValueNode : HintNode { HintPair mValue; };
struct HintTag {};
struct HintIter {
  HintNode* mpNode;
  explicit HintIter(HintNode* p) : mpNode(p) {}
  HintIter(const HintIter& x) : mpNode(x.mpNode) {}
  HintIter& operator++() { mpNode = (HintNode*)RBTreeIncrement((RBNode*)mpNode); return *this; }
};
struct HintResult { HintIter first; bool second; };
struct HintMap {
  uint32_t mCompare; HintNode mAnchor; uint32_t mnSize;
  HintNode* DoCreateNode(const HintPair& value);                  // 0x006826c0
  HintIter DoInsertNode(HintNode* pParent, const HintPair& value, bool bForceToLeft); // 0x006828a0
  HintResult DoInsertUnique(const HintPair& value, HintTag);      // 0x00682900
  HintIter DoInsertValue(HintIter position, const HintPair& value, HintTag); // 0x00683390
  __forceinline HintIter InsertHere(HintNode* pParent, const HintPair& value, bool bForceToLeft) {
    int side;
    if (bForceToLeft || pParent == &mAnchor || value.first < ((HintValueNode*)pParent)->mValue.first)
      side = 0;
    else
      side = 1;
    HintNode* const pNodeNew = DoCreateNode(value);
    RBTreeInsert_009216a0(pNodeNew, pParent, &mAnchor, side);
    ++mnSize;
    return HintIter(pNodeNew);
  }
};
extern "C" char const kEastlAllocFile[];  // 0x13ebb38 allocator.h path
extern "C" const char kAppZoneName[];     // 0x13ebc58 "App"
namespace port_006831f0 {
__forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return ::operator new[](size, name, flags, debugFlags, file, line); }   // 0xf473a0
__forceinline void Deallocate(void* p) { ::operator delete[](p); }            // 0xf47380
struct Element {
  int mData[24];
  Element(const Element& x);
  ~Element();
  Element& operator=(const Element& x);
};
Element* UninitializedMoveStart(Element* first, Element* last, Element* dest);
Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest) {
  Element* const result = UninitializedMoveStart(first, last, dest);
  UninitializedMoveCommit(first, last, dest);
  return result;
}
struct ElementVector {
  Element* mpBegin; Element* mpEnd; Element* mpCapacity;
  void DoInsertValue(Element* position, const Element& value);    // 0x006831f0
};
}

// s00687c20: directory registry and message posters
struct PairUW;
struct IterPair { void* first; void* second; };
struct DirMap {
  char pad0[4];
  void Find(void** out, const unsigned* key);                     // 0x00e5c780
  WStr* OpBr(const unsigned* key);                                // 0x00688ad0
  IterPair Insert(void* pos, PairUW* p, const void* keyTag);      // 0x006889e0
};
extern DirMap g_dirMap;                                           // 0x0152ba34
struct PairUW {
  unsigned key;
  WStr str;
  PairUW(const unsigned* k, const WStr& src);
  PairUW(const PairUW& o);
  static void* operator new(unsigned int n) { return ::operator new(n); }
  static void* operator new(unsigned int n, void* p, int) { return p; }
  static void operator delete(void*, void*, int) {}
  static void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags,
                            const char* pFile, int line) {
    return ::operator new(n, pName, flags, debugFlags, pFile, line);
  }
};
struct BigPair { char pad[0x10]; PairUW pair; };
struct MessageServer_s0068_7c20 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void PostMessage(unsigned id, void* data, int flags);   // +0x14
};
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }           // 0x0067dcc0
extern "C" void* FUN_006bb820();                                  // 0x006bb820
struct RefObj688d20 {
  virtual void Destroy(int flags);
  virtual unsigned Release();
  char pad[0x14];
  unsigned mCount;                                               // +0x18
};
struct DropSource;
struct FileListMsg { FileListMsg(DropSource* source); char pad[0x20]; }; // 0x006bbc90

struct IReader_s0068_e9a0 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09();
  virtual char Seek(int offset, int whence);                      // +0x28
  virtual void v11();
  virtual int Read(void* dst, int n);                             // +0x30
};
extern "C" unsigned int gFmtTag_s0068_e9a0;                       // 0x0140369c

// ---- items of slice s0068b150 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint32;
typedef unsigned __int64 uint64;
typedef unsigned long uintptr_t_s0068_b150;
uint64 __fastcall AtomicRead64(volatile uint64* p);                                           // 0x0068C140
struct PopOut {
    void* a;
    void* b;

    PopOut() {}
};
// The head of a lock-free list: the item pointer in the low half, a change counter in the high half.
struct FreeItem;
struct TaggedItem {
    FreeItem* mpItem;
    uint32 mnCounter;

    FreeItem* Read() { return (FreeItem*)AtomicRead64((volatile uint64*)this); }
    bool CompareAndSwap(FreeItem* item, TaggedItem old);
};
struct FreeItem {
    PopOut mValue;
    TaggedItem mNext;
};
struct FreeList {
    TaggedItem mHead;                    // +0x00

    void Drain();                        // 0x0068C220
    void Push(TaggedItem added);         // 0x0068C280
};
// ---- items of slice s0068b150 end

// ---- items of slice s0068c330 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Atomic64 {
    void Exchange(uint64 v);       // 0x0068C1B0
};
struct PendingVec {
    void DoInsertValue(void* pos, void* v);   // 0x007E1340 (thiscall)
};
struct FreeQueue {
    FreeList mFree;   // +0x00  items to use again
    FreeList mQueued; // +0x08  items with a pending call
    void*  mPending;  // +0x10
    void*  mPendingEnd;//+0x14
    void*  mCapacity; // +0x18
    char   pad1c[8];
    uint32 m24;       // +0x24
    uint32 m28;       // +0x28
    uint32 m2c;       // +0x2c
    uint32 m30;       // +0x30

    bool __declspec(noinline) TryPop(PopOut* out);
    void Drain();
    void Shutdown();
    void Flush();
    void DrainList();
};
// ---- items of slice s0068c330 end

// ---- items of slice s0068d840 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_008dd8d0(void* a, void* b) throw(...);                  // 0x08dd8d0
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }        // 0x067dcd0
extern "C" const char kAppZoneName[];   // 0x13ebc58 "App"
extern "C" char const kEastlAllocFile[];  // 0x13ebb38 allocator.h path
extern "C" void  MemcpyT2(void*, const void*, unsigned);
#define VFN(p, off) ((*(void***)(p))[(off) / 4])
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef wchar_t        wch;
unsigned __int64 CRC64(unsigned char const* data, int n, unsigned __int64 hash, bool bLast);   // 0x0932df0
extern "C" void  GetUptime(u32* out) throw(...);                                                      // 0x091ff50
extern "C" u8    gSerTag[];                                                    // 0x140369c
typedef bool (__thiscall *StreamFn2)(void* self, const void* p, int n);
extern "C" u32  gMaskTable[];        // 0x1403618
extern "C" u32 gHMNameMagic = 0x5e3ce732;        // 0x152ca8c
struct IWriter {
    virtual void v0();
    virtual void v1();
    virtual void WritePair(int a, int b, unsigned v);
    void Emit(int a, int b, u8 c, u32 d, u8 e, u8 f);
};
struct SetNode {
    SetNode* mpNodeRight;   // +0x00
    SetNode* mpNodeLeft;    // +0x04
    SetNode* mpNodeParent;  // +0x08
    u8 mColor;              // +0x0c
    u8 padD[3];
    u32 mKey;               // +0x10
    u32 mVal;               // +0x14
};
struct RBSet {
    u32 mCompare;           // +0x00
    SetNode* aRight;        // +0x04
    SetNode* aLeft;         // +0x08
    SetNode* aParent;       // +0x0c
    u8 aColor;              // +0x10
    u8 pad[3];
    u32 mnSize;             // +0x14
    u32 mAlloc;             // +0x18

    SetNode** Insert(SetNode** pOut, SetNode* pos, const int* val, char bAllow);
};
// the destructor's view of Coder: its own vtable (0x1403594) and two embedded rbtrees at +0x08 and +0x24, each
// nuking its nodes from the root at +0x0c (0x009a9600)
struct CoderTree {
    u32   mAnchor[3];      // +0x00
    void* mpRoot;          // +0x0c
    u32   mRest[3];        // +0x10
    void  DoNukeSubtree(void* node);   // 0x009a9600
    ~CoderTree() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mpRoot); }
};
struct CoderObj {
    virtual void Slot0();
    u32       f04;         // +0x04
    CoderTree mTree08;     // +0x08
    CoderTree mTree24;     // +0x24
    ~CoderObj();
};
struct CoderBuffer {               // the layout of an eastl::vector<u8>, 0x14 bytes
    u8* mpBegin;       // +0x00
    u8* mpEnd;         // +0x04
    u8* mpCapacity;    // +0x08
    u32 mAllocator[2]; // +0x0c
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    u8& operator[](u32 i) { return *(mpBegin + i); }
};
struct Coder {
    CoderBuffer mHeader; // +0x00 the bytes before the packed data
    u32 f14;           // +0x14
    u32 f18;           // +0x18
    u32 f1c;           // +0x1c
    u8  f20; u8 pad21[3];
    u32 f24;           // +0x24
    u32 f28;           // +0x28
    u32 f2c;           // +0x2c
    u32 f30;           // +0x30 hash
    u32 f34;           // +0x34
    u32 f38;           // +0x38
    u32 f3c;           // +0x3c cur
    u32 f40;           // +0x40 limit
    u32 f44;           // +0x44 bit
    u32 f48;           // +0x48 mask
    u32 f4c;           // +0x4c
    u32 f50;           // +0x50 top
    u8  pad54;
    u8  f55;           // +0x55
    u8  f56;           // +0x56
    u8  pad57;
    CoderBuffer mData; // +0x58 the packed bytes
    u32 f6c;           // +0x6c

    Coder();
    void Init();        // 0x68e610
    void MaskInit();    // 0x68ddc0
    bool EncodeBit(u8 bit);       // 0x68de20
    void Flush();                 // 0x68df00
    bool DecodeBit(u8* out);      // 0x68dfd0
    bool DecodeFinish();          // 0x68e0c0
    void Init2();                 // 0x68db70
    char Serialize(void* io, int mode);  // 0x68e1a0
    int  Read(void* dst, u32 n);         // 0x68e3b0
    char Verify(char p);                 // 0x68e490
};
struct NameMapAnchor {               // 0x10 bytes
    NameMapAnchor* mpNodeRight;      // +0x00
    NameMapAnchor* mpNodeLeft;       // +0x04
    NameMapAnchor* mpNodeParent;     // +0x08
    char mColor;                     // +0x0c
};
struct NameMapTree {                 // 0x1c bytes
    u32 f00;                         // +0x00  (left untouched)
    NameMapAnchor mAnchor;           // +0x04..+0x13
    u32 mnSize;                      // +0x14
    u32 f18;                         // +0x18  (left untouched)
    NameMapTree();
    ~NameMapTree();
};
struct NameMapCtor {
    virtual void v0();               // +0x00 vtable 0x1403594
    u32   mUptime;                   // +0x04
    NameMapTree m1;                  // +0x08
    NameMapTree m2;                  // +0x24
    NameMapCtor();
};
NameMapTree::NameMapTree() : mAnchor() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
}
struct Citizen {
    u32 f00, f04, f08, f0c, f10;
    u32 f14;      // +0x14 resource count
    void Init(void* out, void* arg3, u32 flags);   // 0x68dd10
};
Stream* __fastcall Stream_CtorB(Stream* self);   // 0x87cf40
struct SerCtx_s0068_d840 {
    char pad[0x14];
    __forceinline void ctor87cf40() { Stream_CtorB((Stream*)this); }                                  // 0x87cf40
    __forceinline bool m87d2a0(int a, int b) { return ((Stream*)this)->OpenByIdB(a, b) != 0; }        // 0x87d2a0
};
// ---- items of slice s0068d840 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
namespace EA { namespace ResourceMan { struct Key; } }
bool SPKeyFromNameW(EA::ResourceMan::Key* key, wchar_t const* name, unsigned int typeId, unsigned int groupId);  // 0x0068d840

// ---- items of slice s0068e670 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned long long u64;
unsigned __int64 CRC64(unsigned char const* data, int n, unsigned __int64 hash, bool bLast);   // 0x0932df0
extern "C" u64 __cdecl CRC64(const void* data, u32 n, u32 lo, u32 hi, u32 x);   // 0x0932df0
extern "C" u8  gMagicA[];      // 0x14036a0
extern "C" u8  gMagicB[];      // 0x14036a8
extern "C" u32 gHNMagic = 0x5e3ce732;       // 0x152ca8c  CRC32 name-hash seed
namespace EA {
namespace Thread {
struct Mutex_s0068_e670 : Mutex {
    void Lock(unsigned int nameId);   // 0x09221b0; keep the stand-in's by-value Lock, inherit the real Unlock
};
}
}
typedef EA::Thread::Mutex_s0068_e670 Mutex_s0068_e670;
struct VecU8 {
    u8* mpBegin;                                                             // +0x00
    u8* mpEnd;                                                               // +0x04
    u8* mpCap;                                                               // +0x08

    u32 size() const { return (u32)(mpEnd - mpBegin); }
    u8* data() const { return mpBegin; }

    u8* erase(u8* first, u8* last) {
        MemcpyT(first, last, (u32)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }

    void DoInsertValues(u8* pos, u32 n, const void* value);                  // 0x004c10e0
    __forceinline void resize(u32 n, const u8& value) {
        if (n > (u32)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (u32)(mpEnd - mpBegin), &value);
        else
            erase(mpBegin + n, mpEnd);
    }
    void resize(u32 n);                                                      // 0x004c1030 (used by 0x0068e9a0)
    void eraseAll();                                                         // 0x00631dc0

    void AssignFill(u32 count, const void* pval);
};
struct Entry {
    u32 type;                                                                // +0x00
    u32 pad04[3];                                                            // +0x04
    u32 width;                                                               // +0x10
    u32 height;                                                              // +0x14
    u32 bits;                                                                // +0x18
    u8  pad1c[0x438 - 0x1c];
    u32 f438;                                                                // +0x438
};
struct Hinter {
    u32 mRaw[5];
    Hinter();                                                                // 0x87cde0
    ~Hinter();                                                               // 0x87d070
    __forceinline char GetFrame(int kind, u32* out) { return ((Stream*)this)->OpenByIdA(kind, (int*)out); }   // 0x87d0b0
    char   Read(Entry* e, void* dst, int n);                                 // 0x87cf00
    void   Free(Entry* e);                                                   // 0x87cef0
};
struct SectionMark { u32 mSize; u32 mMagic; };                            // 8 bytes at each end of a section
extern const SectionMark gFootMark;                                      // 0x014036b0
struct Coder_s0068_e670 {
    VecU8 mData;                                                             // +0x00
    u32 f0c;                                                                 // +0x0c
    u32 f10;                                                                 // +0x10
    u32 mWidth;                                                              // +0x14
    u32 mHeight;                                                             // +0x18
    u32 mStride;                                                             // +0x1c
    u8  mFlag;                                                               // +0x20
    u8  pad20[3];
    u32 mState;                                                              // +0x24
    u32 mHashLo;                                                             // +0x28
    u32 mHashHi;                                                             // +0x2c
    u32 f30;                                                                 // +0x30
    u32 f34;                                                                 // +0x34
    u32 f38;                                                                 // +0x38
    u32 f3c;                                                                 // +0x3c
    u32 f40;                                                                 // +0x40
    u32 f44;                                                                 // +0x44
    u32 f48;                                                                 // +0x48
    u32 f4c;                                                                 // +0x4c
    u32 f50;                                                                 // +0x50
    u8  pad54;                                                               // +0x54
    u8  f55;                                                                 // +0x55
    u8  f56;                                                                 // +0x56
    u8  pad57;
    VecU8 mStream;                                                           // +0x58
    u32 f64;                                                                 // +0x64
    u32 f68;                                                                 // +0x68
    u32 f6c;                                                                 // +0x6c

    void InitMask();                                                         // 0x068ddc0
    char EncodeBit(u8 b);                                                    // 0x068de20
    void Flush();                                                            // 0x068df00
    int  Read(void* dst, u32 n);                                             // 0x068e3b0

    char ReadHeader(int* out);  // 0x0068e670 (Coder::ReadHeader)
    int  InitBitmap(int width, int height, int bits, u8 flag);  // 0x0068e8f0 (Coder::InitBitmap)
    bool LoadSection(void* io);
    char ReadData(void* io);
    char OpenData(const char* path);  // 0x0068eb50 (Coder::OpenData)
    char WriteData(const u8* data, u32 n);  // 0x0068eca0 (Coder::WriteData)
    char Finalize(char flag);  // 0x0068ed70 (Coder::Finalize)
    char Begin(char external);  // 0x0068eef0 (Coder::Begin)
};
struct ThreadMutex {
    u32 mRaw[12];                                                            // 0x30 bytes
    ThreadMutex(const void* name, bool b);                                   // 0x09222a0
    __forceinline ~ThreadMutex() { ((EA::Thread::Mutex*)this)->~Mutex(); }   // 0x0922130
};
struct GmeRefCount {
    volatile long mRef;                                                      // +0x04 (vptr at +0x00 is implicit)
    GmeRefCount() { volatile long* pRef = &mRef; _InterlockedExchange(pRef, 0); }
    virtual ~GmeRefCount() {}
};
struct CJob {
    int Release();                                                           // 0x0690120
};
struct RefObj : GmeRefCount {
    ThreadMutex mMutex;                                                      // +0x08
    void* mJob;                                                              // +0x38
    RefObj();
    virtual ~RefObj();
};
struct CJobHolder {
    uint32_t pad0[2];
    Mutex_s0068_e670 mMutex;           // +0x08 (0x30 bytes)
    void* mJob;             // +0x38
    bool SetJob(void* target, void* job);
};
struct CJobHolder2 {
    uint32_t f0, f4, f8;
    CJobHolder* mHolder;    // +0x0c
    void* mArg;             // +0x10
    bool Attach(void* job);
};
// ---- items of slice s0068e670 end

// ---- items of slice s00682f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl CopyBackward1800(void*, void*, void*);   // 0x0681e40
extern "C" void* __cdecl MoveBackN1800(void*, void*, void*);      // 0x0681d20
extern "C" void  __cdecl Destroy1800(void*, void*, void*);        // 0x0680bf0
struct Obj1800CtorT { void ctor(const void* src); };               // 0x0681800
struct ObjB50AssignT { __forceinline void assign(const void* src); };   // 0x0681b50
struct LoadEntriesT { };             // 0x06812c0
static __forceinline char* S8UninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    MemcpyT(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct S8_s0068_2f40 : cString8 {
    char* mpBegin; char* mpEnd; char* mpCap;
    S8_s0068_2f40() {}
    __forceinline S8_s0068_2f40(const S8_s0068_2f40& x) {
        mpBegin = 0; mpEnd = 0; mpCap = 0;
        const char* const pEnd = x.mpEnd;
        const char* const pBegin = x.mpBegin;
        const unsigned n = (unsigned)(pEnd - pBegin);
        this->RangeInitialize(n + 1);
        mpEnd = S8UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    ~S8_s0068_2f40() { if ((int)(mpCap - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};
struct MapC2_s0068_2f40 {
    uint32_t pad0; void* mpAnchor; void* mpBegin; void* mpRoot;
    void FreeNodes(void* p);            // 0x0681480 (out-of-slice)
    ~MapC2_s0068_2f40() { ((MapC2*)this)->FreeNodes((Node1480*)((Node1480*)mpRoot)); }
};
struct NodeF {
    NodeF* mpRight;     // +0x00
    NodeF* mpNext;      // +0x04
    uint32_t pad[3];    // +0x08
    struct Inner { Buf mBuf; MapC2_s0068_2f40 mMap; };
    Inner mInner;       // +0x14
};
struct ClsF { void FreeChain(NodeF* p); };
struct MY { char* b; char* e; char* c; void* a[2]; MY(const MY&); ~MY(); };
struct ObjY_s0068_2f40 {
    S8_s0068_2f40 mStr;
    uint32_t padC;
    MY m;               // +0x10
    ObjY_s0068_2f40(const ObjY_s0068_2f40& o);
};
struct NodeY { NodeY* r; NodeY* l; NodeY* p; uint32_t col; int key; ObjY_s0068_2f40 val; };
struct MapY {
    uint32_t pad0; NodeY* anchor; NodeY* begin; NodeY* root; uint32_t col;
    uint32_t size; uint32_t alloc;
    NodeY* CreateNode(const int* key);          // 0x0683480 (out-of-slice)
    NodeY** InsertPair(NodeY** out, NodeY* pos, int* key, char b);
    void InsertUnique(void* pair, const int* key, int flag);
};
struct Obj1800_s0068_2f40 {
    uint32_t w0[24]; uint32_t flag; uint8_t pad64[0x10];
    V20 mF0; V20 mF1; V20 mF2; V20 mF3;
    Obj1800_s0068_2f40(const Obj1800_s0068_2f40&); ~Obj1800_s0068_2f40() {}
};
struct Vec1800 {
    Obj1800_s0068_2f40* begin; Obj1800_s0068_2f40* end; Obj1800_s0068_2f40* cap;
    void insert(Obj1800_s0068_2f40* pos, const Obj1800_s0068_2f40& x);
};
struct ObjLoaderT {
    void LoadObjects(void* vec, IRd* r);      // 0x0683700
    void loadA(void* vec, IRd* r);         // 0x0683AB0
};
struct ListHead { ListHead* mpNext; ListHead* mpPrev; };
struct cPropertyList {
    void*     mpVtbl;        // +0x00  (0x13ebcdc, then the real vtable 0x1402ce8)
    int       mRef;          // +0x04  (interlocked store of 0)
    uint32_t  f08;           // +0x08
    uint32_t  f0c;           // +0x0c
    uint32_t  f10;           // +0x10
    uint32_t  f14;           // +0x14
    uint32_t  f18;           // +0x18
    ListHead  mHead1c;       // +0x1c  self-linked
    uint32_t  f24;           // +0x24
    uint8_t   f28;           // +0x28
    uint32_t  f2c;           // +0x2c
    uint32_t  f30;           // +0x30
    uint32_t  f34;           // +0x34
    ListHead  mHead38;       // +0x38  self-linked
    uint32_t  f40;           // +0x40
    uint8_t   f44;           // +0x44
    uint32_t  f48;           // +0x48
    uint32_t  f4c;           // +0x4c
    uint32_t  f50;           // +0x50
    ListHead  mHead54;       // +0x54  self-linked
    uint32_t  f5c;           // +0x5c
    uint8_t   f60;           // +0x60
    uint32_t  f64;           // +0x64
    uint32_t  f68;           // +0x68
    uint32_t  f6c;           // +0x6c
    uint32_t  f70;           // +0x70
    uint32_t  f74;           // +0x74
    cPropertyList();
};
struct RefCounted {
    void* vtbl;                         // +0x00
    volatile int mRef;                  // +0x04
    int AddRef();
    int Release();
};
// ---- items of slice s00682f40 end

// ---- items of slice s0067fab0 begin (0x48-byte cheat record copy/serialize helpers)
void* EAAlloc(unsigned size, const char* area, int a, int b, const char* file, int line);

struct cString14 {
  void* p0; void* p1; void* p2; void* p3; void* p4;
  void CopyCtor(const cString14& src);       // 0x006b56f0
  __forceinline void CopyAssign(const cString14& src) { *(SP::cString*)this = *(const SP::cString*)&src; }   // 0x006b5430
};

struct Rec48 {
  unsigned a0, a1, a2, a3, a4, a5, a6, a7, a8, a9;  // +0x00..+0x24
  cString14 str;                                    // +0x28
  unsigned x, y, z;                                 // +0x3c,0x40,0x44
  Rec48(const Rec48& src);              // 0x006800c0
  Rec48* AssignFrom(const Rec48* src);  // @ 0x00680130
};

static inline void FreeOwned(void* p) {
  if (p != 0 && *(int*)((char*)p - 4) != 0) EASTL_dealloc(p);
}

struct Vec48Base_s0068_0730 {
  Rec48* mpBegin;
  Rec48* mpEnd;
  Rec48* mpCap;
  unsigned mAllocator[2];
  ~Vec48Base_s0068_0730();
};
struct Vec48_s0068_0730 : Vec48Base_s0068_0730 {
  ~Vec48_s0068_0730();
};
inline Vec48Base_s0068_0730::~Vec48Base_s0068_0730() { FreeOwned(mpBegin); }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static inline void Copy48(Rec48* dst, const Rec48* src) {
  dst->a0 = src->a0; dst->a1 = src->a1; dst->a2 = src->a2; dst->a3 = src->a3;
  dst->a4 = src->a4; dst->a5 = src->a5; dst->a6 = src->a6; dst->a7 = src->a7;
  dst->a8 = src->a8; _ReadWriteBarrier(); dst->a9 = src->a9;
  dst->str.CopyAssign(src->str);
  dst->x = src->x; dst->y = src->y; dst->z = src->z;
}

struct IOStream : EA::IO::IStream {};

struct CheatNameStorage {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  unsigned mAllocator;
  ~CheatNameStorage() {
    if (mpCapacity - mpBegin > 1 && mpBegin != 0)
      EASTL_dealloc(mpBegin);
  }
};
struct CheatRecordList {
  CheatNameStorage mName;
  Vec48_s0068_0730 mRecords;
  ~CheatRecordList();
};

struct SerStr : SP::cString {};   // the 0x14-byte string member
struct SerBits { unsigned w0, w1, w2, w3, w4; };   // bitset<0x9a>
struct SerRec48 {
  SerBits  mBits0;             // +0x00
  SerBits  mBits1;             // +0x14
  SerStr   mName;              // +0x28
  unsigned mB;                 // +0x3c
  unsigned mA;                 // +0x40
  unsigned mC;                 // +0x44
};
struct Ser68 {
  void WriteBits(const SerBits& bits, IOStream* pStream);     // 0x00680500
  void FUN_006805c0(char** pVec, IOStream* pStream);
};

extern char gEastlAllocator;                                   // 0x013ebb38
struct Rec48CopyTag {};
template <typename It> struct Rec48Iter {
  It mIterator;
  explicit Rec48Iter(const It& x) : mIterator(x) {}
  It base() const { return mIterator; }
};
Rec48Iter<Rec48*> __cdecl UninitCopyRec48(Rec48Iter<const Rec48*> first, Rec48Iter<const Rec48*> last,
                                          Rec48Iter<Rec48*> result, Rec48CopyTag tag);   // 0x00680420
static __forceinline Rec48* UninitCopyRec48Ptr(const Rec48* first, const Rec48* last, Rec48* result) {
  Rec48CopyTag tag;
  const Rec48Iter<Rec48*> i(UninitCopyRec48(Rec48Iter<const Rec48*>(first), Rec48Iter<const Rec48*>(last),
                                            Rec48Iter<Rec48*>(result), tag));
  return i.base();
}
struct Rec48Allocator {
  void* allocate(unsigned n, int flags = 0) {
    return EAAlloc(n, "App", flags, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  void* allocate(unsigned n, unsigned alignment, unsigned offset, int flags = 0);
};
static __forceinline void* AllocateMemory(Rec48Allocator& a, unsigned n, unsigned alignment, unsigned alignmentOffset) {
  if (alignment <= 8)
    return a.allocate(n);
  return a.allocate(n, alignment, alignmentOffset);
}
struct Rec48VectorBase {
  Rec48* mpBegin;   // +0
  Rec48* mpEnd;     // +4
  Rec48* mpCap;     // +8
  Rec48VectorBase(unsigned n) {
    Rec48Allocator a;
    mpBegin = n ? (Rec48*)AllocateMemory(a, n * sizeof(Rec48), 4, 0) : 0;
    mpEnd = mpBegin;
    mpCap = mpBegin + n;
  }
  ~Rec48VectorBase() { FreeOwned(mpBegin); }
};
struct Rec48Vector : Rec48VectorBase {
  Rec48Vector(const Rec48Vector& x);
};

// lifted 0x00681b50 (ObjB50 assignment) needs two virtual callees

// operator[] (0x00683d10)'s view of a map<int, Obj1700>
extern wchar_t gEmptyString16[];        // 0x01667bac  eastl::gEmptyString16
struct Node2v { Node2v* r; Node2v* l; Node2v* p; uint32_t col; int key; unsigned char val[0x38]; };
struct M2Str {
  char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
  M2Str() : mpBegin(EmptyChars()), mpEnd(EmptyChars()), mpCapacity((char*)(gEmptyString16 + 1)) {}
  ~M2Str() { if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};
struct M2Vec {
  char* mpBegin; char* mpEnd; char* mpCapacity; void* mAlloc[2];
  M2Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~M2Vec() { if (mpBegin && ((int*)mpBegin)[-1]) EASTL_dealloc(mpBegin); }
};
struct M2Value {
  M2Str mStr; M2Vec mF0; M2Vec mF1;
  M2Value() {}
  M2Value(const M2Value& x);   // 0x00681700
};
struct M2Pair {
  int first; M2Value second;
  M2Pair(const int& k, const M2Value& v) : first(k), second(v) {}
};
struct M2It { Node2v* mpNode; M2It(Node2v* p) : mpNode(p) {} M2It(const M2It& x) : mpNode(x.mpNode) {} };
struct M2TrueType {};
struct Map2Ops {
  uint32_t pad0; Node2v* anchor; Node2v* begin; Node2v* root;
  __forceinline M2It DoInsertValueHint(M2It position, const M2Pair& value, M2TrueType);   // 0x00683390
  M2It insert(M2It position, const M2Pair& value) { M2It r = DoInsertValueHint(position, value, M2TrueType()); return M2It(r); }
  M2It lower_bound(const int& key)
  {
      Node2v* pCurrent = root;
      Node2v* pRangeEnd = (Node2v*)&anchor;
      while (pCurrent) {
          if (!(pCurrent->key < key)) {
              pRangeEnd = pCurrent;
              pCurrent = pCurrent->l;
          } else {
              pCurrent = pCurrent->r;
          }
      }
      return M2It(pRangeEnd);
  }
};
// ---- items of slice s0067fab0 end

// @ 0x00680080
void __fastcall FUN_00680080(Holder28* p, int)
{
    p->mStr.~cString();
}

// @ 0x00680230
__declspec(noinline) char* FUN_00680230(char* first, char* last, char* out) {
  while (first != last) {
    ((SP::cString*)(first + 0x28))->~cString();
    first += 0x48;
    out += 0x48;
  }
  return out;
}
__forceinline void CopyN_230(void* first, void* last, void* dest) { FUN_00680230((char*)first, (char*)last, (char*)dest); }

// @ 0x00680270
Rec48* FUN_00680270(Rec48* first, Rec48* last, Rec48* out) {
  while (first != last) {
    Copy48(out, first);
    ++first;
    ++out;
  }
  return out;
}
__forceinline void V48::Free(void* data) { ::operator delete[](data); }

// @ 0x00680300
__declspec(noinline) Rec48* FUN_00680300(Rec48* first, Rec48* last, Rec48* out) {
  while (last != first) {
    Copy48(--out, --last);
  }
  return out;
}
__forceinline void MoveBack_300(void* first, void* last, void* destLast) { FUN_00680300((Rec48*)first, (Rec48*)last, (Rec48*)destLast); }

// @ 0x00680390
void __stdcall FUN_00680390(unsigned** pVec, IOStream* pStream) {
  int count = (int)(pVec[1] - pVec[0]);
  pStream->Write(&count, 4);
  unsigned* p = pVec[0];
  unsigned* pEnd = pVec[1];
  for (; p != pEnd; ++p) {
    unsigned tmp = *p;
    ::WriteUint32(pStream, &tmp, 1, 0);
  }
}

// @ 0x006803f0
void __stdcall FUN_006803f0(char* first, char* last) {
  for (; first < last; first += 0x48) ((SP::cString*)(first + 0x28))->~cString();
}

// @ 0x006804a0
void __fastcall FUN_006804a0(char* p) {
  FreeOwned(*(void**)(p + 0x4c));
  FreeOwned(*(void**)(p + 0x38));
  FreeOwned(*(void**)(p + 0x24));
  FreeOwned(*(void**)(p + 0x10));
}

// @ 0x00680500
__declspec(noinline) void __stdcall FUN_00680500(unsigned* pBits, IOStream* pStream) {
  unsigned i = 0;
  unsigned bit = 1;
  do {
    const unsigned char bitValue = i < 0x9a ? (pBits[i >> 5] & bit) != 0 : 0;
    const bool encodedBit = bitValue != 0;
    EA::IO::StreamWrite(pStream, &encodedBit, 1);
    ++i;
    bit = (bit << 1) | (bit >> 31);
  } while ((int)i < 0x9a);
}

// @ 0x00680560
__declspec(noinline) void __stdcall FUN_00680560(unsigned* pBits, IOStream* pStream) {
  unsigned i = 0;
  unsigned bit = 1;
  do {
    unsigned char b;
    pStream->Read(&b, 1);
    if (i < 0x9a) {
      if (b != 0)
        pBits[i >> 5] |= bit;
      else
        pBits[i >> 5] &= ~bit;
    }
    ++i;
    bit = (bit << 1) | (bit >> 31);
  } while ((int)i < 0x9a);
}

// @ 0x006805c0
__declspec(noinline) void Ser68::FUN_006805c0(char** pVec, IOStream* pStream) {
  SerRec48* const* const v = (SerRec48* const*)pVec;
  int count = (int)(v[1] - v[0]);
  pStream->Write(&count, 4);
  for (const SerRec48* it = v[0], *end = v[1]; it != end; ++it) {
    const SerRec48 rec(*it);
    WriteBits(rec.mBits0, pStream);
    WriteBits(rec.mBits1, pStream);
    {
      unsigned a = rec.mA;
      ::WriteUint32(pStream, &a, 1, 0);
    }
    {
      unsigned b = rec.mB;
      ::WriteUint32(pStream, &b, 1, 0);
    }
    {
      unsigned c = rec.mC;
      ::WriteUint32(pStream, &c, 1, 0);
    }
  }
}

// @ 0x00680730
__declspec(noinline) Vec48_s0068_0730::~Vec48_s0068_0730() {
  Rec48* last = mpEnd;
  Rec48* first = mpBegin;
  for (; first < last; ++first)
    reinterpret_cast<SP::cString*>(&first->str)->~cString();
}
__forceinline M5a0_s0068_1f10::~M5a0_s0068_1f10() { ((Vec48_s0068_0730*)this)->~Vec48_s0068_0730(); }

// @ 0x00680800
char* FUN_00680800(char* first, char* last, char* out) {
  while (first != last) {
    FreeOwned(*(void**)(first + 0x4c));
    FreeOwned(*(void**)(first + 0x38));
    FreeOwned(*(void**)(first + 0x24));
    FreeOwned(*(void**)(first + 0x10));
    first += 0x60;
    out += 0x60;
  }
  return out;
}

// @ 0x006809f0
CheatRecordList::~CheatRecordList() {
}

// @ 0x00680930
void __fastcall FUN_00680930(char* p) {
  FreeOwned(*(void**)(p + 0xb0));
  FreeOwned(*(void**)(p + 0x9c));
  FreeOwned(*(void**)(p + 0x88));
  FreeOwned(*(void**)(p + 0x74));
  ((Vec48_s0068_0730*)(p + 0x60))->~Vec48_s0068_0730();
}

// @ 0x006809a0
void __fastcall FUN_006809a0(char* p) {
  FreeOwned(*(void**)(p + 0x24));
  FreeOwned(*(void**)(p + 0x10));
  void* q = *(void**)p;
  if ((int)(*(int*)(p + 8) - (int)q) > 1 && q != 0) EASTL_dealloc(q);
}

// @ 0x00680a50
Rec48Vector::Rec48Vector(const Rec48Vector& x)
  : Rec48VectorBase((unsigned)(x.mpEnd - x.mpBegin)) {
  mpEnd = UninitCopyRec48Ptr(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x00680b10
void __fastcall FUN_00680b10(char* p) {
  FreeOwned(*(void**)(p + 0x28));
  FreeOwned(*(void**)(p + 0x14));
  void* q = *(void**)(p + 4);
  if ((int)(*(int*)(p + 0xc) - (int)q) > 1 && q != 0) EASTL_dealloc(q);
}

// @ 0x00680b70
__declspec(noinline) void __stdcall FUN_00680b70(char* first, char* last) {
  for (; first < last; first += 0x60) {
    FreeOwned(*(void**)(first + 0x4c));
    FreeOwned(*(void**)(first + 0x38));
    FreeOwned(*(void**)(first + 0x24));
    FreeOwned(*(void**)(first + 0x10));
  }
}

// @ 0x00680c30
__declspec(noinline) ObjC30::ObjC30(const ObjC30& other)
: mStr(other.mStr), mM(other.mM) {}

// @ 0x00680cc0
void V48::insert(N48* pos, const N48& x)
{
    if (mpEnd != mpEndCap) {
        const N48* pValue = &x;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) N48(*(mpEnd - 1));
        MoveBack_300(pos, mpEnd - 1, mpEnd);
        *pos = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        N48* const pNewData = nNewSize ? (N48*)operator new[](nNewSize * sizeof(N48), g_allocTag, 0, 0, g_fileEASTL, 0xd1) : 0;
        N48* pNewEnd = (N48*)CopyN_1a0(mpBegin, pos, pNewData);
        CopyN_230(mpBegin, pos, pNewData);
        ::new ((void*)pNewEnd) N48(x);
        N48* const pDst = pNewEnd + 1;
        pNewEnd = (N48*)CopyN_1a0(pos, mpEnd, pDst);
        CopyN_230(pos, mpEnd, pDst);
        if (mpBegin && ((int*)mpBegin)[-1])
            EASTL_dealloc(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpEndCap = pNewData + nNewSize;
    }
}

// @ 0x00680e70
__declspec(noinline) V48& V48::operator=(const V48* other)
{
    return VectorAssignment::assign(*this, *other, &V48::mpBegin, &V48::mpEnd, &V48::mpEndCap);
}

namespace BlockEntryMap {
// eastl::basic_string<char>
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mnAllocator;
    ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            EASTL_dealloc(mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct Node {
    Node* mpNodeRight;
    Node* mpNodeLeft;
    Node* mpNodeParent;
    char mColor;
};
// eastl::vector of 0x48-byte blocks
struct BlockVector {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mnAllocator[2];
    ~BlockVector();                 // 0x00680730
};
struct Entry {
    String mName;
    BlockVector mBlocks;            // +0x10
    Entry(const Entry& other);      // 0x00680c30
};
struct Pair {
    unsigned first;
    Entry second;
};
struct ValueNode : Node {
    Pair mValue;                    // +0x10
};
// eastl::map<unsigned, Entry>
struct EntryMap {
    int mnCompare;
    Node mAnchor;                   // +0x04
    unsigned mnSize;                // +0x14
};
static inline void WriteLength(IWrt* stream, unsigned length) { ::WriteUint32(stream, &length, 1, 0); }
struct EntryWriter {
    __forceinline void WriteBlocks(const BlockVector& blocks, IWrt* stream)   // 0x006805c0
    { ((Ser68*)this)->FUN_006805c0((char**)&blocks, (IOStream*)stream); }
    void WriteMap(const EntryMap& entries, IWrt* stream);
    __forceinline void WriteEntry(const Pair& value, IWrt* stream);
};
__forceinline void EntryWriter::WriteEntry(const Pair& value, IWrt* stream)
{
    const unsigned key = value.first;
    const Entry entry(value.second);
    stream->Write(&key, 4);
    const unsigned length = entry.mName.size();
    WriteLength(stream, length);
    if (length)
        stream->Write(entry.mName.mpBegin, length);
    WriteBlocks(entry.mBlocks, stream);
}

// @ 0x00680fc0
void EntryWriter::WriteMap(const EntryMap& entries, IWrt* stream)
{
    const unsigned count = entries.mnSize;
    stream->Write(&count, 4);
    for (const Node* i = entries.mAnchor.mpNodeLeft; i != &entries.mAnchor; i = (Node*)RBTreeIncrement((RBNode*)i))
        WriteEntry(static_cast<const ValueNode*>(i)->mValue, stream);
}
__forceinline BlockVector::~BlockVector() { ((Vec48_s0068_0730*)this)->~Vec48_s0068_0730(); }
}  // namespace BlockEntryMap

// @ 0x00681250
void __stdcall ReadVecU32(VU32* v, IRd12* s)
{
    int count;
    s->Read(&count, 4);
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        int value;
        ReadInt32(s, &value, 1, 0);
        uint32_t* p = v->mpEnd;
        if (p < v->mpEndCap) {
            v->mpEnd = p + 1;
            if (p)
                *p = (uint32_t)value;
        } else {
            ((::SpUIntVector*)v)->DoInsertValue(v->mpEnd, (*(unsigned int const*)(&value)));
        }
    }
}

// The text at +0x28 of a map entry (a localized string).
struct EntryText : SP::cString {
    __forceinline void Load(int tableId, int instanceId, int flags)               // 0x006b54b0
    { SP::cString::Load(tableId, instanceId, (const wchar_t*)flags); }
};
struct MapEntry {                           // 0x48 bytes
    S16       mKey;                         // +0x00
    S16       mOther;                       // +0x14
    EntryText mText;                        // +0x28
    int       mTableId;                     // +0x3c
    int       mInstanceId;                  // +0x40
    int       mValue;                       // +0x44
    MapEntry() : mTableId(0), mInstanceId(0), mValue(0) {}
};

// @ 0x006812c0
void MapC0b::LoadEntries(ContC* out, IRd12* s)
{
    int count;
    s->Read(&count, 4);
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        MapEntry entry;
        ReadKey(&entry.mKey, s);
        ReadKey(&entry.mOther, s);
        int instanceId;
        EA::IO::ReadInt32((EA::IO::IStream*)s, &instanceId, 1, 0);
        int tableId;
        EA::IO::ReadInt32((EA::IO::IStream*)s, &tableId, 1, 0);
        entry.mText.Load(tableId, instanceId, 0);
        entry.mTableId = tableId;
        entry.mInstanceId = instanceId;
        EA::IO::ReadInt32((EA::IO::IStream*)s, &entry.mValue, 1, 0);
        out->AddEntry10e0(&entry);
    }
}

// @ 0x00681400
Cls1400::~Cls1400()
{}

// @ 0x00681480
__declspec(noinline) void MapC2::FreeNodes(Node1480* p)
{
    while (p) {
        FreeNodes(p->mpDown);
        Node1480* next = (Node1480*)p->mpNext;
        p->m38.~SStrA();
        p->m24.~SStrA();
        p->m14.~SStrB();
        EASTL_dealloc(p);
        p = next;
    }
}

// The node value FreeChain2 destroys (a string, then the T28 at +0x10): one unwind state covers the string.
struct NodeVal15View {
    SStrB first;                // +0x00
    char pad[0x10 - 12];
    T28 second;                 // +0x10
};

// @ 0x00681500
void MapC0::FreeChain2(Node15* p)
{
    while (p) {
        FreeChain2(p->mpDown);
        Node15* next = (Node15*)p->mpNext;
        ((NodeVal15View*)&p->m14)->~NodeVal15View();
        EASTL_dealloc(p);
        p = next;
    }
}

// @ 0x00681590
RNode** MapV::InsertPair(RNode** pOut, RNode* pos, int* key, bool bAllowEquiv)
{
    int bIns;
    if (!bAllowEquiv && pos != (RNode*)&mAnchor && *key >= pos->mKey)
        bIns = 1;
    else
        bIns = 0;
    RNode* nNew = CreateNode(key);
    RBTreeInsert_009216a0(nNew, pos, &mAnchor, bIns);
    // Preserve the native output-argument load before the count update.
    RNode** output = static_cast<RNode** volatile&>(pOut);
    static_cast<volatile uint32_t&>(mnSize) += 1;
    *output = nNew;
    return output;
}

// @ 0x006815f0
void MapV::InsertUnique(PairOut* pOut, const int* key, AllocArg alloc)
{
    RNode* pos = (RNode*)&mAnchor;
    bool bLess = true;
    RNode* n = mAnchor.mpRoot;
    if (n) {
        do {
            pos = n;
            bLess = (*key < n->mKey);
            n = bLess ? n->mpLeft : n->mpRight;
        } while (n);
    }
    RNode* found = pos;
    if (bLess) {
        if (pos != mAnchor.mpBegin) {
            pos = (RNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pos);
        } else {
            int bIns = (pos != (RNode*)&mAnchor && *key >= pos->mKey);
            RNode* nNew = CreateNode(key);
            RBTreeInsert_009216a0(nNew, pos, &mAnchor, bIns);
            ++mnSize;
            pOut->first = nNew;
            pOut->second = true;
            return;
        }
    }
    if (pos->mKey < *key) {
        int bIns = (found != (RNode*)&mAnchor && *key >= found->mKey);
        RNode* nNew = CreateNode(key);
        RBTreeInsert_009216a0(nNew, found, &mAnchor, bIns);
        ++mnSize;
        pOut->first = nNew;
        pOut->second = true;
    } else {
        pOut->first = pos;
        pOut->second = false;
    }
}

// @ 0x00681700
__declspec(noinline) Obj1700::Obj1700(const Obj1700& other)
: mStr(other.mStr), mF0(other.mF0), mF1(other.mF1) {}

static __forceinline int* CopyValues_00681800(const int* first, const int* last, int* destination)
{
    return (int*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct ValueVector_00681800 {
    int* mpBegin;   // +0x00
    int* mpEnd;   // +0x04
    int* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    void Create(unsigned int count, const int* allocator);   // 0x004aa350
    ValueVector_00681800() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ValueVector_00681800(const ValueVector_00681800& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        Create(count, other.mAllocator);
        int* const end = CopyValues_00681800(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~ValueVector_00681800() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    void push_back(const unsigned int& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) unsigned int(value);
        else
            ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, value);
    }
};
struct KeyMap_00681800 {
    int mData[5];
    KeyMap_00681800() { mData[0] = 0; mData[1] = 0; mData[2] = 0; }
    KeyMap_00681800(const KeyMap_00681800& other);   // 0x00680a50
    __forceinline ~KeyMap_00681800() { ((Vec48_s0068_0730*)this)->~Vec48_s0068_0730(); }
};
struct Settings_00681800 {
    int m00;   // +0x00
    int m04;   // +0x04
    int m08;   // +0x08
    int m0C;   // +0x0c
    int m10;   // +0x10
    int m14;   // +0x14
    int m18;   // +0x18
    int m1C;   // +0x1c
    int m20;   // +0x20
    int m24;   // +0x24
    int m28;   // +0x28
    int m2C;   // +0x2c
    int m30;   // +0x30
    int m34;   // +0x34
    int m38;   // +0x38
    int m3C;   // +0x3c
    int m40;   // +0x40
    int m44;   // +0x44
    int m48;   // +0x48
    int m4C;   // +0x4c
    int m50;   // +0x50
    int m54;   // +0x54
    int m58;   // +0x58
    int m5C;   // +0x5c
    KeyMap_00681800 mKeys;   // +0x60
    ValueVector_00681800 mFirst;   // +0x74
    ValueVector_00681800 mSecond;   // +0x88
    ValueVector_00681800 mThird;   // +0x9c
    ValueVector_00681800 mFourth;   // +0xb0
    Settings_00681800();   // 0x00680890
    Settings_00681800(const Settings_00681800& other);
    __forceinline ~Settings_00681800() {}
};
// @ 0x00680890
__declspec(noinline) Settings_00681800::Settings_00681800()
    : m00(0), m04(0), m08(0), m0C(0), m10(0), m14(0), m18(0), m1C(0), m20(0), m24(0), m28(0), m2C(0),
      m30(0), m34(0), m38(0), m3C(0), m40(0), m44(0), m48(0), m4C(0), m54(0), m58(0), m5C(0)
{
}

// @ 0x00681800
Settings_00681800::Settings_00681800(const Settings_00681800& other)
    : m00(other.m00), m04(other.m04), m08(other.m08), m0C(other.m0C), m10(other.m10), m14(other.m14),
      m18(other.m18), m1C(other.m1C), m20(other.m20), m24(other.m24), m28(other.m28), m2C(other.m2C),
      m30(other.m30), m34(other.m34), m38(other.m38), m3C(other.m3C), m40(other.m40), m44(other.m44),
      m48(other.m48), m4C(other.m4C), m50(other.m50), m54(other.m54), m58(other.m58), m5C(other.m5C),
      mKeys(other.mKeys),
      mFirst(other.mFirst), mSecond(other.mSecond), mThird(other.mThird), mFourth(other.mFourth)
{
}

static __forceinline int* CopyValues_00681a10(const int* first, const int* last, int* destination)
{
    return (int*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct ValueVector_00681a10 {
    int* mpBegin;   // +0x00
    int* mpEnd;   // +0x04
    int* mpCapacity;   // +0x08
    int mAllocator[2];   // +0x0c
    void Create(unsigned int count, const int* allocator);   // 0x004aa350
    ValueVector_00681a10() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ValueVector_00681a10(const ValueVector_00681a10& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        Create(count, other.mAllocator);
        int* const end = CopyValues_00681a10(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~ValueVector_00681a10() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    void push_back(const unsigned int& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) unsigned int(value);
        else
            ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, value);
    }
};
struct Values_00681a10 {
    int m00;   // +0x00
    int m04;   // +0x04
    int m08;   // +0x08
    int m0C;   // +0x0c
    ValueVector_00681a10 mFirst;   // +0x10
    ValueVector_00681a10 mSecond;   // +0x24
    ValueVector_00681a10 mThird;   // +0x38
    ValueVector_00681a10 mFourth;   // +0x4c
    Values_00681a10() : m04(0), m08(0), m0C(0) {}
    Values_00681a10(const Values_00681a10& other);
};
// @ 0x00681a10
__declspec(noinline) Values_00681a10::Values_00681a10(const Values_00681a10& other)
    : m00(other.m00), m04(other.m04), m08(other.m08), m0C(other.m0C),
      mFirst(other.mFirst), mSecond(other.mSecond), mThird(other.mThird), mFourth(other.mFourth)
{
}
__forceinline ObjA_s0068_1f10::ObjA_s0068_1f10(const ObjA_s0068_1f10& x) { ((Values_00681a10*)this)->Values_00681a10::Values_00681a10(*(const Values_00681a10*)&x); }

// @ 0x006823f0
void SerCtx::WriteVecA(VV12* v, IWrt* w)
{
    int n = (int)((v->mpEnd - v->mpBegin) / 0x60);
    ((IWrt14*)w)->Write(&n, 4);
    const char* p = v->mpBegin;
    const char* last = v->mpEnd;
    for (; p != last; p += 0x60) {
        Values_00681a10 tmp(*(const Values_00681a10*)p);
        ((IWrt14*)w)->Write(&tmp.m00, 4);
        ((IWrt14*)w)->Write(&tmp.m08, 4);
        ((IWrt14*)w)->Write(&tmp.m0C, 4);
        int count = (int)(tmp.mFirst.mpEnd - tmp.mFirst.mpBegin);
        ((IWrt14*)w)->Write(&count, 4);
        for (unsigned int i = 0; i < (unsigned int)count; ++i) {
            int e = tmp.mFirst.mpBegin[i];
            ((IWrt14*)w)->Write(&e, 4);
        }
        int count2 = (int)(tmp.mThird.mpEnd - tmp.mThird.mpBegin);
        ((IWrt14*)w)->Write(&count2, 4);
        for (unsigned int i2 = 0; i2 < (unsigned int)count2; ++i2) {
            int e = tmp.mThird.mpBegin[i2];
            ((IWrt14*)w)->Write(&e, 4);
        }
    }
}


// @ 0x00681b50
__declspec(noinline) ObjB50& ObjB50::operator=(const ObjB50& x)
{
    char* self = (char*)this;
    char* src = (char*)&x;
    int t1005 = *(int*)(src);      *(int*)(self) = t1005;
    int t1006 = *(int*)(src + 4);  *(int*)(self + 4) = t1006;
    int t1007 = *(int*)(src + 8);  *(int*)(self + 8) = t1007;
    int t1008 = *(int*)(src + 12); *(int*)(self + 12) = t1008;
    int t1009 = *(int*)(src + 16); *(int*)(self + 16) = t1009;
    int t1010 = *(int*)(src + 20); *(int*)(self + 20) = t1010;
    int t1011 = *(int*)(src + 24); *(int*)(self + 24) = t1011;
    int t1012 = *(int*)(src + 28); *(int*)(self + 28) = t1012;
    int t1013 = *(int*)(src + 32); *(int*)(self + 32) = t1013;
    int t1014 = *(int*)(src + 36); *(int*)(self + 36) = t1014;
    int t1015 = *(int*)(src + 40); *(int*)(self + 40) = t1015;
    int t1016 = *(int*)(src + 44); *(int*)(self + 44) = t1016;
    int t1017 = *(int*)(src + 48); *(int*)(self + 48) = t1017;
    int t1018 = *(int*)(src + 52); *(int*)(self + 52) = t1018;
    int t1019 = *(int*)(src + 56); *(int*)(self + 56) = t1019;
    int t1020 = *(int*)(src + 60); *(int*)(self + 60) = t1020;
    int t1021 = *(int*)(src + 64); *(int*)(self + 64) = t1021;
    int t1022 = *(int*)(src + 68); *(int*)(self + 68) = t1022;
    int t1023 = *(int*)(src + 72); *(int*)(self + 72) = t1023;
    int t1024 = *(int*)(src + 76); *(int*)(self + 76) = t1024;
    int t1025 = *(int*)(src + 80); *(int*)(self + 80) = t1025;
    int t1026 = *(int*)(src + 84); *(int*)(self + 84) = t1026;
    int t1027 = *(int*)(src + 88); *(int*)(self + 88) = t1027;
    int t1028 = *(int*)(src + 92); *(int*)(self + 92) = t1028;
    char* t1029 = src + 96;
    char* t1030 = self + 96;
    *(V48*)t1030 = (const V48*)t1029;
    char* t1034 = src + 116;
    char* t1035 = self + 116;
    *(FloatVec*)t1035 = *(const FloatVec*)t1034;
    char* t1039 = src + 136;
    char* t1040 = self + 136;
    *(FloatVec*)t1040 = *(const FloatVec*)t1039;
    char* t1044 = src + 156;
    char* t1045 = self + 156;
    *(FloatVec*)t1045 = *(const FloatVec*)t1044;
    char* t1049 = src + 176;
    char* t1050 = self + 176;
    *(FloatVec*)t1050 = *(const FloatVec*)t1049;
    return *this;
}
__forceinline void ObjB50AssignT::assign(const void* src) { *(ObjB50*)this = *(const ObjB50*)src; }

// @ 0x00681c40
ObjA& ObjA::operator=(const ObjA& x)
{
    m0.w[0] = x.m0.w[0];
    m0.w[1] = x.m0.w[1];
    m0.w[2] = x.m0.w[2];
    m0.w[3] = x.m0.w[3];
    mF0 = x.mF0;
    mF1 = x.mF1;
    mF2 = x.mF2;
    mF3 = x.mF3;
    return *this;
}

// @ 0x00681e80
ObjA* CopyBackwardA(ObjA* srcFirst, ObjA* srcLast, ObjA* dstLast)
{
    if (srcLast != srcFirst) {
        ObjA* d = dstLast;
        do {
            --srcLast;
            --d;
            *d = *srcLast;
        } while (srcLast != srcFirst);
        return d;
    }
    return dstLast;
}

// @ 0x00681f10
__declspec(noinline) void SerCtx::WriteMap1700(Map2* map, IWrt* w)
{
    int n = (int)map->mnSize;
    w->Write(&n, 4);
    Node2* anchor = (Node2*)&map->mpAnchor;
    for (Node2* p = map->mpBegin; p != anchor; p = (Node2*)RBTreeIncrement((RBNode*)p)) {
        int key = p->mKey;
        Obj1700_s0068_1f10 tmp(p->mVal);
        int len = (int)(tmp.mStr.mpEnd - tmp.mStr.mpBegin);
        w->Write(&key, 4);
        ::WriteUint32(w, &len, 1, 0);
        if (len) w->Write(tmp.mStr.mpBegin, len);
        SaveVec390(this, &tmp.mF0, w);
        SaveVec390(this, &tmp.mF1, w);
    }
}

// @ 0x00682060
__declspec(noinline) Cls60::~Cls60()
{}

static __forceinline void WriteValues(const ValueVector_00681800& first, const ValueVector_00681800& second, IWrt* w)
{
    unsigned int count = first.mpEnd - first.mpBegin;
    w->Write(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
        int value = first.mpBegin[i];
        w->Write(&value, 4);
    }
    count = second.mpEnd - second.mpBegin;
    w->Write(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
        int value = second.mpBegin[i];
        w->Write(&value, 4);
    }
}

// @ 0x006820c0
void SerCtx::WriteObjectVector(VV12* v, IWrt* w)
{
    typedef Settings_00681800 Settings;
    const unsigned count = reinterpret_cast<const Settings*>(static_cast<char* volatile&>(v->mpEnd))
                         - reinterpret_cast<const Settings*>(v->mpBegin);
    w->Write(&count, 4);
    const Settings* p = reinterpret_cast<const Settings*>(v->mpBegin);
    const Settings* last = reinterpret_cast<const Settings*>(v->mpEnd);
    for (; p != last; ++p) {
        Settings tmp(*p);
        Ser68* writer = reinterpret_cast<Ser68*>(this);
        IOStream* stream = reinterpret_cast<IOStream*>(w);
        writer->WriteBits(reinterpret_cast<const SerBits&>(tmp.m00), stream);
        writer->WriteBits(reinterpret_cast<const SerBits&>(tmp.m14), stream);
        writer->WriteBits(reinterpret_cast<const SerBits&>(tmp.m28), stream);
        writer->WriteBits(reinterpret_cast<const SerBits&>(tmp.m3C), stream);
        w->Write(&tmp.m50, 4);
        unsigned field = tmp.m5C;
        ::WriteUint32(w, &field, 1, 0);
        field = tmp.m58;
        ::WriteUint32(w, &field, 1, 0);
        field = tmp.m54;
        ::WriteUint32(w, &field, 1, 0);
        writer->FUN_006805c0(reinterpret_cast<char**>(&tmp.mKeys), stream);
        WriteValues(tmp.mFirst, tmp.mSecond, w);
        WriteValues(tmp.mThird, tmp.mFourth, w);
    }
}


// @ 0x006825c0
void __fastcall FUN_006825c0(Holder4* p, int)
{
    p->mCls.~Cls60();
}

// @ 0x006825d0
Iter1 Map1::InsertHint(Iter1 hintIt, const PairC30& value, TrueTag1)
{
    Node1* hint = hintIt.mpNode;
    int* key = (int*)&value.first;
    Node1* anchor = (Node1*)&mpAnchor;
    Node1* endNode = mpAnchor;
    if (hint != endNode && hint != anchor) {
        Node1* next = (Node1*)RBTreeIncrement((RBNode*)hint);
        if (hint->mKey < *key && *key < next->mKey) {
            if (hint->mpRight) {
                Node1* nNew = (Node1*)CreateNode1(key);
                RBTreeInsert_009216a0(nNew, next, anchor, 0);
                ++mnSize;
                return Iter1(nNew);
            }
            Node1* nNew = 0;
            ((MapV*)this)->InsertPair((RNode**)&nNew, (RNode*)hint, key, false);
            return Iter1(nNew);
        }
        PairOut2 pair;
        ((MapV*)this)->InsertUnique((PairOut*)&pair, key, AllocArg());
        return Iter1((Node1*)pair.first);
    }
    if (mnSize && endNode->mKey < *key) {
        int side = (endNode == anchor || *key < endNode->mKey) ? 0 : 1;
        Node1* nNew = (Node1*)CreateNode1(key);
        RBTreeInsert_009216a0(nNew, endNode, anchor, side);
        ++mnSize;
        return Iter1(nNew);
    }
    PairOut2 pair;
    pair.first = 0;
    ((MapV*)this)->InsertUnique((PairOut*)&pair, key, AllocArg());
    return Iter1((Node1*)pair.first);
}

// VV12's copy constructor as eastl writes it: VectorBase(n, allocator) inline, then
// mpEnd = uninitialized_copy_ptr(...) through 0x00681ca0, which is uninitialized_copy_impl(generic_iterator first,
// last, result, tag) returning a generic_iterator in a hidden slot.
struct Elem_682740 { char mData[0xc4]; };
struct Tag_682740 {};
template <typename It> struct GenIter_682740 {
    It mIterator;
    GenIter_682740() : mIterator(It()) {}
    explicit GenIter_682740(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
GenIter_682740<Elem_682740*> __cdecl UninitCopy_682740(GenIter_682740<const Elem_682740*> first, GenIter_682740<const Elem_682740*> last,
                                                      GenIter_682740<Elem_682740*> result, Tag_682740 tag);
static __forceinline Elem_682740* UninitCopyNoTag_682740(const Elem_682740* first, const Elem_682740* last, Elem_682740* result)
{
    Tag_682740 tag;
    const GenIter_682740<Elem_682740*> i(UninitCopy_682740(GenIter_682740<const Elem_682740*>(first), GenIter_682740<const Elem_682740*>(last),
                                                          GenIter_682740<Elem_682740*>(result), tag));
    return i.base();
}
struct VecBase_682740 {
    Elem_682740* mpBegin;
    Elem_682740* mpEnd;
    Elem_682740* mpCapacity;
    VecBase_682740(unsigned n)
    {
        mpBegin = n ? (Elem_682740*)operator new[](n * sizeof(Elem_682740), g_allocTag, 0, 0, g_fileEASTL, 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~VecBase_682740()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct Vec_682740 : VecBase_682740 {
    Vec_682740(const Vec_682740& x);
};
// @ 0x00682740
Vec_682740::Vec_682740(const Vec_682740& x)
    : VecBase_682740((unsigned)(x.mpEnd - x.mpBegin))
{
    mpEnd = UninitCopyNoTag_682740(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x00682800
void Map3::FreeNodes(Node3* p)
{
    while (p) {
        FreeNodes(p->mpRight);
        Node3* next = p->mpLeft;
        p->mVal.~Obj2A10();
        EASTL_dealloc(p);
        p = next;
    }
}

// @ 0x006828a0
Node2** Map2::InsertHint(Node2** out, Node2* hint, int* key, char flag)
{
    // same shape as MapV::InsertPair (0x00681590)
    int bIns;
    if (!flag && hint != (Node2*)&mpAnchor && *key >= hint->mKey)
        bIns = 1;
    else
        bIns = 0;
    Node2* nNew = CreateNode(key);
    RBTreeInsert_009216a0(nNew, hint, &mpAnchor, bIns);
    Node2** output = static_cast<Node2** volatile&>(out);
    static_cast<volatile uint32_t&>(mnSize) += 1;
    *output = nNew;
    return output;
}

// @ 0x00682900
void Map2::InsertUnique(PairOut2* pOut, const int* key, AllocArg)
{
    
    Node2* pos = (Node2*)&mpAnchor;
    bool bLess = true;
    Node2* n = mpRoot;
    if (n) {
        do {
            pos = n;
            bLess = (*key < n->mKey);
            n = bLess ? n->mpLeft : n->mpRight;
        } while (n);
    }
    Node2* found = pos;
    if (bLess) {
        if (pos != mpBegin) {
            pos = (Node2*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pos);
        } else {
            int bIns = (pos != (Node2*)&mpAnchor && *key >= pos->mKey);
            Node2* nNew = (Node2*)CreateNode(key);
            RBTreeInsert_009216a0(nNew, pos, &mpAnchor, bIns);
            ++mnSize;
            pOut->first = nNew;
            pOut->second = true;
            return;
        }
    }
    if (pos->mKey < *key) {
        int bIns = (found != (Node2*)&mpAnchor && *key >= found->mKey);
        Node2* nNew = (Node2*)CreateNode(key);
        RBTreeInsert_009216a0(nNew, found, &mpAnchor, bIns);
        ++mnSize;
        pOut->first = nNew;
        pOut->second = true;
    } else {
        pOut->first = pos;
        pOut->second = false;
    }
}

// @ 0x00682a10
Obj2A10::Obj2A10(const Obj2A10& o)
: mStr(o.mStr), b10(o.b10), b11(o.b11), b12(o.b12), b13(o.b13), b14(o.b14),
      w18(o.w18), w1c(o.w1c), w20(o.w20), w24(o.w24), mM(o.mM), mVec(o.mVec) {}

// @ 0x00682af0
ObjC30_s0068_1f10* Map1::operator[](const int& key)
{
    Iter1 itLower(LowerBound(key));
    if (itLower.mpNode == (Node1*)&mpAnchor || key < itLower.mpNode->mKey)
        itLower = insert(itLower, PairC30(key, ObjC30_s0068_1f10()));
    return &itLower.mpNode->mVal;
}

// 0x00682be0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00682be0/s00682be0.cpp
Node2* Map2::Clone(Node2* src, Node2* parent)
{
    Node2* dst = (Node2*)CreateNode2(&src->mKey);
    dst->mpRight = 0;
    dst->mpLeft = 0;
    dst->mpParent = parent;
    dst->mColor = src->mColor;
    if (src->mpRight)
        dst->mpRight = Clone(src->mpRight, dst);
    Node2* cur = dst;
    for (Node2* sib = src->mpLeft; sib != 0; sib = sib->mpLeft) {
        Node2* n = (Node2*)CreateNode2(&sib->mKey);
        n->mpRight = 0;
        n->mpLeft = 0;
        n->mpParent = cur;
        n->mColor = sib->mColor;
        cur->mpLeft = n;
        if (sib->mpRight)
            n->mpRight = Clone(sib->mpRight, n);
        cur = n;
    }
    return dst;
}

// @ 0x00682be0
extern "C" int __fastcall FUN_00682be0(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1007;
    int v_l4;
    int t1008;
    int t1011;
    int t1012;
    unsigned char t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    unsigned char t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1035;
    t1005 = (int)((int)(a4));
    t1006 = (int)(t1005 + (int)16);
    t1007 = (int)((int)(self));
    v_l4 = (int)(t1007);
    t1008 = (int)((C_006826c0*)((int)(self)))->FUN_006826c0((unsigned int)(t1006));
    t1011 = (int)((int)(a8));
    t1012 = (int)(t1008);
    *(int*)((char*)(t1012)) = (int)((int)0);
    *(int*)((char*)(t1012) + 4) = (int)((int)0);
    *(int*)((char*)(t1012) + 8) = (int)(t1011);
    t1013 = (unsigned char)(*(unsigned char*)((char*)(t1005) + 12));
    *(unsigned char*)((char*)(t1012) + 12) = (unsigned char)(t1013);
    t1014 = (int)(*(int*)((char*)(t1005)));
    if (t1014 != (int)0) {
        t1015 = (int)(t1007);
        t1016 = (int)((C_00682be0*)(t1015))->FUN_00682be0((unsigned int)(t1014), (unsigned int)(t1012));
        *(int*)((char*)(t1012)) = (int)(t1016);
    }
    t1019 = (int)(*(int*)((char*)(t1005) + 4));
    t1020 = (int)(t1012);
    if (t1019 != (int)0) {
        for (;;) {
            t1021 = (int)(t1019 + (int)16);
            t1022 = (int)(t1007);
            t1023 = (int)((C_006826c0*)(t1022))->FUN_006826c0((unsigned int)(t1021));
            t1026 = (int)(t1023);
            *(int*)((char*)(t1026)) = (int)((int)0);
            *(int*)((char*)(t1026) + 4) = (int)((int)0);
            *(int*)((char*)(t1026) + 8) = (int)(t1020);
            t1027 = (unsigned char)(*(unsigned char*)((char*)(t1019) + 12));
            *(unsigned char*)((char*)(t1026) + 12) = (unsigned char)(t1027);
            *(int*)((char*)(t1020) + 4) = (int)(t1026);
            t1028 = (int)(*(int*)((char*)(t1019)));
            if (t1028 != (int)0) {
                t1029 = (int)(v_l4);
                t1030 = (int)((C_00682be0*)(t1029))->FUN_00682be0((unsigned int)(t1028), (unsigned int)(t1026));
                *(int*)((char*)(t1026)) = (int)(t1030);
            }
            t1019 = (int)(*(int*)((char*)(t1019) + 4));
            t1020 = (int)(t1026);
            if (t1019 == (int)0) {
                break;
            }
            t1007 = (int)(v_l4);
        }
    }
    t1035 = (int)(t1012);
    return (int)(t1035);
}

// @ 0x00682ca0
void SerCtx::WriteMap2A10(Map3* map, IWrt* w)
{
    int n = (int)map->mnSize;
    w->Write(&n, 4);
    Node3* anchor = (Node3*)&map->mpAnchor;
    for (Node3* p = map->mpBegin; p != anchor; p = (Node3*)RBTreeIncrement((RBNode*)p)) {
        int key = p->mKey;
        Obj2A10 tmp(p->mVal);
        w->Write(&key, 4);
        int len = (int)(tmp.mStr.mpEnd - tmp.mStr.mpBegin);
        BlockEntryMap::WriteLength(w, len);
        if (len) w->Write(tmp.mStr.mpBegin, len);
        w->Write(&tmp.b10, 1);
        w->Write(&tmp.b11, 1);
        w->Write(&tmp.b12, 1);
        w->Write(&tmp.b13, 1);
        w->Write(&tmp.b14, 1);
        w->Write(&tmp.w18, 4);
        BlockEntryMap::WriteLength(w, tmp.w24);
        BlockEntryMap::WriteLength(w, tmp.w20);
        BlockEntryMap::WriteLength(w, tmp.w1c);
        ((Ser68*)this)->FUN_006805c0(&tmp.mM.mpBegin, (IOStream*)w);
        WriteObjectVector(&tmp.mVec, w);
    }
}

// @ 0x00682e90
void SerCtx::LoadMap1(Map1* map, IRd* r)
{    uint32_t count;
    r->Read(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        int key;
        r->Read(&key, 4);
        ObjC30_s0068_1f10* val = map->operator[](key);
        if (val->mStr.mpBegin != val->mStr.mpEnd) {
            *val->mStr.mpBegin = 0;
            val->mStr.mpEnd = val->mStr.mpBegin;
        }
        int len;
        ReadInt32(r, &len, 1, 0);
        if (len) {
            ((D_0047bf30*)&val->mStr)->FUN_0047bf30(len, 0);
            r->Read(val->mStr.mpBegin, len);
        }
        ((MapC0b*)this)->LoadEntries((ContC*)&val->mVec, (IRd12*)r);
    }}

// Destruction view of Factory (0x00683f80): no own vtable store on entry (novtable). The buffer's erase (0x680b70) and
// free are nothrow, so only the three maps (0x683160, 0x681500, 0x682800) need unwind states; then the editor
// resource base restores its vtable.
struct FactBuf_683f80 {
    char* mpBegin; char* mpEnd; char* mpCap; uint32_t mAlloc;
    void Erase(void* begin, void* end) throw();     // 0x0680b70
    ~FactBuf_683f80() {
        Erase(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
struct FactBase_683f80 { virtual void v0(); ~FactBase_683f80() { (void)this; } };
struct __declspec(novtable) FactoryView_683f80 : FactBase_683f80 {
    char pad04[0x14];                               // +0x04 .. +0x18
    MapB m18;                                       // +0x18
    MapC0_s0068_3f80 m34;                           // +0x34
    MapC m50;                                       // +0x50
    FactBuf_683f80 m6c;                             // +0x6c
    ~FactoryView_683f80();
};

// @ 0x00682f40
void Vec1800::insert(Obj1800_s0068_2f40* pos, const Obj1800_s0068_2f40& x)
{
    Obj1800_s0068_2f40* end = this->end;
    if (end != this->cap) {
        // If the source element lives inside the vector it will move: skip past it.
        const Obj1800_s0068_2f40* src = &x;
        if (src >= pos && src < end)
            src = (const Obj1800_s0068_2f40*)((const char*)src + 0xc4);
        if (end)
            ((Obj1800CtorT*)end)->ctor((const char*)end - 0xc4);
        CopyBackward1800(pos, (char*)this->end - 0xc4, this->end);
        ((ObjB50AssignT*)pos)->assign(src);
        this->end = (Obj1800_s0068_2f40*)((char*)this->end + 0xc4);
        return;
    }

    // Grow: double the old capacity (or 1 when empty).
    int count = (int)((char*)end - (char*)this->begin) / 0xc4;
    int cap = (count == 0) ? 1 : count * 2;
    char* buf = cap ? (char*)operator new[]((uint32_t)cap * 0xc4, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1)
                    : (char*)0;

    Obj1800_s0068_2f40* oldBegin = this->begin;
    char* mid = (char*)MoveBackN1800(oldBegin, pos, buf);
    Destroy1800(oldBegin, pos, buf);
    if (mid)
        ((Obj1800CtorT*)mid)->ctor((const char*)&x);
    Obj1800_s0068_2f40* oldEnd = this->end;
    char* newEnd = (char*)MoveBackN1800(pos, oldEnd, mid + 0xc4);
    Destroy1800(pos, oldEnd, mid + 0xc4);
    if (oldBegin && ((int*)oldBegin)[-1])
        EASTL_dealloc(oldBegin);
    this->begin = (Obj1800_s0068_2f40*)buf;
    this->end = (Obj1800_s0068_2f40*)newEnd;
    this->cap = (Obj1800_s0068_2f40*)(buf + cap * 0xc4);
}

// @ 0x00683160
void ClsF::FreeChain(NodeF* p)
{
    while (p) {
        FreeChain(p->mpRight);
        NodeF* next = p->mpNext;
        p->mInner.~Inner();
        EASTL_dealloc(p);
        p = next;
    }
}

// @ 0x006831f0
namespace port_006831f0 {
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)Allocate(nBytes, kAppZoneName, 0, 0, kEastlAllocFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}

// @ 0x00683390
__declspec(noinline) HintIter HintMap::DoInsertValue(HintIter position, const HintPair& value, HintTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (((HintValueNode*)position.mpNode)->mValue.first < value.first && value.first < ((HintValueNode*)itNext.mpNode)->mValue.first) {
            if (position.mpNode->mpNodeRight)
                return InsertHere(itNext.mpNode, value, true);
            return DoInsertNode(position.mpNode, value, false);
        }
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    } else {
        if (mnSize && ((HintValueNode*)mAnchor.mpNodeRight)->mValue.first < value.first)
            return InsertHere(mAnchor.mpNodeRight, value, false);
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    }
}
__forceinline M2It Map2Ops::DoInsertValueHint(M2It position, const M2Pair& value, M2TrueType)
{
    HintIter r = ((HintMap*)this)->DoInsertValue(*(HintIter*)&position, *(const HintPair*)&value, HintTag());
    return *(M2It*)&r;
}

// @ 0x00683500
NodeY** MapY::InsertPair(NodeY** out, NodeY* pos, int* key, char flag)
{
    int bIns;
    if (flag == 0 && pos != (NodeY*)&anchor && *key >= pos->key) bIns = 1;
    else bIns = 0;
    NodeY* n = CreateNode(key);
    RBTreeInsert_009216a0(n, pos, (NodeY*)&anchor, bIns);
    NodeY** o = *(NodeY** volatile*)&out;
    ++size;
    *o = n;
    return out;
}

// @ 0x00683560
void MapY::InsertUnique(void* pairOut, const int* key, int)
{
    struct PairOutY { NodeY* first; bool second; };
    PairOutY* pOut = (PairOutY*)pairOut;
    NodeY* pos = (NodeY*)&anchor;
    bool bLess = true;
    NodeY* n = root;
    if (n) {
        do {
            pos = n;
            bLess = (*key < n->key);
            n = bLess ? n->l : n->r;
        } while (n);
    }
    NodeY* found = pos;
    if (bLess) {
        if (pos != begin) {
            pos = (NodeY*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pos);
        } else {
            int bIns = (pos != (NodeY*)&anchor && *key >= pos->key);
            NodeY* nNew = CreateNode(key);
            RBTreeInsert_009216a0(nNew, pos, &anchor, bIns);
            ++size;
            pOut->first = nNew;
            pOut->second = true;
            return;
        }
    }
    if (pos->key < *key) {
        int bIns = (found != (NodeY*)&anchor && *key >= found->key);
        NodeY* nNew = CreateNode(key);
        RBTreeInsert_009216a0(nNew, found, &anchor, bIns);
        ++size;
        pOut->first = nNew;
        pOut->second = true;
    } else {
        pOut->first = pos;
        pOut->second = false;
    }
}

// @ 0x00683670
ObjY_s0068_2f40::ObjY_s0068_2f40(const ObjY_s0068_2f40& o)
: mStr(o.mStr), m(o.m) {}

// A vector of Settings_00681800 (its grow path is 0x00682f40).
struct SettingsList_00681800 {
    Settings_00681800* mpBegin;   // +0x00
    Settings_00681800* mpEnd;   // +0x04
    Settings_00681800* mpCapacity;   // +0x08
    __forceinline void push_back(const Settings_00681800& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Settings_00681800(value);
        else
            ((Vec1800*)this)->insert((Obj1800_s0068_2f40*)mpEnd, *(const Obj1800_s0068_2f40*)&value);
    }
};
// Reads two lists, each a count and that many 32-bit values.
static __forceinline void ReadValues(ValueVector_00681800& first, ValueVector_00681800& second, IRd* r)
{
    unsigned int count;
    r->Read(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
        unsigned int value;
        r->Read(&value, 4);
        first.push_back(value);
    }
    r->Read(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
        unsigned int value;
        r->Read(&value, 4);
        second.push_back(value);
    }
}

// @ 0x00683700
void ObjLoaderT::LoadObjects(void* vec, IRd* r)
{
    unsigned int count;
    r->Read(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
        Settings_00681800 settings;
        ((MapC0b*)this)->ReadKey((S16*)&settings.m00, (IRd12*)r);
        ((MapC0b*)this)->ReadKey((S16*)&settings.m14, (IRd12*)r);
        ((MapC0b*)this)->ReadKey((S16*)&settings.m28, (IRd12*)r);
        ((MapC0b*)this)->ReadKey((S16*)&settings.m3C, (IRd12*)r);
        r->Read(&settings.m50, 4);
        EA::IO::ReadInt32((EA::IO::IStream*)r, &settings.m5C, 1, 0);
        EA::IO::ReadInt32((EA::IO::IStream*)r, &settings.m58, 1, 0);
        EA::IO::ReadInt32((EA::IO::IStream*)r, &settings.m54, 1, 0);
        ((MapC0b*)this)->LoadEntries((ContC*)&settings.mKeys, (IRd12*)r);
        ReadValues(settings.mFirst, settings.mSecond, r);
        ReadValues(settings.mThird, settings.mFourth, r);
        ((SettingsList_00681800*)vec)->push_back(settings);
    }
}

// A vector of Values_00681a10 (its grow path is 0x006831f0).
struct ValuesList_00681a10 {
    Values_00681a10* mpBegin;   // +0x00
    Values_00681a10* mpEnd;   // +0x04
    Values_00681a10* mpCapacity;   // +0x08
    __forceinline void push_back(const Values_00681a10& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Values_00681a10(value);
        else
            ((port_006831f0::ElementVector*)this)->DoInsertValue((port_006831f0::Element*)mpEnd, *(const port_006831f0::Element*)&value);
    }
};
// Reads a count and that many 32-bit values.
static __forceinline void ReadValues(ValueVector_00681a10& values, IRd* r)
{
    unsigned int count;
    r->Read(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
        unsigned int value;
        r->Read(&value, 4);
        values.push_back(value);
    }
}

// @ 0x00683ab0
void ObjLoaderT::loadA(void* vec, IRd* r)
{
    ValuesList_00681a10* list = (ValuesList_00681a10*)vec;
    unsigned int count;
    r->Read(&count, 4);
    for (unsigned int i = 0; i < count; ++i) {
        Values_00681a10 values;
        r->Read(&values.m00, 4);
        r->Read(&values.m08, 4);
        r->Read(&values.m0C, 4);
        ReadValues(values.mFirst, r);
        ReadValues(values.mThird, r);
        list->push_back(values);
    }
}

// @ 0x00683d10
// Map2 operator[] -> &value
Obj1700_s0068_1f10* Map2::operator[](const int* key) {
    Map2Ops* const self = (Map2Ops*)this;
    M2It itLowerBound(self->lower_bound(*key));
    if (itLowerBound.mpNode == (Node2v*)&self->anchor || *key < itLowerBound.mpNode->key)
        itLowerBound = self->insert(itLowerBound, M2Pair(*key, M2Value()));
    return (Obj1700_s0068_1f10*)itLowerBound.mpNode->val;
}

struct AtomicCount_00683e90 {
    long mValue;
    AtomicCount_00683e90() { _InterlockedExchange(&mValue, 0); }
};
struct PropertyBase_00683e90 {
    AtomicCount_00683e90 mRefCount;   // +0x04
    int m08;
    int m0c;
    int m10;
    int m14;
    PropertyBase_00683e90() : m08(0), m0c(0), m10(0), m14(0) {}
    virtual void Slot0();
};
struct PropertyAnchor_00683e90 {
    PropertyAnchor_00683e90* mpRight;
    PropertyAnchor_00683e90* mpLeft;
    PropertyAnchor_00683e90* mpParent;
    char mColor;
};
struct PropertyMap_00683e90 {
    int mCompare;
    PropertyAnchor_00683e90 mAnchor;   // +0x04
    int mnSize;                          // +0x14
    int mAllocator;                      // +0x18
    PropertyMap_00683e90() : mAnchor(), mnSize(0) { Reset(); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct PropertyVector_00683e90 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    PropertyVector_00683e90() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cPropertyList_00683e90 : PropertyBase_00683e90 {
    PropertyMap_00683e90 m18;   // +0x18
    PropertyMap_00683e90 m34;   // +0x34
    PropertyMap_00683e90 m50;   // +0x50
    PropertyVector_00683e90 m6c;   // +0x6c
    cPropertyList_00683e90();
    virtual void Slot0();
};
// @ 0x00683e90
cPropertyList_00683e90::cPropertyList_00683e90()
{
}

// @ 0x00683f30
int RefCounted::Release()
{
    int n = _InterlockedExchangeAdd((volatile long*)&mRef, -2) - 2;
    if (n == 0) {
        _InterlockedExchange((volatile long*)&mRef, 2);
        if (this != 0)
            ((void (__thiscall*)(void*, int))VT(this)[2])(this, 1);
    } else if (n == 3) {
        if (*(void**)((char*)this + 0x14) != 0)
            ((void (__thiscall*)(void*, void*))VT(*(void**)((char*)this + 0x14))[0])(*(void**)((char*)this + 0x14), this);
    }
    return n;
}

// @ 0x00683f80
FactoryView_683f80::~FactoryView_683f80()
{}

// @ 0x00684040
char Factory::Create(int* mgr, int** out, int a, int b)
{
    void* mem = operator new[](0x80, "App/cConversationFactory", 0, 0, 0, 0);
    int* obj = mem ? (int*)((CPropList*)mem)->ctor() : 0;
    int* v = (int*)((void* (__thiscall*)(void*))(*(void***)mgr)[4])(mgr);
    obj[2] = v[0];
    obj[3] = v[1];
    obj[4] = v[2];
    if (((char (__thiscall*)(void*, int*, int*, int, int))(*(void***)this)[9])(this, mgr, obj, a, b)) {
        *out = obj;
        ((void (__thiscall*)(void*))(*(void***)obj)[0])(obj);
        return 1;
    }
    ((void (__thiscall*)(void*, int))(*(void***)obj)[2])(obj, 1);
    return 0;
}

// @ 0x006840d0
void Factory::ReadMapA(MapA* map, IRd* r)
{
    uint32_t count;
    r->Read(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        int key;
        r->Read(&key, 4);
        Obj1700_s0068_3f80* val = map->Idx(key);
        if (val->mStr.mpBegin != val->mStr.mpEnd) {
            *val->mStr.mpBegin = 0;
            val->mStr.mpEnd = val->mStr.mpBegin;
        }
        int len;
        ReadInt32(r, &len, 1, 0);
        if (len) {
            ((D_0047bf30*)&val->mStr)->FUN_0047bf30(len, 0);
            r->Read(val->mStr.mpBegin, len);
        }
        ReadVecU32(&val->mF0, r);
        ReadVecU32(&val->mF1, r);
    }
}

namespace GroupEntryMap {
// eastl::basic_string<char>
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mnAllocator;
    ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            EASTL_dealloc(mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct Node {
    Node* mpNodeRight;
    Node* mpNodeLeft;
    Node* mpNodeParent;
    char mColor;
};
// eastl::map<unsigned, Obj1700>
struct GroupMap {
    int mnCompare;
    Node mAnchor;                   // +0x04
    unsigned mnSize;                // +0x14
    int mnAllocator;                // +0x18
    ~GroupMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
    __forceinline void DoNukeSubtree(Node* node) { ((MapC2*)this)->FreeNodes((Node1480*)node); } // 0x00681480
};
struct Entry {
    String mName;
    GroupMap mGroups;               // +0x10
    Entry(const Entry& other);      // 0x00683670
};
struct Pair {
    unsigned first;
    Entry second;
};
struct ValueNode : Node {
    Pair mValue;                    // +0x10
};
// eastl::map<unsigned, Entry>
struct EntryMap {
    int mnCompare;
    Node mAnchor;                   // +0x04
    unsigned mnSize;                // +0x14
};
static inline void WriteLength(IWrt* stream, unsigned length) { ::WriteUint32(stream, &length, 1, 0); }
struct EntryWriter {
    __forceinline void WriteGroups(const GroupMap& groups, IWrt* stream)   // 0x00681f10
    { ((SerCtx*)this)->WriteMap1700((Map2*)&groups, stream); }
    void WriteMap(const EntryMap& entries, IWrt* stream);
    __forceinline void WriteEntry(const Pair& value, IWrt* stream);
};
__forceinline void EntryWriter::WriteEntry(const Pair& value, IWrt* stream)
{
    const unsigned key = value.first;
    const Entry entry(value.second);
    stream->Write(&key, 4);
    const unsigned length = entry.mName.size();
    WriteLength(stream, length);
    if (length)
        stream->Write(entry.mName.mpBegin, length);
    WriteGroups(entry.mGroups, stream);
}

// @ 0x006841a0
void EntryWriter::WriteMap(const EntryMap& entries, IWrt* stream)
{
    const unsigned count = entries.mnSize;
    stream->Write(&count, 4);
    for (const Node* i = entries.mAnchor.mpNodeLeft; i != &entries.mAnchor; i = (Node*)RBTreeIncrement((RBNode*)i))
        WriteEntry(static_cast<const ValueNode*>(i)->mValue, stream);
}
}  // namespace GroupEntryMap

// @ 0x006842c0
bool FactSer::ser_6842c0(int* a, int* b, int c, int d)
{
    (void)c; (void)d;
    int i = a ? ((FactQuery*)a)->Find(0x355d6f5) : 0;
    void* u = ((FactStream*)b)->GetWriter();
    ((GroupEntryMap::EntryWriter*)this)->WriteMap(*(const GroupEntryMap::EntryMap*)(i + 0x50), (IWrt*)u);
    ((SerCtx*)this)->WriteMap2A10((Map3*)((i + 0x18)), (IWrt*)u);
    ((BlockEntryMap::EntryWriter*)this)->WriteMap(*(const BlockEntryMap::EntryMap*)(i + 0x34), (IWrt*)u);
    ((SerCtx*)this)->WriteVecA((VV12*)((i + 0x6c)), (IWrt*)u);
    return true;
}

// @ 0x00684330
void MapB::InsertHint(NodeB** out, NodeB* hint, const void* pair, char flag)
{
    (void)flag;
    NodeB* anchor = (NodeB*)&mpAnchor;
    NodeB* endNode = mpAnchor;
    int* key = (int*)pair;
    if (hint != endNode && hint != anchor) {
        NodeB* next = (NodeB*)RBTreeIncrement((RBNode*)hint);
        if (hint->mKey < *key && *key < next->mKey) {
            if (hint->mpRight) {
                NodeB* n = CreateNode(pair);
                RBTreeInsert_009216a0(n, next, anchor, 0);
                ++mnSize;
                *out = n;
                return;
            }
            ((MapY*)this)->InsertPair((NodeY**)out, (NodeY*)hint, key, 0);
            return;
        }
        void* p[2];
        ((MapY*)this)->InsertUnique((PairOut*)p, (int const*)pair, 0);
        *out = (NodeB*)p[0];
        return;
    }
    if (mnSize && endNode->mKey < *key) {
        int bIns = (endNode == anchor || *key < endNode->mKey) ? 0 : 1;
        NodeB* n = CreateNode(pair);
        RBTreeInsert_009216a0(n, endNode, anchor, bIns);
        ++mnSize;
        *out = n;
        return;
    }
    void* p[2];
    ((MapY*)this)->InsertUnique((PairOut*)p, (int const*)pair, 0);
    *out = (NodeB*)p[0];
}

// @ 0x006844a0
void* Map844::insert(void** out, void* at, int* key, char flag)
{
    int f = (!flag && at != (char*)this + 4 && *key >= *(int*)((char*)at + 0x10)) ? 1 : 0;
    void* node = allocNode(key);
    RBTreeInsert_009216a0(node, at, (char*)this + 4, f);
    // Preserve the native output-argument load before updating the count.
    void** output = static_cast<void** volatile&>(out);
    static_cast<volatile uint32_t&>(count) += 1;
    *output = node;
    return output;
}

// @ 0x00684500
void MapC::InsertUnique(void* pairOut, const void* pair, char)
{
    const int* key = (const int*)pair;
    PairOutC* pOut = (PairOutC*)pairOut;
    NodeC* pos = (NodeC*)&mpAnchor;
    bool bLess = true;
    NodeC* n = mpRoot;
    if (n) {
        do {
            pos = n;
            bLess = (*key < n->mKey);
            n = bLess ? n->mpLeft : n->mpRight;
        } while (n);
    }
    NodeC* found = pos;
    if (bLess) {
        if (pos != mpBegin) {
            pos = (NodeC*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pos);
        } else {
            int bIns = (pos != (NodeC*)&mpAnchor && *key >= pos->mKey);
            NodeC* nNew = CreateNode(pair);
            RBTreeInsert_009216a0(nNew, pos, &mpAnchor, bIns);
            ++mnSize;
            pOut->first = nNew;
            pOut->second = true;
            return;
        }
    }
    if (pos->mKey < *key) {
        int bIns = (found != (NodeC*)&mpAnchor && *key >= found->mKey);
        NodeC* nNew = CreateNode(pair);
        RBTreeInsert_009216a0(nNew, found, &mpAnchor, bIns);
        ++mnSize;
        pOut->first = nNew;
        pOut->second = true;
    } else {
        pOut->first = pos;
        pOut->second = false;
    }
}

// @ 0x00684610
Obj2A10_s0068_3f80* MapB::Idx(const int& key)
{
    IterB itLower(LowerBound(key));
    if (itLower.mpNode == (NodeB*)&mpAnchor || key < itLower.mpNode->mKey)
        itLower = insert(itLower.mpNode, PairB(key, Obj2A10_s0068_3f80()));
    return &itLower.mpNode->mVal;
}

// @ 0x00684740
void Factory::ReadMapB(MapB* map, IRd* r)
{
    uint32_t count;
    r->Read(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        int key;
        r->Read(&key, 4);
        Obj2A10_s0068_3f80* val = map->Idx(key);
        if (val->mStr.mpBegin != val->mStr.mpEnd) {
            *val->mStr.mpBegin = 0;
            val->mStr.mpEnd = val->mStr.mpBegin;
        }
        int len;
        ReadInt32(r, &len, 1, 0);
        if (len) {
            ((D_0047bf30*)&val->mStr)->FUN_0047bf30(len, 0);
            r->Read(val->mStr.mpBegin, len);
        }
        r->Read(&val->b10, 1);
        r->Read(&val->b11, 1);
        r->Read(&val->b12, 1);
        r->Read(&val->b13, 1);
        r->Read(&val->b14, 1);
        uint32_t* w = val->w;
        r->Read(&w[0], 4);
        ReadInt32(r, &w[3], 1, 0);
        ReadInt32(r, &w[2], 1, 0);
        ReadInt32(r, &w[1], 1, 0);
        LoadEntries(&val->mM, r);
        ((ObjLoaderT*)this)->LoadObjects(&val->mVec, r);
    }
}

// @ 0x00684890
void MapC::InsertHint(NodeC** out, NodeC* hint, const void* pair, char flag)
{
    (void)flag;
    NodeC* anchor = (NodeC*)&mpAnchor;
    NodeC* endNode = mpAnchor;
    int* key = (int*)pair;
    if (hint != endNode && hint != anchor) {
        NodeC* next = (NodeC*)RBTreeIncrement((RBNode*)hint);
        if (hint->mKey < *key && *key < next->mKey) {
            if (hint->mpRight) {
                NodeC* n = CreateNode(pair);
                RBTreeInsert_009216a0(n, next, anchor, 0);
                ++mnSize;
                *out = n;
                return;
            }
            ((Map844*)this)->insert((void**)out, hint, key, 0);
            return;
        }
        void* p[2];
        InsertUnique(p, pair, 0);
        *out = (NodeC*)p[0];
        return;
    }
    if (mnSize && endNode->mKey < *key) {
        int bIns = (endNode == anchor || *key < endNode->mKey) ? 0 : 1;
        NodeC* n = CreateNode(pair);
        RBTreeInsert_009216a0(n, endNode, anchor, bIns);
        ++mnSize;
        *out = n;
        return;
    }
    void* p[2];
    InsertUnique(p, pair, 0);
    *out = (NodeC*)p[0];
}

// @ 0x00684980
ObjY* MapC::Idx(const int& key)
{
    IterC it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair684980(key, ObjY()));
    return &it->second;
}

// @ 0x00684a90
void Factory::ReadMapC(MapC* map, IRd* r)
{
    uint32_t count;
    r->Read(&count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        int key;
        r->Read(&key, 4);
        ObjY* val = map->Idx(key);
        if (val->mVec.mpBegin != val->mVec.mpEnd) {
            *val->mVec.mpBegin = 0;
            val->mVec.mpEnd = val->mVec.mpBegin;
        }
        int len;
        ReadInt32(r, &len, 1, 0);
        if (len) {
            ((D_0047bf30*)&val->mVec)->FUN_0047bf30(len, 0);
            r->Read(val->mVec.mpBegin, len);
        }
        ReadMapA((MapA*)&val->mMap, r);
    }
}

// @ 0x00684b40
bool FactSer::ser_684b40(int* a, int* b, int c, int d)
{
    (void)c; (void)d;
    bool result = false;
    int i = ((FactStream*)a)->GetObject();
    if (!i || !((FactQuery*)(i + 4))->Find(0x226a1de)) {
        void* u = ((FactStream*)a)->GetWriter();
        int j = b ? ((FactQuery*)b)->Find(0x355d6f5) : 0;
        ((Factory*)this)->ReadMapC((MapC*)((j + 0x50)), (IRd*)u);
        ((Factory*)this)->ReadMapB((MapB*)((j + 0x18)), (IRd*)u);
        ((SerCtx*)this)->LoadMap1((Map1*)((j + 0x34)), (IRd*)u);
        ((ObjLoaderT*)this)->loadA((void*)(j + 0x6c), (IRd*)u);
        result = true;
    }
    return result;
}

// @ 0x00684be0
int __cdecl TruncFloat_684be0(float p)
{
    return (int)p;
}

// The six faces of a cube, 2 * axis + sign, and rectangles or points of a face that reach over its edge.
extern const unsigned char kCubeFaceAxes[3][4];  // 0x01402d54
struct CubeFaceRect {
    int mFace;
    int mLeft, mTop, mRight, mBottom;
};

static __forceinline void TurnLeft(CubeFaceRect* rect, const CubeFaceRect& from, int size)
{
    rect->mTop = size - from.mRight;
    rect->mLeft = from.mTop;
    rect->mRight = from.mBottom;
    rect->mBottom = size - from.mLeft;
}
static __forceinline void TurnRight(CubeFaceRect* rect, const CubeFaceRect& from, int size)
{
    rect->mLeft = size - from.mBottom;
    rect->mRight = size - from.mTop;
    rect->mTop = from.mLeft;
    rect->mBottom = from.mRight;
}
static __forceinline void TurnLeftIf(CubeFaceRect* rect, int size, int condition)
{
    const CubeFaceRect from = *rect;
    if (condition)
        TurnLeft(rect, from, size);
    else
        TurnRight(rect, from, size);
}
static __forceinline void TurnRightIf(CubeFaceRect* rect, int size, int condition)
{
    const CubeFaceRect from = *rect;
    if (condition)
        TurnRight(rect, from, size);
    else
        TurnLeft(rect, from, size);
}

// @ 0x00684ee0
// Moves a rectangle that starts outside its cube face to the face it lies on. Returns the number of edges it crossed.
int WrapCubeFaceRect(int size, CubeFaceRect* rect)
{
    const int odd = rect->mFace & 1;
    if (rect->mLeft < 0) {
        rect->mRight += size;
        rect->mLeft += size;
        rect->mFace = (odd ^ 1) + 2 * kCubeFaceAxes[rect->mFace >> 1][1];
        TurnLeftIf(rect, size, odd);
        if ((rect->mLeft & ~(size - 1)) == 0)
            return 1;
        return WrapCubeFaceRect(size, rect) + 1;
    }
    if (rect->mLeft >= size) {
        rect->mRight -= size;
        rect->mLeft -= size;
        rect->mFace = odd + 2 * kCubeFaceAxes[rect->mFace >> 1][1];
        TurnRightIf(rect, size, odd);
        if ((rect->mLeft & ~(size - 1)) == 0)
            return 1;
        return WrapCubeFaceRect(size, rect) + 1;
    }
    if (rect->mTop < 0) {
        rect->mBottom += size;
        rect->mTop += size;
        rect->mFace = 2 * kCubeFaceAxes[rect->mFace >> 1][2] + 1;
        TurnLeftIf(rect, size, odd);
        return 1;
    }
    if (rect->mTop >= size) {
        rect->mBottom -= size;
        rect->mTop -= size;
        rect->mFace = 2 * kCubeFaceAxes[rect->mFace >> 1][2];
        TurnLeftIf(rect, size, odd);
        return 1;
    }
    return 0;
}

// @ 0x006850b0
int FUN_006850b0(int param1, int* param2, int* param3) {
  struct Rect5 { int v[5]; };
  *(Rect5*)param3 = *(Rect5*)param2;
  int y0 = param2[1];
  int n = 1;
  if ((~(param1 - 1) & (param2[3] | param2[4] | y0 | param2[2])) != 0) {
    if (y0 < 0) param3[1] = 0;
    if (param2[2] < 0) param3[2] = 0;
    if (param2[3] > param1) param3[3] = param1;
    if (param2[4] > param1) param3[4] = param1;
    if (param3[1] != param2[1]) {
      int* q = param3 + n * 5;
      q[0] = param2[0]; q[1] = param2[1]; q[2] = param3[2]; q[3] = 0; q[4] = param3[4];
      WrapCubeFaceRect(param1, (CubeFaceRect*)q);
      n = 2;
    }
    if (param3[3] != param2[3]) {
      int* q = param3 + n * 5;
      q[0] = param2[0]; q[1] = param1; q[2] = param3[2]; q[3] = param2[3]; q[4] = param3[4];
      WrapCubeFaceRect(param1, (CubeFaceRect*)q);
      ++n;
    }
    if (param3[2] != param2[2]) {
      int* q = param3 + n * 5;
      q[0] = param2[0]; q[1] = param3[1]; q[2] = param2[2]; q[3] = param3[3]; q[4] = 0;
      WrapCubeFaceRect(param1, (CubeFaceRect*)q);
      ++n;
    }
    if (param3[4] != param2[4]) {
      int* q = param3 + n * 5;
      q[0] = param2[0]; q[1] = param3[1]; q[2] = param1; q[3] = param3[3]; q[4] = param2[4];
      WrapCubeFaceRect(param1, (CubeFaceRect*)q);
      ++n;
    }
  }
  return n;
}

// @ 0x00685200
// The same for a point, with coordinates from 0 to 1, and for a direction (du, dv) if there is one.
int WrapCubeFacePoint(int* face, float* u, float* v, float* du, float* dv, int depth)
{
    if (depth > 1000)
        return 0;
    const unsigned odd = *face & 1;
    const float isOdd = (float)(int)odd;
    const float isEven = (float)(int)(odd ^ 1);
    const float sign = (float)(1 - 2 * (int)odd);
    const float mirror = -sign;
    if (*u < 0.0f) {
        *u += 1.0f;
        const float x = *u;
        *u = *v * mirror + isEven;
        *v = x * sign + isOdd;
        *face = (odd ^ 1) + 2 * kCubeFaceAxes[*face >> 1][1];
        if (du) {
            const float x = *du;
            *du = *dv * mirror;
            *dv = x * sign;
        }
        if (*u >= 0.0f && *u <= 1.0f)
            return 1;
        return WrapCubeFacePoint(face, u, v, du, dv, depth + 1) + 1;
    }
    if (*u > 1.0f) {
        *u -= 1.0f;
        const float x = *u;
        *u = *v * sign + isOdd;
        *v = x * mirror + isEven;
        *face = odd + 2 * kCubeFaceAxes[*face >> 1][1];
        if (du) {
            const float x = *du;
            *du = *dv * sign;
            *dv = x * mirror;
        }
        if (*u >= 0.0f && *u <= 1.0f)
            return 1;
        return WrapCubeFacePoint(face, u, v, du, dv, depth + 1) + 1;
    }
    if (*v < 0.0f) {
        *v += 1.0f;
        const float x = *u;
        *u = *v * mirror + isEven;
        *v = x * sign + isOdd;
        *face = 2 * kCubeFaceAxes[*face >> 1][2] + 1;
        if (du) {
            const float x = *du;
            *du = *dv * mirror;
            *dv = x * sign;
        }
        return 1;
    }
    if (*v > 1.0f) {
        *v -= 1.0f;
        const float x = *u;
        *u = *v * mirror + isEven;
        *v = x * sign + isOdd;
        *face = 2 * kCubeFaceAxes[*face >> 1][2];
        if (du) {
            const float x = *du;
            *du = *dv * mirror;
            *dv = x * sign;
        }
        return 1;
    }
    return 0;
}

// @ 0x00685450
void FUN_00685450(int param1, int* param2, int param3, void* param4) {
  int local[5];
  local[0] = param2[2];
  local[1] = *param2 - param3;
  local[2] = param2[1] - param3;
  local[3] = *param2 + 1 + param3;
  local[4] = param2[1] + 1 + param3;
  FUN_006850b0(param1, local, (int*)param4);
}

// @ 0x006854b0
bool S2::FUN_006854b0(int param) {
  return *(int*)(param + 8) == *(int*)((char*)this + 4);
}

// @ 0x006854d0
const char* __stdcall FUN_006854d0(int) { return "InstalledAddOns parser command"; }

// @ 0x006854e0
void S2::FUN_006854e0(int unused, int* param) {
  if (*param == 0x7104c38) *(int*)((char*)this + 4) = param[1];
}

// @ 0x00685500
int FUN_00685500(int index) {
  if (index <= g_count) {
    return *(int*)((char*)g_array + index * 0x28 + 4);
  }
  return 0;
}

// @ 0x00685520
unsigned char FUN_00685520(int index) {
  if (index <= g_count) {
    return *(unsigned char*)((char*)g_array + index * 0x28);
  }
  return 0;
}

// @ 0x00685540
void FUN_00685540() {
  struct TableEntry {
    unsigned char active;
    char padding[0x27];
  };
  for (int index = 0; index <= g_count; ++index) {
    static_cast<TableEntry*>((void*)g_array)[index].active = 0;
  }
}

// @ 0x00685570
void S2::FUN_00685570(int unused, int* param) {
  if (*param == 0x7104c38) {
    *(int*)((char*)this + 0x20c) = param[1];
    *(int*)((char*)this + 0x210) = param[2];
  }
}

// @ 0x006855a0
void S2::FUN_006855a0(cArguments_s0068_4ee0* pArgs) {
  char* pThis = (char*)this;
  if (*(int*)(pThis + 4) != 0 && pArgs->NumArguments() == 2) {
    const char* s = pArgs->operator[](1);
    long v = atol(s);
    if (v <= g_count) {
      int holder = *(int*)(pThis + 4);
      char* base = *(char**)holder;
      base[v * 0x28] = 0;
    }
  }
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s006855f0 {
    __forceinline int il2c_release4_s006855f0() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s006855f0();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
// @ 0x006855f0
void S2::FUN_006855f0() {
    int t1001 = *(int*)(char*)this;
    if (t1001 != 0) {
        ((il2c_vc0_s006855f0*)(t1001 + 4))->il2c_release4_s006855f0();
    }
}

// @ 0x00685620
void* FUN_00685620(void* first, void* last, const wchar_t* pName) {
  struct StringEntry {
    const wchar_t* begin;
    const wchar_t* end;
    const wchar_t* capacity;
    const char* allocatorName;
  };
  const wchar_t* volatile& searchName = pName;
  StringEntry* entry = static_cast<StringEntry*>(first);
  if (entry != last) {
    int (__cdecl* const compare)(const wchar_t*, const wchar_t*, unsigned) = _wcsnicmp;
    do {
      const wchar_t* begin = entry->begin;
      int length = entry->end - begin;
      if (compare(searchName, begin, length) == 0) break;
      ++entry;
    } while (entry != last);
  }
  return entry;
}

// @ 0x00685710
bool FUN_00685710(int param1, void** param2) {
  if (EA::IO::IsSubdirectory((const wchar_t*)*param2, (const wchar_t*)param1, 4)) {
    int len = (int)wcslen((const wchar_t*)*param2);
    const wchar_t* __restrict pName = (const wchar_t*)(param1 + len * 2);
    _ReadWriteBarrier();
    int** holder = (int**)param2[1];
    int* end = holder[1];
    int* begin = holder[0];
    if (FUN_00685620(begin, end, pName) != end) return false;
  }
  return true;
}

// @ 0x00685770
bool FUN_00685770(IDatabaseOwner_s0068_4ee0* owner, const wchar_t* path, int flag) {
  EA::IO::FileStream file(path);
  if (file.Open(1, 3, 1, 0)) {
    const int size = file.GetSize();
    if (size != -1) {
      SharedPtrHolder_s0068_4ee0 data(new ("App/DPFMemory/SharedPointer", 0, 0, 0, 0) EA::IO::SharedPointer(size, "UTF/SharedPointer/Data"));
      if (file.Read(data.GetData(), size) == (unsigned)size) {
        DatabasePackedFile* const db = new ("App/DatabasePackedFile", 0, 0, 0, 0) DatabasePackedFile(0, 0);
        db->Init();
        db->SetStream(new ("App/DPFMemory/MemoryStream", 0, 0, 0, 0) EA::IO::MemoryStreamOps(data.get(), (void*)size, (int)"UTF/MemoryStream"));
        db->Open(1, 3, 0);
        owner->v50(1, db, flag);
        return true;
      }
    }
    file.Close();
  }
  return false;
}

// @ 0x00685980
void __fastcall FUN_00685980(void* pList) {
  char* node = *(char**)pList;
  while (node != pList) {
    char* cur = node;
    node = *(char**)node;
    void* alloc = *(void**)((char*)pList + 8);
    typedef void (__thiscall *Fn)(void*, char*, int);
    (*(Fn*)((char*)*(void**)alloc + 0xc))(alloc, cur, 0xc);
  }
}

// @ 0x00686240
extern void RW_0x685ed0();
void FUN_00686240() { RW_0x685ed0(); }

// @ 0x00686250
bool GetElemWStr(int index, WStr* out) {
    if (index <= g_count) {
        WStr_s0068_60e0* source = &((Elem*)g_array)[index].a;
        if (source->mpBegin != source->mpEnd && source != (WStr_s0068_60e0*)out) {
            _ReadWriteBarrier();
            ((WStr_s0068_60e0*)out)->assign(source->mpBegin, source->mpEnd);
        }
    }
    return true;
}

// @ 0x00686290
void FillElems(Elem* first, Elem* last, const Elem& value) {
    if (first != last) {
        do {
            *first = value;
            ++first;
        } while (first != last);
    }
}

// @ 0x006884f0
void EntrySet(int id, unsigned char b, int a3, const WStrRange* p4, const WStrRange* p5)
{
  int res = SetCount(id);
  if (res == id)
    g_entryVec.mpBegin[res].b = b;
  g_entryVec.mpBegin[id].a3 = a3;
  if (res == id && p4 != (const WStrRange*)&g_entryVec.mpBegin[res].name)
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_entryVec.mpBegin[res].name)->assign(p4->begin, p4->end);
  if (p5 != (const WStrRange*)&g_entryVec.mpBegin[id].other)
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&g_entryVec.mpBegin[id].other)->assign(p5->begin, p5->end);
}

// @ 0x00688570
void cRendererCheat::Execute(EA::ArgScript::cArguments_s0068_7c20* args)
{
  if (mpEntries) {
    int n = ((EA::ArgScript::cArguments*)args)->NumArguments();
    if ((unsigned)(n - 4) <= 1) {
      int id = atol(args->operator[](1));
      int capped = SetCount(id);
      EntryVec* vec = mpEntries;
      Entry40* e = vec->mpBegin + id;
      if (capped == id)
        e->b = 1;
      *(unsigned*)&e->a3 = strtoul(args->operator[](3), 0, 16);
      if (n == 5) {
        WStr tmp;
        ((eastl::basic_string<wchar_t>&)tmp).sprintf(L"%hs", args->operator[](4));
        if (capped == id) {
          EA::IO::FUN_009309b0((wchar_t*)&mStr, (wchar_t const*)tmp.mpBegin, (wchar_t const*)mMode, 4);
          e->name = mStr;
        }
      }
    }
  }
}

// @ 0x00688700
PairUW::PairUW(const PairUW& o) : key(o.key), str(o.str) {}

// @ 0x006887c0
BigPair* __stdcall CloneBigPair(const PairUW& o) {
  BigPair* p = (BigPair*)PairUW::operator new(0x24, "App", 0, 0, kEastlAllocFile, 0xd1);
  new((void*)&p->pair, 0) PairUW(o);
  return p;
}

// @ 0x00688cd0
namespace SP {
const wchar_t* GetExecutableDir() {
  unsigned key = 0xa0214a;
  return g_dirMap.OpBr(&key)->mpBegin;
}
}

// @ 0x00688cf0
const wchar_t* GetBasePath() {
  unsigned key = 0xa02150;
  return g_dirMap.OpBr(&key)->mpBegin;
}

// @ 0x00688d20
unsigned RefObj688d20::Release() {
  if (mCount > 1) {
    mCount = mCount - 1;
    return mCount;
  }
  FUN_006bb820();
  Destroy(1);
  return 0;
}

// @ 0x00688d50
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags,
                     const char* pFile, int line);
void PostNewMessage6bbc90(void* param) {
  FileListMsg* p = new("App", 0, 0, 0, 0) FileListMsg((DropSource*)param);
  ((MessageServer_s0068_7c20*)SP::MessageServer())->PostMessage(0x24ce124, p, 0);
}

// @ 0x00688dd0
void PostFileListMessage411e1e8d(DropSource* source) {
  FileListMsg* msg = new("App", 0, 0, 0, 0) FileListMsg(source);
  ((MessageServer_s0068_7c20*)SP::MessageServer())->PostMessage(0x411e1e8d, msg, 0);
}

// @ 0x00688e50
void PostFileListMessage(DropSource* source) {
  FileListMsg* msg = new("App", 0, 0, 0, 0) FileListMsg(source);
  ((MessageServer_s0068_7c20*)SP::MessageServer())->PostMessage(0x24ce123, msg, 0);
}

// @ 0x0068c140
uint64 __fastcall AtomicRead64(volatile uint64* p)
{
    uint64 old;
    do {
        old = *p;
    } while (!AtomicSetIfEqual64(p, old, old));
    return old;
}

// @ 0x0068c1b0
__declspec(noinline) uint64 __fastcall AtomicExchange64(volatile uint64* p, uint64 v)
{
    uint64 old;
    do {
        old = *p;
    } while (!AtomicSetIfEqual64(p, v, old));
    return old;
}
__forceinline void Atomic64::Exchange(uint64 v) { AtomicExchange64((volatile uint64*)this, v); }

__forceinline bool TaggedItem::CompareAndSwap(FreeItem* item, TaggedItem old)
{
    const uint64 expected = AtomicRead64((volatile uint64*)&old);
    const uint64 desired = ((expected & 0xffffffff00000000ui64) | (__int64)(int)item) + 0x100000000ui64;
    return AtomicSetIfEqual64((volatile uint64*)this, desired, expected);
}

// @ 0x0068c220
void FreeList::Drain()
{
    while (mHead.Read()) {
        __declspec(align(8)) TaggedItem head = mHead;
        mHead = head.Read()->mNext;
        operator delete[](head.Read());
    }
}

// @ 0x0068c280
void FreeList::Push(TaggedItem added)
{
    added.Read()->mValue = PopOut();
    for (;;) {
        TaggedItem old = mHead;
        added.Read()->mNext = old;
        if (mHead.CompareAndSwap(added.Read(), old))
            break;
    }
}

// @ 0x0068c330
bool FreeQueue::TryPop(PopOut* out)
{
    TaggedItem head;
    for (;;) {
        head = mQueued.mHead;
        if (!head.Read())
            return false;
        TaggedItem next = head.Read()->mNext;
        if (mQueued.mHead.CompareAndSwap(next.Read(), head)) {
            *out = head.Read()->mValue;
            mFree.Push(head);
            return true;
        }
    }
}

// @ 0x0068c460
void FreeQueue::Drain()
{    while (mPending != mPendingEnd) {
        PopOut* p = (PopOut*)mPendingEnd - 1;
        ((void (__cdecl*)(void*))p->b)(p->a);
        mPendingEnd = (PopOut*)mPendingEnd - 1;
    }
    PopOut v;
    while (TryPop(&v))
        ((void (__cdecl*)(void*))v.b)(v.a);
}

// @ 0x0068c4e0
void FreeQueue::Shutdown()
{
    void* p = mPending;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    {
        PopOut v;
        while (TryPop(&v)) {
        }
    }
    return mFree.Drain();
}

// @ 0x0068c520
FreeQueue* FreeQueueCreate()
{
    FreeQueue* q = (FreeQueue*)operator new[](0x38, "App", 0, 0, 0, 0);
    if (q != 0) {
        ((Atomic64*)q)->Exchange(0);
        ((Atomic64*)((char*)q + 8))->Exchange(0);
        q->mPending = 0;
        q->mPendingEnd = 0;
        q->mCapacity = 0;
        q->m24 = 1;
        q->m28 = 5;
        q->m2c = 2;
        q->m30 = 0x32;
        return q;
    }
    return 0;
}

// @ 0x0068c590
void FreeQueue::Flush()
{
    PopOut v;
    while (TryPop(&v)) {
        struct Vec { void* mPending; PopOut* mPendingEnd; PopOut* mCapacity; };
        Vec* vec = (Vec*)((char*)this + 0x10);
        PopOut* end = vec->mPendingEnd;
        if (end < vec->mCapacity) {
            vec->mPendingEnd = end + 1;
            if (end != 0) {
                void** __restrict e = (void**)end;
                e[0] = v.a;
                e[1] = v.b;
            }
        } else {
            ((PendingVec*)vec)->DoInsertValue(end, &v);
        }
    }
    extern uint32* g_015fd918;   // 0x015fd918: SP::sAppProperties (SP::cDirectPropertyList*)
    uint32* propsRoot = g_015fd918;
    uint32 n = m24;
    uint32 d = m28;
    uint32 a = m2c;
    uint32 b = m30;
    if (propsRoot != 0) {
        uint32* p = *(uint32**)((char*)propsRoot + 0x3c);
        n = *(uint32*)((char*)p + 0x134);
        d = *(uint32*)((char*)p + 0x138);
        a = *(uint32*)((char*)p + 0x13c);
        b = *(uint32*)((char*)p + 0x140);
    }
    uint32 count = (uint32)(((char*)mPendingEnd - (char*)mPending) >> 3);
    uint32 target;
    if (d > 0) {
        target = (count * n) / d + a;
        if (target > count)
            target = count;
    } else {
        target = count;
    }
    if (count - target > b)
        target = count - b;
    while (target != 0) {
        char* end = (char*)mPendingEnd - 8;
        void* item = *(void**)end;
        void (__cdecl* f)(void*) = *(void(__cdecl**)(void*))(end + 4);
        f(item);
        mPendingEnd = (char*)mPendingEnd - 8;
        --target;
    }
}

// @ 0x0068d420
void __stdcall HashClearBuckets(void** buckets, uint32 n)
{
    for (uint32 i = 0; i < n; ++i) {
        void* node = buckets[i];
        if (node != 0) {
            do {
                void* cur = node;
                node = *(void**)((char*)node + 0x14);
                void* b = *(void**)((char*)cur + 4);
                void* c = *(void**)((char*)cur + 0xc);
                if ((((char*)c - (char*)b) & ~1) > 2 && b != 0)
                    operator delete[](b);
                operator delete[](cur);
            } while (node != 0);
        }
        buckets[i] = 0;
    }
}

// @ 0x0068da70
extern "C" bool FUN_0068da70(void* p1, void* p2, void* p3, void* p4, void* p5, int p6)
{
    (void)p5;
    (void)p6;
    return SPKeyFromNameW((EA::ResourceMan::Key*)p1, (wch*)p2, (u32)p3, (u32)p4);
}

// @ 0x0068da90
extern "C" void FUN_0068da90()
{
    FUN_008dd8d0((void*)&FUN_0068da70, (void*)&SPNameFromKeyThunk);
}

// @ 0x0068dab0
void IWriter::Emit(int a, int b, u8 c, u32 d, u8 e, u8 f)
{
    unsigned packed = ((((d & 0x1f) | 0x40) << 8 | c) << 8 | e) << 8 | f;
    WritePair(a, b, packed);
}

// @ 0x0068daf0
SetNode** RBSet::Insert(SetNode** pOut, SetNode* pos, const int* val, char bAllow)
{
    int canInsert;
    if (bAllow == 0 && pos != (SetNode*)&aRight && *val >= *(int*)((char*)pos + 0x10))
        canInsert = 1;
    else
        canInsert = 0;
    SetNode* n = (SetNode*)operator new[](0x18, kAppZoneName, 0, 0, (char const*)kEastlAllocFile, 0xd1);
    int* pKey = (int*)((char*)n + 0x10);
    if (pKey) {
        pKey[0] = val[0];
        pKey[1] = val[1];
    }
    RBTreeInsert_009216a0(n, pos, &aRight, canInsert);
    // Keep the output-argument load before the count update, as in the native tail.
    SetNode** pp = *(SetNode** volatile*)&pOut;
    *(volatile uint32_t*)&mnSize += 1;
    *pp = n;
    return pp;
}

// @ 0x0068db70
NameMapCtor::NameMapCtor()
: mUptime(0) {
    GetUptime(&mUptime);
}

// @ 0x0068dc90
CoderObj::~CoderObj()
{
}

// @ 0x0068dd10
struct RBKeyPair_y {
    u32 key;
    u32 value;
};
struct RBInsResult_y {
    void* node;
    u8 found;
    u8 pad[3];
};
struct Call_s0068dd10 {};
struct CitizenSetTree {
    void DoInsertValue(RBInsResult_y* r, const RBKeyPair_y* pair, u8 flag);   // 0x0068dc00
};
inline void CitizenLookup(void* self, RBInsResult_y* r, const RBKeyPair_y* pair)
{
    volatile u8 flag = 0;
    ((CitizenSetTree*)self)->DoInsertValue(r, pair, flag);
}
void Citizen::Init(void* param_2, void* param_3, u32 param_4)
{
    union { void (CitizenSetTree::*mReal)(RBInsResult_y*, const RBKeyPair_y*, u8); void (Call_s0068dd10::*mCall)(int, int, int); } insert = { &CitizenSetTree::DoInsertValue };
    int flag;
    int out = (int)param_2;
    *(int*)((char*)out + 4) = (int)param_3;
    int flags = (int)param_4;
    int kind = flags & -1073741824;
    if (kind == 1073741824) {
        *(int*)((char*)out + 8) = (int)param_4;
    } else {
        *(int*)((char*)out + 8) = 1073807360;
    }
    int tree = *(int*)((char*)this + 4);
    int high = (unsigned int)param_4 >> 16;
    int key = high & 255;
    _ReadWriteBarrier();
    int pair[2];
    pair[0] = key;
    *(unsigned char*)&flag = 0;
    pair[1] = tree;
    int result[2];
    (((Call_s0068dd10*)((int)this + 8))->*insert.mCall)((int)&result, (int)&pair, flag);
    int node = result[0];
    if (*(unsigned char*)&result[1] == 0) {
        *(int*)((char*)node + 20) += 1;
    }
    int value = *(int*)((char*)node + 20);
    *(int*)out = value;
    int manager = (int)SP::ResourceManager();
    if (manager != 0) {
        manager = (int)FUN_006b22f0((void*)out);
        if (manager != 0) {
            do {
                *(int*)((char*)node + 20) += 1;
                int next = *(volatile int*)((char*)node + 20);
                _ReadWriteBarrier();
                *(int*)out = next;
                manager = (int)FUN_006b22f0((void*)out);
            } while (manager != 0);
        }
    }
}

// @ 0x0068ddc0
void Coder::MaskInit()
{
    u32 v = f40;
    u32 i = 0;
    if (v & 0xffff0000) { i = 0x10; v >>= 16; }
    if (v & 0xff00) { i += 8; v >>= 8; }
    if (v & 0xf0) { i += 4; v >>= 4; }
    if (v & 0xc) { i += 2; v >>= 2; }
    if (v & 2) i += 1;
    u32 m = gMaskTable[i];
    f50 = m;
    f3c = m;
    f44 = 1;
    f30 = 0x811c9dc5;
    f48 = ~(f4c - 1);
}

// @ 0x0068de20
bool Coder::EncodeBit(u8 b)
{
    bool res = true;
    int n = 8;
    do {
        if (n == 0)
            return res;
        while (f3c >= f40) {
            if ((f3c & 1) != 0)
                f3c = (f3c >> 1) ^ f50;
            else
                f3c = f3c >> 1;
            if (f3c == f50) {
                f44 <<= 1;
                f48 <<= 1;
            }
        }
        u32 h = f30 * 0x1000193;
        u8* pb = &mHeader[f3c];
        f30 = h;
        f30 = (((~f48 & f3c) | (*pb & f48)) & 0xff) ^ h;
        u32 tb;
        if (((f30 >> 0xf) ^ (u32)b) & 1)
            tb = f44;
        else
            tb = 0;
        b = b >> 1;
        *pb = (u8)((~(u8)f44 & *pb) | tb);
        if ((f3c & 1) != 0)
            f3c = (f3c >> 1) ^ f50;
        else
            f3c = f3c >> 1;
        res = true;
        if (f3c == f50) {
            f44 = f44 << 1;
            f48 = f48 << 1;
            res = (f44 != f4c);
        }
        n -= 1;
    } while (res);
    return res;
}

// @ 0x0068df00
void Coder::Flush()
{
    u8 dl = 0;
    u32 saved = f44;
    do {
        while (f3c >= f40) {
            if ((f3c & 1) != 0)
                f3c = (f3c >> 1) ^ f50;
            else
                f3c = f3c >> 1;
            if (f3c == f50) {
                f44 <<= 1;
                f48 <<= 1;
            }
        }
        if (saved == f44) {
            u32 h = f30 * 0x1000193;
            u8* pb = &mHeader[f3c];
            f30 = h;
            f30 = (((~f48 & f3c) | (*pb & f48)) & 0xff) ^ h;
            u32 tb;
            if (((f30 >> 0xf) ^ (u32)dl) & 1)
                tb = f44;
            else
                tb = 0;
            *pb = (u8)((~(u8)f44 & *pb) | tb);
            dl >>= 1;
        if ((f3c & 1) != 0)
            f3c = (f3c >> 1) ^ f50;
        else
            f3c = f3c >> 1;
        if (f3c == f50) {
            f44 <<= 1;
            f48 <<= 1;
        }
        }
    } while (saved == f44);
}

// @ 0x0068dfd0
bool Coder::DecodeBit(u8* out)
{
    bool res = true;
    int n = 8;
    u8 bval = 0;
    do {
        if (n == 0) break;
        while (f3c >= f40) {
            if ((f3c & 1) != 0)
                f3c = (f3c >> 1) ^ f50;
            else
                f3c = f3c >> 1;
            if (f3c == f50) {
                f44 <<= 1;
                f48 <<= 1;
            }
        }
        u32 cur2 = f3c;
        u8 byte = mHeader[cur2];
        u32 mask = f48;
        u32 v = (~mask & cur2) | ((u32)byte & mask);
        u32 h = (v & 0xff) ^ (f30 * 0x1000193);
        u32 bitv = f44;
        bval >>= 1;
        f30 = h;
        u8 tb;
        if (h & 0x8000)
            tb = ((u32)byte & bitv) ? 0 : 0x80;
        else
            tb = ((u32)byte & bitv) ? 0x80 : 0;
        bval |= tb;
        u32 c2 = cur2;
        if ((c2 & 1) != 0)
            c2 = (c2 >> 1) ^ f50;
        else
            c2 = c2 >> 1;
        f3c = c2;
        res = true;
        if (c2 == f50) {
            f44 = bitv * 2;
            f48 = mask * 2;
            res = (f44 != f4c);
        }
        n -= 1;
    } while (res);
    *out = bval;
    return res;
}

// @ 0x0068e0c0
bool Coder::DecodeFinish()
{
    bool res = true;
    u32 start = f44;
    do {
        if (start != f44) break;
        while (f3c >= f40) {
            if ((f3c & 1) != 0)
                f3c = (f3c >> 1) ^ f50;
            else
                f3c = f3c >> 1;
            if (f3c == f50) {
                f44 <<= 1;
                f48 <<= 1;
            }
        }
        if (start != f44) continue;
        u32 cur2 = f3c;
        u8 byte = mHeader[cur2];
        u32 mask = f48;
        u32 v = (~mask & cur2) | ((u32)byte & mask);
        u32 h = (v & 0xff) ^ (f30 * 0x1000193);
        u32 bitv = f44;
        f30 = h;
        u8 tb;
        if (h & 0x8000)
            tb = ((u32)byte & bitv) ? 0 : 0x80;
        else
            tb = ((u32)byte & bitv) ? 0x80 : 0;
        u32 c2 = cur2;
        if ((c2 & 1) != 0)
            c2 = (c2 >> 1) ^ f50;
        else
            c2 = c2 >> 1;
        f3c = c2;
        bool ok = true;
        if (c2 == f50) {
            f44 = bitv * 2;
            f48 = mask * 2;
            ok = (f44 != f4c);
        }
        res = ok && tb == 0;
    } while (res);
    return res;
}

// Saves the bytes as an image and, if asked to, appends the packed data after it, with its size and a checksum.
namespace coder_image {
struct ImageInfo { char pad00[0x10]; int mWidth, mHeight, mBitsPerPixel; char pad1c[0x438 - 0x1c]; int mColorCount; char pad43c[0x2a70 - 0x43c]; };
struct ImageStream {
    char mData[0x14];
    __forceinline ImageStream() { Stream_CtorB((Stream*)this); }
    __forceinline ~ImageStream() { ((Stream*)this)->DestroyB(); }
};
__forceinline bool WriteValue(EA::IO::IStream* stream, u32 value) { return EA::IO::WriteUint32(stream, &value, 1, 0); }
}  // namespace coder_image

// @ 0x0068e1a0
char Coder::Serialize(void* io, int type)
{
    using namespace coder_image;
    EA::IO::IStream* const stream = (EA::IO::IStream*)io;
    int format = 4;
    if (type != 0 && !mData.empty())
        return false;
    switch (type) {
    case 0:
        format = 4;
        break;
    case 2:
        format = 5;
        break;
    case 1:
        format = 6;
        break;
    }
    ImageInfo info;
    memset(&info, 0, sizeof(info));
    info.mWidth = f14;
    info.mHeight = f18;
    info.mBitsPerPixel = f1c * 8;
    if (f20)
        info.mColorCount = 8;
    ImageStream image;
    ((Stream*)&image)->AttachB(io);
    if (((Stream*)&image)->OpenByIdB(format, 1)) {
        bool ok = ((Stream*)&image)->ReadB((int)&info, (int)&mHeader[0], info.mBitsPerPixel * info.mWidth / 8);
        ((Stream*)&image)->CloseB();
        if (f55 && !mData.empty()) {
            u32 crc = CRC32(gSerTag, 4, 0xffffffff, false);
            crc = CRC32(&mData[0], mData.size(), crc, true);
            ok = ok && stream->SetPosition(0, (EA::IO::PositionType)2) && WriteValue(stream, mData.size()) && stream->Write(gSerTag, 4) && stream->Write(&mData[0], mData.size()) && WriteValue(stream, crc);
        }
        return ok;
    }
    return false;
}

// @ 0x0068e3b0
int Coder::Read(void* dst, u32 n)
{
    if (f55 != 0) {
        int avail = mData.size() - f6c;
        avail -= 8;
        if (f56 != 0)
            avail -= 4;
        if (f24 == 3 && avail >= 0) {
            n = n > (u32)avail ? (u32)avail : n;
            memcpy(dst, &mData[f6c], n);
            f6c += n;
            return n;
        }
        f24 = 1;
        return -1;
    }
    else {
        if (f24 == 3 && f38 <= f34) {
            if (f38 + n > f34)
                n = f34 - f38;
            bool ok = true;
            u8* p = (u8*)dst;
            u8* end = p + n;
            while (p != end && ok) {
                ok = DecodeBit(p);
                ++p;
            }
            if (ok) {
                f38 += n;
                *(unsigned __int64*)&f28 = CRC64((const unsigned char*)dst, n, *(unsigned __int64*)&f28, false);
                return n;
            }
        }
    }
    f24 = 1;
    return -1;
}

// @ 0x0068e490
char Coder::Verify(char p)
{
    if (f55 != 0) {
        if (f24 == 3 && mData.size() - f6c >= 8) {
            if (f56 != 0) {
                u8* sum = &mData[mData.size() - 0xc];
                int n = mData.size() - 0x14;
                u32 h = CRC32(mHeader.mpBegin, mHeader.size(), gHMNameMagic, 0);
                h = CRC32(&mData[8], n, h, 1);
                if (*(u32*)sum != h)
                    return false;
            }
            u8* e = &mData[mData.size() - 8];
            if (*(u32*)e == mData.size() - 0x10) {
                u32 tag = *(u32*)(e + 4);
                if (tag == 0xe6adc7ce || tag == 0xe6f1a35c) {
                    f24 = 1;
                    return true;
                }
            }
        }
        return false;
    }
    if (f24 == 3) {
        u32 a;
        bool ok = true;
        while (ok && f38 < f34)
            ok = Read(&a, 4) != -1;
        unsigned __int64 want = *(unsigned __int64*)&f28;
        f34 = 0xffffffff;
        u32 b;
        unsigned __int64 c;
        ok = ok && Read(&b, 4) != -1 && Read(&c, 8) != -1 && b == 0x2450d16 && c == want;
        if (ok && p != 0)
            ok = DecodeFinish();
        f24 = 1;
        return ok;
    }
    return false;
}

// @ 0x0068e610
Coder::Coder()
{
    mHeader.mpBegin = 0;
    mHeader.mpEnd = 0; mHeader.mpCapacity = 0;
    f14 = 0; f18 = 0;
    f20 = 0;
    f24 = 0;
    f28 = 0xffffffff;
    f2c = 0xffffffff;
    f30 = 0;
    f34 = 0;
    f38 = 0;
    f3c = 0;
    f40 = 0;
    f44 = 0;
    f48 = 0;
    f4c = 8;
    f50 = 0;
    f55 = 0;
    f56 = 0;
    mData.mpBegin = 0;
    mData.mpEnd = 0;
    mData.mpCapacity = 0;
    f6c = 0;
}

// @ 0x0068e670
// Finds the data that Begin() and WriteData() put behind an image. Returns false when there is none.
char Coder_s0068_e670::ReadHeader(int* out)
{
    if (f55) {
        f56 = 0;
        if (mState == 1 && mData.mpBegin != mData.mpEnd) {
            mState = 3;
            const bool isPlain = memcmp(mStream.data(), gMagicA, 8) == 0;
            const bool hasChecksum = memcmp(mStream.data(), gMagicB, 8) == 0;
            if (mStream.size() >= 0x10 && (isPlain || hasChecksum)) {
                f6c = 8;
                if (out)
                    *out = mStream.size() - 0x10;
                if (hasChecksum) {
                    const u32 size = mStream.size() - 0x14;
                    if (size == 0)
                        return 0;
                    if (out)
                        *out = size;
                    f56 = 1;
                }
                return 1;
            }
            mState = 1;
        }
        return 0;
    }
    if (mState == 1 && mData.mpBegin != mData.mpEnd && mData.size() == f40) {
        u32 head[2];
        ((Coder*)this)->MaskInit();
        f34 = 0xffffffff;
        mState = 3;
        if (((Coder*)this)->Read(head, 8)) {
            bool found = head[0] == 0x02450d16;
            if (!found) {
                // Try again with only the lowest bit masked out.
                ((Coder*)this)->MaskInit();
                f48 = ~f44;
                f34 = 0xffffffff;
                mState = 3;
                if (((Coder*)this)->Read(head, 8))
                    found = head[0] == 0x02450d16;
            }
            if (found) {
                f34 = head[1];
                f38 = 0;
                mHashLo = 0xffffffff;
                mHashHi = 0xffffffff;
                if (out)
                    *out = head[1];
                return 1;
            }
        }
        mState = 1;
    }
    return 0;
}

// @ 0x0068e8a0
void VecU8::AssignFill(u32 count, const void* pval)
{
    u8* e = mpEnd;
    if (count > (u32)(e - mpBegin)) {
        DoInsertValues(e, (u32)(mpBegin - e) + count, pval);
        return;
    }
    erase(mpBegin + count, mpEnd);
}

// @ 0x0068e8f0
int Coder_s0068_e670::InitBitmap(int width, int height, int bits, u8 flag)
{
    mStride = (u32)(bits / 8);
    mWidth = (u32)width;
    mHeight = (u32)height;
    mFlag = flag;
    u32 total = mStride * (u32)width * (u32)height;
    mData.clear();
    mData.resize(total, 0);
    f40 = total;
    mState = 1;
    return (int)mData.mpBegin;
}

// Reads the section at the end of `io`: a mark, the crc, the length, the format tag and the payload.
__forceinline bool Coder_s0068_e670::LoadSection(void* io) {
    if (!io) return false;
    IReader_s0068_e9a0* r = (IReader_s0068_e9a0*)io;
    SectionMark tail;
    u32 crcStored;
    u32 size;
    u32 magic;
    if (!r->Seek(-0xc, 2)) return false;
    if (r->Read(&tail, 8) != 8) return false;
    if (tail.mMagic != 0xe6adc7ce && tail.mMagic != 0xe6f1a35c) return false;
    if (tail.mSize == 0) return false;
    if (!EA::IO::ReadInt32((EA::IO::IStream*)r, (int*)&crcStored, 1, 0)) return false;
    const int total = (int)(tail.mSize + 0x1c);
    if (!r->Seek(-total, 2)) return false;
    if (!EA::IO::ReadInt32((EA::IO::IStream*)r, (int*)&size, 1, 0)) return false;
    if (size != tail.mSize + 0x10) return false;
    if (r->Read(&magic, 4) != 4) return false;
    if (magic != gFmtTag_s0068_e9a0) return false;
    mStream.resize(size);
    if (r->Read(mStream.data(), (int)size) == (int)size) {
        const u8* const begin = mStream.mpBegin;
        const SectionMark* const head = (const SectionMark*)begin;
        const SectionMark* const foot = (const SectionMark*)(begin + mStream.size() - 8);
        if ((head->mSize == 0xe6adc7ce || head->mSize == 0xe6f1a35c) && head->mMagic == 0 &&
            foot->mSize == tail.mSize && (foot->mMagic == 0xe6adc7ce || foot->mMagic == 0xe6f1a35c)) {
            u32 crc = CRC32((const unsigned char*)&gFmtTag_s0068_e9a0, 4, 0xffffffff, 0);
            crc = CRC32(mStream.data(), mStream.size(), crc, 1);
            if (crc == crcStored) return true;
        }
    }
    mStream.eraseAll();
    return false;
}

// @ 0x0068e9a0
char Coder_s0068_e670::ReadData(void* io) {
    mStream.clear();
    return LoadSection(io);
}

// @ 0x0068eb50
char Coder_s0068_e670::OpenData(const char* path)
{
    char ok = 0;
    f55 = 0;
    if (path) {
        Hinter q;
        ((::Stream*)&q)->AttachA((void*)(path));
        u32 frame;
        ok = q.GetFrame(0x32, &frame);
        if (ok && frame > 0) {
            Entry* e = ((Entry*)((::Stream*)&q)->CallA(0));
            if (e) {
                if (e->bits == 0x18 || e->bits == 0x20) {
                    mWidth = e->width;
                    mHeight = e->height;
                    mStride = (int)e->bits / 8;
                    mFlag = (e->f438 == 8);
                    u32 total = mStride * mHeight * mWidth;
                    ((D_004c0410*)&mData)->FUN_004c0410(total);
                    f40 = 0;
                    mState = 0;
                    void* const& pixels = mData.mpBegin;   // the reference delays the load past the stores above
                    ok = q.Read(e, pixels, (int)(mStride * mWidth));
                    if (ok) {
                        f40 = total;
                        if (e->type == 0x504e47 && ReadData((void*)path))
                            f55 = 1;
                        mState = 1;
                    }
                    q.Free(e);
                } else {
                    ok = 0;
                }
            }
        }
    }
    return ok;
}

// @ 0x0068eca0
char Coder_s0068_e670::WriteData(const u8* data, u32 n)
{    if (f55) {
        if (mState == 2) {
            VecU8& s = mStream;
            ((D_004c0410*)&s)->FUN_004c0410(s.size() + n);
            MemcpyT(s.mpEnd - n, data, n);
            return 1;
        }
    } else if (mState == 2) {
        char ok = 1;
        const u8* p = data;
        const u8* end = data + n;
        while (p != end) {
            if (!ok) break;
            ok = EncodeBit(*p++);
        }
        if (ok) {
            f34 += n;
            u64 h = CRC64(data, n, mHashLo, mHashHi, 0);
            mHashLo = (u32)h;
            mHashHi = (u32)(h >> 32);
        }
        mState = ok ? mState : 1;
        return ok;
    }
    return 0;}

// @ 0x0068ed70
// Ends the data that Begin() started: the size and checksum behind it, or the size into the header in the pixels.
char Coder_s0068_e670::Finalize(char flag)
{
    if (f55) {
        if (mState == 2 && mStream.size() >= 8) {
            if (f56) {
                u32 crc = gHNMagic;
                crc = CRC32(mData.data(), mData.size(), crc, 0);
                crc = CRC32(mStream.data() + 8, mStream.size() - 8, crc, 1);
                ((D_004c0410*)&mStream)->FUN_004c0410(mStream.size() + 4);
                *(u32*)(mStream.data() + mStream.size() - 4) = crc;
            }
            SectionMark foot = gFootMark;
            foot.mSize = mStream.size() - 8;
            ((D_004c0410*)&mStream)->FUN_004c0410(mStream.size() + sizeof(foot));
            *(SectionMark*)(mStream.data() + mStream.size() - 8) = foot;
            mState = 1;
            return 1;
        }
        return 0;
    }
    if (mState == 2) {
        u32 magic = 0x02450d16;
        u64 hash = *(const u64*)&mHashLo;
        const u32 size = f34;
        bool ok = WriteData((const u8*)&magic, 4) && WriteData((const u8*)&hash, 8);
        if (ok && flag)
            ((Coder*)this)->Flush();
        ((Coder*)this)->MaskInit();
        u32 head[2];
        head[0] = 0x02450d16;
        head[1] = size;
        ok = ok && WriteData((const u8*)head, 8);
        mState = 1;
        return ok;
    }
    return 0;
}

// @ 0x0068eef0
char Coder_s0068_e670::Begin(char external)
{
    f55 = external;
    if (external) {
        f56 = 0;
        if (mState == 1 && mData.mpBegin != mData.mpEnd) {
            mState = 2;
            u32* d = (u32*)mStream.mpBegin;
            const u32* s = (const u32*)gMagicB;
            ((D_004c0410*)&mStream)->FUN_004c0410(8);
            d = (u32*)mStream.mpBegin;
            s = (const u32*)gMagicB;
            d[0] = s[0];
            d[1] = s[1];
            f56 = 1;
            return 1;
        }
        return 0;
    }
    mStream.clear();
    if (mState != 1) return 0;
    const u8* const last = (const u8*)mData.mpEnd;
    const u8* const first = (const u8*)mData.mpBegin;
    if (first == last) return 0;
    if ((u32)(last - first) != f40) return 0;

    ((Coder*)this)->MaskInit();
    u32 local[2];
    local[0] = 0x02450d16;
    local[1] = 0xffffffff;
    mState = 2;
    if (WriteData((u8*)local, 8)) {
        mHashLo = 0xffffffff;
        mHashHi = 0xffffffff;
        f34 = 0;
        return 1;
    }
    mState = 1;
    return 0;
}

// @ 0x0068eff0
RefObj::RefObj()
: mMutex(0, true), mJob(0) {
}

// @ 0x0068f050
RefObj::~RefObj()
{
    if (mJob)
        ((SP::cJob*)mJob)->Release();
}

// @ 0x0068f0b0
extern "C" char g_14036f0[];                // EA::Thread::kTimeoutNone (this object's copy)
bool CJobHolder::SetJob(void* target, void* job)
{
    struct JobPtr {                         // intrusive_ptr<SP::cJob>
        SP::cJob* mpObject;
        __forceinline JobPtr(SP::cJob* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
        __forceinline ~JobPtr() { if (mpObject) mpObject->Release(); }
    };
    SP::cJob* newJob = (SP::cJob*)job;
    mMutex.Lock((unsigned)g_14036f0);
    JobPtr old((SP::cJob*)mJob);            // keeps the previous job alive until the end
    if (newJob != mJob) {                   // intrusive_ptr::operator=(newJob) on mJob
        SP::cJob* const prev = (SP::cJob*)mJob;
        if (newJob) newJob->AddRef();
        mJob = newJob;
        if (prev) prev->Release();
    }
    mMutex.Unlock();
    ((SP::cJob*)target)->AddWeakDependency(old.mpObject);
    return true;
}

// @ 0x0068f180
bool CJobHolder2::Attach(void* job)
{
    CJobHolder* holder = mHolder;
    if (holder->SetJob(job, mArg)) {
        return ((SP::cJob*)job)->Continuation(FUN_00753fb0, this);
    }
    return false;
}

// Construction view of JobLock (0x0068f1d0): the lock base and the atomic refcount base (count zeroed by an
// interlocked exchange), then the owner ref (atomic increment) and the job ref (AddRef 0x68f950), one unwind state
// each; the body points the caller's release record at this lock (callback 0x68f1c0) and takes the lock (0x68f9b0).
void JobLockRelease_68f1c0(void* lock);       // 0x0068f1c0
struct JlBase_68f1d0 { virtual void v0(); ~JlBase_68f1d0() { (void)this; } };
struct JlRefCount_68f1d0 {
    virtual void r0();
    volatile long mRef;                        // +0x08
    JlRefCount_68f1d0() { volatile long* r = &mRef; _InterlockedExchange(r, 0); }
    ~JlRefCount_68f1d0() { (void)this; }
};
struct JlOwnerRef_68f1d0 {
    void* mpObject;
    JlOwnerRef_68f1d0(void* o) : mpObject(o) { if (o) _InterlockedIncrement((volatile long*)((char*)o + 4)); }
    ~JlOwnerRef_68f1d0();
};
struct JlJob_68f1d0 { };       // 0x0068f950
struct JlJobRef_68f1d0 {
    JlJob_68f1d0* mpJob;
    JlJobRef_68f1d0(void* j) : mpJob((JlJob_68f1d0*)j) { if (mpJob) ((SP::cJob*)mpJob)->AddRef(); }
    ~JlJobRef_68f1d0();
};
struct JlRecord_68f1d0 {
    void (*mpRelease)(void*);
    void* mpLock;
    int Lock(void* lock);                      // 0x0068f9b0
};
struct JobLockView_68f1d0 : JlBase_68f1d0, JlRefCount_68f1d0 {
    JlOwnerRef_68f1d0 mRefObj;                 // +0x0c
    JlJobRef_68f1d0 mJob;                      // +0x10
    JobLockView_68f1d0(JlRecord_68f1d0* out, void* job, void* refObj);
    virtual void v0();
};

// @ 0x0068f1d0
JobLockView_68f1d0::JobLockView_68f1d0(JlRecord_68f1d0* out, void* job, void* refObj)
    : mRefObj(refObj), mJob(job)
{
    out->mpRelease = JobLockRelease_68f1c0;
    out->mpLock = this;
    out->Lock(this);
}

// globals this file uses, with the values the game starts with
extern "C" char g_fileEASTL[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
extern "C" char g_allocTag[] = "App";  // 0x013ebc58
extern "C" u32 gMaskTable[33] = { 0, 0, 3, 6, 12, 20, 48, 96, 184, 272, 576, 1280, 3232, 6912, 13568, 24576, 46080, 0x12000u, 0x20400u, 0x72000u, 0x90000u, 0x140000u, 0x300000u, 0x400000u, 0xd80000u, 0x1200000u, 0x3880000u, 0x7200000u, 0x9000000u, 0x14000000u, 0x32800000u, 0x48000000u, 0xa3000000u };  // 0x01403618
extern "C" u8 gSerTag[4] = { 115, 112, 79, 114 };  // 0x0140369c
extern "C" u8 gMagicA[8] = { 206, 199, 173, 230, 0, 0, 0, 0 };  // 0x014036a0
extern "C" u8 gMagicB[72] = { 92, 163, 241, 230, 0, 0, 0, 0, 0, 0, 0, 0, 92, 163, 241, 230, 0, 0, 128, 0, 255, 255, 127, 127, 53, 250, 142, 60, 225, 46, 101, 66, 84, 248, 45, 64, 219, 15, 73, 64, 219, 15, 201, 63, 219, 15, 73, 63, 0, 0, 0, 52, 0, 0, 128, 127, 0, 0, 0, 0, 0, 0, 240, 127, 0, 0, 127, 67, 255, 255, 127, 127 };  // 0x014036a8

// @ 0x01219c70 __unwindfunclet$?DoInsertValue@ElementVector@port_006831f0@@QAEXPAUElement@2@ABU32@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006831f0)

// @ 0x0120c440 __unwindfunclet$?FUN_00685770@@YA_NPAUIDatabaseOwner_s0068_4ee0@@PB_WH@Z$0
// (the unwind funclet the compiler emits for the function at 0x00685770)
