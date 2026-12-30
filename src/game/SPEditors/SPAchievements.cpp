// src/game/SPEditors/SPAchievements.cpp -- migrated from slice(s) s006783c0, s0067a590, s00679630, s006755c0, s00674640 by tools/migrate/rewrite.py
// Object file: SPEditors/SPAchievements.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_140116c[];

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
#include "EA/Variant.h"
#include "SPEditors/SPUIAssetGridHelpers.h"
#include "Spui/SPUIHelpers.h"

// unnamed retail callees and globals (address in the comment)
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream*, const unsigned int*, unsigned int, int); } }  // 0x0093aa70
char gAchievementsDataSerializer[0x2704];
#include <string.h>
#include <wchar.h>
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include <math.h>
#include "Spui/cUIHints.h"
#include "EA/Messaging/Server.h"
extern "C" void* g_13eb394[];
extern "C" char g_13ec458[];
extern float const kMinusOne;
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char vtbl_cEditorResource[];
extern wchar_t gEmptyString16[];
namespace mig_006775f0 { struct FindCtx; }
namespace mig_006775f0 { struct RefObj; }
namespace mig_006775f0 { struct Slot; }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsUint32(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x004af210
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0*, unsigned int, bool&);  // 0x00407190
struct SpUIntVector;
namespace EA {
namespace CallbackSystem {
struct Callback {  // defined in UTFSpore_Win32/EACallback.cpp
    bool Cancel();  // 0x00929c60
}; } }
void operator delete[](void*);  // 0x00f47380
struct UIWindowInterface;
extern "C" float* SPUIHelpers_GetBoundingScreenRect_00808d20(float*, UIWindowInterface*, char) throw(...);  // 0x00808d20
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
using SP::cVarListSerializer;
#pragma intrinsic(strlen, wcscmp, wcslen)

// ---- items of slice s00674640 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj { void** vt; };
typedef void   (__thiscall *FnV3ipi)(void*, void*, int, void*);
typedef void*  (__thiscall *FnVp0)(void*);
void WriteIntVal(int* io, int v) {
    int* o = (int*)((FnVp0)((VObj*)io)->vt[0x20 / 4])(io);
    void* w = (void*)((FnVp0)((VObj*)o)->vt[0x18 / 4])(o);
    EA::IO::WriteUint32((EA::IO::IStream*)w, (const unsigned int*)&v, 1, 0);
}
struct CVarList {
    char pad[0xc];
    int* mpBegin;  // +0xc
    int* mpEnd;    // +0x10
    void Serialize(int* io);
};
// ---- items of slice s00674640 end

// ---- items of slice s00679630 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void   (__thiscall *FnV3pii)(void*, void*, int, int);
void  __fastcall FUN_00929c60(char* p);
struct CalloutMessageBox {  // defined in Spui/SPUIMessageBox.cpp
    bool sub816990();                               // 0x00816990
    void* sub816ca0();                              // 0x00816ca0
    CalloutMessageBox* ctor816cb0(int owner);       // 0x00816cb0
};
struct ResourceKeyW;
struct cSPUIMessageBoxW { bool Init(const ResourceKeyW* key, bool flag); };  // 0x00817040, Spui/SPUIMessageBox.cpp
struct FixedPtrVec { void Free(); };  // 0x008e2b20, UTFSpore_Win32/Document.cpp
struct RefPtr_s00ac_8d00 { RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00* other); };  // 0x00ac9480
namespace mig_00929a70 {  // defined in UTFSpore_Win32/EACallback.cpp
struct Callback_s00929a70 {
    char pad[0x20];
    virtual ~Callback_s00929a70();                  // 0x00929d50
};
}
namespace mig_00674640 { char __fastcall FUN_006754d0(char* p); }  // 0x006754d0
extern "C" void* EditorModelCache() throw(...);                    // 0x0061df20
namespace SP { namespace Pollen {
class cPollinatorJobHost { public: bool QueueEvent(void* a1, EA::Variant* ev); };  // 0x0061fdb0
}}
namespace eastl {
template <typename T> struct less_s554f20 { char mValue; };
template <typename It, typename T, typename Compare> It lower_bound(It first, It last, const T& value, Compare compare);  // 0x00555a20
}
namespace s00547e90 { struct IntVec_5481d0 { void DoInsertValue(int* pos, const int& value); }; }  // 0x005481d0
struct CopyImpl {  // eastl::copy of the reference-counted range, UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);  // 0x006782c0
};
void  __fastcall FUN_00678f70(char* p);   // = 0x00678f70 (matched in s006783c0)
extern "C" char  __cdecl VisitWindowTreeDepthFirst(void* win, void* fn, void* ctx) throw(...); // 0x00807d30
namespace mig_006775f0 { void  __cdecl SelectWindow(mig_006775f0::RefObj* obj, void* win); } using ::mig_006775f0::SelectWindow;                        // 0x00678370
namespace mig_006775f0 { bool __cdecl FindAllCB(mig_006775f0::RefObj *win, mig_006775f0::FindCtx *ctx); } using ::mig_006775f0::FindAllCB;   // 0x00677f30 visitor
namespace mig_006775f0 { bool __cdecl AcquireSlot(mig_006775f0::RefObj *win, mig_006775f0::Slot *ctx); } using ::mig_006775f0::AcquireSlot;   // 0x00678000 visitor
namespace mig_006775f0 { bool __cdecl AcquireSlotIf(mig_006775f0::RefObj *win, mig_006775f0::Slot *ctx); } using ::mig_006775f0::AcquireSlotIf;   // 0x00678050 visitor
namespace SP { bool GetPropertyAsUint32Array(cPropertyList const*, unsigned int, unsigned int&, unsigned int*&); }
extern "C" char  GetPropertyAsString16() throw(...);   // 0x006a1400  cdecl GetPropertyAsString16(props,key,outStr)
void RecordEvent2(uint32_t a, uint32_t b);  // 0x00435ed0  stdcall KillSetiEffects(key,at)
extern "C" void* GetSystemAT() throw(...);   // 0x00a206f0  cdecl EA::Audio::GetSystemAT
void  FUN_00816a20();   // 0x00816a20  thiscall CalloutMessageBox::Show(self,a,b,f1,f2)
void  FUN_0092a7a0();   // 0x0092a7a0  thiscall Callback::Schedule(self,int)
#define VS(p, n) (((VObj*)(p))->vt[(n) / 4])
typedef void  (__thiscall *TC0)(void*);
typedef void  (__thiscall *TC1p)(void*, void*);
typedef void  (__thiscall *TCuup)(void*, unsigned, unsigned, void**);
typedef void  (__thiscall *TCff)(void*, float, float);
typedef void* (__thiscall *TCp0)(void*);
typedef void* (__thiscall *TCp2i)(void*, int, int);
typedef char  (__thiscall *TCq2)(void*, unsigned, void**);
typedef char  (__thiscall *TCq_pc)(void*, void*, char);
typedef void* (__thiscall *TCp_p)(void*, void*);
struct IRefObj {
    virtual void AddRef();    // vtable +0x00
    virtual void Release();   // vtable +0x04
};
struct RefVec {
    int* mpBegin;      // +0x00
    int* mpEnd;        // +0x04
    int* mpCapacity;   // +0x08
    int  mPad0c;       // +0x0c
    int* mpInline;     // +0x10
    int  mPad14;       // +0x14
    int  mInlineBuf[0x20];  // +0x18 .. +0x98
    void Erase(int* first, int* last);                // 0x00e25bd0
    void Insert(int* pos, void* val);                 // 0x006791a0
    void PushBack(void* val);                         // 0x006794e0
};
struct Str16 {
    unsigned short* mpBegin;    // +0x00
    unsigned short* mpEnd;      // +0x04
    unsigned short* mpCapacity; // +0x08
    int             mPad0c;     // +0x0c
    unsigned short* mpInline;   // +0x10
    unsigned short  mInlineBuf[0x20];  // +0x14 .. +0x54
    Str16 &Assign(wchar_t const *first, wchar_t const *last); // 0x00672750
    void Assign(const unsigned short* s);                                 // 0x00678ff0
};
struct Elem {
    unsigned char mFlag;     // +0x00
    unsigned char mPad01[3];
    unsigned int  mKeyA;     // +0x04
    unsigned int  mKeyB;     // +0x08
    unsigned int  mKeyC;     // +0x0c
    IRefObj*      mpObj10;   // +0x10
    RefVec        mVec;      // +0x14
    IRefObj*      mpRef0;    // +0xac
    IRefObj*      mpRef1;    // +0xb0
    IRefObj*      mpRef2;    // +0xb4
    IRefObj*      mpRef3;    // +0xb8
    float         mX;        // +0xbc
    float         mY;        // +0xc0
    float         mF1;       // +0xc4
    float         mF2;       // +0xc8
    float         mF3;       // +0xcc
    float         mF4;        // +0xd0
    float         mF5;        // +0xd4
    Str16         mStr;      // +0xd8
    unsigned char mByte12c;  // +0x12c
    unsigned char mByte12d;  // +0x12d
    unsigned short mPad12e;
    unsigned int (__cdecl* mpFunc130)(void*); // +0x130
    struct Key12 { int a, b, c; Key12() {} Key12(int x, int y, int z) : a(x), b(y), c(z) {} };
    Elem() {}
    Elem(int a, int b, int c, int d);   // 0x00679080
    Elem(Key12 k, int d);               // 0x00679080
    Elem *CopyFrom(Elem *other);        // 0x00679b40
    Elem* AssignFrom(Elem* other);      // 0x00679c90
};
struct ElemReset {
    unsigned char mFlag;
    unsigned char mPad[0x133];
    ElemReset(Elem::Key12 k, int d);                         // 0x00679080
    ~ElemReset() { FUN_00678f70((char*)this); }             // 0x00678f70
    __forceinline ElemReset& operator=(const ElemReset& other) throw() { ((Elem*)this)->AssignFrom((Elem*)&other); return *this; }    // 0x00679c90
};
struct CbSub_s0067_9630 {
    unsigned int mPad[9];
    void Schedule(int a); // 0x0092a7a0  EA::CallbackSystem::Callback::Schedule
};  // 0x24 bytes
struct Container {
    void*          mpVt00;   // +0x00
    unsigned int   mRef04;   // +0x04
    void*          mpVt08;   // +0x08
    void*          mpVt0c;   // +0x0c
    unsigned int   pad10;    // +0x10
    int* mpBlockBegin;       // +0x14
    int* mpCur;              // +0x18
    int* mpCurBlock;         // +0x1c
    int* mpCurBlockEnd;      // +0x20
    int* mpBlockEnd;         // +0x24
    int* mpEnd;              // +0x28
    unsigned int pad2c[4];   // +0x2c .. +0x3b
    Elem mElem;              // +0x3c
    unsigned int pad170[0xc];// +0x170 .. +0x19f
    unsigned char mByte1a0;  // +0x1a0
    unsigned char mByte1a1;  // +0x1a1
    unsigned char pad1a2[2];
    unsigned int pad1a4[4];  // +0x1a4 .. +0x1b3
    CbSub_s0067_9630 mCb1b4;            // +0x1b4
    CbSub_s0067_9630 mCb1d8;            // +0x1d8
    CbSub_s0067_9630 mCb1fc;            // +0x1fc
    void GrowPush(Elem* other);      // 0x00679ff0
    char Process(Elem* local);   // 0x00679e50
    void Shutdown();             // 0x0067a090
    char ModifyBool(Elem* elem); // 0x00679630
    char Update(Elem* elem);     // 0x0067a1b0
};
struct VisitCtx { IRefObj* mpResult; unsigned char mFlag; char pad[3]; };
struct ModifyCtx { void* mpObj; void* mpOut; };
struct StrLocal { unsigned short* mpBegin; unsigned short* mpEnd; unsigned short* mpCapacity; };
// ---- items of slice s00679630 end

// ---- items of slice s0067a590 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace UTFWin { class IWindowMgr; extern "C" IWindowMgr* GetManager_00957f30(); }}  // 0x00957f30
extern "C" void* __cdecl CursorManager_0067caf0() throw(...);
static inline void** VT(void* p) { return *(void***)p; }
struct HM590_s67aaf0;
struct Elem134 {
    char data[0x134];
    Elem134(Elem134* src) { ((Elem*)this)->CopyFrom((Elem*)src); }   // 679b40
    ~Elem134() { FUN_00678f70((char*)this); }   // 678f70
};
struct Sub10 {
    char p0[8];
    Elem134* begin;          // +8  (abs +0x18)
    char p1[0xc];
    Elem134* end;            // +0x18 (abs +0x28)
    void Release();          // 6792f0 (forwards)
};
struct Sub1fc {
    void method(int);        // 92a7a0
};
struct HM590_s67aaf0 {
    char pad0[0x10];
    Sub10 sub;               // +0x10
    char pad1[0x1cc];
    void Start();            // 67a120
    bool Check(Elem134*);    // 67a1b0
    void possibly(char a, char b);
};
struct C_a590_fwd {
};
struct C_a120_h {
    void f_67a120();
};
struct C_a6a0 {
    bool handle(int msg, void* data);
};
struct Proc {
    virtual bool Evaluate(int conditionID) = 0;
};
struct VecU {
    int* begin;   // +0
    int* end;     // +4
};
struct C_af {
    char pad0[0xc];
    Proc** pbegin;   // +0xc
    Proc** pend;     // +0x10
    bool Any(VecU* v);
    bool Check(void* a);
};
bool C_af::Any(VecU* v)
{
    unsigned n = (unsigned)(v->end - v->begin) >> 2;
    for (unsigned i = 0; i < n; ++i) {
        if (pend != pbegin) {
            Proc* p = *(pend - 1);
            if (p->Evaluate(v->begin[i]))
                return false;
        }
    }
    return true;
}
bool C_af::Check(void* a)
{
    char* b = (char*)a;
    if (!((cUIHints*)this)->All((HintConditionVector *)((SpUIntVector*)((VecU*)(b + 0xc)))))
        return false;
    if (((*(int*)(b + 0x24) - *(int*)(b + 0x20)) & 0xfffffffc) != 0
        && !Any((VecU*)(b + 0x20)))
        return false;
    if (((*(int*)(b + 0x38) - *(int*)(b + 0x34)) & 0xfffffffc) != 0
        && ((cUIHints*)this)->All((HintConditionVector *)((SpUIntVector*)((VecU*)(b + 0x34)))))
        return false;
    return true;
}
struct Pt2 {
    float x, y;
    Pt2() {}
    Pt2(float a, float b) : x(a), y(b) {}
    Pt2(const Pt2& o) : x(o.x), y(o.y) {}
    Pt2& operator=(const Pt2& o) { x = o.x; y = o.y; return *this; }
};
struct HMsg {
    int d0, d4;
    int type;      // +0x8
    float px, py;  // +0xc
    int d14, d18;
};
struct HitParent {
virtual void hp0();
virtual void hp1();
virtual void hp2();
virtual void hp3();
virtual void hp4();
virtual void hp5();
virtual void hp6();
virtual void hp7();
virtual void hp8();
virtual void hp9();
virtual void hp10();
virtual void hp11();
virtual void hp12();
virtual void hp13();
virtual void hp14();
virtual void hp15();
virtual void hp16();
    virtual void* HitTest(Pt2* pt);   // +0x44
};
struct HintWin {
virtual void wa0();
virtual void wa1();
virtual void wa2();
virtual void wa3();
virtual void wa4();
    virtual HitParent* GetParent();   // +0x14
virtual void wb0();
virtual void wb1();
virtual void wb2();
virtual void wb3();
virtual void wb4();
virtual void wb5();
virtual void wb6();
virtual void wb7();
virtual void wb8();
virtual void wb9();
virtual void wb10();
virtual void wb11();
virtual void wb12();
virtual void wb13();
virtual void wb14();
virtual void wb15();
virtual void wb16();
virtual void wb17();
virtual void wb18();
virtual void wb19();
virtual void wb20();
virtual void wb21();
virtual void wb22();
virtual void wb23();
virtual void wb24();
virtual void wb25();
virtual void wb26();
virtual void wb27();
virtual void wb28();
virtual void wb29();
virtual void wb30();
virtual void wb31();
virtual void wb32();
virtual void wb33();
virtual void wb34();
virtual void wb35();
virtual void wb36();
virtual void wb37();
virtual void wb38();
virtual void wb39();
virtual void wb40();
virtual void wb41();
    virtual Pt2 ToLocal(Pt2 pt);      // +0xc0
};
struct WinMgr {
virtual void ma0();
virtual void ma1();
virtual void ma2();
virtual void ma3();
virtual void ma4();
virtual void ma5();
    virtual void Send(int a, int b, HMsg* m);   // +0x18
virtual void mb0();
virtual void mb1();
virtual void mb2();
virtual void mb3();
virtual void mb4();
virtual void mb5();
virtual void mb6();
virtual void mb7();
virtual void mb8();
virtual void mb9();
virtual void mb10();
virtual void mb11();
virtual void mb12();
virtual void mb13();
virtual void mb14();
virtual void mb15();
virtual void mb16();
virtual void mb17();
virtual void mb18();
virtual void mb19();
virtual void mb20();
virtual void mb21();
virtual void mb22();
virtual void mb23();
virtual void mb24();
    virtual char IsModal(void* w);    // +0x80
};
struct CbSub {
};
struct HM6e0 {
    char pad0[0xec];
    void* p_ec;          // +0xec
    char padF0[0x199 - 0xf0];
    char b199;           // +0x199
    char pad19a[0x1f4 - 0x19a];
    CbSub sub1f4;        // +0x1f4
    bool handle(HintWin* win, HMsg* msg);
};
// ---- items of slice s0067a590 end

// ---- items of slice s006755c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gpEmptyBucketArray[2];   // 0x0154DF28
struct HashInsertResult {
    void* mpNode;     // +0x00
    void* mpBucket;   // +0x04
    char  mbInserted; // +0x08
};
struct UIntHashTable {
    char     mPad00[4];       // +0x00  use_first/equal_to/hash/mod_range_hashing
    void**   mpBucketArray;   // +0x04
    uint32_t mnBucketCount;   // +0x08
    uint32_t mnElementCount;  // +0x0c
    float    mfMaxLoadFactor; // +0x10
    float    mfGrowthFactor;  // +0x14
    uint32_t mnNextResize;    // +0x18
    char     mAllocator[4];   // +0x1c

    void DoFreeNodes(void** pNodeArray, uint32_t n);   // 0x006B6570
    void rehash(uint32_t nNewBucketCount);             // 0x00675650
    // Returns pResult (the original leaves it in eax) - 0x006758A0
    HashInsertResult* DoInsertValue(HashInsertResult* pResult, const uint32_t* pKey, bool bHint);

    // eastl::hashtable default construction (the allocator member is left as-is).
    void init()
    {
        mfMaxLoadFactor = 1.0f;
        mfGrowthFactor  = 2.0f;
        mnElementCount  = 0;
        mnNextResize    = 0;
        mnBucketCount   = 1;
        mpBucketArray   = &gpEmptyBucketArray[0];
    }

    void reset()
    {
        mnBucketCount  = 1;
        mpBucketArray  = &gpEmptyBucketArray[0];
        mnElementCount = 0;
        mnNextResize   = 0;
    }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~UIntHashTable()
    {
        clear();
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};
struct FourHashMaps {
    UIntHashTable m0;   // +0x00
    UIntHashTable m1;   // +0x20
    UIntHashTable m2;   // +0x40
    UIntHashTable m3;   // +0x60
    ~FourHashMaps();
};
struct IPropStream {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void* GetStream();                                 // +0x18
};
struct IPropWriter {
    virtual bool Begin(const wchar_t* pName);                  // +0x00
    virtual bool End(const wchar_t* pName);                    // +0x04
    virtual bool Attr(const wchar_t* pName, const wchar_t* pValue);  // +0x08
    virtual bool Text(const wchar_t* pText);                   // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void NextEntry();                                  // +0x1c
    virtual IPropStream* GetWriter();                          // +0x20
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual bool ReadProp(void* pData, int nSize);             // +0x38
};
struct tIdVector_s00d0_3a40 {
    uint32_t* mpBegin;   // +0x00
    uint32_t* mpEnd;     // +0x04
    uint32_t* mpCap;     // +0x08
    void DoInsertValue(uint32_t* pPos, const uint32_t* pValue) {   // 0x005481D0
        ((s00547e90::IntVec_5481d0*)this)->DoInsertValue((int*)pPos, *(const int*)pValue);
    }
};
struct SubjectA {
    void*        mpVtbl0;    // +0x00
    void*        mpVtbl1;    // +0x04
    uint32_t     mu08;       // +0x08
    uint32_t     mu0c;       // +0x0c  block freed with EAFree
    uint32_t     mu10;       // +0x10
    uint32_t     mu14;       // +0x14
    uint32_t     mu18;       // +0x18  untouched by the constructor
    uint32_t     mu1c;       // +0x1c
    uint32_t     mu20;       // +0x20
    uint32_t     mu24;       // +0x24  block freed with EAFree
    uint32_t     mu28;       // +0x28
    uint32_t     mu2c;       // +0x2c
    uint32_t     mu30;       // +0x30  untouched by the constructor
    uint32_t     mu34;       // +0x34
    uint32_t     mu38;       // +0x38
    FourHashMaps mMaps;      // +0x3c
    SubjectA* Ctor();        // 0x00675D70
};
struct VObject {
    virtual void v0();   // +0x00
    virtual void v1();   // +0x04
    virtual void v2();   // +0x08
};
struct SubjectB {
    void*        mpVtbl;  // +0x00
    VObject*     mp04;    // +0x04
    VObject*     mp08;    // +0x08
    void*        mp0c;    // +0x0c  block freed with EAFree
    uint32_t     mu10;    // +0x10
    uint32_t     mu14;    // +0x14
    uint32_t     mu18;    // +0x18  untouched by the constructor
    uint32_t     mu1c;    // +0x1c
    uint32_t     mu20;    // +0x20
    char         mb24;    // +0x24
    char         mPad25[3];
    FourHashMaps mMaps;   // +0x28
};
// ---- items of slice s006755c0 end

// ---- items of slice s006783c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt, atan2, fabs)
void __fastcall FUN_006792f0(char* p);   // 0x006792f0
void __fastcall FUN_0067a120(char* p);   // 0x0067a120
typedef void (__thiscall *FnV1)(void*);
// ---- items of slice s006783c0 end

inline void Sub10::Release() { FUN_006792f0((char*)this); }
inline void HM590_s67aaf0::Start() { FUN_0067a120((char*)this); }
inline void C_a120_h::f_67a120() { FUN_0067a120((char*)this); }
inline bool HM590_s67aaf0::Check(Elem134* elem) { return ((Container*)this)->Update((Elem*)elem) != 0; }

// @ 0x006751a0
void __stdcall FUN_006751a0(void* a, void* b)
{
    void* pm = SP::PropertyManager();
    ((FnV3ipi)((VObj*)pm)->vt[0x2c / 4])(pm, a, 0x5befd27, b);
}


struct AchievementWriter {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void* GetSink(); // +0x18
};
struct AchievementStream {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual AchievementWriter* GetWriter(); // +0x20
};
// @ 0x00675260
void CVarList::Serialize(int* io)
{
    AchievementStream* stream = reinterpret_cast<AchievementStream*>(io);
    int value;
    {
        AchievementWriter* __restrict writer = stream->GetWriter();
        value = 1;
        void* sink = writer->GetSink();
        EA::IO::WriteUint32((EA::IO::IStream*)sink, (const unsigned int*)&value, 1, 0);
    }
    int count = ((char*)mpEnd - (char*)mpBegin) >> 4;
    {
        AchievementWriter* __restrict writer = stream->GetWriter();
        value = count;
        void* sink = writer->GetSink();
        EA::IO::WriteUint32((EA::IO::IStream*)sink, (const unsigned int*)&value, 1, 0);
    }
    int* p = mpBegin;
    int* end = mpEnd;
    for (; p != end; p += 4) {
        {
            AchievementWriter* __restrict writer = stream->GetWriter();
            value = p[0];
            void* sink = writer->GetSink();
            EA::IO::WriteUint32((EA::IO::IStream*)sink, (const unsigned int*)&value, 1, 0);
        }
        {
            AchievementWriter* __restrict writer = stream->GetWriter();
            value = p[2];
            void* sink = writer->GetSink();
            EA::IO::WriteUint32((EA::IO::IStream*)sink, (const unsigned int*)&value, 1, 0);
        }
    }
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gAchievementsDataSerializer),
        SP::cVarListSerializer::kSignature);
    serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(io));
}

// @ 0x00675370
extern "C" int __fastcall FUN_00675370(char* p) throw(...)
{
    if (p[0x24] == 0) return *(int*)(p + 8) + 0x3c;
    return (int)(p + 0x28);
}

// @ 0x00675390
const char* __stdcall FUN_00675390(int) { return "achievement_test [-give <guid>] || [[-guid <accumulator guid>] [-bits <bitfield>]] || [-cheater] || -ui"; }

// @ 0x00675cc0
FourHashMaps::~FourHashMaps()
{}

struct Object_00675d70 {
    virtual void Slot0() = 0;
};
struct Counted_00675d70 {
    int mnRefCount;   // +0x08
    Counted_00675d70() : mnRefCount(0) {}
    virtual ~Counted_00675d70() {}
};
extern void* g_154df28;   // 0x0154df28 (shared empty bucket array)
struct MapPolicy_00675d70 {
    float mMaxLoad;
    float mGrowth;
    int mNextResize;
    MapPolicy_00675d70(float load = 1.0f) : mMaxLoad(load), mGrowth(2.0f), mNextResize(0) {}
};
struct MapTable_00675d70 {
    int mPad;
    void** mBuckets;        // +0x04
    int mBucketCount;       // +0x08
    int mElementCount;      // +0x0c
    MapPolicy_00675d70 mPolicy;   // +0x10
    int mAllocator;         // +0x1c
    MapTable_00675d70() : mBucketCount(0), mElementCount(0), mPolicy() { Reset(); }
    void Reset()
    {
        mBucketCount = 1;
        mBuckets = (void**)&g_154df28;
        mElementCount = 0;
        mPolicy.mNextResize = 0;
    }
};
struct MapList_00675d70 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    MapList_00675d70() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct AchievementMaps_00675d70 : Object_00675d70, Counted_00675d70 {
    MapList_00675d70 m0c;   // +0x0c
    int pad18[3];   // +0x18
    MapList_00675d70 m24;   // +0x24
    int pad30[3];   // +0x30
    MapTable_00675d70 m3c;   // +0x3c
    MapTable_00675d70 m5c;   // +0x5c
    MapTable_00675d70 m7c;   // +0x7c
    MapTable_00675d70 m9c;   // +0x9c
    AchievementMaps_00675d70();
    virtual ~AchievementMaps_00675d70();
};
// @ 0x00675d70
AchievementMaps_00675d70::AchievementMaps_00675d70()
{
}

struct Policy_006763e0 {
    float mMaxLoad;
    float mGrowth;
    int mNextResize;
    Policy_006763e0(float load = 1.0f) : mMaxLoad(load), mGrowth(2.0f), mNextResize(0) {}
};
struct Table_006763e0 {
    int mPad;
    void** mBuckets;        // +0x04
    int mBucketCount;       // +0x08
    int mElementCount;      // +0x0c
    Policy_006763e0 mPolicy;   // +0x10
    int mAllocator;         // +0x1c
    Table_006763e0() : mBucketCount(0), mElementCount(0), mPolicy() { Reset(); }
    void Reset()
    {
        mBucketCount = 1;
        mBuckets = (void**)&g_154df28;
        mElementCount = 0;
        mPolicy.mNextResize = 0;
    }
};
struct Vector_006763e0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    Vector_006763e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct AchievementsObject_006763e0 {
    virtual void Slot0() = 0;
};
struct Achievements_006763e0 : AchievementsObject_006763e0 {
    Vector_006763e0 mList;   // +0x04
    int m10;   // +0x10
    int m14;   // +0x14
    char pad18[0xc];   // +0x18
    bool m24;   // +0x24
    Table_006763e0 mMap0;   // +0x28
    Table_006763e0 mMap1;   // +0x48
    Table_006763e0 mMap2;   // +0x68
    Table_006763e0 mMap3;   // +0x88
    Achievements_006763e0();
    virtual void Slot0() = 0;
};
// @ 0x006763e0
Achievements_006763e0::Achievements_006763e0()
    : m10(0),
      m14(0),
      m24(false)
{
}

// @ 0x00676490
void* __fastcall FUN_00676490(SubjectB* pThis, int, int nFlags)
{
    pThis->mpVtbl = (void*)g_140116c;
    pThis->mMaps.~FourHashMaps();
    if (pThis->mp0c != 0)
        operator delete[](pThis->mp0c);
    if (pThis->mp08 != 0)
        pThis->mp08->v1();
    if (pThis->mp04 != 0)
        pThis->mp04->v2();
    pThis->mpVtbl = (void*)((char*)g_13eb394);
    if ((nFlags & 1) != 0)
        operator delete[](pThis);
    return pThis;
}

// @ 0x006764f0
void* __fastcall FUN_006764f0(SubjectA* pThis, int, int nFlags)
{
    pThis->mMaps.~FourHashMaps();
    if (pThis->mu24 != 0)
        operator delete[]((void*)pThis->mu24);
    if (pThis->mu0c != 0)
        operator delete[]((void*)pThis->mu0c);
    pThis->mpVtbl1 = (void*)((char*)kRefCountBaseVtbl);
    pThis->mpVtbl0 = (void*)vtbl_cEditorResource;
    if ((nFlags & 1) != 0)
        operator delete[](pThis);
    return pThis;
}

// @ 0x00676540
void __cdecl FUN_00676540(IPropWriter* pWriter, tIdVector_s00d0_3a40* pVec)
{
    {
        uint32_t* first = pVec->mpBegin;
        uint32_t* last = pVec->mpEnd;
        memcpy(first, last, (unsigned int)((char*)pVec->mpEnd - (char*)last));
        pVec->mpEnd -= (last - first);
    }

    uint32_t nCount = 0;
    {
        EA::IO::IStream* pStream = (EA::IO::IStream*)(pWriter->GetWriter()->GetStream());
        EA::IO::ReadInt32(pStream, (int*)&nCount, 1, 0);
    }
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nValue;
        {
            EA::IO::IStream* pStream = (EA::IO::IStream*)(pWriter->GetWriter()->GetStream());
            EA::IO::ReadInt32(pStream, (int*)&nValue, 1, 0);
        }
        pWriter->NextEntry();

        // eastl::lower_bound over the sorted list.
        uint32_t* pInsert = pVec->mpBegin;
        int       nLen    = (int)(pVec->mpEnd - pInsert);
        while (nLen > 0) {
            int nHalf = nLen >> 1;
            uint32_t* pMid = pInsert + nHalf;
            if (*pMid < nValue) {
                pInsert = pMid + 1;
                nLen -= nHalf + 1;
            } else {
                nLen = nHalf;
            }
        }
        if (pInsert == pVec->mpEnd || nValue < *pInsert) {
            uint32_t* pEnd = pVec->mpEnd;
            if (pInsert == pEnd && pEnd != pVec->mpCap) {
                uint32_t* pSlot = pVec->mpEnd++;
                if (pSlot)
                    *pSlot = nValue;
            } else {
                pVec->DoInsertValue(pInsert, &nValue);
            }
        }
    }
    pWriter->NextEntry();
}

// ---- items of slice s00676660 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cAchievementsRec_00676e90 {
    unsigned f0 : 1;
    unsigned f1 : 1;
    unsigned fpad : 6;
    unsigned f8 : 3;
    unsigned frest : 21;
    int value;
    int threshold;
    cAchievementsRec_00676e90() : f0(0), f1(0), fpad(0), f8(0), value(0), threshold(0) {}
};
struct AchEntry {
    unsigned key;
    cAchievementsRec_00676e90 rec;
    AchEntry() {}
    AchEntry(unsigned k, const cAchievementsRec_00676e90& r) : key(k), rec(r) {}
};  // 0x10 bytes
struct AchVMap {
    AchEntry* mBegin; AchEntry* mEnd; AchEntry* mCap;
    int a1, a2;
    char cmp; char pad[3];
};  // 0x18 bytes
struct AchVMapIns { AchEntry* insert(AchEntry* pos, const AchEntry* v); };  // 0x00676370
AchEntry* __cdecl AchLowerBoundEntry(AchEntry* b, AchEntry* e, const AchEntry* k, char c);  // 0x00e23ee0
struct AchUSetIns { unsigned* it; char ok; };
struct AchLess { bool operator()(const unsigned& a, const unsigned& b) const { return a < b; } };
// eastl::lower_bound<unsigned*, unsigned, less<unsigned> > (0x00555a20)
__declspec(noinline) unsigned* __cdecl AchLowerBoundU32(unsigned* first, unsigned* last, const unsigned& value, AchLess compare)
{
    int len = (int)(last - first);
    while (len > 0) {
        unsigned* mid = first;
        const int half = len >> 1;
        mid += half;
        if (compare(*mid, value)) {
            ++mid;
            first = mid;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    return first;
}
struct AchUSetRange {
    unsigned* first;
    unsigned* second;
    AchUSetRange(unsigned* a, unsigned* b) : first(a), second(b) {}
};
}
namespace eastl_s00553_cc0 {
template <class T> struct less;
template <class A, class B> struct pair { A first; B second; };
template <class K, class C> class vector_set { public: pair<K*, bool> insert(const K& value); };   // 0x00554020
}
namespace SP {
struct AchUSet {
    unsigned* mBegin; unsigned* mEnd; unsigned* mCap;
    int a1, a2;
    AchLess cmp; char pad[3];
    unsigned* end() { return mEnd; }
    unsigned* lower_bound(const unsigned& k) { return AchLowerBoundU32(mBegin, mEnd, k, cmp); }
    AchUSetRange equal_range(const unsigned& k)
    {
        unsigned* const itLower = lower_bound(k);
        if (itLower == end() || k < *itLower)
            return AchUSetRange(itLower, itLower);
        unsigned* itUpper = itLower;
        return AchUSetRange(itLower, ++itUpper);
    }
    unsigned* find(const unsigned& k)
    {
        const AchUSetRange range(equal_range(k));
        return (range.first != range.second) ? range.first : end();
    }
};
struct AchVariant {
    unsigned data; unsigned pad[3];
    unsigned short flags; unsigned short typeId;
    void SetInt(const unsigned* v) { *(EA::Variant*)this = *v; }  // 0x00427fd0
};
struct AchSerObj {
    virtual void AddRef();
    virtual void Release();
    char pad[0x20];
    AchUSet set;  // +0x24
    bool Has(unsigned key) { return set.find(key) != set.end(); }
    char Add(const unsigned& key) { return ((eastl_s00553_cc0::vector_set<unsigned, eastl_s00553_cc0::less<unsigned> >*)&set)->insert(key).second; }
};
struct AchVarSink {
    void FUN_0061FDB0(unsigned id, AchVariant* v) {  // 0x0061fdb0
        ((SP::Pollen::cPollinatorJobHost*)this)->QueueEvent((void*)id, (EA::Variant*)v);
    }
};
struct cAchievementsController {
    void* vptr;
    void* mpNotifier;
    AchSerObj* mpSer;
    AchVMap mMap;   // +0x0c
    char mFlag24;   // +0x24
    cAchievementsRec_00676e90* FUN_00676660(unsigned id);   // 0x00676660
    int FUN_006766E0(unsigned id);                          // 0x006766e0
    char AwardAchievement(unsigned id);                     // 0x00676710
    bool TestTrigger(cAchievementsRec_00676e90* r);        // 0x006751c0
    void AutoTest(unsigned id, int n);                      // 0x00676e90
    void SetFlags(unsigned id, unsigned bits, char on); // 0x00676ed0
    void DecrementAccumulatorValue();                       // 0x00676f20
    char FUN_00675700(unsigned id);                         // 0x00675700
    char FUN_006754D0() { return mig_00674640::FUN_006754d0((char*)this); }  // 0x006754d0
};
}
// ---- items of slice s00676660 end

// @ 0x006751c0
bool SP::cAchievementsController::TestTrigger(cAchievementsRec_00676e90* r)
{
    unsigned* p = (unsigned*)r;
    switch ((*p >> 8) & 7) {
    case 0: return p[1] >= p[2];
    case 1: return p[1] > p[2];
    case 2: return p[1] == p[2];
    case 3: return p[1] < p[2];
    case 4: return p[1] <= p[2];
    case 5: return p[1] != p[2];
    default: return false;
    }
}

// @ 0x00676660
SP::cAchievementsRec_00676e90* SP::cAchievementsController::FUN_00676660(unsigned id)
{
    AchEntry key(id, SP::cAchievementsRec_00676e90());
    SP::cAchievementsController* t = this;
    if (!FUN_00675700(id))
        t = (SP::cAchievementsController*)mpSer;
    AchVMap* v = &t->mMap;
    AchEntry* end = v->mEnd;
    AchEntry* e = AchLowerBoundEntry(v->mBegin, end, &key, v->cmp);
    if (e == end || id < e->key)
        e = ((AchVMapIns*)v)->insert(e, &key);
    return &e->rec;
}

// @ 0x006766e0
int SP::cAchievementsController::FUN_006766E0(unsigned id)
{
    return FUN_00676660(id)->threshold;
}

// @ 0x00676710
char SP::cAchievementsController::AwardAchievement(unsigned id)
{
    bool isNew = !mpSer->Has(id);
    if (!mFlag24) {
        char ok = mpSer->Add(id);
        if (ok) {
            if (isNew) {
                EA::Messaging::Server* srv = EA::Messaging::GetServer();
                if (srv)
                    srv->MessageSend(0x5c6930e, &id, 0);
            }
            AchVarSink* v = (AchVarSink*)EditorModelCache();
            if (v) {
                AchVariant var;
                var.flags = 0;
                var.typeId = 0;
                var.SetInt(&id);
                v->FUN_0061FDB0(0x1edc82b0, &var);
                if (var.flags & 4)
                    ((EA::Variant*)&var)->Destruct(false);
            }
            FUN_006754D0();
        }
        return ok;
    }
    return 0;
}

// @ 0x00676e90
void SP::cAchievementsController::AutoTest(unsigned id, int n)
{
    if (!mFlag24) {
        cAchievementsRec_00676e90* r = FUN_00676660(id);
        r->value += n;
        if (r->f0 && TestTrigger(r))
            AwardAchievement(id);
    }
}

// @ 0x00676ed0
void SP::cAchievementsController::SetFlags(unsigned id, unsigned bits, char on)
{
    if (!mFlag24) {
        cAchievementsRec_00676e90* r = FUN_00676660(id);
        if (on)
            r->value |= bits;
        else
            r->value &= ~bits;
        if (r->f0 && TestTrigger(r))
            AwardAchievement(id);
    }
}

// @ 0x00676f20
void SP::cAchievementsController::DecrementAccumulatorValue()
{
    if (!mFlag24) {
        cAchievementsRec_00676e90* r = FUN_00676660(0xa3434a32);
        r->value++;
        if (r->f0 && TestTrigger(r))
            AwardAchievement(0xa3434a32);
        mFlag24 = 1;
    }
}

// @ 0x00678f70
__declspec(noinline) void __fastcall FUN_00678f70(char* p)
{
    unsigned short* b = *(unsigned short**)(p + 0xd8);
    if ((((char*)(*(char**)(p + 0xe0)) - (char*)b) & ~1) > 2 && b &&
        b != *(unsigned short**)(p + 0xe8))
        operator delete[](b);
    if (*(void**)(p + 0xb8)) { void* x = *(void**)(p + 0xb8); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0xb4)) { void* x = *(void**)(p + 0xb4); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0xb0)) { void* x = *(void**)(p + 0xb0); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0xac)) { void* x = *(void**)(p + 0xac); ((FnV1)((VObj*)x)->vt[1])(x); }
    ((FixedPtrVec*)(p + 0x14))->Free();
}

// ===== moved from match/slices/s006783c0/s006783c0.cpp =====
namespace mig_006783c0 {

struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
}
namespace mig_0067a590 {
struct HintPosition { float x, y, z; };
struct Elem134 { Elem134(HintPosition position, int d); };   // 0x00679080

struct il2c_m1_s00679080 {
    __forceinline void f(int t1002) {
        float t1010;
        int t1013;
        t1010 = (float)0;
        *(float*)((char*)(t1002) + 196) = t1010;
        char* op2 = (char*)(t1002) + 232;
        *(int*)(op2) = (int)((int)this);
        *(int*)((char*)(t1002) + 224) = (int)(((int)((int)this + (int)64)));
        t1013 = (int)((int)0);
        *(int*)((char*)(t1002) + 220) = (int)((int)this);
        *(int*)((char*)(t1002) + 216) = (int)((int)this);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1013));
    }
};

// @ 0x00679080
__declspec(noinline) Elem134::Elem134(HintPosition position, int d)
{
    int t1002;
    float t1005;
    int t1007;
    int t1008;
    int t1009;
    t1002 = (int)((int)this);
    char* il2c_mp1 = (char*)(t1002) + 4;
    *(int*)(il2c_mp1) = (int)(*(int*)&position.x);
    t1005 = -1.0f;
    *(int*)(il2c_mp1 + 4) = (int)(*(int*)&position.y);
    *(int*)(il2c_mp1 + 8) = (int)(*(int*)&position.z);
    char* op1 = (char*)(t1002) + 16;
    *(int*)(op1) = (int)(d);
    t1007 = (int)(t1002 + (int)44);
    *(int*)((char*)(t1002) + 36) = (int)(t1007);
    char* il2c_mp2 = (char*)(t1002) + 20;
    *(int*)(il2c_mp2 + 4) = (int)(t1007);
    *(int*)(il2c_mp2) = (int)(t1007);
    t1008 = (int)(t1007 - (int)(-128));
    *(int*)(il2c_mp2 + 8) = (int)(t1008);
    t1009 = (int)((int)0);
    char* il2c_mp3 = (char*)(t1002) + 172;
    *(int*)(il2c_mp3) = (int)(t1009);
    *(int*)(il2c_mp3 + 4) = (int)(t1009);
    *(int*)(il2c_mp3 + 8) = (int)(t1009);
    *(int*)(il2c_mp3 + 12) = (int)(t1009);
    *(float*)(il2c_mp3 + 16) = t1005;
    *(float*)(il2c_mp3 + 20) = t1005;
    il2c_m1_s00679080* mp1 = (il2c_m1_s00679080*)(t1002 + (int)236);
    mp1->f(t1002);
}
}
namespace mig_006783c0 {

struct HudElem_00679120 { char b[0x134]; };
struct HudIter_00679120 {
    HudElem_00679120* mpCurrent; HudElem_00679120* mpBegin; HudElem_00679120* mpEnd; HudElem_00679120** mpCurrentArrayPtr;
    HudIter_00679120() {}
    HudIter_00679120(const HudIter_00679120& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    HudIter_00679120& operator++() {
        ++mpCurrent;
        if (mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
};
static inline bool operator!=(const HudIter_00679120& a, const HudIter_00679120& b) { return a.mpCurrent != b.mpCurrent; }
struct HudDeque_00679120 {
    HudElem_00679120** mpPtrArray; unsigned mnPtrArraySize;
    HudIter_00679120 mItBegin; HudIter_00679120 mItEnd;
    void DoFree(HudElem_00679120** pBegin, HudElem_00679120** pEnd) {
        for (; pBegin < pEnd; ++pBegin) { if (*pBegin) operator delete[](*pBegin); }
    }
    ~HudDeque_00679120() {
        if (mpPtrArray) {
            DoFree(mItBegin.mpCurrentArrayPtr, mItEnd.mpCurrentArrayPtr + 1);
            if (mpPtrArray) operator delete[](mpPtrArray);
        }
    }
};

// @ 0x00679120
void __fastcall FUN_00679120(char* p) {
    HudDeque_00679120* d = (HudDeque_00679120*)p;
    for (HudIter_00679120 it(d->mItBegin); it != d->mItEnd; ++it)
        FUN_00678f70((char*)it.mpCurrent);
    d->~HudDeque_00679120();
}

}  // namespace mig_006783c0

// @ 0x006792f0
__declspec(noinline) void __fastcall FUN_006792f0(char* p)
{
    char* elem = *(char**)(p + 8);
    int n = (int)elem + 0x134;
    if (n != *(int*)(p + 0x10)) {
        *(int*)(p + 8) = n;
        FUN_00678f70(elem);
        return;
    }
    FUN_00678f70(elem);
    if (*(int*)(p + 0xc)) operator delete[](*(void**)(p + 0xc));
    int* q = (int*)(*(int*)(p + 0x14) + 4);
    *(int**)(p + 0x14) = q;
    int v = *q;
    *(int*)(p + 0xc) = v;
    *(int*)(p + 0x10) = v + 0x4d0;
    *(int*)(p + 8) = *(volatile int*)(p + 0xc);
}

// ===== continued migration from match/slices/s006783c0/s006783c0.cpp =====
namespace mig_006783c0 {

// ---- 0x00679340 : assign an intrusive refcount vector ---------------
static inline int* FUN_006782c0(int* first, int* last, int* dest) {   // 0x006782c0 eastl::copy
    typedef EA::AutoRefCount<EA::COM::IUnknown32> Ref;
    return (int*)CopyImpl::do_copy((const Ref*)first, (const Ref*)last, (Ref*)dest);
}
struct TrivialTag_679340 { TrivialTag_679340() {} };
struct GenIt_679340 {
    int* mIterator;
    explicit GenIt_679340(int* p) : mIterator(p) {}
};
extern "C" GenIt_679340 UninitCopyRefs_00829110(GenIt_679340 first, GenIt_679340 last, GenIt_679340 dest, TrivialTag_679340) throw(...);   // 0x00829110 uninitialized_copy_impl
struct RefVec {
    int* mpBegin; int* mpEnd; int* mpCapacity; char pad[4]; int* mpInline;
    void Assign(int* first, int* last, int* extra);  // 0x00679340
    int* FUN_00679020(unsigned n, int* src, int* end);   // 0x00679020 (thiscall, three arguments)
    void FUN_00b007f0(void* first, void* last);          // 0x00b007f0 (thiscall, two arguments)
};
// @ 0x00679340
__declspec(noinline) void RefVec::Assign(int* first, int* last, int* extra) {
    const unsigned n = (unsigned)(last - first);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        int* const pNewData = FUN_00679020(n, first, last);
        FUN_00b007f0(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpInline) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        int* const pNewEnd = FUN_006782c0(first, last, mpBegin);
        FUN_00b007f0(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        int* const position = first + (mpEnd - mpBegin);
        FUN_006782c0(first, position, mpBegin);
        const GenIt_679340 i(UninitCopyRefs_00829110(GenIt_679340(position), GenIt_679340(last), GenIt_679340(mpEnd), TrivialTag_679340()));
        mpEnd = i.mIterator;
    }
}

// ---- 0x00679400 : destructor ---------------------------------------
extern "C" char g_14013f0[];
extern "C" char g_14013d4[];
extern "C" char g_14013c4[];
// @ 0x00679400
void __fastcall FUN_00679400(char* p) {
    *(void**)p = (void*)g_14013f0;
    *(void**)(p + 8) = (void*)g_14013d4;
    *(void**)(p + 0xc) = (void*)g_14013c4;
    ((mig_00929a70::Callback_s00929a70*)(p + 0x1fc))->mig_00929a70::Callback_s00929a70::~Callback_s00929a70();
    ((mig_00929a70::Callback_s00929a70*)(p + 0x1d8))->mig_00929a70::Callback_s00929a70::~Callback_s00929a70();
    ((mig_00929a70::Callback_s00929a70*)(p + 0x1b4))->mig_00929a70::Callback_s00929a70::~Callback_s00929a70();
    if (*(void**)(p + 0x1b0)) { void* x=*(void**)(p+0x1b0); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1ac)) { void* x=*(void**)(p+0x1ac); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1a8)) { void* x=*(void**)(p+0x1a8); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x1a4)) { void* x=*(void**)(p+0x1a4); ((FnV1)((VObj*)x)->vt[1])(x); }
    if (*(void**)(p + 0x194)) { void* x=*(void**)(p+0x194); ((FnV1)((VObj*)x)->vt[1])(x); }
    FUN_00678f70(p + 0x3c);
    FUN_00679120(p + 0x10);
    *(void**)(p + 0xc) = (void*)((char*)g_13eb394);
    *(void**)(p + 8) = (void*)vtbl_cEditorResource;
    *(void**)p = (void*)g_13ec458;
}

// ---- 0x00679520 : constructor ---------------------------------------
struct Key12_679520 {
    int a, b, c;
    Key12_679520() : a(0), b(0), c(0) {}
};
struct Base0_679520 {
    int mnRefCount;
    Base0_679520() : mnRefCount(0) {}
    virtual void V0() {}
};
struct Base1_679520 {
    Base1_679520() {}
    virtual void V1() {}
};
struct Base2_679520 {
    Base2_679520() {}
    virtual void V2() {}
};
struct DequeIter_679520 {
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void** mpCurrentArrayPtr;
    DequeIter_679520() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
};
} namespace mig_006775f0 { using namespace ::mig_006783c0; struct DequeBaseB4 {
    void** mpPtrArray;
    unsigned mnPtrArraySize;
    DequeIter_679520 mItBegin;
    DequeIter_679520 mItEnd;
    int mAllocator;
    void DoInit(unsigned int n); // 0x006781d0
    void DoReallocPtrArray(unsigned int n, int where); // 0x006780a0
    DequeBaseB4() : mpPtrArray(0), mnPtrArraySize(0), mItBegin(), mItEnd() {
        DoInit(0);
    }
}; } namespace mig_006783c0 { using ::mig_006775f0::DequeBaseB4;
struct Sub3c_679520 {
    char pad[0x134];
    Sub3c_679520(Key12_679520 k, int d); // 0x00679080
};
struct Sub170_679520 {
    char pad[0x20];
    Sub170_679520() {}
    virtual void V170() {}
};
struct IntrusivePtr_679520 {
    void* mpObject;
    IntrusivePtr_679520() : mpObject(0) {}
};
struct Timer_679520 {
    char pad[0x24];
    Timer_679520(int a, int b, int c, int d, int e, int f, int g); // 0x00929e70
};
struct Obj_679520 : public Base0_679520, public Base1_679520, public Base2_679520 {
    DequeBaseB4 m10;
    Sub3c_679520 m3c;
    Sub170_679520 m170;
    IntrusivePtr_679520 m194;
    char pad198[9];
    bool m1a1;
    char pad1a2[2];
    IntrusivePtr_679520 m1a4;
    IntrusivePtr_679520 m1a8;
    IntrusivePtr_679520 m1ac;
    IntrusivePtr_679520 m1b0;
    Timer_679520 m1b4;
    Timer_679520 m1d8;
    Timer_679520 m1fc;
    Obj_679520();
};
// @ 0x00679520
Obj_679520::Obj_679520()
    : m3c(Key12_679520(), 0)
    , m1a1(false)
    , m1b4(0, 0, 500, 0, 2, 0, 0)
    , m1d8(0, 0, 0x19, 0, 2, 0, 0)
    , m1fc(0, 0, 1, 0, 2, 1, 0)
{
}

}  // namespace mig_006783c0

// @ 0x00679630
char Container::ModifyBool(Elem* elem)
{
    SP::cPropertyList* pProp = 0;
    void* pm = SP::PropertyManager();
    if (pProp) { SP::cPropertyList* t = pProp; pProp = 0; ((TC0)VS(t, 4))(t); }
    ((TCuup)VS(pm, 0x2c))(pm, elem->mKeyA, elem->mKeyC, (void**)&pProp);
    void* m = ((void*)EA::UTFWin::GetManager_00957f30());
    void* mgr = ((TCp0)VS(m, 4))(m);
    ModifyCtx ctx;
    unsigned* arr;
    int count;
    if (pProp) {
        unsigned v = 0;
        {
            EA::Variant* out;
            if (((TCq2)VS(pProp, 0x24))(pProp, 0x64bd8e9u, (void**)&out) && out->mTypeId == 10)
                v = *out->GetUint32();
        }
        if (v) {
            void* t = ((TCp2i)VS(mgr, 0xf0))(mgr, (int)v, 1);
            if (t) mgr = t;
        }
    }
    if (elem->mX == -1.0f && elem->mY == -1.0f && elem->mpRef1 == 0) {
        if (pProp != 0) {
            unsigned v = 0;
            {
                unsigned tmp = 0;
                ((void (__cdecl*)(void*, unsigned, void*))(void (__cdecl*)())&SP::GetPropertyAsUint32)(pProp, 0x615a45eu, &tmp);
                v = tmp;
            }
            if (v == 0 && elem->mpFunc130)
                v = elem->mpFunc130(pProp);
            bool b = false;
            {
                bool tb = false;
                ((void (__cdecl*)(void*, unsigned, void*))(void (__cdecl*)())&GetBoolProperty_s00dd_85c0)(pProp, 0x761fbbdu, &tb);
                b = tb;
            }
            if (v == 0 && !b) {
                if (pProp) ((TC0)VS(pProp, 4))(pProp);
                return 0;
            }
            char c = ParseHelper(pProp, 0x6280c2fu, false);
            ctx.mpObj = (void*)v;
            ctx.mpOut = 0;
            void* visitor = c ? (void*)AcquireSlot : (void*)AcquireSlotIf;
            VisitWindowTreeDepthFirst(mgr, visitor, &ctx);
            ((RefPtr_s00ac_8d00*)&elem->mpRef1)->assign((RefPtr_s00ac_8d00*)&ctx.mpOut);
            if (elem->mpRef1) {
                float r[4];
                float* rp = (float*)SPUIHelpers_GetBoundingScreenRect_00808d20((float*)r, (UIWindowInterface*)elem->mpRef1, 0);
                float fx = (rp[2] + rp[0]) * 0.5f;
                float fy = (rp[3] + rp[1]) * 0.5f;
                elem->mX = fx; elem->mF2 = fx;
                elem->mY = fy; elem->mF3 = fy;
                elem->mVec.PushBack(&elem->mpRef1);
            }
            if (ctx.mpOut) ((TC0)VS(ctx.mpOut, 4))(ctx.mpOut);
        }
    }
    if (pProp != 0) {
        unsigned v = 0;
        {
            EA::Variant* out;
            if (((TCq2)VS(pProp, 0x24))(pProp, 0x75e3dbdu, (void**)&out) && out->mTypeId == 10)
                v = *out->GetUint32();
        }
        if (v != 0) {
            IRefObj** pSlot = &elem->mpRef1;
            if (*pSlot != 0) {
                struct RefNoThrow {
                    IRefObj* p;
                    RefNoThrow() throw() {}
                    ~RefNoThrow() throw() {
                        if (p) ((void (__thiscall*)(void*) throw())VS(p, 4))(p);
                    }
                    static IRefObj* CallF0(IRefObj* q, unsigned id) throw() {
                        return (IRefObj*)((TCp2i)VS(q, 0xf0))(q, (int)id, 1);
                    }
                    RefNoThrow& Set(IRefObj* q) throw() {
                        p = q;
                        if (p) ((void (__thiscall*)(void*) throw())VS(p, 0))(p);
                        return *this;
                    }
                };
                IRefObj* val = (((unsigned)(int)((TCp0)VS(*pSlot, 0x1c))(*pSlot) == v)
                    ? *(const RefNoThrow*)pSlot
                    : RefNoThrow().Set(RefNoThrow::CallF0(*pSlot, v))).p;
                if (val != 0) {
                    void* slot = val;
                    val->AddRef();
                    elem->mVec.PushBack(&slot);
                    if (slot) ((IRefObj*)slot)->Release();
                    if (pProp) ((TC0)VS(pProp, 4))(pProp);
                    return 1;
                }
            }
        }
    }
    if (elem->mX == -1.0f || elem->mY == -1.0f) {
        if (pProp) ((TC0)VS(pProp, 4))(pProp);
        return 0;
    }
    {
        arr = 0;
        count = 0;
        ((void (__cdecl*)(void*, unsigned, void*, void*))SP::GetPropertyAsUint32Array)(pProp, 0x64bd8e8u, &count, &arr);
        for (int i = 0; i < count; ++i) {
            unsigned w = arr[i];
            if (w == 0) continue;
            void* val = ((unsigned)(int)((TCp0)VS(mgr, 0x1c))(mgr) == w) ? mgr : 0;
            if (!val) {
                val = ((TCp2i)VS(mgr, 0xf0))(mgr, (int)w, 1);
                if (val == 0) continue;
            }
            void* slot = val;
            if (val) ((TC0)VS(val, 0))(val);
            RefVec* vec = &elem->mVec;
            if (vec->mpEnd < vec->mpCapacity) {
                int* p = vec->mpEnd;
                vec->mpEnd = p + 1;
                if (p) {
                    *p = (int)val;
                    if (val) ((TC0)VS(val, 0))(val);
                }
            } else {
                vec->Insert(vec->mpEnd, &slot);
                val = slot;
            }
            if (val) ((TC0)VS(val, 4))(val);
        }
    }
    {
        {
            EA::Variant* pv;
            if (pProp && ((TCq2)VS(pProp, 0x24))(pProp, 0x64beceeu, (void**)&pv) && pv->mTypeId == 1) {
                void* q = (pv->mFlags & 0x30) ? pv->mPointer.mpData : (void*)pv;
                elem->mByte12c = *(unsigned char*)q;
            } else {
                elem->mByte12c = 1;
            }
        }
        void* t3;
        unsigned x = 0;
        {
            EA::Variant* p3;
            if (pProp && ((TCq2)VS(pProp, 0x24))(pProp, 0x652468fu, (void**)&p3) && p3->mTypeId == 10) {
                void* q = (p3->mFlags & 0x30) ? p3->mPointer.mpData : (void*)p3;
                x = *(unsigned*)q;
            }
        }
        if (x != 0) {
            t3 = ((TCp2i)VS(mgr, 0xf0))(mgr, (int)x, 1);
        } else {
            if (elem->mpRef1 == 0 || ((unsigned (__thiscall*)(void*, unsigned))VS(elem->mpRef1, 0xc))(elem->mpRef1, 0x8ed27e7a) == 0) {
                if (pProp) ((TC0)VS(pProp, 4))(pProp);
                return 1;
            }
            t3 = elem->mpRef1;
        }
        {
            IRefObj* old3 = elem->mpRef3;
            if ((IRefObj*)t3 != old3) {
                if (t3) ((TC0)VS(t3, 0))(t3);
                elem->mpRef3 = (IRefObj*)t3;
                if (old3) ((TC0)VS(old3, 4))(old3);
            }
        }
    }
    if (pProp) ((TC0)VS(pProp, 4))(pProp);
    return 1;
}

// @ 0x00679b40
Elem* Elem::CopyFrom(Elem* other)
{
    mFlag = other->mFlag;
    mKeyA = other->mKeyA;
    mKeyB = other->mKeyB;
    mKeyC = other->mKeyC;
    mpObj10 = other->mpObj10;
    RefVec* pv = &mVec;
    pv->mpInline = pv->mInlineBuf;
    pv->mpEnd = pv->mInlineBuf;
    pv->mpBegin = pv->mInlineBuf;
    pv->mpCapacity = pv->mpBegin + 0x20;
    ((mig_006783c0::RefVec*)pv)->Assign(other->mVec.mpBegin, other->mVec.mpEnd, (int*)*(Elem* volatile*)&other);
    mpRef0 = other->mpRef0;
    if (mpRef0) mpRef0->AddRef();
    mpRef1 = other->mpRef1;
    if (mpRef1) mpRef1->AddRef();
    mpRef2 = other->mpRef2;
    if (mpRef2) mpRef2->AddRef();
    mpRef3 = other->mpRef3;
    if (mpRef3) mpRef3->AddRef();
    mX = other->mX;
    mY = other->mY;
    mF1 = other->mF1;
    mF2 = other->mF2;
    mF3 = other->mF3;
    mF4 = other->mF4;
    mF5 = other->mF5;
    Str16* ps = &mStr;
    ps->mpInline = ps->mInlineBuf;
    *(unsigned short* volatile*)&ps->mpCapacity = ps->mpInline + 0x20;
    ps->mpEnd = ps->mInlineBuf;
    ps->mpBegin = ps->mInlineBuf;
    *ps->mpBegin = 0;
    ps->Assign((const wchar_t *)other->mStr.mpBegin, (const wchar_t *)other->mStr.mpEnd);
    mByte12c = other->mByte12c;
    mByte12d = other->mByte12d;
    mpFunc130 = other->mpFunc130;
    return this;
}

// @ 0x00679c90
__declspec(noinline) Elem* Elem::AssignFrom(Elem* other)
{
    mFlag = other->mFlag;
    mKeyA = other->mKeyA;
    mKeyB = other->mKeyB;
    mKeyC = other->mKeyC;
    mpObj10 = other->mpObj10;
    RefVec* po = &other->mVec;
    RefVec* pv = &mVec;
    if (pv != po) {
        pv->Erase(pv->mpBegin, pv->mpEnd);
        ((mig_006783c0::RefVec*)pv)->Assign(po->mpBegin, po->mpEnd, (int*)*(Elem* volatile*)&other);
    }
    IRefObj* src0 = other->mpRef0;
    IRefObj* old0 = mpRef0;
    if (src0 != old0) {
        if (src0) src0->AddRef();
        mpRef0 = src0;
        if (old0) old0->Release();
    }
    IRefObj* src1 = other->mpRef1;
    IRefObj* old1 = mpRef1;
    if (src1 != old1) {
        if (src1) src1->AddRef();
        mpRef1 = src1;
        if (old1) old1->Release();
    }
    IRefObj* src2 = other->mpRef2;
    IRefObj* old2 = mpRef2;
    if (src2 != old2) {
        if (src2) src2->AddRef();
        mpRef2 = src2;
        if (old2) old2->Release();
    }
    IRefObj* src3 = other->mpRef3;
    IRefObj* old3 = mpRef3;
    if (src3 != old3) {
        if (src3) src3->AddRef();
        mpRef3 = src3;
        if (old3) old3->Release();
    }
    mX = other->mX;
    mY = other->mY;
    mF1 = other->mF1;
    mF2 = other->mF2;
    mF3 = other->mF3;
    mF4 = other->mF4;
    mF5 = other->mF5;
    Str16* pq = &other->mStr;
    Str16* ps = &mStr;
    if (ps != pq) {
        if (ps->mpBegin != ps->mpEnd) {
            *ps->mpBegin = 0;
            ps->mpEnd = ps->mpBegin;
        }
        ps->Assign((const wchar_t *)pq->mpBegin, (const wchar_t *)pq->mpEnd);
    }
    mByte12c = other->mByte12c;
    mByte12d = other->mByte12d;
    mpFunc130 = other->mpFunc130;
    return this;
}

// @ 0x00679e50
char Container::Process(Elem* elem)
{
    struct IMgr {
        virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
        virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
        virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
        virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
        virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
        virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
        virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
        virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
        virtual char IsModal(void*) { return 0; }
    };
    IMgr* mgr = (IMgr*)((void*)EA::UTFWin::GetManager_00957f30());
    IRefObj* w3 = mElem.mpRef3;
    if (mgr->IsModal(w3))
        SPUIHelpers::EndModal((EA::UTFWin::IWindow*)mElem.mpRef3, 0, false);
    IRefObj* o10 = elem->mpObj10;
    if (o10) o10->AddRef();
    mByte1a1 = 0;
    ((EA::CallbackSystem::Callback*)&mCb1b4)->Cancel();
    ((EA::CallbackSystem::Callback*)&mCb1d8)->Cancel();
    if (elem->mFlag) {
        unsigned n0 = (unsigned)(elem->mVec.mpEnd - elem->mVec.mpBegin);
        RefVec* vec = &elem->mVec;
        unsigned i = 0;
        if (n0 > 0) {
            do {
                IRefObj* w = (IRefObj*)vec->mpBegin[i];
                if (w) {
                    VisitCtx ctx;
                    ctx.mpResult = 0;
                    ctx.mFlag = elem->mByte12c;
                    VisitWindowTreeDepthFirst(w, (void*)FindAllCB, &ctx);
                    IRefObj* r = ctx.mpResult;
                    if (r) r->Release();
                }
                ++i;
            } while (i < (unsigned)(vec->mpEnd - vec->mpBegin));
        }
        if (elem->mpRef0) {
            if (mElem.mpRef0 == elem->mpRef0) {
                Elem::Key12 k(0, 0, 0);
                ElemReset* me = (ElemReset*)&mElem;
                *me = ElemReset(k, 0);
                me->mFlag = 0;
            }
            ((CalloutMessageBox*)(char*)elem->mpRef0)->sub816990();
        }
        IRefObj* p3 = elem->mpRef3;
        if (p3) {
            elem->mpRef3 = 0;
            if ((unsigned)vec & 0x200) p3->Release(); else p3->Release();
        }
        IRefObj* p1 = elem->mpRef1;
        if (p1) {
            elem->mpRef1 = 0;
            if ((unsigned)vec & 0x400) p1->Release(); else p1->Release();
        }
        IRefObj* p0 = elem->mpRef0;
        if (p0) { elem->mpRef0 = 0; p0->Release(); }
        vec->Erase(vec->mpBegin, vec->mpEnd);
        elem->mFlag = 0;
    }
    return 1;}

// ===== migrated from match/slices/s00679630/s00679630.cpp =====
namespace mig_00679630 {

struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);

struct Elem_s679ff0 { void CopyFrom(Elem_s679ff0* other) { ((Elem*)this)->CopyFrom((Elem*)other); } };  // 0x00679b40
struct Deque134 { void GrowPush(Elem_s679ff0* other); };                  // 0x00679ff0

// ---- 0x00679ff0 : container push (copies into a new block slot) ------
// @ 0x00679ff0
void Deque134::GrowPush(Elem_s679ff0* other) {    struct S8 { int a, b; };
    struct S32 { S8 a, b, c, d; };
    struct S128 { S32 a, b, c, d; };
    struct LocalElem { S128 a, b; S32 c; S8 d, e; int f; };
    char* thisp = (char*)this;
    LocalElem local;
    ((Elem_s679ff0*)&local)->CopyFrom(other);
    int n = (*(int*)(thisp + 0x24) - *(int*)thisp) >> 2;
    if (n + 1 >= *(int*)(thisp + 4))
        ((mig_006775f0::DequeBaseB4*)thisp)->DoReallocPtrArray(1, 1);   // 0x006780a0
    void* p = operator new[](0x4d0, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    *(void**)(*(int*)(thisp + 0x24) + 4) = p;
    if (*(int*)(thisp + 0x18) != 0)
        (*(Elem_s679ff0**)(thisp + 0x18))->CopyFrom((Elem_s679ff0*)&local);
    int q = *(int*)(thisp + 0x24);
    *(int*)(thisp + 0x24) = q + 4;
    int v = *(int*)(q + 4);
    *(int*)(thisp + 0x1c) = v;
    *(volatile int*)(thisp + 0x20) = v + 0x4d0;
    *(int*)(thisp + 0x18) = *(volatile int*)(thisp + 0x1c);
    FUN_00678f70((char*)&local);}

}  // namespace mig_00679630

// @ 0x0067a090
void Container::Shutdown()
{
    struct DequeLike {
        int* mpBlockBegin;
        Elem* mpCur;
        int* mpCurBlock;
        int* mpCurBlockEnd;
        int* mpBlockEnd;
        Elem* mpEnd;
        bool empty() const { return mpCur == mpEnd; }
        Elem& front() { return *mpCur; }
    };
    char* thisp = (char*)this;
    void* set = thisp ? thisp + 0xc : 0;
    void* srv = SP::MessageServer();
    ((FnV3pii)((VObj*)srv)->vt[0x2c / 4])(srv, set, 0x670eccd, -0x270f);
    ((EA::CallbackSystem::Callback*)(thisp + 0x1b4))->Cancel();
    ((EA::CallbackSystem::Callback*)(thisp + 0x1d8))->Cancel();
    ((EA::CallbackSystem::Callback*)(thisp + 0x1fc))->Cancel();
    if (!((DequeLike*)(thisp + 0x14))->empty()) {
        Elem local;
        local.CopyFrom(&((DequeLike*)(thisp + 0x14))->front());
        char* lp = (char*)&local;
        if (*(void**)(lp + 0xac)) ((CalloutMessageBox*)*(char**)(lp + 0xac))->sub816990();
        FUN_00678f70(lp);
    }
}
void __fastcall FUN_00678f70(char *);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x0067a120
__declspec(noinline) void __fastcall FUN_0067a120(char* p)
{
    int v_l308[77];
    int t1002 = (int)p;
    if (*(int*)((char*)t1002 + 24) != *(int*)((char*)t1002 + 40)) {
        do {
            ((Elem*)(((int)((int)&v_l308))))->CopyFrom((Elem *)(((int)(*(volatile int*)((char*)t1002 + 24)))));
            int t1009 = *(int*)((char*)t1002 + 24);
            int t1010 = t1009 + 308;
            if (t1010 != *(int*)((char*)t1002 + 32)) {
                *(int*)((char*)t1002 + 24) = t1010;
                FUN_00678f70((char *)t1009);
            } else {
                FUN_00678f70((char *)t1009);
                if (*(int*)((char*)t1002 + 28) != 0) {
                    operator delete[]((void *)((unsigned int)*(int*)((char*)t1002 + 28)));
                }
                int t1022 = *(int*)((char*)t1002 + 36) + 4;
                *(int*)((char*)t1002 + 36) = t1022;
                _ReadWriteBarrier();
                int t1023 = *(int*)(char*)t1022;
                *(int*)((char*)t1002 + 28) = t1023;
                *(int*)((char*)t1002 + 32) = t1023 + 1232;
                _ReadWriteBarrier();
                *(int*)((char*)t1002 + 24) = (int)(((int)(*(volatile int*)((char*)t1002 + 28))));
            }
            ((Container*)t1002)->Process((Elem *)((unsigned int)&v_l308));
            FUN_00678f70((char *)((int)&v_l308));
        } while (*(int*)((char*)t1002 + 24) != *(int*)((char*)t1002 + 40));
    }
}

// @ 0x0067a1b0
char Container::Update(Elem* elem)
{
    char modify = ModifyBool(elem);
    SP::cPropertyList* pProp = 0;
    void* pm = SP::PropertyManager();
    if (pProp) { SP::cPropertyList* t = pProp; pProp = 0; ((TC0)VS(t, 4))(t); }
    ((TCuup)VS(pm, 0x2c))(pm, elem->mKeyA, elem->mKeyC, (void**)&pProp);
    void* boxmem = operator new[](0x78, "UI/CalloutMessageBox", 0, 0, 0, 0);
    void* box = boxmem ? ((CalloutMessageBox*)boxmem)->ctor816cb0((int)((char*)this + 0x170)) : 0;
    {
        IRefObj* old = elem->mpRef0;
        if ((IRefObj*)box != old) {
            if (box) ((TC0)VS(box, 0))(box);
            elem->mpRef0 = (IRefObj*)box;
            if (old) ((TC0)VS(old, 4))(old);
        }
    }
    char ok = ((cSPUIMessageBoxW*)elem->mpRef0)->Init((const ResourceKeyW*)&elem->mKeyA, true);
    if (ok) {
        void* at = ((void* (__cdecl*)(void))GetSystemAT)();
        at = at ? ((TCp0)VS(at, 0x20))(at) : 0;
        ((void (__cdecl*)(unsigned, void*))RecordEvent2)(0x2c1b3216u, at);
        ((void (__thiscall*)(void*, void*, void*, float, float))FUN_00816a20)(
            (void*)elem->mpRef0, (void*)0x15112d6, (void*)0x15112d2, -1.0f, -1.0f);
        float f1;
        {
            EA::Variant* out;
            if (pProp && ((TCq2)VS(pProp, 0x24))(pProp, 0x678b195u, (void**)&out) && out->mTypeId == 0xd)
                f1 = *out->GetFloat();
            else
                f1 = 0.5f;
        }
        float f2;
        {
            EA::Variant* out;
            if (pProp && ((TCq2)VS(pProp, 0x24))(pProp, 0x64bd8efu, (void**)&out) && out->mTypeId == 0xd)
                f2 = *out->GetFloat();
            else
                f2 = 0.5f;
        }
        void* win = ((CalloutMessageBox*)elem->mpRef0)->sub816ca0();
        SelectWindow((mig_006775f0::RefObj*)(this ? (char*)this + 8 : 0), win);
        {
            struct Rect4 {
                float x1, y1, x2, y2;
                Rect4() {}
                Rect4(const Rect4& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
            };
            Rect4 r1 = *(Rect4*)((TCp0)VS(win, 0x38))(win);
            void* par = ((TCp0)VS(win, 0x10))(win);
            Rect4 r2 = *(Rect4*)((TCp0)VS(par, 0x38))(par);
            float tx = r2.x2 - (r1.x2 - r1.x1);
            float nx = (r2.x1 < tx) ? (tx - r2.x1) * (1.0f - f1) + r2.x1 : r1.x1;
            float ty = r2.y2 - (r1.y2 - r1.y1);
            float ny = (ty > r2.y1) ? (ty - r2.y1) * (1.0f - f2) + r2.y1 : r1.y1;
            ((TCff)VS(win, 0x70))(win, nx, ny);
        }
        if (modify) {
            void* t2 = ((TCp2i)VS(win, 0xf0))(win, 0x64be838, 1);
            if (t2) ((TC0)VS(t2, 0))(t2);
            IRefObj* old2 = elem->mpRef2;
            if ((IRefObj*)t2 != old2) {
                if (t2) ((TC0)VS(t2, 0))(t2);
                elem->mpRef2 = (IRefObj*)t2;
                if (old2) ((TC0)VS(old2, 4))(old2);
            }
            if (t2) {
                StrLocal sl;
                sl.mpBegin = ((unsigned short*)gEmptyString16);
                sl.mpEnd = ((unsigned short*)gEmptyString16);
                sl.mpCapacity = ((unsigned short*)gEmptyString16) + 1;
                char sok = ((char (__cdecl*)(void*, unsigned, void*))GetPropertyAsString16)(pProp, 0x64bd9cau, &sl);
                if (sok) elem->mStr.Assign(sl.mpBegin);
                ((void (__thiscall*)(void*, int, int))VS(t2, 0x7c))(t2, 1, 0);
                if (elem->mpRef3)
                    ((TC1p)VS(elem->mpRef3, 0x104))(elem->mpRef3, this ? (char*)this + 8 : 0);
                ((void (__thiscall*)(void*, int))FUN_0092a7a0)(&this->mCb1b4, 1);
                if ((((int)sl.mpCapacity - (int)sl.mpBegin) & ~1) > 2 && sl.mpBegin)
                    operator delete[](sl.mpBegin);
                ((TC0)VS(t2, 4))(t2);
            }
        }
    }
    elem->mFlag = (unsigned char)ok;
    this->mElem.AssignFrom(elem);
    if (pProp) ((TC0)VS(pProp, 4))(pProp);
    return ok;
}

// @ 0x0067a590
void HM590_s67aaf0::possibly(char a, char b)
{
    (void)a;
    void* cm = SP::ConfigManager();
    if (((int (__thiscall*)(void*, int))VT(cm)[0x30 / 4])(cm, 0x4ea96cb) == 0)
        Start();
    if (b) {
        ((Sub1fc*)((char*)this + 0x1fc))->method(1);
        return;
    }
    Sub10* s = &sub;
    if (s->begin != s->end) {
        Elem134 t(sub.begin);
        if (*(int*)((char*)&t + 0xac) != 0) {
            s->Release();
            ((Container*)this)->Process((Elem*)&t);
        }
        bool done = false;
        while (!done && s->begin != s->end) {
            Elem134* cur = sub.begin;
            if (Check(cur)) {
                done = true;
            } else {
                Elem134 t2(sub.begin);
                s->Release();
                ((Container*)this)->Process((Elem*)&t2);
            }
        }
    }
}

// @ 0x0067a680
void __stdcall cb_67a680(void* unused, void* data)
{
    C_a590_fwd* r = (C_a590_fwd*)CursorManager_0067caf0();
    if (r)
        ((HM590_s67aaf0*)r)->possibly((int)data, 1);
}

// @ 0x0067a6a0
bool C_a6a0::handle(int msg, void* data)
{
    (void)data;
    if (msg == 0x670eccd) {
        void* cm = SP::ConfigManager();
        if (((int (__thiscall*)(void*, int))VT(cm)[0x30 / 4])(cm, 0x4ea96cb) == 0)
            ((C_a120_h*)((char*)this - 0xc))->f_67a120();
        return true;
    }
    return false;
}

// @ 0x0067a6e0
bool HM6e0::handle(HintWin* win, HMsg* msg)
{
    if (p_ec) {
        if (msg->type == 8) {
            Pt2 loc(msg->px, msg->py);
            loc = win->ToLocal(loc);
            void* hit = win->GetParent()->HitTest(&loc);
            char modal = ((WinMgr*)((void*)EA::UTFWin::GetManager_00957f30()))->IsModal(p_ec);
            if (p_ec != win && !modal) {
                if (hit != p_ec)
                    return false;
                SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)p_ec, 0, 0);
                HMsg out = *msg;
                out.px = loc.x;
                out.py = loc.y;
                ((WinMgr*)((void*)EA::UTFWin::GetManager_00957f30()))->Send(0, 0, &out);
                return true;
            }
            if (p_ec == win && modal && hit != p_ec) {
                SPUIHelpers::EndModal((EA::UTFWin::IWindow*)p_ec, 0, false);
                HMsg out = *msg;
                out.px = loc.x;
                out.py = loc.y;
                ((WinMgr*)((void*)EA::UTFWin::GetManager_00957f30()))->Send(0, 0, &out);
                return true;
            }
            return false;
        }
        if (msg->type == 6 || msg->type == 0x287259f6) {
            if (win == p_ec) {
                b199 = 1;
                ((HM590_s67aaf0*)((char*)this - 8))->possibly(0, 0);
                ((EA::CallbackSystem::Callback*)&sub1f4)->Cancel();
            }
        }
    }
    return false;
}

// @ 0x0067a850
void __cdecl cb_67a850(void* p)
{
    C_a590_fwd* o = (C_a590_fwd*)p;
    if (o)
        ((void (__thiscall*)(void*))VT(o)[1])(o);
    ((HM590_s67aaf0*)o)->possibly(0, 0);
    if (o)
        ((void (__thiscall*)(void*))VT(o)[2])(o);
}

void* gAchievementsController;  // 0x015fc250
namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); }}

// @ 0x00675250
void* SP::Achievements::GetController_00675250()
{
    return gAchievementsController;
}
