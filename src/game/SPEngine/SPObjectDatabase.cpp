// src/game/SPEngine/SPObjectDatabase.cpp -- migrated from slice(s) s0069dc60, s0069d980, s0069f950, s0069e3a0, s0069d090 by tools/migrate/rewrite.py
// Object file: SPEngine/SPObjectDatabase.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ResourceMan/Database.h"
#include "SP/cObjectDatabase.h"

// unnamed retail callees and globals (address in the comment)
extern char g_vtbl_1408550[];
extern char g_vtbl_1408598[];
extern char g_vtbl_14085dc[];
extern char g_vtbl_140862c[];
extern char g_vtbl_1408668[];
extern char g_vtbl_14085f0[];
extern char g_vtbl_13eb938[];
extern char g_vtbl_13effb8[];
extern char g_vtbl_14086e8[];
extern char g_vtbl_1408698[];
extern char g_vtbl_1408688[];
extern char g_vtbl_1408678[];
extern char g_vtbl_13ec458[];
extern "C" void __stdcall CloseIStream(void* p);                 // 0x0069d2c0
extern "C" void SmartSlotAttach(void*);                            // 0x005766e0
#include <intrin.h>
#include "SP/cCOMSerializer.h"
#include <new>
#include "SP/CellSaveGame.h"
#include "SP/cICOMSerializer.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabase.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cObjectDatabaseIStream.h"
#include "SP/cObjectDatabaseOStream.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Node00d0c930;
struct D_004c0410 {  // defined in SPBake/_at_004c0410.cpp
    void FUN_004c0410(int);  // 0x004c0410
};
struct Tree00d0c930 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00d0c930*);  // 0x00d0c930
};
void operator delete[](void*);  // 0x00f47380
unsigned int CRC32(unsigned char const*, int, unsigned int, bool);  // 0x00932da0
bool WriteVariant(EA::IO::IStream*, EA::Variant*, int);  // 0x00693390
namespace EA { namespace IO { bool WriteUint16(EA::IO::IStream*, unsigned short const*, unsigned int, int); } }  // 0x0093a9d0
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0
namespace EA { struct Variant; }
bool ReadVariant(EA::IO::IStream*, EA::Variant*, int);  // 0x00694440
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
using SP::cObjectDatabase;

// ---- items of slice s0069d090 begin
char kName_PointerPtr[] = "App/PropertyList/Variant/PointerPtr";                              // 0x1403974
typedef void* VP;
struct SerializedVariant {
    void* mPtr;             // +0
    int mElem;              // +4
    int mCount;             // +8
    unsigned mFieldC;       // +0xc
    unsigned short mFlags;  // +0x10
    unsigned short mTypeId; // +0x12
    SerializedVariant() : mFlags(0), mTypeId(0) {}
    ~SerializedVariant() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(false); }
    SerializedVariant& operator=(const SerializedVariant&); // 0x542b80
};
struct C2a { void* mVtbl; unsigned char flag; bool f(int, int); };
struct C2b { void* mVtbl[3]; unsigned char flag; bool g(int, int); };
struct C3 {
    void* mVtbl[2];
    void* stream;       // +8
    unsigned char flag; // +0xc
    char read(int size);
};
struct C5 { void* mVtbl[8]; float mfProgress; void setProgress(float v); };
struct C6 { VP asInterface(int iid); };
struct C7 {
    void* mVtbl;
    long mRefCount;     // +4
    int Release();
};
struct Holder {
    void* mVtbl;
    unsigned char flag;     // +4
    void* mReserved8;
    void* p0c;              // +0xc
    void* p10;              // +0x10
    bool Reset();
    bool valid();
    void conditional(int, int);
};
struct C830 {
    void* mVtbl;
    unsigned char flag;     // +4
    void* mReserved8;
    void* p0c;              // +0xc
    void f(int a, int b);
};
struct HeldBase {
    void* mVtbl;
    void* p4;               // +4
    void* p8;               // +8
    unsigned char flag;     // +0xc
    bool Reset();
    bool valid();
};
struct C950 { void emit(void*); };
struct C980 { void* mVtbl[2]; void* p8; unsigned char flag; int f(int p); };
int C980::f(int p)
{
    if (flag) {
        void* pi = ((void*(__thiscall*)(void*))(*(void***)p8)[0x14 / 4])(p8);
        void* self = (this == (C980*)8) ? 0 : this;
        char c = ((char(__thiscall*)(void*, void*, int))(*(void***)pi)[0x20 / 4])(pi, self, p);
        if (c)
            return flag = 1;
    }
    int r = 0;
    flag = r;
    return r;
}
struct Cdc60 { void* mVtbl; void* p4; void* mReserved8; unsigned char flag; int f(int a, int b); };
int Cdc60::f(int a, int b)
{
    if (flag) {
        void* pi = ((void*(__thiscall*)(void*))(*(void***)p4)[0x18 / 4])(p4);
        char c = ((char(__thiscall*)(void*, int, int))(*(void***)pi)[0x38 / 4])(pi, a, b);
        if (c)
            return flag = 1;
    }
    int r = 0;
    flag = r;
    return r;
}
struct Cddc0 { void* mVtbl[5]; void* p14; int get(); };
struct Cdea0 { void* mVtbl[7]; void* p1c; char get(); };
struct Cded0 {
    void* mVtbl[5];
    void* p14;              // +0x14
    void* p18;              // +0x18
    char flush();
};
struct Cdf90 { char pad[0x14]; void* p14; void* p18; bool ok(); };
struct Cdfc0 { void* mVtbl[0x12]; void* p48; bool bind(void* p, int unused); };
struct C_e040 {
    VP p0; VP p4; VP p8;
    unsigned char flag; char mAlign0[3];
    VP p10; VP p14; VP p18;
    C_e040* Ctor();
};
struct ValidationHolder {
    VP p0; VP p4; VP p8; VP p0c; VP p10;
    unsigned char flag; char mAlign0[3];
    ValidationHolder* Ctor();
};
struct Cdf20 {
    void* mVtbl;
    void* p4;               // +4
    void* mReserved[4];
    void* p18;              // +0x18
    void* p1c;              // +0x1c
    float f20;              // +0x20
    bool begin(char flag);
};
struct cObjectDatabaseBase0 { virtual void Slot0() = 0; ~cObjectDatabaseBase0() {} };
struct cObjectDatabaseBase1 { virtual void Slot0() = 0; ~cObjectDatabaseBase1() {} };
struct cObjectDatabaseBase2 { virtual void Slot0() = 0; VP mReservedC; ~cObjectDatabaseBase2() {} };
struct cObjectDatabaseBase3 { virtual void Slot0() = 0; VP mReserved14; ~cObjectDatabaseBase3() {} };
struct IObjectDatabaseRel { virtual void Slot0(); virtual void Release(); };
struct cObjectDatabaseOwnerRef {
    char* mp;
    ~cObjectDatabaseOwnerRef() { if (mp) ((IObjectDatabaseRel*)(mp + 4))->Release(); }
};
struct cObjectDatabaseRef {
    IObjectDatabaseRel* mp;
    ~cObjectDatabaseRef() { if (mp) mp->Release(); }
};
struct cObjectDatabaseMid : cObjectDatabaseBase1, cObjectDatabaseBase2 { ~cObjectDatabaseMid() {} };
struct cObjectDatabaseObj : cObjectDatabaseBase0, cObjectDatabaseMid, cObjectDatabaseBase3 {
    cObjectDatabaseOwnerRef p18;    // +0x18
    cObjectDatabaseRef p1c;         // +0x1c
    float f20;
    ~cObjectDatabaseObj();
};
struct StreamHolder {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2();
    virtual void slot_3(); virtual void slot_4(); virtual void slot_5();
    virtual EA::IO::IStream* GetStream();   // 0x18
};
struct Tmp8 {
    virtual void slot_0(); virtual void slot_1(); virtual void Release();
};
struct Tmp8Ref {
    Tmp8* p;
    Tmp8Ref() : p(0) {}
    ~Tmp8Ref() { if (p) p->Release(); }
};
struct PiBind {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06(); virtual void slot_07();
    virtual void slot_08(); virtual void slot_09(); virtual void slot_0a(); virtual void slot_0b();
    virtual void slot_0c();
    virtual bool Bind(int a, Tmp8Ref* out, int, int, int, int); // 0x34
};
struct Held {
    virtual void AddRef();
    virtual void Release();
    virtual void slot_2(); virtual void slot_3();
    virtual PiBind* GetBinder();   // 0x10
};
struct SmartSlot { void* p; void Attach(Tmp8Ref* src); };            // 0x5766e0
struct S_e090 {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3(); virtual void slot_4();
    virtual bool Ready();          // 0x14
    unsigned char flag;            // +4
    char mAlign5[3];
    void* mReserved8;
    SmartSlot slot;                // +0xc
    Held* p10;                     // +0x10
    bool bind(Held* p, int x);
};
struct IfaceA {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05();
    virtual struct IfaceB* Get();  // 0x18
};
struct IfaceB {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06();
    virtual int  Value();          // 0x1c
    virtual void slot_08(); virtual void slot_09();
    virtual void Put(int v, int);  // 0x28
};
struct SmartSlotA { IfaceA* p; void Attach(Tmp8Ref* src); };         // 0x5766e0
struct S_e260 {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3(); virtual void slot_4();
    virtual bool Ready();          // 0x14
    SmartSlotA slot;               // +4
    Held* p8;                      // +8
    unsigned char flag;            // +0xc
    bool bind(Held* p, int a, char b);
};
struct Own4 {
    virtual void AddRef();
    virtual void Release();
    virtual void slot_2();
    virtual void* Make(void* p);   // 0xc
};
struct Own4Ref {
    Own4* p;
    Own4Ref() : p(0) {}
    ~Own4Ref() { if (p) p->Release(); }
};
struct S_e170 {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3();
    virtual void slot_4(); virtual void slot_5(); virtual void slot_6(); virtual void slot_7();
    virtual void slot_8(); virtual void slot_9(); virtual void slot_a();
    virtual char Fetch(Own4Ref* out, int x); // 0x2c
    char create(void* p, void** pp, int x);
};
// ---- items of slice s0069d090 end

// ---- items of slice s0069e3a0 begin
extern "C" void  ResizePointerBuffer(int);                         // 0x004c0410
extern "C" void  RBTreeConstruct(void*);                           // 0x0069e880
extern char g_vtbl_1408750[];
extern char g_vtbl_1408728[];
extern char g_vtbl_14095cc[];
extern "C" void RBTreeNodeDtor(void* value, void* arg);            // 0x00d0c930
extern "C" void RBTreeFind(void*, int*, int*);                     // 0x00e5c780
void* __cdecl FUN_00920090();                                       // 0x00920090 object-factory singleton
static const char kEastlAllocH[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct RBNode {
    RBNode* mpNodeLeft;     // +0
    RBNode* mpNodeRight;    // +4
    RBNode* mpNodeParent;   // +8
    unsigned char mColor;   // +0xc
    char mAlign0[3];
};
struct Tag_s0069eb60 {};
struct Iter_s0069eb60 { RBNode* n; Iter_s0069eb60() {} Iter_s0069eb60(RBNode* p) : n(p) {} Iter_s0069eb60(const Iter_s0069eb60& o) : n(o.n) {} };
struct IterBool_s0069eb60 { RBNode* it; bool ok; };
struct AR_s0069eb60 {   // AutoRefCount of a serializable (AddRef = vslot 0, Release = vslot 1)
    void* p;
    AR_s0069eb60() : p(0) {}
    AR_s0069eb60(const AR_s0069eb60& o) : p(o.p) { if (p) ((void(__thiscall*)(void*))(*(void***)p)[0])(p); }
    ~AR_s0069eb60() { if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p); }
};
struct IDPair_s0069eb60 { unsigned first; AR_s0069eb60 second; IDPair_s0069eb60(unsigned k, const AR_s0069eb60& a) : first(k), second(a) {} };
struct P550; struct P_ecc0;
struct Tree {
    void* mCompare;         // +0
    RBNode* mpNodeLeft;     // +4   (anchor)
    RBNode* mpNodeRight;    // +8
    RBNode* mpNodeParent;   // +0xc
    unsigned char mColor;   // +0x10
    char mAlign1[3];
    unsigned int mnSize;    // +0x14
    int mAllocator;         // +0x18
    RBNode* AllocA(P550* src);
    RBNode* CloneTree(RBNode* pNode, RBNode* pParent);
    RBNode* AllocB(P_ecc0* src);
    RBNode* CopyB(RBNode* pNode, RBNode* pParent);
    __declspec(noinline) void Nuke(RBNode* pNode);
    void Clear();
    Iter_s0069eb60* InsertHint_s0069eb60(Iter_s0069eb60* out, Iter_s0069eb60 pos, IDPair_s0069eb60* v, Tag_s0069eb60 t); // 0x0069e8f0
    inline Iter_s0069eb60 insert_s0069eb60(Iter_s0069eb60 pos, IDPair_s0069eb60* v);
    void* IndexID(const unsigned* key);   // 0x0069eb60
};
struct P550 { int key; void* obj; };
struct P_ecc0 { int a; int b; int c; char rest[0x28]; };
struct CComSer {
    VP vt0;                 // +0
    int mRefCount;          // +4
    VP vt8;                 // +8
    unsigned char flag_c;   // +0xc
    char mAlign0[3];
    Tree mTree1;            // +0x10
    Tree mTree2;            // +0x2c
    void* p48;              // +0x48
    unsigned char b4c;      // +0x4c
    unsigned char b4d;      // +0x4d
    char mAlign2[2];
    void* p50;              // +0x50
    void* p54;              // +0x54
    void* p58;              // +0x58
    void* p5c;              // +0x5c
    void Reset();
};
struct CComSerBase0 { virtual void Slot0() = 0; int mRefCount; ~CComSerBase0() {} };
struct CComSerBase8 { virtual void Slot0() = 0; unsigned char flag_c; char mAlign0[3]; ~CComSerBase8() {} };
struct CComSerTree {
    void* mCompare;         // +0
    RBNode* mpNodeLeft;     // +4
    RBNode* mpNodeRight;    // +8
    RBNode* mpNodeParent;   // +0xc
    unsigned int mColor;    // +0x10
    unsigned int mnSize;    // +0x14
    int mAllocator;         // +0x18
    ~CComSerTree() { ((Tree*)this)->Nuke(mpNodeParent); }
};
struct CComSerObj : CComSerBase0, CComSerBase8 {
    CComSerTree mTree1;     // +0x10
    CComSerTree mTree2;     // +0x2c
    void* p48;              // +0x48
    unsigned char b4c;      // +0x4c
    unsigned char b4d;      // +0x4d
    char mAlign2[2];
    void* p50;              // +0x50
    void* p54;              // +0x54
    void* p58;              // +0x58
    void* p5c;              // +0x5c
    ~CComSerObj();
};
struct F940 { bool f(); };
bool F940::f()
{
    reinterpret_cast<CComSer*>(reinterpret_cast<char*>(this) - 8)->Reset();
    return true;
}
struct F_e9e0 { int f(char* a, int b, int c); };
int F_e9e0::f(char* a, int b, int c)
{
    (void)b; (void)c;
    *reinterpret_cast<int*>(a) = 0;
    RBTreeFind(this, 0, 0);
    return 0;
}
struct F_eb60 { int f(int* key); };
struct CRCBuffer {          // eastl::vector<char>
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void* mpAllocator;
};
struct F_ec20 {
    void* mFields[0x15];
    CRCBuffer mCRCBuffer;   // +0x54
    __declspec(noinline) bool f(struct StreamIO* io, unsigned index, unsigned* outCRC);
};
CComSer* cCOMSerializer_Ctor(CComSer* self, void* param);          // 0x0069f840
// ---- items of slice s0069e3a0 end

// ---- items of slice s0069f950 begin
extern const uint32_t kMaxCRCDataLength = 1000000;   // 0x014084ec
template <class T> inline const T& MinRef(const T& a, const T& b) { return (b < a) ? b : a; }
extern char g_vtbl_14085f0[]; extern char g_vtbl_13f1ab0[]; extern char g_vtbl_1408500[]; extern char g_vtbl_14084f0[];
extern char g_vtbl_13ec458[]; extern char g_vtbl_14086e8[]; extern char g_vtbl_1408698[]; extern char g_vtbl_1408688[];
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f47410
struct ISerObject {
    virtual void AddRef();                     // +0
    virtual void Release();                    // +4
    virtual void slot_2(); virtual void slot_3();
    virtual bool Write(SP::cIObjectDatabaseOStream* s);   // +0x10
    virtual bool Read(SP::cIObjectDatabaseIStream* s);    // +0x14
    virtual void slot_6(); virtual void slot_7();
    virtual uint32_t GetClassID();             // +0x20
};
struct StreamIO {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3(); virtual void slot_4();
    virtual void slot_5();
    virtual EA::IO::IStream* GetRaw();               // +0x18
};
struct SerStream {
    virtual void slot_0();
    virtual void Release();                    // +4
    virtual void slot_2(); virtual void slot_3(); virtual void slot_4(); virtual void slot_5(); virtual void slot_6();
    virtual bool Flush();                      // +0x1c
    virtual StreamIO* GetIO();                 // +0x20
};
// the output stream, by the name SPEditors/_at_00570000.cpp gives it
struct ISerializer_s00571f40 : SP::cIObjectDatabaseOStream {};
ISerializer_s00571f40& __cdecl operator<<(ISerializer_s00571f40& s, const uint32_t& v);   // 0x00571f40
template <class T> struct SerRef {
    T* mp;
    SerRef() : mp(0) {}
    ~SerRef() { if (mp) mp->Release(); }
    T** AsPPVoidParam() { if (mp) { T* t = mp; mp = 0; t->Release(); } return &mp; }
    void Assign(T* p) {
        T* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
    }
    SerRef& operator=(T* p);
};
// The assignment where retail keeps it out of line (onGetSPSerializable calls 0x00b5f950). Retail's linker merged
// this instantiation with the identical EA::AutoRefCount<IWinText>::operator= that SPUIPropertyEditor.cpp defines;
// it compiles to retail's bytes at that address.
template <class T> __declspec(noinline) SerRef<T>& SerRef<T>::operator=(T* p)
{
    T* old = mp;
    if (p != old) {
        if (p) p->AddRef();
        mp = p;
        if (old) old->Release();
    }
    return *this;
}
struct RBNodeBase {
    RBNodeBase* mpRight;     // +0
    RBNodeBase* mpLeft;      // +4
    RBNodeBase* mpParent;    // +8
    uint8_t mColor;          // +0xc
};
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* n, rbtree_node_base* anchor); }   // 0x00921880
static __forceinline void RBTreeErase(RBNodeBase* n, RBNodeBase* anchor) { eastl::RBTreeErase((eastl::rbtree_node_base*)n, (eastl::rbtree_node_base*)anchor); }
struct RBIter {
    RBNodeBase* mpNode;
    RBIter() : mpNode(0) {}
    explicit RBIter(RBNodeBase* p) : mpNode(p) {}
    RBIter(const RBIter& x) : mpNode(x.mpNode) {}
};
struct RBInsertResult {
    RBNodeBase* mpNode;
    bool mbInserted;
    RBInsertResult() : mpNode(0), mbInserted(false) {}
};
struct true_type { };
struct RBMapBase {
    uint32_t mCompare;         // +0
    RBNodeBase mAnchor;        // +4
    uint32_t mnSize;           // +0x14
    uint32_t mAllocator;       // +0x18
    RBMapBase() : mAnchor() { mAnchor.mpRight = &mAnchor; mAnchor.mpLeft = &mAnchor; mAnchor.mpParent = 0; mAnchor.mColor = 0; mnSize = 0; }
    RBMapBase(const RBMapBase& x);                    // 0x0069e880
    ~RBMapBase() { ((Tree00d0c930*)this)->Erase((Node00d0c930*)mAnchor.mpParent); }
    __declspec(noalias) RBIter find(const uint32_t& key);  // 0x00e5c780
    RBNodeBase* begin() { return mAnchor.mpLeft; }
    RBNodeBase* end() { return &mAnchor; }
    uint32_t size() const { return mnSize; }
};
struct IDInfo {
    SerRef<ISerObject> mpSerializable;
};
struct IDPair { uint32_t first; IDInfo second; IDPair(uint32_t k) : first(k) {} };
struct IDMap : RBMapBase {
    IDMap() {}
    IDMap(const IDMap& x) : RBMapBase(x) {}
    __declspec(noalias) RBInsertResult DoInsertValue(const IDPair& v, true_type);     // 0x0069e770
    IDInfo& operator[](const uint32_t& key);                       // 0x0069eb60
    RBIter erase(RBIter position);
    template <class P> RBInsertResult insert(const P& v) { return DoInsertValue(reinterpret_cast<const IDPair&>(v), true_type()); }
};
struct ClassInfo {
    uint32_t mReadInstanceCount;   // +0
    uint32_t mInstanceCount;       // +4
    IDMap mInstanceIDMap;          // +8
};
struct ClassPair {
    uint32_t first;
    ClassInfo second;
    ClassPair(const uint32_t& k, const ClassInfo& v) : first(k), second(v) {}
};
struct ClassTree : RBMapBase {      // eastl::rbtree under the map: the map's own copy assignment is the implicit one
    ClassTree& operator=(const ClassTree& x);                      // 0x0069f7b0
};
struct ClassMap : ClassTree {
    __declspec(noalias) RBInsertResult DoInsertValue(const ClassPair& v, true_type);   // 0x0069eea0
    RBInsertResult insert(const ClassPair& v) { return DoInsertValue(v, true_type()); }
    RBIter DoInsertValue(RBIter hint, const ClassPair& v, true_type); // 0x0069efb0
    ClassInfo& Subscript(const uint32_t& key);                     // 0x0069f950
    ClassInfo& operator[](const uint32_t& key) { return Subscript(key); }
};
struct ClassNode : RBNodeBase { ClassPair mValue; };
struct IDNode : RBNodeBase { IDPair mValue; };
// eastl::rbtree::erase: unlink and free the entry, return the one after it
inline RBIter IDMap::erase(RBIter position)
{
    const RBIter erased(position);
    --mnSize;
    position.mpNode = (RBNodeBase*)RBTreeIncrement((RBNode*)position.mpNode);
    RBTreeErase(erased.mpNode, &mAnchor);
    static_cast<IDNode*>(erased.mpNode)->mValue.~IDPair();
    operator delete[](erased.mpNode);
    return position;
}
struct SerCOMSerializer;
struct SerICOMSerializer {
    void* vt;                           // +0 (full +8)
    bool mbBusyWritingClassObjects;     // +4 (full +0xc)
    char mAlign0[3];
    ClassMap mClassIDMapForWriting;     // +8 (full +0x10)
    ClassMap mClassIDMap;               // +0x24 (full +0x2c)
    int mTotalSerializableCount;        // +0x40 (full +0x48)
    uint8_t mbClassObjectsLoaded;       // +0x44
    uint8_t mbClassObjectsSaved;        // +0x45
    char mAlign1[2];
    EA::AutoRefCount<SP::cIObjectDatabase> mpDatabase;   // +0x48 (full +0x50)
    char mTail[0x14];

    bool SaveClassObjects();                                           // 0x0069fb90
    int WriteSerializableObject(SerStream* s, ISerObject* obj);        // 0x006a05f0
    int ReadSerializableObject(SerStream* s, ISerObject** out, char deep); // 0x006a06a0
};
struct SerCOMSerializer {
    void* vt0;                          // +0
    int mRefCount;                      // +4
    SerICOMSerializer mI;               // +8

    SerCOMSerializer(struct ObjectDatabaseImpl* owner);                // 0x0069f840
    bool onGetSPSerializable(ISerObject** out, uint32_t id, uint32_t classID); // 0x0069e9e0
    bool onSetSPSerializable(ISerObject* obj, uint32_t id, uint32_t classID);  // 0x006a0110
    bool loadSingleObject(ISerObject* obj, uint32_t id, uint32_t classID);     // 0x006a0360
};
// Every class has one record: the record type is the class id. The class table is a record of its own type.
static const uint32_t kRecordInstance = SP::cICOMSerializer::kRecordGroupID_Default;
static const uint32_t kClassTableType = SP::cICOMSerializer::kRecordTypeID_Classes;
#define FULL(p) (reinterpret_cast<SerCOMSerializer*>(reinterpret_cast<char*>(p) - 8))
struct Database;
struct IUnk { virtual void AddRef(); virtual void Release(); };
struct DatabaseRef {
    char* mp;
    DatabaseRef() : mp(0) {}
    ~DatabaseRef() { if (mp) reinterpret_cast<IUnk*>(mp + 4)->Release(); }
    void Assign(char* p) {
        char* old = mp;
        if (p != old) {
            if (p) reinterpret_cast<IUnk*>(p + 4)->AddRef();
            mp = p;
            if (old) reinterpret_cast<IUnk*>(old + 4)->Release();
        }
    }
};
struct SerializerRef {
    IUnk* mp;
    SerializerRef() : mp(0) {}
    ~SerializerRef() { if (mp) mp->Release(); }
    void Assign(IUnk* p) {
        IUnk* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
    }
};
struct ObjectDatabaseImpl {
    void* vt0; void* vt4; void* vt8;
    long mDbRefCount;               // +0xc
    void* vt10;
    int mRefCount;                  // +0x14
    DatabaseRef mpDatabase;         // +0x18
    SerializerRef mpCOMSerializer;  // +0x1c
    float mfPercentageCompletion0To100; // +0x20
    ObjectDatabaseImpl(Database* database); // 0x0069fa60
};
// ---- items of slice s0069f950 end

// ---- items of slice s0069d980 begin
namespace SP {
class cISerializableObject;
struct ObjectDatabaseOStreamInterface {
    void* vtable;
    void* mpRecord;
    void* mpDatabase;
    bool mbOK;

    int WriteSerializableObject(const cISerializableObject* object);
};
}
// ---- items of slice s0069d980 end

// ---- items of slice s0069dc60 begin
struct SerializeInner {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2(); virtual void slot_3();
    virtual void slot_4(); virtual void slot_5(); virtual void slot_6(); virtual void slot_7();
    virtual void slot_8(); virtual void slot_9(); virtual void slot_10(); virtual void slot_11();
    virtual void slot_12(); virtual void slot_13();
    virtual bool Eval(void* a, void* b); // +0x38
};
struct SerializeSub {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2();
    virtual void slot_3(); virtual void slot_4(); virtual void slot_5();
    virtual SerializeInner* Get(); // +0x18
};
struct SerializeCond {
    uint32_t mField00;    // +0x00
    SerializeSub* mpSub;  // +0x04
    uint32_t mField08;    // +0x08
    uint8_t mFlag0c;      // +0x0c

    int Check(void* a, void* b);
};
// ---- items of slice s0069dc60 end

// @ 0x0069d1d0
bool C2a::f(int, int)
{ flag = 0; return false; }

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual int s13(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual int s13(int, int);
};

// @ 0x0069d210
extern "C" bool __fastcall FUN_0069d210(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1016;
    int v_l1024[256];
    int t1017;
    int t1025;
    bool t1028;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)(t1000);
    if (t1000 >= (int)1024) {
        t1007 = (int)(t1000);
        t1008 = (int)((unsigned int)(t1007) >> (int)10);
        t1009 = (int)(t1008);
        t1010 = (int)(t1009 << (int)10);
        t1011 = (int)(t1000 - t1010);
        t1013 = (int)(t1004 + (int)8);
        t1005 = (int)(t1011);
        do {
            t1016 = (int)((int)&v_l1024);
            t1017 = (int)(t1013);
            t1000 = (int)((il2c_vc0*)(t1017))->s13((int)(t1016), (int)((int)1024));
            t1008 = (int)(t1008 - (int)1);
        } while (t1008 != (int)0);
    }
    if (t1005 > (int)0) {
        t1025 = (int)((int)&v_l1024);
        t1000 = (int)((il2c_vc1*)((t1004 + (int)(8))))->s13((int)(t1025), (int)(t1005));
    }
    t1028 = *(bool*)((char*)(t1004) + 12);
    return t1028;
}

// @ 0x0069d280
bool C2b::g(int, int)
{ flag = 0; return false; }

// @ 0x0069d2c0
void __stdcall CloseIStream(void* p)
{
    ((void(__thiscall*)(void*))(*(void***)p)[0x14 / 4])(p);
}

// @ 0x0069d2f0
void C5::setProgress(float v)
{
    if (v < 0.0f)
        v = 0.0f;
    else if (v > 100.0f)
        v = 100.0f;
    if (v > mfProgress)
        mfProgress = v;
}

// @ 0x0069d360
VP C6::asInterface(int iid)
{
    if (iid != (int)0xee3f516e)
        return 0;
    return (reinterpret_cast<char*>(this) - 4) ? this : 0;
}

// @ 0x0069d3c0
int C7::Release()
{
    long* p = &mRefCount;
    long n = _InterlockedDecrement(p);
    if (n == 0) {
        _InterlockedExchange(p, 1);
        void* owner = reinterpret_cast<char*>(this) - 4;
        if (owner)
            ((void(__thiscall*)(void*, int))(*(void***)owner)[0])(owner, 1);
    }
    return static_cast<int>(n);
}

// @ 0x0069d3f0
int EA::ResourceMan::Database::GetRefCount()
{
    return static_cast<int>(_InterlockedExchangeAdd(reinterpret_cast<long*>(&mRefCount), 0));
}

// @ 0x0069d480
bool Holder::Reset()
{
    if (p10 && p0c)
        ((void(__thiscall*)(void*))(*(void***)p0c)[0x24 / 4])(p0c);
    void* q = p0c;
    if (q) {
        p0c = 0;
        ((void(__thiscall*)(void*))(*(void***)q)[8 / 4])(q);
    }
    void* r = p10;
    if (r) {
        p10 = 0;
        ((void(__thiscall*)(void*))(*(void***)r)[4 / 4])(r);
    }
    return flag = true;
}

// @ 0x0069d4d0
bool Holder::valid()
{
    return p0c != 0 && p10 != 0;
}

struct RefCountBase_69d4f0 {
    virtual ~RefCountBase_69d4f0() {}
    int mRefCount;
};
struct IObjectDatabaseIStream_69d4f0 {
    virtual int ReadSerializableObject(void** out, bool deep) = 0;
};
struct COMSerializer_69d4f0 {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2();
    virtual void slot_3(); virtual void slot_4(); virtual void slot_5();
    virtual void slot_6(); virtual void slot_7(); virtual void slot_8();
    virtual bool ReadSerializableObject(IObjectDatabaseIStream_69d4f0& stream, void** out, bool deep); // +0x24
};
struct ObjectDatabase_69d4f0 {
    virtual void slot_0(); virtual void slot_1(); virtual void slot_2();
    virtual void slot_3(); virtual void slot_4();
    virtual COMSerializer_69d4f0* GetCOMSerializer(); // +0x14
};
struct ObjectDatabaseIStream_69d4f0 : RefCountBase_69d4f0, IObjectDatabaseIStream_69d4f0 {
    unsigned char mbOK;                 // +0xc (IStream + 4)
    void* mReserved8;                   // +0x10 (IStream + 8)
    void* mpRecord;                     // +0x14 (IStream + 0xc)
    ObjectDatabase_69d4f0* mpDatabase;  // +0x18 (IStream + 0x10)
    virtual int ReadSerializableObject(void** out, bool deep);
};

// @ 0x0069d4f0
int ObjectDatabaseIStream_69d4f0::ReadSerializableObject(void** out, bool deep)
{
    COMSerializer_69d4f0* serializer = mpDatabase->GetCOMSerializer();
    int r = mbOK && serializer->ReadSerializableObject(*this, out, deep);
    mbOK = static_cast<unsigned char>(r);
    return r;
}

namespace EA { namespace IO {
inline bool ReadUint16(IStream* stream, uint16_t* value, int endian) { return ReadUint16(stream, value, 1, endian); }
inline bool ReadUint32(IStream* stream, uint32_t* value, int endian) { return ReadInt32(stream, reinterpret_cast<int32_t*>(value), 1, endian); }
} }
static inline void* GetVariantData(EA::Variant& v)
{
    if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) return v.mPointer.mpData;
    if (v.mTypeId != EA::Variant::kTypeUndefined) return &v;
    return 0;
}
static const EA::COM::InterfaceId kIIDUnknown32 = (EA::COM::InterfaceId)0xee3f516e;

// @ 0x0069d540
bool SP::cObjectDatabaseIStream::ReadVariant(EA::Variant& v)
{
    bool isPlainValue;
    mbOK = mbOK && EA::IO::ReadBool8(mpRecord->GetStream(), &isPlainValue);
    if (isPlainValue) {
        mbOK = mbOK && ::ReadVariant(mpRecord->GetStream(), &v, 0);
    } else {
        if (v.mTypeId != EA::Variant::kTypeUndefined)
            v = EA::Variant();
        v.mTypeId = EA::Variant::kTypeIUnknown32;
        mbOK = mbOK && EA::IO::ReadUint16(mpRecord->GetStream(), &v.mFlags, 0);
        if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfPointerPtr)) {
            mbOK = mbOK && EA::IO::ReadUint32(mpRecord->GetStream(), &v.mPointer.mElementCount, 0);
            mbOK = mbOK && EA::IO::ReadUint32(mpRecord->GetStream(), &v.mPointer.mElementSize, 0);
            v.mPointer.mpData = operator new[](v.mPointer.mElementSize * v.mPointer.mElementCount, kName_PointerPtr, 0, 0, 0, 0);
            void** objects = static_cast<void**>(GetVariantData(v));
            for (uint32_t i = 0; i < v.mPointer.mElementCount && mbOK; i++)
                mbOK = mbOK && ReadSerializableObject(kIIDUnknown32, &objects[i], false);
        } else if (v.mFlags & EA::Variant::kfRawPointer) {
            mbOK = mbOK && EA::IO::ReadUint32(mpRecord->GetStream(), &v.mPointer.mElementCount, 0);
            mbOK = mbOK && EA::IO::ReadUint32(mpRecord->GetStream(), &v.mPointer.mElementSize, 0);
            mbOK = mbOK && ReadSerializableObject(kIIDUnknown32, &v.mPointer.mpData, false);
        } else {
            mbOK = false;
        }
    }
    return mbOK;
}

// @ 0x0069d830
void C830::f(int a, int b)
{
    void* pi = ((void*(__thiscall*)(void*))(*(void***)p0c)[0x18 / 4])(p0c);
    int r = ((int(__thiscall*)(void*, int, int))(*(void***)pi)[0x30 / 4])(pi, a, b);
    flag = (unsigned char)(r == b);
}

// @ 0x0069d8e0
bool HeldBase::Reset()
{
    if (p8 && p4)
        ((void(__thiscall*)(void*))(*(void***)p4)[0x24 / 4])(p4);
    void* q = p4;
    if (q) {
        p4 = 0;
        ((void(__thiscall*)(void*))(*(void***)q)[8 / 4])(q);
    }
    void* r = p8;
    if (r) {
        p8 = 0;
        ((void(__thiscall*)(void*))(*(void***)r)[4 / 4])(r);
    }
    return flag = true;
}

// @ 0x0069d930
bool HeldBase::valid()
{
    return p4 != 0 && p8 != 0;
}

// @ 0x0069d950
void C950::emit(void* p)
{
    void* u = 0;
    if (p)
        u = ((void*(__thiscall*)(void*, int))(*(void***)p)[0xc / 4])(p, 0x179c807);
    ((void(__thiscall*)(void*, void*))(*(void***)this)[0x2c / 4])(this, u);
}

// @ 0x0069d980
namespace SP {
int ObjectDatabaseOStreamInterface::WriteSerializableObject(const cISerializableObject* object)
{
    if (mbOK) {
        void* stream = reinterpret_cast<char*>(this) - 8
            ? this : 0;
        __assume(stream != 0);
        void* writer = ((void* (__thiscall*)(void*))
            (*(void***)mpDatabase)[0x14 / 4])(mpDatabase);
        if (((bool (__thiscall*)(void*, void*, const cISerializableObject*))
            (*(void***)writer)[0x20 / 4])(writer, stream, object)) {
            mbOK = 1;
            return 1;
        }
        mbOK = 0;
        return 0;
    }
    mbOK = 0;
    return 0;
}
}  // namespace SP

namespace EA { namespace IO {
inline bool WriteBool8(IStream* stream, bool value)
{
    const uint8_t byte = (uint8_t)(value ? 1 : 0);
    return StreamWrite(stream, &byte, 1);
}
inline bool WriteUint16(IStream* stream, uint16_t value, int endian) { return WriteUint16(stream, &value, 1, endian); }
inline bool WriteUint32(IStream* stream, uint32_t value, int endian) { return WriteUint32(stream, &value, 1, endian); }
inline bool ReadInt32(IStream* stream, int32_t& value, int endian) { return ReadInt32(stream, &value, 1, endian); }
} }

// Where a variant keeps its value: behind its pointer, or in the variant itself; null for an undefined one.
static inline const void* GetVariantData(const EA::Variant& v)
{
    if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer)) return v.mPointer.mpData;
    if (v.mTypeId != EA::Variant::kTypeUndefined) return &v;
    return 0;
}


// @ 0x0069d9d0
bool SP::cObjectDatabaseOStream::WriteVariant(const EA::Variant& v)
{
    const bool isPlainValue = v.mTypeId != EA::Variant::kTypeIUnknown32;
    mbOK = mbOK && EA::IO::WriteBool8(mpRecord->GetStream(), isPlainValue);
    if (isPlainValue) {
        mbOK = mbOK && ::WriteVariant(mpRecord->GetStream(), const_cast<EA::Variant*>(&v), 0);
    } else {
        mbOK = mbOK && EA::IO::WriteUint16(mpRecord->GetStream(), v.mFlags, 0);
        if (v.mFlags & (EA::Variant::kfCArray | EA::Variant::kfPointerPtr)) {
            mbOK = mbOK && EA::IO::WriteUint32(mpRecord->GetStream(), v.mPointer.mElementCount, 0);
            mbOK = mbOK && EA::IO::WriteUint32(mpRecord->GetStream(), v.mPointer.mElementSize, 0);
            EA::COM::IUnknown32* const* objects = static_cast<EA::COM::IUnknown32* const*>(GetVariantData(v));
            for (uint32_t i = 0; i < v.mPointer.mElementCount && mbOK; i++) {
                EA::COM::IUnknown32* object = objects[i];
                void* unknown = object ? object->AsInterface(kIIDUnknown32) : 0;
                mbOK = mbOK && WriteSerializableObject(static_cast<const EA::COM::IUnknown32*>(unknown));
            }
        } else if (v.mFlags & EA::Variant::kfRawPointer) {
            mbOK = mbOK && EA::IO::WriteUint32(mpRecord->GetStream(), v.mPointer.mElementCount, 0);
            mbOK = mbOK && EA::IO::WriteUint32(mpRecord->GetStream(), v.mPointer.mElementSize, 0);
            EA::COM::IUnknown32* object = const_cast<EA::COM::IUnknown32*>(static_cast<const EA::COM::IUnknown32*>(GetVariantData(v)));
            void* unknown = object ? object->AsInterface(kIIDUnknown32) : 0;
            mbOK = mbOK && WriteSerializableObject(static_cast<const EA::COM::IUnknown32*>(unknown));
        } else {
            mbOK = false;
        }
    }
    return mbOK;
}

// @ 0x0069dc60
int SerializeCond::Check(void* a, void* b)
{
    int r = mFlag0c && mpSub->Get()->Eval(a, b);
    mFlag0c = r;
    return r;
}

// @ 0x0069dca0
cObjectDatabaseObj::~cObjectDatabaseObj()
{
    IObjectDatabaseRel* q = p1c.mp;
    if (q) {
        p1c.mp = 0;
        q->Release();
    }
}

// @ 0x0069ddc0
int Cddc0::get()
{
    void* o = p14;
    if (o)
        return ((int(__thiscall*)(void*))(*(void***)o)[0x20 / 4])(o);
    return 0;
}

// @ 0x0069dea0
char Cdea0::get()
{
    void* o = p1c;
    if (o)
        return ((char(__thiscall*)(void*))(*(void***)o)[0x1c / 4])(o);
    return 0;
}

// @ 0x0069ded0
char Cded0::flush()
{
    ((void(__thiscall*)(void*))(*(void***)this)[0x1c / 4])(this);
    void* q = p18;
    if (q) {
        p18 = 0;
        ((void(__thiscall*)(void*))(*(void***)q)[4 / 4])(q);
    }
    char r = ((char(__thiscall*)(void*))(*(void***)p14)[8 / 4])(p14);
    void* s = p14;
    if (s) {
        p14 = 0;
        void* s4 = (char*)s + 4;
        ((void(__thiscall*)(void*))(*(void***)s4)[4 / 4])(s4);
    }
    return r;
}

// @ 0x0069df20
bool SP::cObjectDatabase::Open(bool read, bool)
{
    mfPercentageCompletion0To100 = 0.0f;
    int mode = (read == 0) + 1;
    if (mpDatabase->Open(mode, 4, false)) {
        if (((bool(__thiscall*)(void*, void*, int))(*(void***)mpCOMSerializer.get())[0x10 / 4])(mpCOMSerializer.get(), this, mode))
            return true;
    }
    EA::ResourceMan::Database* database = this;
    if (database->GetAccessFlags())
        database->Close();
    return false;
}

// @ 0x0069df90
bool Cdf90::ok()
{
    bool c1 = true;
    if (!((char(__thiscall*)(void*))(*(void***)p18)[0x14 / 4])(p18)) {
        c1 = false;
        _ReadWriteBarrier();
    }
    if (!((char(__thiscall*)(void*))(*(void***)p14)[0x1c / 4])(p14)) {
        _ReadWriteBarrier();
        return false;
    }
    return c1;
}

// @ 0x0069dfc0
bool Cdfc0::bind(void* p, int)
{
    if (p) {
        void* pi = ((void*(__thiscall*)(void*))(*(void***)p)[0x10 / 4])(p);
        int r = ((int(__thiscall*)(void*))(*(void***)pi)[0x20 / 4])(pi);
        if (r) {
            void* old = p48;
            if (p != old) {
                ((void(__thiscall*)(void*))(*(void***)p)[0])(p);
                p48 = p;
                if (old)
                    ((void(__thiscall*)(void*))(*(void***)old)[4 / 4])(old);
            }
            return true;
        }
    }
    return false;
}

// @ 0x0069e040
C_e040* C_e040::Ctor()
{
    p4 = 0;
    p8 = g_vtbl_1408550;
    _ReadWriteBarrier();
    p0 = g_vtbl_14085dc;
    p8 = g_vtbl_1408598;
    flag = 1;
    p10 = 0;
    p14 = 0;
    p18 = 0;
    return this;
}

// @ 0x0069e090
bool S_e090::bind(Held* p, int x)
{
    if (!Ready()) return false;
    if (p) {
        Held* old = p10;
        if (p != old) {
            p->AddRef();
            p10 = p;
            if (old) old->Release();
        }
        PiBind* b = p10->GetBinder();
        Tmp8Ref tmp;
        if (b->Bind(x, &tmp, 1, 6, 1, 0))
            slot.Attach(&tmp);
    }
    return flag = slot.p != 0;
}

// @ 0x0069e170
char S_e170::create(void* p, void** pp, int x)
{
    *pp = 0;
    Own4Ref tmp;
    char ok = Fetch(&tmp, x);
    if (ok) {
        if (tmp.p) {
            void* r = tmp.p->Make(p);
            if (r) {
                tmp.p->AddRef();
                *pp = r;
            }
        }
    }
    return ok;
}

// @ 0x0069e210
ValidationHolder* ValidationHolder::Ctor()
{
    p4 = 0;
    p8 = g_vtbl_14085f0;
    _ReadWriteBarrier();
    p0 = g_vtbl_1408668;
    p8 = g_vtbl_140862c;
    p0c = 0;
    p10 = 0;
    flag = 1;
    return this;
}

// @ 0x0069e260
bool S_e260::bind(Held* p, int a, char b)
{
    if (!Ready()) return false;
    if (p) {
        Held* old = p8;
        if (p != old) {
            p->AddRef();
            p8 = p;
            if (old) old->Release();
        }
        PiBind* bd = p8->GetBinder();
        Tmp8Ref tmp;
        if (bd->Bind(a, &tmp, 2, 4, 1, 0)) {
            slot.Attach(&tmp);
            int v;
            if (b) v = 0;
            else v = slot.p->Get()->Value();
            slot.p->Get()->Put(v, 0);
        }
    }
    return flag = slot.p != 0;
}

// ---- items moved from slice s0069e3a0: cObjDB stream/key members begin
typedef void (__thiscall *VFn0)(void*);
extern "C" void EASTL_allocator_deallocate(void* p);   // 0x00f47380
struct ReleaseGuard {
    void* p;
    ReleaseGuard(void* q) : p(q) { if (q) ((VFn0)(*(void***)q)[4 / 4])(q); }
    ~ReleaseGuard() { ((VFn0)(*(void***)p)[8 / 4])(p); }
};
struct IStreamSub_0069e3a0 {
    virtual void AddRef(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool Open(void* db, int a);            // +0x10
};
struct IStreamObj_0069e3a0 {
    VP vt0;                 // +0
    int mRefCount;          // +4
    VP vt8;                 // +8
    unsigned char mb0c;     // +0xc
    char pad0d[3];
    void* p10;
    void* p14;
    void* p18;
    IStreamObj_0069e3a0()
    {
        mRefCount = 0;
        *(VP volatile*)&vt8 = g_vtbl_1408550;
        vt0 = g_vtbl_14085dc;
        vt8 = g_vtbl_1408598;
        mb0c = 1;
        p10 = 0;
        p14 = 0;
        p18 = 0;
    }
};
struct OStreamSub_0069e470 {
    virtual void AddRef(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool Open(void* db, int a, int b);     // +0x10
};
struct OStreamObj_0069e470 {
    VP vt0;                 // +0
    int mRefCount;          // +4
    VP vt8;                 // +8
    void* p0c;
    void* p10;
    unsigned char mb14;     // +0x14
    char pad15[3];
    OStreamObj_0069e470()
    {
        mRefCount = 0;
        *(VP volatile*)&vt8 = g_vtbl_14085f0;
        vt0 = g_vtbl_1408668;
        vt8 = g_vtbl_140862c;
        p0c = 0;
        p10 = 0;
        mb14 = 1;
    }
};
struct ResKey { int a, b, c; };
// eastl::find defined in this TU (noinline) so cl keeps the vector bounds in registers in HasKey
__declspec(noinline) ResKey* FindKey_s0069e5d0(ResKey* first, ResKey* last, const ResKey* key)  // 0x00ac0d80
{
    for (; first != last; ++first)
        if (first->a == key->a && first->b == key->b && first->c == key->c)
            break;
    return first;
}
struct KeyVec {
    ResKey* b; ResKey* e; ResKey* c; void* a0; void* a1;
    KeyVec() : b(0), e(0), c(0) {}
    ~KeyVec() { if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b); }
};
struct cObjDB {
    char pad0[0x18];
    void** mpDatabase;      // +0x18
    bool OpenIStream(int a, void** out);
    bool OpenOStream(int a, void** out, int b);
    bool HasKey(const ResKey* key);
};

// @ 0x0069e3a0
bool cObjDB::OpenIStream(int a, void** out)
{
    *out = 0;
    IStreamObj_0069e3a0* p = new (operator new[](0x1c, "App", 0, 0, 0, 0)) IStreamObj_0069e3a0;
    ReleaseGuard g(p);
    IStreamSub_0069e3a0* sub = (IStreamSub_0069e3a0*)&p->vt8;
    if (sub->Open(this, a)) {
        *out = sub;
        sub->AddRef();
    }
    return *out != 0;
}

// @ 0x0069e470
bool cObjDB::OpenOStream(int a, void** out, int b)
{
    *out = 0;
    OStreamObj_0069e470* p = new (operator new[](0x18, "App", 0, 0, 0, 0)) OStreamObj_0069e470;
    ReleaseGuard g(p);
    OStreamSub_0069e470* sub = (OStreamSub_0069e470*)&p->vt8;
    if (sub->Open(this, a, b)) {
        *out = sub;
        sub->AddRef();
    }
    return *out != 0;
}

// @ 0x0069e5d0
bool cObjDB::HasKey(const ResKey* key)
{
    KeyVec v;
    void* db = mpDatabase;
    ((void(__thiscall*)(void*, KeyVec*, int))(*(void***)db)[0x30 / 4])(db, &v, 0);
    return FindKey_s0069e5d0(v.b, v.e, key) != v.e;
}
// ---- items moved from slice s0069e3a0: cObjDB stream/key members end

struct ObjectDatabasePairCopy {
    int key;
    void* obj;
    ObjectDatabasePairCopy(const P550& src) : key(src.key), obj(src.obj) {
        if (obj)
            ((void(__thiscall*)(void*))(*(void***)obj)[0])(obj);
    }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
};

// @ 0x0069e550
RBNode* Tree::AllocA(P550* src)
{
    RBNode* n = (RBNode*)operator new[](0x18, "App", 0, 0, kEastlAllocH, 0xd1);
    new ((char*)n + 0x10) ObjectDatabasePairCopy(*src);
    return n;
}

// @ 0x0069e6c0
RBNode* Tree::CloneTree(RBNode* pNode, RBNode* pParent)
{
    RBNode* pNew = AllocA((P550*)((char*)pNode + 0x10));
    pNew->mpNodeLeft = 0;
    pNew->mpNodeRight = 0;
    pNew->mpNodeParent = pParent;
    pNew->mColor = pNode->mColor;
    if (pNode->mpNodeLeft)
        pNew->mpNodeLeft = CloneTree(pNode->mpNodeLeft, pNew);
    RBNode* pPrev = pNew;
    for (RBNode* p = pNode->mpNodeRight; p; p = p->mpNodeRight) {
        RBNode* pNodeNew = AllocA((P550*)((char*)p + 0x10));
        pNodeNew->mpNodeLeft = 0;
        pNodeNew->mpNodeRight = 0;
        pNodeNew->mpNodeParent = pPrev;
        pNodeNew->mColor = p->mColor;
        pPrev->mpNodeRight = pNodeNew;
        if (p->mpNodeLeft)
            pNodeNew->mpNodeLeft = CloneTree(p->mpNodeLeft, pNodeNew);
        pPrev = pNodeNew;
    }
    return pNew;
}

inline Iter_s0069eb60 Tree::insert_s0069eb60(Iter_s0069eb60 pos, IDPair_s0069eb60* v) { Iter_s0069eb60 r; InsertHint_s0069eb60(&r, pos, v, Tag_s0069eb60()); return r; }

// @ 0x0069eb60
void* Tree::IndexID(const unsigned* key)
{
    RBNode* lb = (RBNode*)&mpNodeLeft;
    RBNode* cur = mpNodeParent;
    while (cur) {
        if (*(unsigned*)((char*)cur + 0x10) >= *key) {
            lb = cur;
            cur = cur->mpNodeRight;
        } else {
            cur = cur->mpNodeLeft;
        }
    }
    if (lb == (RBNode*)&mpNodeLeft || *key < *(unsigned*)((char*)lb + 0x10)) {
        AR_s0069eb60 tmp;
        IDPair_s0069eb60 v(*key, tmp);
        Iter_s0069eb60 r = insert_s0069eb60(Iter_s0069eb60(lb), &v);
        __assume(v.second.p == 0);
        __assume(tmp.p == 0);
        lb = r.n;
    }
    return (char*)lb + 0x14;
}

static inline bool operator==(const RBIter& a, const RBIter& b) { return a.mpNode == b.mpNode; }
static inline bool operator!=(const RBIter& a, const RBIter& b) { return a.mpNode != b.mpNode; }

// The pair put into the new id-map entry, with an empty reference. DoInsertValue never writes its argument, so
// the reference is still null when the pair is destroyed.
struct EmptyPair_0069e9e0 {
    uint32_t first;
    SerRef<ISerObject> second;
    EmptyPair_0069e9e0(uint32_t k, const SerRef<ISerObject>& v) : first(k), second(v) {}
    ~EmptyPair_0069e9e0() { __assume(second.mp == 0); }
};

// @ 0x0069e9e0
bool SerCOMSerializer::onGetSPSerializable(ISerObject** out, uint32_t instanceID, uint32_t classID)
{
    *out = 0;
    RBIter classIt = mI.mClassIDMap.find(classID);
    if (classIt != RBIter(mI.mClassIDMap.end())) {
        ClassNode* classNode = (ClassNode*)classIt.mpNode;
        IDMap& instances = classNode->mValue.second.mInstanceIDMap;
        RBIter idIt = instances.find(instanceID);
        if (idIt == RBIter(classNode->mValue.second.mInstanceIDMap.end())) {
            void* factory = FUN_00920090();
            *out = (ISerObject*)((void*(__thiscall*)(void*, unsigned, int, int, int))(*(void***)factory)[0x20 / 4])(factory, classID, 0x179c807, 0, 0);
            if (!*out)
                return false;
            RBInsertResult r = instances.insert(EmptyPair_0069e9e0(instanceID, SerRef<ISerObject>()));
            ++classNode->mValue.second.mInstanceCount;
            ++mI.mTotalSerializableCount;
            ((IDNode*)r.mpNode)->mValue.second.mpSerializable = *out;
        } else {
            *out = ((IDNode*)idIt.mpNode)->mValue.second.mpSerializable.mp;
        }
        (*out)->AddRef();
        return true;
    }
    return false;
}
unsigned int CRC32(unsigned char const *, int, unsigned int, bool);

struct il2c_vc0_s0069ec20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1_s0069ec20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc2_s0069ec20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc3_s0069ec20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc4_s0069ec20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc5_s0069ec20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
// @ 0x0069ec20
bool F_ec20::f(StreamIO* io, unsigned index, unsigned* outCRC)
{
    int x8;
    bool t1003 = false;
    if ((unsigned int)index <= 1000000) {
        *(int*)&(x8) = ((int)((il2c_vc1_s0069ec20*)((int)((il2c_vc0_s0069ec20*)io)->s6()))->s9(0));
        ((D_004c0410*)((int)((int)this + 84)))->FUN_004c0410((int)(((int)((int)index + 1))));
        int t1030 = (int)((il2c_vc2_s0069ec20*)io)->s6();
        int t1033 = *(int*)((char*)(((int)((int)this + 84))));
        if (((int)((il2c_vc3_s0069ec20*)t1030)->s12(t1033, (int)index)) != 0) {
            *(unsigned char*)((char*)*(int*)((char*)(((int)((int)this + 84)))) + (int)index) = (unsigned char)t1003;
            int t1041 = *(int*)((char*)(((int)((int)this + 84))));
            int t1045 = (int)outCRC;
            *(int*)t1045 = (int)CRC32((unsigned char const *)t1041, (int)index, (unsigned int)(-1), true);
            t1003 = true;
        }
        ((il2c_vc5_s0069ec20*)((int)((il2c_vc4_s0069ec20*)io)->s6()))->s10((int)x8, 0);
    }
    return t1003;
}

struct ObjectDatabaseMapCopy {
    int a;
    int b;
    int c;
    RBMapBase map;
    ObjectDatabaseMapCopy(const P_ecc0& src)
        : a(src.a), b(src.b), c(src.c),
          map(*(const RBMapBase*)src.rest) {}
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
};

// @ 0x0069ecc0
RBNode* Tree::AllocB(P_ecc0* src)
{
    RBNode* n = (RBNode*)operator new[](0x38, "App", 0, 0, kEastlAllocH, 0xd1);
    new ((char*)n + 0x10) ObjectDatabaseMapCopy(*src);
    return n;
}

// @ 0x0069edb0
RBNode* Tree::CopyB(RBNode* pNode, RBNode* pParent)
{
    RBNode* pNew = AllocB((P_ecc0*)((char*)pNode + 0x10));
    pNew->mpNodeLeft = 0;
    pNew->mpNodeRight = 0;
    pNew->mpNodeParent = pParent;
    pNew->mColor = pNode->mColor;
    if (pNode->mpNodeLeft)
        pNew->mpNodeLeft = CopyB(pNode->mpNodeLeft, pNew);
    RBNode* pPrev = pNew;
    for (RBNode* p = pNode->mpNodeRight; p; p = p->mpNodeRight) {
        RBNode* pNodeNew = AllocB((P_ecc0*)((char*)p + 0x10));
        pNodeNew->mpNodeLeft = 0;
        pNodeNew->mpNodeRight = 0;
        pNodeNew->mpNodeParent = pPrev;
        pNodeNew->mColor = p->mColor;
        pPrev->mpNodeRight = pNodeNew;
        if (p->mpNodeLeft)
            pNodeNew->mpNodeLeft = CopyB(p->mpNodeLeft, pNodeNew);
        pPrev = pNodeNew;
    }
    return pNew;
}

struct ClassTreeNode : RBNodeBase {
    ClassPair mValue; // node+0x10; nested instance-ID map at node+0x1c
};

// @ 0x0069ee60
void Tree::Nuke(RBNode* pNode)
{
    while (pNode) {
        Nuke(pNode->mpNodeLeft);
        RBNode* pRight = pNode->mpNodeRight;
        reinterpret_cast<ClassTreeNode*>(pNode)->mValue.~ClassPair();
        operator delete[](pNode);
        pNode = pRight;
    }
}

// @ 0x0069f0b0
CComSerObj::~CComSerObj()
{
    void* a = p54;
    if (a && *(int*)((char*)a - 4))
        operator delete[](a);
    if (p50)
        ((void(__thiscall*)(void*))(*(void***)p50)[4 / 4])(p50);
}

inline void Tree::Clear()
{
    Nuke(mpNodeParent);
    RBNode* anchor = reinterpret_cast<RBNode*>(&mpNodeLeft);
    mpNodeRight = anchor;
    mpNodeParent = 0;
    mColor = 0;
    mnSize = 0;
    mpNodeLeft = anchor;
}
struct DatabaseReference {
    virtual void AddRef();
    virtual void Release();
};

// ---- items moved from slice s0069e3a0: LoadClassObjects begin
struct RBNode_0069f1d0 { RBNode_0069f1d0* l; RBNode_0069f1d0* r; RBNode_0069f1d0* par; unsigned char col; char p3[3]; };
struct IDMap_0069f1d0 {      // eastl::map<uint, cIDInfo>, 0x1c bytes
    void* pad;
    RBNode_0069f1d0 mAnchor;
    unsigned size; int p18;
    IDMap_0069f1d0() : mAnchor() { Reset(); }
    void Reset() { mAnchor.l = &mAnchor; mAnchor.r = &mAnchor; mAnchor.par = 0; mAnchor.col = 0; size = 0; }
    IDMap_0069f1d0(const IDMap_0069f1d0& o);   // 0x0069e880
    ~IDMap_0069f1d0() { NukeSubtree(mAnchor.par); }
    void NukeSubtree(RBNode_0069f1d0* root) { ((Tree00d0c930*)this)->Erase((Node00d0c930*)root); }  // 0x00d0c930
};
struct ClassInfo_0069f1d0 { unsigned read, inst; IDMap_0069f1d0 map; };
struct ClassPair_0069f1d0 {  // pair<const uint, cClassInfo>
    unsigned first; unsigned read, inst; IDMap_0069f1d0 map;
    ClassPair_0069f1d0(unsigned k, const ClassInfo_0069f1d0& c) : first(k), read(c.read), inst(c.inst), map(c.map) {}
};
struct IterBool_0069f1d0 { void* it; bool ok; };
struct Tree_0069f1d0 {
    void* pad;
    RBNode_0069f1d0* l; RBNode_0069f1d0* r; RBNode_0069f1d0* par; unsigned char col; char p3[3];
    unsigned size; int p18;
    void* InsertClass_0069f1d0(IterBool_0069f1d0* out, ClassPair_0069f1d0* v, void* t); // 0x0069eea0
};
struct CS8_0069f1d0 {
    char pad0[0x24];
    Tree_0069f1d0 t2;               // +0x24 (real +0x2c) mClassIDMap
    int mMode;                      // +0x40
    unsigned char loaded;           // +0x44 (real +0x4c)
    char pad1[3];
    void* db;                       // +0x48 (real +0x50) cObjectDatabase
    struct IRecordSource_0069f1d0* Database() const { return (struct IRecordSource_0069f1d0*)db; }
    void AddClass(unsigned classID, IterBool_0069f1d0& result);
    bool LoadClassObjects(void* progress);
};
struct LoadSerializer_0069f1d0 {
    __declspec(noalias) bool f(void** out, unsigned instanceID, unsigned classID); // 0x0069e9e0
};
struct ResourceKey_0069f1d0 {
    unsigned mGroup, mInstance, mType;
    ResourceKey_0069f1d0(unsigned group, unsigned instance, unsigned type) : mGroup(group), mInstance(instance), mType(type) {}
};
struct Stream_0069f1d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int GetSize();                                  // +0x1c
    virtual void v8();
    virtual int GetPosition(int type);                      // +0x24
    virtual void SetPosition(int position, int type);       // +0x28
};
struct Record_0069f1d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream_0069f1d0* GetStream();                   // +0x18
};
struct ResourceObject_0069f1d0 {
    virtual void AddRef();
    virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Read(ResourceObject_0069f1d0* resource);   // +0x14
    virtual void v6();
    virtual bool Close();                                   // +0x1c
    virtual Record_0069f1d0* GetRecord();                   // +0x20
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Open(void* progress);                      // +0x40
};
struct IRecordSource_0069f1d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual bool OpenRecord(const ResourceKey_0069f1d0* key, ResourceObject_0069f1d0** out);   // +0x18
    virtual bool CloseRecord(ResourceObject_0069f1d0* resource);   // +0x1c
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetProgress(float percent);                // +0x38
};
struct ResourceRef_0069f1d0 {
    ResourceObject_0069f1d0* mpObject;
    ResourceRef_0069f1d0() : mpObject(0) {}
    ~ResourceRef_0069f1d0() { if (mpObject) mpObject->Release(); }
    ResourceObject_0069f1d0* operator->() const { return mpObject; }
    ResourceObject_0069f1d0** AsOutParam()
    {
        if (ResourceObject_0069f1d0* const old = mpObject) {
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct ClassCount_0069f1d0 { unsigned mInstances; unsigned mRead; };
struct ClassNode_0069f1d0 : RBNode_0069f1d0 {
    unsigned mClassID;                                      // +0x10
    ClassCount_0069f1d0 mCounts;                            // +0x14
};
struct InsertTag_0069f1d0 { bool mbValue; };
static inline void ReadInt32_0069f1d0(Record_0069f1d0* record, void* value)
{
    EA::IO::IStream* const stream = (EA::IO::IStream*)record->GetStream();
    EA::IO::ReadInt32(stream, (int32_t*)value, 1, 0);
}
template <class T> static inline const T& Min_0069f1d0(const T& a, const T& b) { return b < a ? b : a; }

__forceinline void CS8_0069f1d0::AddClass(unsigned classID, IterBool_0069f1d0& result)
{
    ClassInfo_0069f1d0 info;
    ClassPair_0069f1d0 value(classID, info);
    InsertTag_0069f1d0 tag = { false };
    t2.InsertClass_0069f1d0(&result, &value, *(void**)&tag);
}

// @ 0x0069f1d0
bool CS8_0069f1d0::LoadClassObjects(void* progress)
{
    bool ok = false;
    if (!loaded) {
        ResourceRef_0069f1d0 index;
        const ResourceKey_0069f1d0 indexKey(0x0179d304, 0x0179d310, 0);
        if (Database()->OpenRecord(&indexKey, &index.mpObject)) {
            index->Open(progress);
            ok = true;
            {
            int version, count, third;
            ReadInt32_0069f1d0(index->GetRecord(), &version);
            ReadInt32_0069f1d0(index->GetRecord(), &count);
            ReadInt32_0069f1d0(index->GetRecord(), &third);
            if (version != 1) {
                ok = false;
            } else {
                while (count--) {
                    unsigned classID;
                    ReadInt32_0069f1d0(index->GetRecord(), &classID);
                    IterBool_0069f1d0 result;
                    AddClass(classID, result);
                    ClassCount_0069f1d0& counts = ((ClassNode_0069f1d0*)result.it)->mCounts;
                    ReadInt32_0069f1d0(index->GetRecord(), &counts.mInstances);
                    counts.mRead = 0;
                }
            }
            if (!index->Close())
                ok = false;
            }
            if (!Database()->CloseRecord(index.mpObject)) {
                ok = false;
            } else if (ok) {
                ResourceRef_0069f1d0 resource;
                ResourceKey_0069f1d0 key(0x0179d304, 0x0179d310, 0);
                const unsigned total = t2.size;
                unsigned index2 = 0;
                for (ClassNode_0069f1d0* node = (ClassNode_0069f1d0*)t2.r; node != (ClassNode_0069f1d0*)&t2.l; node = (ClassNode_0069f1d0*)RBTreeIncrement((RBNode*)node), ++index2) {
                    const unsigned classID = node->mClassID;
                    key = ResourceKey_0069f1d0(0x0179d304, classID, 0);
                    if (Database()->OpenRecord(&key, resource.AsOutParam())) {
                        resource->Open(progress);
                        Record_0069f1d0* const record = resource->GetRecord();
                        unsigned left = node->mCounts.mInstances;
                        if (left >= kMaxCRCDataLength) {
                            ok = false;
                        } else {
                            while (left--) {
                                const int start = record->GetStream()->GetPosition(0);
                                unsigned length;
                                ReadInt32_0069f1d0(resource->GetRecord(), &length);
                                if (length > (unsigned)(record->GetStream()->GetSize() + start)) {
                                    ok = false;
                                    break;
                                }
                                unsigned expectedCRC;
                                ReadInt32_0069f1d0(resource->GetRecord(), &expectedCRC);
                                const unsigned size = Min_0069f1d0(length - 8, kMaxCRCDataLength);
                                unsigned crc = 0;
                                bool good = ((F_ec20*)((char*)this - 8))->f((StreamIO*)record, size, &crc);
                                if (good) {
                                    ok = (expectedCRC == crc);
                                    good = ok;
                                }
                                if (good) {
                                    unsigned instanceID;
                                    ReadInt32_0069f1d0(resource->GetRecord(), &instanceID);
                                    ResourceRef_0069f1d0 object;
                                    if (((LoadSerializer_0069f1d0*)((char*)this - 8))->f((void**)&object.mpObject, instanceID, classID)) {
                                        object->Read(resource.mpObject);
                                        if (record->GetStream()->GetPosition(0) != (int)(length + start))
                                            record->GetStream()->SetPosition(length + start, 0);
                                    } else {
                                        record->GetStream()->SetPosition(length + start, 0);
                                    }
                                } else {
                                    record->GetStream()->SetPosition(length + start, 0);
                                    ok = false;
                                    break;
                                }
                            }
                        }
                        if (!Database()->CloseRecord(resource.mpObject))
                            ok = false;
                        if (node->mCounts.mRead != node->mCounts.mInstances)
                            ok = false;
                    }
                    Database()->SetProgress((float)index2 * 100.0f / (float)total);
                }
            }
        }
        loaded = 1;
    }
    return ok;
}
// ---- items moved from slice s0069e3a0: LoadClassObjects end

// @ 0x0069f160
void CComSer::Reset()
{
    flag_c = 0;
    mTree1.Clear();
    mTree2.Clear();
    p48 = 0;
    b4c = 0;
    b4d = 0;
    _ReadWriteBarrier();
    DatabaseReference* previous = static_cast<DatabaseReference*>(p50);
    if (previous) {
        p50 = 0;
        previous->Release();
    }
}

struct CComSerBase0_69f840 {
    virtual ~CComSerBase0_69f840() {}
    int mRefCount;
    CComSerBase0_69f840() : mRefCount(0) {}
};
struct CComSerBase1_69f840 {
    virtual ~CComSerBase1_69f840() {}
    CComSerBase1_69f840() {}
};
struct CComSerVec_69f840 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    CComSerVec_69f840() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~CComSerVec_69f840() {
        if (mpBegin)
            operator delete[](mpBegin);
    }
};
struct CComSerCtor_69f840 : CComSerBase0_69f840, CComSerBase1_69f840 {
    bool mbBusyWritingClassObjects;       // +0x0c
    RBMapBase mClassIDMapForWriting;      // +0x10
    RBMapBase mClassIDMap;                // +0x2c
    int mTotalSerializableCount;          // +0x48
    bool mbClassObjectsLoaded;            // +0x4c
    bool mbClassObjectsSaved;             // +0x4d
    SerRef<IUnk> mpDatabase;              // +0x50
    CComSerVec_69f840 mCRCDataBuffer;     // +0x54

    CComSerCtor_69f840(IUnk* param);
};

// @ 0x0069f840
CComSerCtor_69f840::CComSerCtor_69f840(IUnk* param)
    : mbBusyWritingClassObjects(false),
      mTotalSerializableCount(0),
      mbClassObjectsLoaded(false),
      mbClassObjectsSaved(false)
{
    reinterpret_cast<CComSer*>(this)->Reset();
    mpDatabase.Assign(param);
}

// @ 0x0069f940
int F_eb60::f(int* key)
{
    return 0;
}

// @ 0x0069f950
ClassInfo& ClassMap::Subscript(const uint32_t& key)
{
    // lower_bound
    RBNodeBase* pRangeEnd = &mAnchor;
    RBNodeBase* pCurrent = mAnchor.mpParent;
    while (pCurrent) {
        if (!(((ClassNode*)pCurrent)->mValue.first < key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpLeft;
        } else {
            pCurrent = pCurrent->mpRight;
        }
    }
    if (pRangeEnd == &mAnchor || key < ((ClassNode*)pRangeEnd)->mValue.first) {
        ClassInfo tmp;
        ClassPair value(key, tmp);
        pRangeEnd = DoInsertValue(RBIter(pRangeEnd), value, true_type()).mpNode;
    }
    return ((ClassNode*)pRangeEnd)->mValue.second;
}

struct DatabaseInterface_0069fa60 {
    virtual void Slot0() = 0;
    ~DatabaseInterface_0069fa60();
};
struct UnknownInterface_0069fa60 {
    virtual void Slot0() = 0;
};
struct RefCounted_0069fa60 {
    virtual void AddRef();   // +0x00
    virtual void Release();   // +0x04
    ~RefCounted_0069fa60();
};
struct AtomicInt_0069fa60 {
    volatile long mnValue;
    AtomicInt_0069fa60(long value) { SetValue(value); }
    long SetValue(long value) { return _InterlockedExchange(&mnValue, value); }
};
struct AtomicRefCounted_0069fa60 : UnknownInterface_0069fa60, RefCounted_0069fa60 {
    AtomicInt_0069fa60 mnRefCount;   // +0x08
    virtual void Slot0() = 0;
    virtual void AddRef() = 0;
    AtomicRefCounted_0069fa60() : mnRefCount(0) {}
    ~AtomicRefCounted_0069fa60();
};
struct SimpleRefCounted_0069fa60 {
    virtual void Slot0() = 0;
    int mnRefCount;   // +0x04
    SimpleRefCounted_0069fa60() : mnRefCount(0) {}
    ~SimpleRefCounted_0069fa60();
};
struct SourceDatabase_0069fa60 {
    void* mpVtable;
    RefCounted_0069fa60 mReference;   // +0x04
    void AddRef() { ((IUnk*)&mReference)->AddRef(); }
    void Release() { ((IUnk*)&mReference)->Release(); }
};
struct SerializerBase_0069fa60 {
    virtual void Slot0();
    int mnRefCount;
};
struct SerializerInterface_0069fa60 {
    virtual void AddRef();
    virtual void Release();
};
struct ObjectDatabase_0069fa60;
struct Serializer_0069fa60 : SerializerBase_0069fa60, SerializerInterface_0069fa60 {
    int mData[23];
    Serializer_0069fa60(ObjectDatabase_0069fa60* owner);   // 0x0069f840
};
template <typename T> struct Ref_0069fa60 {
    T* mpObject;
    Ref_0069fa60() : mpObject(0) {}
    ~Ref_0069fa60()
    {
        if (mpObject)
            mpObject->Release();
    }
    Ref_0069fa60& operator=(T* object)
    {
        T* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct ObjectDatabase_0069fa60 : DatabaseInterface_0069fa60, AtomicRefCounted_0069fa60, SimpleRefCounted_0069fa60 {
    Ref_0069fa60<SourceDatabase_0069fa60> mpDatabase;   // +0x18
    Ref_0069fa60<SerializerInterface_0069fa60> mpCOMSerializer;   // +0x1c
    float mfPercentageCompletion0To100;   // +0x20
    virtual void Slot0() = 0;
    virtual void AddRef() = 0;
    ObjectDatabase_0069fa60(SourceDatabase_0069fa60* database);
};
// @ 0x0069fa60
ObjectDatabase_0069fa60::ObjectDatabase_0069fa60(SourceDatabase_0069fa60* database)
    : mfPercentageCompletion0To100(0.0f)
{
    mpCOMSerializer = new ("App", 0, 0, 0, 0) Serializer_0069fa60(this);
    mpDatabase = database;
}

static inline bool GetCRC(SerCOMSerializer* serializer, EA::ResourceMan::Record* record, uint32_t size, uint32_t& crc)
{
    return reinterpret_cast<F_ec20*>(serializer)->f(reinterpret_cast<StreamIO*>(record), size, &crc);
}
static inline void WriteValue(SP::cIObjectDatabaseOStream* stream, const uint32_t& value)
{
    static_cast<ISerializer_s00571f40&>(*stream) << value;
}
static inline RBIter PostIncrement(RBIter& it)
{
    RBIter old(it);
    it.mpNode = (RBNodeBase*)RBTreeIncrement((RBNode*)it.mpNode);
    return old;
}

// @ 0x0069fb90
bool SerICOMSerializer::SaveClassObjects()
{
    if (!mbClassObjectsSaved && (mbClassObjectsLoaded || mClassIDMap.size() != 0)) {
        EA::AutoRefCount<SP::cIObjectDatabaseOStream> stream;
        mbBusyWritingClassObjects = true;
        mClassIDMapForWriting = mClassIDMap;
        int done = 0;
        uint32_t written = 0;
        // writing an object can add others to the map, so go on until every one is written
        while (done != mTotalSerializableCount) {
            RBIter classIt(mClassIDMapForWriting.begin());
            while (classIt.mpNode != mClassIDMapForWriting.end()) {
                ClassPair& entry = static_cast<ClassNode*>(PostIncrement(classIt).mpNode)->mValue;
                if (entry.second.mInstanceIDMap.size() != 0) {
                    EA::ResourceMan::Key key(kRecordInstance, entry.first, 0);
                                if (mpDatabase->OpenOStream(key, stream.AsPPTypeParam(), false)) {
                        EA::ResourceMan::Record* record = stream->GetRecord();
                        RBIter it(entry.second.mInstanceIDMap.begin());
                        while (it.mpNode != entry.second.mInstanceIDMap.end()) {
                            int start = record->GetStream()->GetPosition(EA::IO::kPositionTypeBegin);
                            RBIter current = PostIncrement(it);
                            IDPair& instance = static_cast<IDNode*>(current.mpNode)->mValue;
                            // size and CRC: filled in once the object is written
                            EA::IO::WriteUint32(stream->GetRecord()->GetStream(), 0, 0);
                            EA::IO::WriteUint32(stream->GetRecord()->GetStream(), 0, 0);
                            EA::IO::WriteUint32(stream->GetRecord()->GetStream(), instance.first, 0);
                            if (instance.second.mpSerializable.mp->Write(stream)) {
                                int end = record->GetStream()->GetPosition(EA::IO::kPositionTypeBegin);
                                uint32_t size = end - start;
                                record->GetStream()->SetPosition(start, EA::IO::kPositionTypeBegin);
                                EA::IO::WriteUint32(stream->GetRecord()->GetStream(), size, 0);
                                record->GetStream()->SetPosition(start + 8, EA::IO::kPositionTypeBegin);
                                const uint32_t crcSize = MinRef<uint32_t>(size - 8, kMaxCRCDataLength);
                                uint32_t crc = 0;
                                GetCRC(FULL(this), record, crcSize, crc);
                                record->GetStream()->SetPosition(start + 4, EA::IO::kPositionTypeBegin);
                                EA::IO::WriteUint32(stream->GetRecord()->GetStream(), crc, 0);
                                record->GetStream()->SetPosition(end, EA::IO::kPositionTypeBegin);
                                written++;
                            } else {
                                record->GetStream()->SetPosition(start, EA::IO::kPositionTypeBegin);
                            }
                            done++;
                            entry.second.mInstanceIDMap.erase(current);
                            if (!stream->IsGood()) {
                                mpDatabase->CloseOStream(stream);
                                return false;
                            }
                        }
                        if (!mpDatabase->CloseOStream(stream)) return false;
                    } else {
                        return false;
                    }
                }
            }
            mpDatabase->SetPercentageCompletion((float)done * 100.0f / (float)mTotalSerializableCount);
        }

        mbBusyWritingClassObjects = false;
        EA::ResourceMan::Key key(kRecordInstance, kClassTableType, 0);
        if (mpDatabase->OpenOStream(key, stream.AsPPTypeParam(), true)) {
            WriteValue(stream, SP::cICOMSerializer::kCurrentVersion);
            WriteValue(stream, mClassIDMap.size());
            WriteValue(stream, written);
            for (RBNodeBase* node = mClassIDMap.begin(); node != mClassIDMap.end(); node = (RBNodeBase*)RBTreeIncrement((RBNode*)node)) {
                const ClassPair& entry = static_cast<ClassNode*>(node)->mValue;
                uint32_t classID = entry.first;
                EA::IO::WriteUint32(stream->GetRecord()->GetStream(), classID, 0);
                EA::IO::WriteUint32(stream->GetRecord()->GetStream(), entry.second.mInstanceCount, 0);
            }
            if (!mpDatabase->CloseOStream(stream) || !stream->IsGood()) return false;
        }
        mbClassObjectsSaved = true;
    }
    return true;
}

static inline ClassInfo& ClassNodeInfo(RBNodeBase* n) { return static_cast<ClassNode*>(n)->mValue.second; }
static inline IDInfo& IDNodeInfo(RBNodeBase* n) { return static_cast<IDNode*>(n)->mValue.second; }

// @ 0x006a0110
bool SerCOMSerializer::onSetSPSerializable(ISerObject* obj, uint32_t id, uint32_t classID)
{
    RBIter it = mI.mClassIDMap.find(classID);
    if (it == RBIter(mI.mClassIDMap.end())) {
        EA::ResourceMan::Key key(kRecordInstance, classID, 0);
        if (mI.mpDatabase->HasKey(key)) {
            mI.mpDatabase->AsDatabase()->DeleteRecord(key);
        }
        RBInsertResult r = mI.mClassIDMap.insert(ClassPair(classID, ClassInfo()));
        it = RBIter(r.mpNode);
        ClassNodeInfo(it.mpNode).mReadInstanceCount = 0;
        ClassNodeInfo(it.mpNode).mInstanceCount = 0;
    }
    ClassInfo& info = ClassNodeInfo(it.mpNode);
    if (info.mInstanceIDMap.find(id) == RBIter(info.mInstanceIDMap.end())) {
        RBInsertResult r2 = info.mInstanceIDMap.insert(EmptyPair_0069e9e0(id, SerRef<ISerObject>()));
        info.mInstanceCount++;
        mI.mTotalSerializableCount++;
        IDNodeInfo(r2.mpNode).mpSerializable.Assign(obj);
        if (mI.mbBusyWritingClassObjects) {
            IDInfo& w = mI.mClassIDMapForWriting.Subscript(classID).mInstanceIDMap[id];
            w.mpSerializable.Assign(IDNodeInfo(r2.mpNode).mpSerializable.mp);
        }
    }
    return true;
}

// @ 0x006a0360
bool SerCOMSerializer::loadSingleObject(ISerObject* obj, uint32_t id, uint32_t classID)
{
    bool ok = false;
    EA::AutoRefCount<SP::cIObjectDatabaseIStream> stream;
    EA::ResourceMan::Key key(kRecordInstance, kClassTableType, 0);
    ClassInfo& info = mI.mClassIDMap[classID];
    key = EA::ResourceMan::Key(kRecordInstance, classID, 0);
    if (mI.mpDatabase->OpenIStream(key, stream.AsPPTypeParam())) {
        EA::ResourceMan::Record* record = stream->GetRecord();
        uint32_t remaining = info.mReadInstanceCount;
        if (remaining < 1000000) {
            while (remaining != 0) {
                --remaining;
                int start = record->GetStream()->GetPosition(EA::IO::kPositionTypeBegin);
                int size;
                EA::IO::ReadInt32(stream->GetRecord()->GetStream(), size, 0);
                if ((uint32_t)size > (uint32_t)(record->GetStream()->GetSize() + start)) {
                    ok = false;
                    break;
                }
                int storedCRC;
                EA::IO::ReadInt32(stream->GetRecord()->GetStream(), storedCRC, 0);
                const uint32_t crcSize = MinRef<uint32_t>(size - 8, kMaxCRCDataLength);
                uint32_t crc = 0;
                ok = GetCRC(this, record, crcSize, crc);
                if (ok) ok = (uint32_t)storedCRC == crc;
                if (ok) {
                    int storedID;
                    EA::IO::ReadInt32(stream->GetRecord()->GetStream(), storedID, 0);
                    if ((uint32_t)storedID == id) {
                        ok = obj->Read(stream);
                        if (ok) record->GetStream()->GetPosition(EA::IO::kPositionTypeBegin);
                        break;
                    }
                    record->GetStream()->SetPosition(start + size, EA::IO::kPositionTypeBegin);
                } else {
                    record->GetStream()->SetPosition(start + size, EA::IO::kPositionTypeBegin);
                    ok = false;
                    break;
                }
            }
        } else {
            ok = false;
        }
        if (!mI.mpDatabase->CloseIStream(stream)) ok = false;
        if (info.mInstanceCount != info.mReadInstanceCount) ok = false;
    } else {
        ok = false;
    }
    return ok;
}

// @ 0x006a05f0
int SerICOMSerializer::WriteSerializableObject(SerStream* s, ISerObject* obj)
{
    if (mpDatabase != 0) {
        EA::IO::IStream* io = s->GetIO()->GetRaw();
        uint32_t classID = obj ? obj->GetClassID() : 0;
        uint32_t idv = (uint32_t)obj;
        EA::IO::WriteUint32(io, &idv, 1, 0);
        if (obj) {
            idv = classID;
            EA::IO::WriteUint32(io, &idv, 1, 0);
            if (!FULL(this)->onSetSPSerializable(obj, (uint32_t)obj, classID)) return 0;
        }
        if (s->Flush()) return 1;
    }
    return 0;
}

// @ 0x006a06a0
int SerICOMSerializer::ReadSerializableObject(SerStream* s, ISerObject** out, char deep)
{
    if (mpDatabase != 0) {
        EA::IO::IStream* io = s->GetIO()->GetRaw();
        int id;
        EA::IO::ReadInt32(io, &id, 1, 0);
        if (id != 0) {
            int classID;
            EA::IO::ReadInt32(io, &classID, 1, 0);
            if (!FULL(this)->onGetSPSerializable(out, id, classID)) return 0;
            if (deep) FULL(this)->loadSingleObject(*out, id, classID);
        } else {
            *out = 0;
        }
        if (s->Flush()) return 1;
    }
    return 0;
}

// @ 0x0120d5a0 __unwindfunclet$??0ObjectDatabase_0069fa60@@QAE@PAUSourceDatabase_0069fa60@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0069fa60)
