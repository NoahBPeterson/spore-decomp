// src/game/SPGonzago/SPAudioPlayerCityMusic.cpp -- migrated from slice(s) s0137ef90, s00eaffc0, s00eae0f0, s00eb0ea0, s00eaefa0, s00ead1a0, s00eac530 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAudioPlayerCityMusic.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "write_container.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "EA/Stopwatch.h"

// unnamed retail callees and globals (address in the comment)
extern int32_t g_1488414[];                      // 0x01488414  global property id table
#include <math.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cVarListSerializer.h"
#include "EA/LimitStopwatch.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "Simulator/Serialization.h"
void operator delete[](void*);
#include <string.h>
namespace SP { bool AlwaysTrue(); }                                  // 0x00b1fbf0
namespace eastl { class allocator; template <typename T, typename Allocator> class basic_string; }
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
void NoOp(void);                                                     // 0x00c2e4e0
void F_01397890_12_2(char const*, void*);                            // 0x00694c80
inline void ContainerWriter::Free(void* data) { operator delete[](data); }
extern wchar_t gEmptyString16[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];

// 0x00579a90 is the wide string's RangeInitialize; ContainerWriter::String is that same string.
// Route the header's out-of-line method to the real cWString definition.
inline void ContainerWriter::String::RangeInitialize(const wchar_t* text) {
    ((cWString*)this)->RangeInitialize(text);
}

struct WString_00694c80;
void FUN_00694c80(WString_00694c80 const*, WString_00694c80*);  // 0x00694c80
void NoOp();  // 0x00c2e4e0
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
struct ISerializer;
template<typename T> struct cVector;
void __cdecl WriteU32Vector(ISerializer*, cVector<unsigned int>&);  // 0x00c761c0
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
struct IReader;
void FUN_00eae8a0(IReader*, int*);  // 0x00eae8a0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace SP {
namespace Audio {
struct cEapdMessage {  // defined in SPAudio/SPAudioEapdMessage.cpp
    bool GetNextFloat(float*);  // 0x00a34e30
}; } }
struct IntV {  // defined in SPGonzago/SPCreatureBehaviorTrees.cpp
    void assign(int const*, int const*, int);  // 0x00da1e70
};
#pragma warning(disable : 4035)

// Real callees declared with their definers' spellings (so the decorated names match).
void* operator new(unsigned int n, void* p);  // placement new (defined at end of file)
struct ListIter { void* mpNode; };
ListIter* __stdcall ListErase(ListIter* ret, ListIter first, ListIter last);  // 0x00973d10
struct V_00b93c60 { V_00b93c60* init(unsigned int n, int a); };               // 0x00b93c60
struct V_00eb0230 { void FUN_00eb0230(unsigned int n); };                    // 0x00eb0230
struct R00eb1460 { void resize_00eb1460(unsigned int n, const unsigned& v); }; // 0x00eb1460
namespace SP { namespace Audio {
struct SoundVector {
    unsigned int* mBegin; unsigned int* mEnd; unsigned int* mCap;
    void VectorInsert(unsigned int* pos, const unsigned int* value);        // 0x00ea9440
};
}}
namespace eastl { template<typename T> T* uninitialized_copy_ptr(T*, T*, T*); }

// The slice calls these helpers through out-of-line declarations; keep the calls out of line here too.

// ---- items of slice s00eac530 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void v##n();
struct SysAT {
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual void Slot14(uint32_t, void**, uint32_t);   // 0x14
    PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    virtual void Slot38(int);                    // 0x38
    virtual void Slot3c(int, float);             // 0x3c
    virtual void Slot40(int, int);               // 0x40
    PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual void Slot58();                       // 0x58
};
struct cPropertyList_s00ea_c530 {
    virtual int  AddRef();                       // +0x00
    virtual int  Release();                      // +0x04
virtual void f8();
virtual void fc();
virtual void f10();
virtual void f14();
virtual void f18();
virtual void f1c();
    virtual void f20();
    virtual bool Query(uint32_t id, void* out);  // +0x24
};
extern "C" void* GetSystemAT() throw(...);                             // 0x00a206f0 (cdecl)
void   SetGlobalProperty(int, float);            // 0x005ca880 (cdecl)
extern "C" void   PauseSound(void*, int) throw(...);                   // 0x00a37290 (cdecl)
extern int32_t g_1488414[];                      // 0x01488414  global property id table
// FloorToInt: the vetted SseFloorToInt in sse_helpers.h

struct Stopwatch160 {
    uint32_t m0;                                 // +0x00  (abs +0x160)
    uint32_t m4;                                 // +0x04  (abs +0x164)
    float    m8;                                 // +0x08  (abs +0x168)
    uint32_t mc;                                 // +0x0c  (abs +0x16c)
    float    m10;                                // +0x10  (abs +0x170)
    float    m14;                                // +0x14  tempo multiplier
    float    m18;                                // +0x18  (abs +0x178)
    float    m1c;                                // +0x1c  (abs +0x17c)
    float    m20;                                // +0x20  (abs +0x180)
    float    m24;                                // +0x24  (abs +0x184)
    float    m28;                                // +0x28  (abs +0x188)
    float    m2c;                                // +0x2c  (abs +0x18c, vector3 x)
    float    m30;                                // +0x30  (abs +0x190)
    float    m34;                                // +0x34  (abs +0x194)
    void     Start();                            // 0x00435480
    int64_t  GetElapsedTimeFloat() { return ((EA::Stopwatch*)this)->GetElapsedTimeCycles(); }
};
struct cCreatureBase {
    char  pad000[0x1e0];
    float m1e0;                                  // +0x1e0
};
namespace SP {
namespace Audio {
struct cPlayerCityMusic {
    char         pad000[0x100];
    uint8_t      m100;                           // +0x100  paused flag
    uint8_t      m101;                           // +0x101
    char         pad102[0x108 - 0x102];
    void*        mp108;                          // +0x108  property scratch
    void*        mp10c;                          // +0x10c  sound handle
    char         pad110[0x118 - 0x110];
    uint32_t     m118;                           // +0x118  sound id
    cPropertyList_s00ea_c530* mp11c;                        // +0x11c  property list
    uint8_t      m120;                           // +0x120
    bool         m121;                           // +0x121
    char         pad122[0x123 - 0x122];
    uint8_t      m123;                           // +0x123
    char         pad124[0x127 - 0x124];
    uint8_t      m127;                           // +0x127
    char         pad128[0x12c - 0x128];
    float        m12c;                           // +0x12c
    float        m130;                           // +0x130
    float        m134;                           // +0x134
    float        m138;                           // +0x138
    float        m13c;                           // +0x13c
    int32_t      m140;                           // +0x140
    float        m144;                           // +0x144
    float        m148;                           // +0x148
    char         pad14c[0x150 - 0x14c];
    float        m150;                           // +0x150  accumulated duration
    float        m154;                           // +0x154
    char         pad158[0x160 - 0x158];
    Stopwatch160 m160;                           // +0x160
    float*       mp198;                          // +0x198  per-slot value array
    char         pad19c[0x1a4 - 0x19c];
    uint32_t     m1a4;                           // +0x1a4
    char         pad1a8[0x1c4 - 0x1a8];
    uint32_t     m1c4;                           // +0x1c4
    uint32_t     m1c8;                           // +0x1c8
    char         pad1cc[0x1e0 - 0x1cc];
    float*       mp1e0;                          // +0x1e0  note-duration array

    cCreatureBase* GetCreature();                // 0x006c0200
    void        CommitAllProperties();           // 0x00eab900

    void        FUN_00eac530();                  // 0x00eac530
    void        SetPosition(float*);             // 0x00eacd50
    bool        SelectRhythm(uint32_t);          // 0x00eacdb0
    bool        SelectInstrument(uint32_t);      // 0x00eace30
    void        PlayMelody(uint32_t);            // 0x00eaceb0
    void        RemoveNote(uint32_t);            // 0x00eae610
    void        PlayNote(uint32_t);              // 0x00eacf10
    void        FUN_00eacf70(uint8_t);           // 0x00eacf70
    void        Pause(uint8_t);                  // 0x00eacff0
    long double FUN_00ead040();                  // 0x00ead040
    void        FUN_00ead090(int, float);        // 0x00ead090
    void        SetNoteDuration(int, float);     // 0x00ead0c0
};  // namespace Audio
}  // namespace SP
}
struct Elem6c {
    virtual void V0();
    virtual void V1();
    virtual void Slot8(int);                     // +0x008
    char pad[0x6c - 0x04];
};
// ---- items of slice s00eac530 end

// ---- items of slice s00ead1a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __cdecl memmove_imp(void* d, const void* s, unsigned n); // 0x013cc480
extern "C" unsigned int g_tab_1488420[3];     // 0x01488420
extern char PTR_01488444;          // 0x01488444 (vftable)
extern char PTR_0148843c;          // 0x0148843c
extern char PTR_0148842c;          // 0x0148842c
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned char u8;
typedef unsigned int u32;
// 0x00a206f0 uses the C-linkage EA::Audio::GetSystemAT declared above
void  __cdecl PostSoundMessage(unsigned int objectId, unsigned int value);  // 0x00572020
void  __cdecl RecordEvent2(unsigned int a, unsigned int b);  // 0x00435ed0
void* __stdcall ListErase(void* out, void* a, void* b);         // 0x00973d10
extern u32  g_tab_1488414[3];      // 0x01488414
typedef void  (__thiscall *vfn0)(void*);

typedef void  (__thiscall *vfn1)(void*, int);
typedef void  (__thiscall *vfn2)(void*, int, int);
typedef void  (__thiscall *vfnf)(void*, int, float);
typedef void* (__thiscall *vfnr)(void*);
#define VSLOT(o, off) (*(void**)((char*)(*(void**)(o)) + (off)))
struct cListNode {
    cListNode* mpNext_00;   // +0x00
    cListNode* mpPrev_04;   // +0x04
    int        mKey_08;     // +0x08
};
struct cListIter_00eadee0 {
    cListNode* mpNode;
    cListIter_00eadee0() {}
    cListIter_00eadee0(cListNode* p) : mpNode(p) {}
    cListIter_00eadee0(const cListIter_00eadee0& o) : mpNode(o.mpNode) {}
};
struct cList {
    cListNode mHead_00;
    void FUN_00eada10(const int* keyPtr);
    void FUN_00eadee0(int* begin, int* end, int dummy);
    cListIter_00eadee0 ListErase_00eadee0(cListIter_00eadee0 a, cListIter_00eadee0 b); // 0x00973d10
};
struct cMusicVec {
    void* mpBegin_00;   // +0x00
    void* mpEnd_04;     // +0x04
    void FUN_00ead660();
};
struct cIntVec {
    int* mpBegin_00;   // +0x00
    int* mpEnd_04;     // +0x04
    int* mpCap_08;     // +0x08
    void FUN_00eade60(unsigned newCap);
    void FUN_00ea9440(int* pos, const void* pVal);   // 0x00ea9440 (thiscall, ret 8)
    void FUN_00eae430(void* pos, const void* pVal);  // 0x00eae430 (thiscall, ret 8)
};
struct cIntV_00da1e70 {
    int* mpBegin_00;
    int* mpEnd_04;
    int* mpCap_08;
};
struct cFloatVec {
    float* mpBegin_00;   // +0x00
    float* mpEnd_04;     // +0x04
    float* mpCap_08;     // +0x08
    void FUN_00eadf40(float* pos, float* value);
};
namespace SP {
namespace Audio {
struct cPlayerCityMusic_s00ea_d1a0 {
    void* mpVtbl_000;                    // +0x000
    void* mpVtbl_004;                    // +0x004
    void* mpVtbl_008;                    // +0x008
    u8    mPad_00c[0x40 - 0x0c];
    void* mp_040;                        // +0x040
    u8    mPad_044[0x54 - 0x44];
    void* mp_054;                        // +0x054
    u8    mPad_058[0x68 - 0x58];
    int   mn_068;                        // +0x068
    u8    mPad_06c[0x74 - 0x6c];
    int*  mp_074;                        // +0x074
    u8    mPad_078[0x94 - 0x78];
    int*  mpTransitions[15];             // +0x094  [previous note][note] allowed flags
    void* mp_0d0;                        // +0x0d0
    void* mp_0d4;                        // +0x0d4
    void* mp_0d8;                        // +0x0d8
    void* mp_0dc;                        // +0x0dc
    u8    mPad_0e0[0x101 - 0xe0];
    u8    mb_101;                        // +0x101
    u8    mPad_102[0x108 - 0x102];
    void* mp_108;                        // +0x108
    void* mp_10c;                        // +0x10c
    int   mn_110;                        // +0x110
    void* mp_114;                        // +0x114
    void* mp_118;                        // +0x118
    u8    mPad_11c[0x128 - 0x11c];
    int*  mp_128;                        // +0x128
    int*  mp_12c;                        // +0x12c
    u8    mPad_130[0x13c - 0x130];
    int*  mp_13c;                        // +0x13c
    u8    mPad_140[0x178 - 0x140];
    int*  mp_178;                        // +0x178
    u8    mPad_17c[0x180 - 0x17c];
    int*  mp_180;                        // +0x180
    u8    mPad_184[0x188 - 0x184];
    int*  mp_188;                        // +0x188
    u8    mPad_18c[0x190 - 0x18c];
    int*  mp_190;                        // +0x190
    u8    mPad_194[0x198 - 0x194];
    float* mp_198;                       // +0x198
    u8    mPad_19c[0x1b8 - 0x19c];
    cList mList_1b8;                     // +0x1b8
    u8    mPad_1c4[0x1c4 - 0x1c4];

    // The fields below live past 0x1c4; keep the layout explicit.
    void Reset(char param);  // 0x00ead1a0 (SP::Audio::cPlayerCityMusic::Reset)
    bool LoadData(void* in);  // 0x00eb0b70 (SP::Audio::cPlayerCityMusic::LoadData)
    void Start(int arg);  // 0x00ead6f0 (SP::Audio::cPlayerCityMusic::Start)
    void Stop();  // 0x00ead7b0 (SP::Audio::cPlayerCityMusic::Stop)
    void SetNotePitch(int idx, int pitch);  // 0x00ead870 (SP::Audio::cPlayerCityMusic::SetNotePitch)
    int GetNoteState(int i)
    {
        if (mp_13c[i] == -1)
            return 2;
        if (i == 0)
            return 0;
        return mpTransitions[mp_13c[i - 1]][mp_13c[i]] == 0;
    }
    void SelectAmbience(int state, u32* outIndex);  // 0x00eadd60 (SP::Audio::cPlayerCityMusic::SelectAmbience)
    ~cPlayerCityMusic_s00ea_d1a0();
};
}
}
namespace SP {
namespace Audio {
struct cPlayerCityMusicTail {
    u8    pad_000[0x1c4 - 0x000];
    int   mn_1c4;                        // +0x1c4
    int   mn_1c8;                        // +0x1c8
    int*  mp_1cc;                        // +0x1cc
    int*  mp_1d0;                        // +0x1d0
    u8    pad_1d4[0x1e0 - 0x1d4];
    float* mp_1e0;                       // +0x1e0
    u8    pad_1e4[0x1f4 - 0x1e4];
    EA::Messaging::Server* mp_1f4;       // +0x1f4
    EA::Messaging::IHandler* mp_1f8;     // +0x1f8
    unsigned int const* mp_1fc;          // +0x1fc
    unsigned int mp_200;                 // +0x200
    int   mp_204;                        // +0x204
    EA::Messaging::Server* mp_208;       // +0x208
    EA::Messaging::IHandler* mp_20c;     // +0x20c
    unsigned int const* mp_210;          // +0x210
    unsigned int mn_214;                 // +0x214
    int   mn_218;                        // +0x218
};
}
}
namespace SP {
namespace Audio {
#define SELF_TAIL ((cPlayerCityMusicTail*)this)
}
}
struct cEditorResource_s00ea_d1a0 {
    void* mpVtbl_00;
    u8    mPad_04[0x1c - 0x04];
    void* mp_1c;
    u8    mPad_20[0x30 - 0x20];
    void* mp_30;
    u8    mPad_34[0x44 - 0x34];
    void* mp_44;
    u8    mPad_48[0x58 - 0x48];
    void* mp_58;
    void FUN_00ead6a0();  // 0x00ead6a0 (cEditorResource::FUN_00ead6a0)
};
struct cQuery840 {
    u8    mPad_00[0xd8];
    void* mp_d8;
    void* mp_dc;
    u8    mPad_e0[0xf0 - 0xe0];
    void* mp_f0;
    u8    mPad_f4[0xfc - 0xf4];
    void* mp_fc;
    bool FUN_00ead840();
};
// ---- items of slice s00ead1a0 end

// ---- items of slice s00eaefa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x00a206f0 uses the C-linkage EA::Audio::GetSystemAT declared above
typedef unsigned short u16;
typedef int i32s;
extern "C" long __cdecl _InterlockedExchange(volatile long *p, long v);
struct Vec4f {
    void *mpBegin;   // +0x00
    void *mpEnd;     // +0x04
    void *mpCap;     // +0x08
    void *mpAlloc;   // +0x0c (fixed allocator payload: SP_STL_Sound)
    void *mpAlloc2;  // +0x10
    void Assign(const Vec4f &src);             // 0x00eae540 (declared, defined elsewhere)
    void Allocate(int count, void *pAlloc) { ((V_00b93c60*)this)->init(count, (int)pAlloc); }   // 0x00b93c60
    __declspec(noinline) int DoAssignFromIterator(const void* first, const void* last, const void* owner);  // 0x00eaeef0
};
#define Vec4fAssign(pT, pS) ((pT)->Assign(*(pS)))
struct ResMusic;
struct MusicStorage {
    ResMusic* begin;
    ResMusic* end;
    ResMusic* limit;
    unsigned allocator[2];
    void Reserve(unsigned int n);                                                   // 0x00eb0d60
    void Destroy();                                                                 // 0x00ead660
    __declspec(noinline) void* Erase(char* first, char* last);                      // 0x00eb0810
    __declspec(noinline) void InsertN(char* pos, unsigned int count, void* value);  // 0x00eb0870
};
struct ResMusic {
    void *mpVtbl;     // +0x00
    void *mpPad04;    // +0x04
    u32   mField08;   // +0x08
    u32   mField0c;   // +0x0c
    u32   mField10;   // +0x10
    u32   mField14;   // +0x14
    u32   mField18;   // +0x18
    Vec4f mVec1c;     // +0x1c
    Vec4f mVec30;     // +0x30
    Vec4f mVec44;     // +0x44
    Vec4f mVec58;     // +0x58

    // these are declared in-class so the compiler emits __thiscall codegen
    ResMusic(const ResMusic &src);   // 0x00eaf190
    ResMusic *ScalarDeletingDtor(u8 flags);   // 0x00eaf2b0
};
extern "C" void *memcpy(void *d, const void *s, u32 n);           // 0x011e0744
// 0x00f473a0 is the C++ operator new[] declared at the top of this file
extern "C" void *memmove(void *d, const void *s, u32 n);           // via [0x13cc480]
extern "C" u32   RandomUint32Uniform(void *pRng, u32 range);                 // 0x00a68fb0
extern "C" void  EA__ConvertToString16(void *pOut, const u16 *pStr, int a);  // 0x0093c5a0
struct WStringStub { void AssignFrom(const void *pSrc); };  // 0x0056e2d0
#define eastl_wstring_ctor(pDst, pSrc) ((WStringStub *)(pDst))->AssignFrom(pSrc)
extern "C" char  FUN_00675990(void *pThis, void *pOut, int a, const u16 *pName) throw(...); // 0x00675990
static inline void CopyVecRaw(Vec4f *pDst, const Vec4f *pSrc)
{
    pDst->mpBegin = pSrc->mpBegin;
    pDst->mpEnd   = pSrc->mpEnd;
    pDst->mpCap   = pSrc->mpCap;
}
extern "C" char g_13ebcdc[];     // 0x013ebcdc  EA::ResourceMan::cResourceBase vtable
extern char g_14884a0[];         // 0x014884a0  cResourceCityMusic vtable
static __forceinline int *CopyValues(const int *first, const int *last, int *dest)
{
    return (int *)memcpy(dest, first, (u32)((char *)last - (char *)first)) + (last - first);
}
static __forceinline void CopyVec(Vec4f *pDst, const Vec4f *pSrc)
{
    const int count = (int *)pSrc->mpEnd - (int *)pSrc->mpBegin;
    pDst->Allocate(count, (void *)&pSrc->mpAlloc);
    int *const end = CopyValues((const int *)pSrc->mpBegin, (const int *)pSrc->mpEnd, (int *)pDst->mpBegin);
    pDst->mpEnd = end;
}
struct ListNode {
    ListNode *mpNext;   // +0x00
    ListNode *mpPrev;   // +0x04
    int       mValue;   // +0x08
};
// eastl::list<int>::const_iterator
struct ListConstIterator {
    ListNode *mpNode;
    ListConstIterator(ListNode *pNode) : mpNode(pNode) {}
    ListConstIterator(const ListConstIterator &x) : mpNode(x.mpNode) {}
    const int &operator*() const { return mpNode->mValue; }
    ListConstIterator &operator++() { mpNode = mpNode->mpNext; return *this; }
    bool operator==(const ListConstIterator &x) const { return mpNode == x.mpNode; }
    bool operator!=(const ListConstIterator &x) const { return mpNode != x.mpNode; }
};
struct ForwardIteratorTag {};
__declspec(noinline) void __cdecl FUN_00eadb10(void** pIt, int n);              // 0x00eadb10  eastl::advance
__declspec(noinline) int* __cdecl FUN_00eae010(ListConstIterator first, ListConstIterator last, int* dest);     // 0x00eae010  eastl::copy
__declspec(noinline) int* __cdecl FUN_00eae040(ListConstIterator first, ListConstIterator last, int* destEnd);  // 0x00eae040  eastl::copy_backward
static inline u32 Distance(ListConstIterator first, ListConstIterator last)
{
    u32 n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}
static inline int *UninitializedCopy(const int *first, const int *last, int *dest)
{
    return (int *)memcpy(dest, first, (u32)((const char *)last - (const char *)first)) + (last - first);
}
static inline int *CopyNewItems(ListConstIterator first, ListConstIterator last, int *dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}
static inline ListConstIterator Next(ListConstIterator it, u32 n)
{
    FUN_00eadb10((void**)&it, n);
    return it;
}
static inline int *CopyBackward(const int *first, const int *last, int *destEnd)
{
    return (int *)memmove_imp(destEnd - (last - first), first, (u32)((const char *)last - (const char *)first));
}
// eastl::vector<int>
struct VecP {
    int *mpBegin;   // +0x00
    int *mpEnd;     // +0x04
    int *mpCap;     // +0x08
    static int *DoAllocate(u32 n) { return n ? (int *)operator new[](n * sizeof(int), "Simulator", 0, 0, "allocator.h", 0xd1) : 0; }
    static void DoFree(int *p) { if (p) operator delete[](p); }
    static u32 GetNewCapacity(u32 n) { return n > 0 ? 2 * n : 1; }
    __declspec(noinline) void InsertRange(int *position, ListConstIterator first, ListConstIterator last, ForwardIteratorTag);  // 0x00eaefa0
};
struct VecU {                     // 12-byte u32/float vector (begin/end/cap)
    float *mpBegin;               // +0x00
    float *mpEnd;                 // +0x04
    float *mpCap;                 // +0x08
};
struct PlayerMusic {
    u8     mPad00[0x2c];
    float  mTempo;                // +0x2c
    u8     mPad30[0x38];
    i32s   mTranspose;            // +0x68
    u8     mPad6c[0x08];
    u32   *mpVolTable;            // +0x74
    u8     mPad78[0x8c];
    u8     mRng[1];               // +0x104 (random generator state)
    u8     mPad105[0x24];
    VecU   mVec128;               // +0x128
    VecU   mVec13c;               // +0x13c
    float  mLastTime;             // +0x150
    u32    mNoteIndex;            // +0x154
    u8     mPad158[0x74];
    VecU   mVec1cc;               // +0x1cc
    VecU   mVec1e0;               // +0x1e0

    void AddNote(u32 *pOut);           // 0x00eaf510
    void MoveNote(u32 noteIndex, u32 numMoved);  // 0x00eaf8d0
};
// ---- items of slice s00eaefa0 end

// ---- items of slice s00eb0ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
#define nullptr 0
float GetCyclesToUnitsCoefficient(int32_t nUnits);              // 0x0093a420
class cMessageServer {
public:
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
    virtual bool Send(uint32_t nId, int32_t nA, int32_t nB, int32_t nC);   // 0x018
virtual void m1c();
virtual void m20();
    virtual bool Register(uint32_t nId, void* pHandler);                   // 0x024
};
class cEapdMessage {
public:
    uint32_t GetType();                                         // 0x00fcc210
    void MarkProcessed();                                       // 0x00a34e80

    uint8_t  mPad004[0x04];                                     // 0x004
    uint32_t mnField08;                                         // 0x008
    uint32_t mnField0C;                                         // 0x00c
    uint32_t mnField10;                                         // 0x010
    uint8_t  mPad014[0x04];                                     // 0x014
    uint32_t mnField18;                                         // 0x018
};
class cPropertyList {
public:
    __forceinline cPropertyList()
    {
        _InterlockedExchange(&mnRefCount, 0);
        mnField08 = 0;
        mnField0C = 0;
        mnField10 = 0;
    }
virtual void p00();
virtual void p04();
virtual void p08();
    virtual void* GetProperty(uint32_t nKey);                   // 0x00c
    virtual void* GetPropertyValue(uint32_t nKey, void** ppValue);  // 0x024

    volatile long mnRefCount;                                   // 0x004
    uint32_t mnField08;                                         // 0x008
    uint32_t mnField0C;                                         // 0x00c
    uint32_t mnField10;                                         // 0x010
};
class cAutoRefCount {
public:
    void Assign(void* pValue)
    {
        void* pOld = mpObject;
        if (pValue != pOld) {
            if (pValue != nullptr)
                ((cPropertyList*)pValue)->p00();
            mpObject = pValue;
            if (pOld != nullptr)
                ((cPropertyList*)pOld)->p04();
        }
    }

    void* mpObject;                                             // 0x000
};
class cResourceCityMusic : public cPropertyList {
public:
    cResourceCityMusic();

    uint32_t mnField14;                                         // 0x014
    uint32_t mnField18;                                         // 0x018
    uint32_t* mpData1CBegin;                                    // 0x01c
    uint32_t* mpData1CEnd;                                      // 0x020
    uint32_t* mpData1CCap;                                      // 0x024
    uint8_t  mPad028[0x08];                                     // 0x028
    uint32_t* mpData30Begin;                                    // 0x030
    uint32_t* mpData30End;                                      // 0x034
    uint32_t* mpData30Cap;                                      // 0x038
    uint8_t  mPad03C[0x08];                                     // 0x03c
    uint32_t* mpData44Begin;                                    // 0x044
    uint32_t* mpData44End;                                      // 0x048
    uint32_t* mpData44Cap;                                      // 0x04c
    uint8_t  mPad050[0x08];                                     // 0x050
    uint32_t* mpData58Begin;                                    // 0x058
    uint32_t* mpData58End;                                      // 0x05c
    uint32_t* mpData58Cap;                                      // 0x060
    uint8_t  mPad064[0x08];                                     // 0x064
};
class cMusicRing;
// eastl::ring_buffer_iterator
struct cRingIter {
    cMusicRing* mpRing;                                         // 0x00
    cResourceCityMusic* mpState;                                // 0x04

    cRingIter() {}
    cRingIter(cMusicRing* pRing, cResourceCityMusic* pState) : mpRing(pRing), mpState(pState) {}
    cRingIter(const cRingIter& x) : mpRing(x.mpRing), mpState(x.mpState) {}
    cRingIter& operator++();
    cRingIter& operator--();
    cRingIter& operator+=(int n);
    cRingIter operator+(int n) const { return cRingIter(*this) += n; }
};
class cMusicRing {
public:
    cMusicRing* resize(int32_t nCount);                         // 0x00eb0d60
    cMusicRing* reserve(int32_t nCount);                        // 0x00eb0df0
    cRingIter erase(cRingIter aFirst, cRingIter aLast);         // 0x00eb0cb0

    int32_t GetCount()
    {
        return (int32_t)((uint8_t*)mpEnd - (uint8_t*)mpBegin) / 0x6c;
    }

    cResourceCityMusic* mpBegin;                                // 0x00
    cResourceCityMusic* mpEnd;                                  // 0x04
    void*    mpField08;                                         // 0x08
    uint8_t  mPad00C[0x08];                                     // 0x0c
    cResourceCityMusic* mpHead;                                 // 0x14
    cResourceCityMusic* mpTail;                                 // 0x18
    uint32_t mnWrap;                                            // 0x1c
};
class cPlayerCityMusicConfig {
public:
    cPlayerCityMusicConfig();
    bool Reload(uint32_t nKeyA, uint32_t nKeyB, uint32_t nKeyC); // 0x00eb14c0

    uint32_t mNumAmbiences;                                     // 0x000
    uint32_t mNumRhythms;                                       // 0x004
    uint32_t mNumInstruments;                                   // 0x008
    uint32_t mMaxAmbienceLayers;                                // 0x00c
    uint32_t mMinNotes;                                         // 0x010
    uint32_t mMaxNotes;                                         // 0x014
    float*   mpNumNoteDistribution;                             // 0x018
    float    mfBeatIncrement;                                   // 0x01c
    float    mfMaxBeats;                                        // 0x020
    uint32_t mMouseWheelIncrement;                              // 0x024
    uint32_t* mpBeatDistSizesBegin;                             // 0x028
    uint32_t* mpBeatDistSizesEnd;                               // 0x02c
    uint32_t* mpBeatDistributionsBegin;                         // 0x030
    uint32_t* mpBeatDistributionsEnd;                           // 0x034
    uint32_t* mpBeatDistributionsCap;                           // 0x038
    uint8_t  mPad03C[0x1c];                                     // 0x03c
    uint32_t mDegreeTransitions[4];                             // 0x058
    float*   mpDegreeNotes[7];                                  // 0x068
    uint32_t* mpDegreeSuggestions[7];                           // 0x084
    uint32_t mMouseWheelUndoTimeMs;                             // 0x0a0
    uint32_t mIcons[3];                                         // 0x0a4
    void*    mpConfig;                                          // 0x0b0
    void*    mpBeatConfig;                                      // 0x0b4
    uint8_t  mPad0B8[0x08];                                     // 0x0b8
    cAutoRefCount mTribeSource;                                 // 0x0c0
    cAutoRefCount mBeatSource;                                  // 0x0c4
};
class cRandom {
public:
};
class cStopwatch {
public:
    void Init(int32_t nCycles, bool bStart) { new (this) EA::Stopwatch(nCycles, bStart); }

    uint8_t mPad00[0x0c];                                       // 0x00
};
class cPlayerCityMusic_s00eb_0ea0 {
public:
    cPlayerCityMusic_s00eb_0ea0* Construct();                  // 0x00eb0ea0
    virtual void v00() = 0;

    u8 SaveData(cResourceCityMusic* pState);                    // 0x00eb0390
    void ResetUndoBuffer();                                     // 0x00eb10d0
    void AddUndoState();                                        // 0x00eb1170
    bool HandleMessage(int32_t nType, cEapdMessage* pMessage);  // 0x00eb12a0
    __forceinline cPlayerCityMusic_s00eb_0ea0* Player();        // the player of its IHandler part
    void FUN_00eb0460();                                        // 0x00eb0460
    void Reset(bool bFull);                                     // 0x00ead1a0

    uint8_t  mPad004[0x0c];                                     // 0x004 (IHandler part)
    cPlayerCityMusicConfig mConfig;                             // 0x010
    cMusicRing mUndoBuffer;                                     // 0x0d8
    cMusicRing* mpUndo;                                         // 0x0f8
    cResourceCityMusic* mpUndoBegin;                            // 0x0fc
    uint8_t  mbPaused;                                          // 0x100
    uint8_t  mbQuiet;                                           // 0x101
    uint8_t  mPad102[0x02];                                     // 0x102
    cRandom  mRandom;                                           // 0x104
    uint32_t mnMagic;                                           // 0x108
    void*    mpArray10CBegin;                                   // 0x10c
    void*    mpArray10CEnd;                                     // 0x110
    void*    mpArray10CCap;                                     // 0x114
    void*    mpArray118Begin;                                   // 0x118
    void*    mpArray118End;                                     // 0x11c
    uint8_t  mPad120[0x08];                                     // 0x120
    void*    mpArray128Begin;                                   // 0x128
    void*    mpArray128End;                                     // 0x12c
    void*    mpArray128Cap;                                     // 0x130
    uint8_t  mPad134[0x08];                                     // 0x134
    void*    mpArray13CBegin;                                   // 0x13c
    void*    mpArray13CEnd;                                     // 0x140
    void*    mpArray13CCap;                                     // 0x144
    uint8_t  mPad148[0x08];                                     // 0x148
    float    mfField150;                                        // 0x150
    int32_t  mnField154;                                        // 0x154
    int32_t  mnField158;                                        // 0x158
    int32_t  mnField15C;                                        // 0x15c
    cStopwatch mStopwatch;                                      // 0x160
    float    mfField170;                                        // 0x170
    float    mfField174;                                        // 0x174
    uint16_t* mpVolumesBegin;                                   // 0x178
    uint16_t* mpVolumesEnd;                                     // 0x17c
    uint16_t* mpVolumesCap;                                     // 0x180
    uint8_t  mPad184[0x04];                                     // 0x184
    uint16_t* mpVolumesBufA;                                    // 0x188
    uint16_t* mpVolumesBufB;                                    // 0x18c
    uint16_t* mpVolumesBufC;                                    // 0x190
    uint8_t  mPad194[0x04];                                     // 0x194
    float*   mpNotePitchesBegin;                                // 0x198
    float*   mpNotePitchesEnd;                                  // 0x19c
    float*   mpNotePitchesCap;                                  // 0x1a0
    uint8_t  mPad1A4[0x08];                                     // 0x1a4
    float    mfNotePitchesBuffer[3];                            // 0x1ac
    void*    mpList1B8Next;                                     // 0x1b8
    void*    mpList1B8Prev;                                     // 0x1bc
    void*    mpList1C4;                                         // 0x1c4
    void*    mpList1C8;                                         // 0x1c8
    void*    mpList1CC;                                         // 0x1cc
    void*    mpList1D0;                                         // 0x1d0
    void*    mpList1D4;                                         // 0x1d4
    uint8_t  mPad1D8[0x08];                                     // 0x1d8
    void*    mpList1E0;                                         // 0x1e0
    void*    mpList1E4;                                         // 0x1e4
    void*    mpList1E8;                                         // 0x1e8
    uint8_t  mPad1EC[0x08];                                     // 0x1ec
    cMessageServer* mpMessageServer;                            // 0x1f4
    void*    mpHandler;                                         // 0x1f8
    uint32_t mnHandlerId;                                       // 0x1fc
    int32_t  mnHandlerKind;                                     // 0x200
    void*    mpHandlerData;                                     // 0x204
    uint8_t  mPad208[0x14];                                     // 0x208
};
// ---- items of slice s00eb0ea0 end

// ---- items of slice s00eae0f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static int* VecGrowN(int* v, int* pos, unsigned n, int val)
{
    int* begin = (int*)v[0];
    int* end = (int*)v[1];
    unsigned cap = (unsigned)(v[2] - (int)end) >> 2;
    if (cap < n) {
        unsigned oldLen = (unsigned)(end - begin);
        unsigned newCap = oldLen * 2;
        if (oldLen == 0)
            newCap = 1;
        unsigned want = oldLen + n;
        if (newCap < want)
            newCap = want;
        int* dst = newCap ? new int[newCap] : 0;
        int* p = begin;
        int* out = dst;
        while (p != pos)
            *out++ = *p++;
        int* fillEnd = out + n;
        int* q = out;
        while (q != fillEnd)
            *q++ = val;
        while (p != end)
            *out++ = *p++;
        delete[] begin;
        v[0] = (int)dst;
        v[1] = (int)out;
        v[2] = (int)(dst + newCap);
        return out;
    }
    if (n != 0) {
        unsigned tail = (unsigned)(end - pos);
        if (n < tail) {
            unsigned cnt = (unsigned)(end - (pos + n));
            int* d = end;
            int* s = end - n;
            while (cnt--)
                *--d = *--s;
            v[1] = (int)(end + n);
            int* s2 = pos;
            while (s2 != pos + n)
                *s2++ = val;
            return pos;
        } else {
            unsigned copyFirst = tail;
            int* w = end;
            for (unsigned i = 0; i < n - tail; ++i)
                *w++ = val;
            v[1] = (int)w;
            int* s = pos;
            int* d = end;
            while (copyFirst--)
                *d++ = *s++;
            v[1] = (int)d;
            int* s2 = pos;
            while (s2 != pos + n)
                *s2++ = val;
            return pos;
        }
    }
    return pos;
}
struct AT {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38(int);
virtual void v3c(int, float);
virtual void v40(int, int);
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void v58();
};
// 0x00a206f0 uses the C-linkage EA::Audio::GetSystemAT declared above
// Sends one value of the city-music display to the audio system.
static __forceinline void EmitNoteValue(unsigned id, float value)
{
    AT* const at = (AT*)GetSystemAT();
    if (at) {
        at->v38(0x3cdd1a9);
        at->v40(0x34753a7, id);
        at->v3c(0x34753aa, value);
        at->v58();
    }
}
// eastl::vector<unsigned>, 0x14 bytes
struct AmbienceKeyVector {
    unsigned* mpBegin;        // +0x00
    unsigned* mpEnd;          // +0x04
    unsigned* mpCapacity;     // +0x08
    char pad0c[0x14 - 0x0c];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    unsigned& operator[](unsigned i) { return *(mpBegin + i); }
};
// eastl::list<unsigned>: the anchor node's links
struct AmbienceKeyList {
    cListNode* mpNext;        // +0x00
    cListNode* mpPrev;        // +0x04
    unsigned& front() { return (unsigned&)mpNext->mKey_08; }
    void pop_front()
    {
        cListNode* const node = mpNext;
        node->mpPrev_04->mpNext_00 = node->mpNext_00;
        node->mpNext_00->mpPrev_04 = node->mpPrev_04;
        operator delete[](node);
    }
    void push_back(const unsigned& value) { Insert((cListNode*)this, value); }
    static __forceinline void Insert(cListNode* position, const unsigned& value)
    {
        cListNode* const node = (cListNode*)operator new[](0xc, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        if (&node->mKey_08)
            node->mKey_08 = value;
        node->mpNext_00 = position;
        node->mpPrev_04 = position->mpPrev_04;
        position->mpPrev_04->mpNext_00 = node;
        position->mpPrev_04 = node;
    }
};
struct cPlayerCityMusic_s00ea_e0f0 {
    char   pad0[0x110];
    unsigned mAmbienceCount;  // +0x110 slots in use
    AmbienceKeyVector mAmbiences;  // +0x114 the ambience in each slot, 0 when free
    float* mVec128B;          // +0x128
    float* mVec128E;          // +0x12c
    char   pad130[0x13c - 0x130];
    float* mVec13cB;          // +0x13c
    float* mVec13cE;          // +0x140
    char   pad144[0x150 - 0x144];
    float  mDownbeat;         // +0x150
    char   pad154[0x1b8 - 0x154];
    AmbienceKeyList mAmbienceOrder;  // +0x1b8 oldest first
    char   pad1c0[0x1cc - 0x1c0];
    int*   mNoteDegB;         // +0x1cc
    int*   mNoteDegE;         // +0x1d0
    char   pad1d4[0x1e0 - 0x1d4];
    float* mVec1e0B;          // +0x1e0
    float* mVec1e0E;          // +0x1e4
    void DeselectAmbience(unsigned ambience, unsigned* slot, unsigned* replaced);  // 0x00eae0f0 (cPlayerCityMusic::DeselectAmbience)
    void RemoveNote(unsigned idx);  // 0x00eae610 (cPlayerCityMusic::RemoveNote)
};
struct IStream;
struct IReader {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual IStream* v20();
};
struct IStream {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual IStream* s18();
};
// ---- items of slice s00eae0f0 end

// ---- items of slice s00eaffc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
struct CVarListSerializer {
    void ctor(void* owner, void* sig, int flags);   // 0x692f90
    bool Serialize(void* stream);                   // 0x693e10
};
static void* move_range(void** dst, void** first, void** last)
{
    memcpy(dst, first, (unsigned int)((unsigned int)((char*)last - (char*)first)));
    return dst;
}
struct PtrRange {
    void** mpBegin;      // +0x00
    void** mpEnd;        // +0x04
    void** mpCapacity;   // +0x08
    void erase(void** first, void** last) {
        memcpy(first, last, (unsigned int)((unsigned int)((char*)mpEnd - (char*)last)));
        mpEnd -= last - first;
    }
    void clear() {
        erase(mpBegin, mpEnd);
    }
};
struct EventNode {
    EventNode* mpNext;   // +0x00
    EventNode* mpPrev;   // +0x04
};
struct EventList {
    EventNode mSentinel; // +0x00  mpNext / mpPrev
    void clear() {
        EventNode* sentinel = &mSentinel;
        EventNode* p = sentinel->mpNext;
        while (p != sentinel) {
            EventNode* old = p;
            p = p->mpNext;
            operator delete[](old);
        }
        sentinel->mpNext = sentinel;
        sentinel->mpPrev = sentinel;
    }
};
void __fastcall FUN_00eb05a0(void* self_);  // 0x00eb05a0 (defined below; used by a stub's inline body)
struct cPlayerCityMusic_s00ea_ffc0 {
    char       pad0[0x10c];
    int        m10c;         // +0x10c  "loaded" flag gating Reset
    char       pad1[0x198 - 0x110];
    PtrRange   m198;         // +0x198  layer note range  (begin/end/cap)
    char       pad2[0x1b8 - 0x1a4];
    EventList  m1b8;         // +0x1b8  event list sentinel
    char       pad3[0x1cc - 0x1c0];
    PtrRange   m1cc;         // +0x1cc  layer id range
    char       pad4[0x1e0 - 0x1d8];
    PtrRange   m1e0;         // +0x1e0  layer aux range

    void Reset(char full);                                   // 0xead1a0
    void FUN_00eb05a0();                                     // 0xeb05a0
    bool Read(int stream);                                   // 0xeb0a60
};
typedef          int   s32;
void* __cdecl    FUN_00eaf410(void* first, void* last, void* dest);                          // 0xeaf410
void  __fastcall FUN_00eaf510(void* self, int, void* out);                                   // 0xeaf510 AddNote
void  __fastcall FUN_00ead1a0(void* self, int, u8 flag);                                     // 0xead1a0 Reset
void  __fastcall FUN_00eb0230(void* self, int, u32 n);                                       // 0xeb0230
void  __fastcall FUN_00eb1460(void* self, int, u32 count, void* tmp);                        // 0xeb1460
void  __fastcall FUN_00eb1d70(void* self);                                                   // 0xeb1d70 cResourceCityMusic ctor
void  __fastcall FUN_00ead6a0(void* self);                                                   // 0xead6a0 cResourceCityMusic dtor
u32   __fastcall FUN_00a68fb0(void* self, int, u32 n);                                       // 0xa68fb0 RandomUint32Uniform
void  __fastcall FUN_00eadee0(void* self, int, void* first, void* last, void* owner);        // 0xeadee0 cList assign
void* __fastcall FUN_00973d10(void* head, int, void* a, void* b);                            // 0x973d10 ListErase
void  __fastcall FUN_00eadab0(void* self, int, u32 count, void* tmp);                        // 0xeadab0
extern "C" void  __cdecl    FUN_00eaf310(void* a, void* b, void* c, void* d, void* e) throw(...);                  // 0xeaf310
extern "C" void  __cdecl do_fill_Music(ResMusic* first, ResMusic* last, const ResMusic* value); // 0xeaf350 fill
extern "C" ResMusic* __cdecl do_copy_Music(ResMusic* first, ResMusic* last, ResMusic* dest);      // 0xeaf410
// 0xeaf3d0 is eastl::uninitialized_copy_ptr<ResMusic>, declared by the generic template above
Elem6c* __cdecl FUN_00eacfb0(Elem6c* first, Elem6c* last, Elem6c* dest);                     // 0xeacfb0
extern "C" ResMusic* __cdecl do_copy_backward_Music(ResMusic* first, ResMusic* last, ResMusic* dest); // 0xeaf490
void  __cdecl    FUN_00eaff90(void* dest, u32 count, void* value);                           // 0xeaff90 fill
void  __fastcall FUN_00eaf190(void* self, int, void* src);                                   // 0xeaf190 cResourceCityMusic copy ctor
void* __cdecl    FUN_00eaffc0(void* cont, char* cur, void* cont2, char* last, char* dest);
void  __cdecl    FUN_00eb0050(void** out, void* sCont, char* sCur, void* sCont2, char* sLast, void* dCont, char* dCur);
void  __fastcall FUN_00eb0290(void* self, int, u32 n, u32* value);
void  __fastcall FUN_00eb0460(void* self);
void  __fastcall FUN_00eb05a0(void* self);
void  __fastcall FUN_00ead660(void* self);                                                   // 0xead660 cResourceCityMusic vector dtor
void  __fastcall FUN_00eb0d60(void* vec, int, u32 n);
void  __fastcall FUN_00eb0c30(void* self);
void  __fastcall FUN_00eb0c70(void* self);
// eastl::vector<unsigned int>: the note degrees, pitches and times of one generated melody
struct NoteVector
{
    u32* mpBegin;      // +0x00
    u32* mpEnd;        // +0x04
    u32* mpCapacity;   // +0x08
    u32* erase(u32* first, u32* last)
    {
        memcpy(first, last, (unsigned int)((unsigned)((char*)mpEnd - (char*)last)));
        mpEnd -= (last - first);
        return first;
    }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    u32& operator[](u32 i) { return mpBegin[i]; }
    void clear() { erase(mpBegin, mpEnd); }
};
template <class T> inline const T& MinValue(const T& a, const T& b) { return b < a ? b : a; }
// eastl::list<unsigned int>: the ambience layers in play
struct LayerList
{
    cListNode mNode;         // +0x00
    u32 size() const
    {
        u32 n = 0;
        for (const cListNode* p = mNode.mpNext_00; p != &mNode; p = p->mpNext_00)
            ++n;
        return n;
    }
    cListIter_00eadee0 erase(cListIter_00eadee0 position);
    void resize(u32 n);
};
struct CityMusic
{
    u8     pad_000[0x10];
    u32    mNumAmbiences;    // 0x10  bound passed to RandomUint32Uniform
    u32    mNumRhythms;      // 0x14
    u32    mNumInstruments;  // 0x18
    u32    mNumLayers;       // 0x1c
    u32    mMinNotes;        // 0x20
    u32    mMaxNotes;        // 0x24
    u32    mWeightHi;        // 0x28
    u8     pad_02c[0x54 - 0x2c];
    NoteVector mVec54;       // 0x54
    u8     pad_060[0x68 - 0x60];
    u32    mDegreeBase;      // 0x68
    u8     pad_06c[0x74 - 0x6c];
    u32*   mDegreeTable;     // 0x74  degree lookup (7 entries)
    u8     pad_078[0x94 - 0x78];
    u32*   mSuggestions[7];  // 0x94  indexed by the previous note's degree
    u8     pad_0b0[0x104 - 0xb0];
    u8     mRng[0xc];        // 0x104 RandomLinearCongruential (0x104..0x10f)
    u32    mNumActive;       // 0x110
    u32*   mActiveBegin;     // 0x114
    u8     pad_118[0x128 - 0x118];
    NoteVector mVecA;        // 0x128
    u8     pad_134[0x13c - 0x134];
    NoteVector mVecB;        // 0x13c
    u8     pad_148[0x150 - 0x148];
    float  mTotalDuration;   // 0x150
    u32    mSomeValue;       // 0x154
    u8     pad_158[0x198 - 0x158];
    u32*   mVecCBegin;       // 0x198
    u32*   mVecCEnd;         // 0x19c
    u8     pad_1a0[0x1b8 - 0x1a0];
    LayerList mLayers;       // 0x1b8
    u32    mRandomA;         // 0x1c4
    u32    mRandomB;         // 0x1c8
    NoteVector mVecD;        // 0x1cc
    u8     pad_1d8[0x1e0 - 0x1d8];
    NoteVector mVecE;        // 0x1e0
    void GenerateMelody();   // 0x00eb0120
};
static void ClearBoolVec(void** pBegin, void** pEnd)
{
    char* begin = (char*)*pBegin;
    char* end   = (char*)*pEnd;
    memcpy(begin, end, (unsigned int)0);
    s32 d = (s32)((end - begin) >> 2);
    *pEnd = end + (-d) * 4;
}
// ---- items of slice s00eaffc0 end

// ---- items of slice s0137ef90 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0137_ef90; 
}
typedef eastl::string8_s0137_ef90 string8_s0137_ef90;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0137_ef90&, void*);
}
// SPEngine/SPLoadSaveHelp.cpp (SP/LoadSaveHelp.h clashes with this file's local declarations).
void ClearBuffer(eastl::string8&, void*);
void ParseLong(eastl::string8&, void*);
void FormatUInt32(eastl::string8&, void*);
void FormatInt32(eastl::string8&, void*);
void FormatBool8(eastl::string8&, void*);
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);     // 0x00572810
}
namespace Simulator {
template<typename T> bool Write4(ISerializerWriteStream* pStream, void* pData);   // 0x00572840
}
namespace Simulator {
template<typename T> void ReadTextInt(const string8_s0137_ef90& text, void* pData);          // 0x00693090
}
namespace Simulator {
template<typename T> bool AlwaysValid();                                          // 0x00b1fbf0
}
namespace Simulator {
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00ac87c0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00eae8a0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00eae9b0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00eaea80(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c33820(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac8780(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac87f0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00f26ca0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c761c0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c332a0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
}
namespace Simulator {
void ReadText_00c2e4e0(const string8_s0137_ef90& text, void* pData);
}
namespace Simulator {
void ReadText_00694c80(const string8_s0137_ef90& text, void* pData);
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
void WriteText_00694c10(char* pBuffer, void* pData);
}
namespace Simulator {
bool ToXml_0057cde0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_0057ce00(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00675ca0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00acbbc0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_0103c3a0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00eafcf0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00eafe40(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool Validate_00c31ca0();
}
namespace Simulator {
struct AttrSlot { uint32_t d[15]; };
}
namespace Simulator {
extern AttrSlot cMusicData_sAttributes[8];                // 0x015a9198
}
namespace Simulator {
#define INT_ATTR   Read4<int>, Write4<int>, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32, AlwaysValid<int>, ToXml_0057cde0
}
namespace Simulator {
#define BOOL_ATTR  Read_00ac8750, Write_00ac8780, ReadTextInt<bool>, (Simulator::WriteTextFunction_t)&FormatBool8, AlwaysValid<bool>, ToXml_0057ce00
}
namespace Simulator {
#define SHORT_ATTR Read4<short>, Write4<short>, ReadTextInt<short>, (Simulator::WriteTextFunction_t)&FormatInt32, AlwaysValid<short>, ToXml_00675ca0
}
namespace Simulator {
#define ADD_MUSIC(IDX, ...) { Attribute a(__VA_ARGS__); *(Attribute*)&cMusicData_sAttributes[IDX] = a; }
}
// ---- items of slice s0137ef90 end

// ---- items of slice s005e8470 begin (RandomUint32WeightedChoice<RandomLinearCongruential>)
namespace EA { namespace Random {
template <typename Random>
inline double RandomDoubleUniform(Random& r, double limit) {
  const double value = r.RandomDoubleUniform() * limit;
  return (value >= limit) ? limit : ((value < 0) ? 0 : value);
}
// @ 0x005e8ec0
template <typename Random>
__declspec(noinline) uint32_t RandomUint32WeightedChoice(Random& r, uint32_t nLimit, float weights[]) {
  if (nLimit >= 2) {
    float weightSum = 0;
    for (uint32_t i = 0; i < nLimit; i++) {
      const float weight = weights[i];
      if (weight > 0) weightSum += weight;
    }
    if (weightSum > 0) {
      float value = (float)RandomDoubleUniform(r, weightSum);
      for (uint32_t j = 0; j < nLimit; j++) {
        const float weight = weights[j];
        if (weight > 0) {
          if (value < weight) return j;
          value -= weight;
        }
      }
    } else
      return r.RandomUint32Uniform(nLimit);
  }
  return nLimit - 1;
}
template uint32_t RandomUint32WeightedChoice<RandomLinearCongruential>(RandomLinearCongruential&, uint32_t, float[]);
} }
// ---- items of slice s005e8470 end

// @ 0x00eacd50
void SP::Audio::cPlayerCityMusic::SetPosition(float* p)
{
    if (mp10c != 0) {
        SetGlobalProperty(0x40ef6b1b, p[0]);
        SetGlobalProperty(0x40ef6b1a, p[1]);
        SetGlobalProperty(0x40ef6b19, p[2]);
    }
}

// @ 0x00eacdb0
bool SP::Audio::cPlayerCityMusic::SelectRhythm(uint32_t v)
{
    if (m1c4 != 0)
        SetGlobalProperty(0x7df75892, (float)m1c4);

    bool changed = (m1c4 != v);
    m1c4 = changed ? v : 0;
    if (m1c4 != 0)
        SetGlobalProperty(0xec66947a, (float)m1c4);
    return changed;
}

// @ 0x00eace30
bool SP::Audio::cPlayerCityMusic::SelectInstrument(uint32_t v)
{
    bool changed = (m1c8 != v);
    if (!changed)
        SetGlobalProperty(0xcbc8ae11, (float)m1c8);

    m1c8 = changed ? v : 0;
    if (m1c8 != 0)
        SetGlobalProperty(0xf7db2353, (float)m1c8);
    return changed;
}

// @ 0x00eaceb0
void SP::Audio::cPlayerCityMusic::PlayMelody(uint32_t a)
{
    SysAT* s = (SysAT*)GetSystemAT();
    if (s != 0) {
        s->Slot38(0x3cdd1a9);
        s->Slot40(0x34753a7, 0x4b64ae20);
        s->Slot3c(0x34753aa, (float)a);
        s->Slot58();
    }
}

// @ 0x00eacf10
void SP::Audio::cPlayerCityMusic::PlayNote(uint32_t a)
{
    SysAT* s = (SysAT*)GetSystemAT();
    if (s != 0) {
        s->Slot38(0x3cdd1a9);
        s->Slot40(0x34753a7, 0x4405c487);
        s->Slot3c(0x34753aa, (float)a);
        s->Slot58();
    }
}

// @ 0x00eacf70
void SP::Audio::cPlayerCityMusic::FUN_00eacf70(uint8_t v)
{
    if (m101 != v)
        SetGlobalProperty(0x6c3a5e1c, (float)v);
    m101 = v;
}

// @ 0x00eacfb0
Elem6c* FUN_00eacfb0(Elem6c* a, Elem6c* b, Elem6c* c)
{
    while (a != b) {
        a->Slot8(0);
        a += 1;
        c += 1;
    }
    return c;
}

// @ 0x00eacff0
void SP::Audio::cPlayerCityMusic::Pause(uint8_t p)
{
    if (mp10c != 0 && p != m100) {
        PauseSound(mp10c, p);
        m100 = p;
        if (p != 0)
            ((EA::Stopwatch*)&m160)->Stop();
        else
            m160.Start();
    }
}

// @ 0x00ead040
long double SP::Audio::cPlayerCityMusic::FUN_00ead040()
{
    Stopwatch160* sw = &m160;
    int64_t t = sw->GetElapsedTimeFloat();
    long double e = (long double)t;
    e = e * sw->m14;
    float f = (float)e;
    int i = SseFloorToInt(f);
    return e - (long double)i;
}

// @ 0x00ead090
void SP::Audio::cPlayerCityMusic::FUN_00ead090(int idx, float v)
{
    mp198[idx] = v;
    SetGlobalProperty(g_1488414[idx], v);
}

// @ 0x00ead0c0
void SP::Audio::cPlayerCityMusic::SetNoteDuration(int idx, float v)
{
    float* slot = mp1e0 + idx;
    m150 = m150 + (v - *slot);
    *slot = v;

    SysAT* s = (SysAT*)GetSystemAT();
    if (s != 0) {
        s->Slot38(0x3cdd1a9);
        s->Slot40(0x34753a7, 0xe7b72656);
        s->Slot3c(0x34753aa, (float)(uint32_t)idx);
        s->Slot58();
    }

    s = (SysAT*)GetSystemAT();
    if (s != 0) {
        s->Slot38(0x3cdd1a9);
        s->Slot40(0x34753a7, 0xc309bcc9);
        s->Slot3c(0x34753aa, v);
        s->Slot58();
    }
}

// @ 0x00ead1a0
// the audio system object returned by GetSystemAT, by vtable slot
struct il2c_sys_s00ead1a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int);
    virtual void s15(int, float);
    virtual void s16(int, int);
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22();
};
struct il2c_m1_00ead1a0 {
    __forceinline void f() {
        int t1018;
        int t133;
        t1018 = (int)(*(int*)((char*)this));
        if (t1018 != (int)0) {
            t133 = (int)(t1018);
            SetGlobalProperty((int)-328821638, (float)(((unsigned int)(t133))));
        }
    }
};
struct il2c_m2_00ead1a0 {
    __forceinline void f() {
        int t1021;
        int t134;
        t1021 = (int)(*(int*)((char*)this));
        if (t1021 != (int)0) {
            t134 = (int)(t1021);
            SetGlobalProperty((int)-136633517, (float)(((unsigned int)(t134))));
        }
    }
};
struct il2c_m3_00ead1a0 {
    __forceinline void f() {
        int t1228;
        int t140;
        t1228 = (int)(*(int*)((char*)this));
        if (t1228 != (int)0) {
            t140 = (int)(t1228);
            SetGlobalProperty((int)2113362066, (float)(((unsigned int)(t140))));
        }
    }
};
struct il2c_m4_00ead1a0 {
    __forceinline void f() {
        int t1231;
        int t141;
        t1231 = (int)(*(int*)((char*)this));
        if (t1231 != (int)0) {
            t141 = (int)(t1231);
            SetGlobalProperty((int)-876040687, (float)(((unsigned int)(t141))));
        }
    }
};

struct il2c_vr_s00ead1a0 { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

namespace SP { namespace Audio {
void cPlayerCityMusic_s00ea_d1a0::Reset(char param)
{
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t131;
    int t1012;
    int t1016;
    int t1017;
    int t1027;
    float t1029;
    int t1030;
    float t135;
    int t1031;
    int t1034;
    int t1037;
    int t1043;
    int t1049;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1066;
    int t1069;
    int t1075;
    int t1080;
    int t136;
    int t1082;
    int t1088;
    int t1092;
    float t137;
    int t1094;
    int t1097;
    int t1100;
    int t1106;
    int t1112;
    int t1118;
    float t1123;
    float v_l4;
    int t1124;
    int t1127;
    int t1130;
    int t1136;
    int t1142;
    int t1148;
    int t1152;
    int t1155;
    int t1158;
    int t1164;
    int t138;
    int t1170;
    int t1176;
    int t1181;
    int t1184;
    int t1187;
    int t1193;
    int t1199;
    int t1205;
    int t1211;
    int t1214;
    int t90;
    int t130;
    int t1219;
    int t1220;
    int t1222;
    int t1227;
    int t1235;
    int t1238;
    int t1241;
    int t1247;
    int t1253;
    int t1259;
    int t1267;
    int t1273;
    int t1279;
    int t1285;
    char* il2c_v0;
    t1002 = (int)this;
    int self;
    if ((int)*(int*)((char*)(t1002) + 268) != (int)0) {
        t1004 = (int)((int)0);
        if ((unsigned char)param != (unsigned char)0) {
            il2c_v0 = (char*)(t1002) + 276;
            t1006 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
            t1007 = (int)(t1006 >> (int)2);
            if ((unsigned int)(t1007) > (unsigned int)0) {
                do {
                    self = (int)(*(int*)((char*)(t1002) + 276));
                    t1008 = (int)(*(int*)((char*)((int)(self)) + (t1004)*4));
                    if (t1008 != (int)0) {
                        t131 = (int)(t1008);
                        SetGlobalProperty((int)856553861, (float)(((unsigned int)(t131))));
                        t1012 = (int)(t1004 + (int)1);
                        SetGlobalProperty((int)1069288039, (float)(((unsigned int)(t1012))));
                    }
                    t1016 = (int)(((il2c_vr_s00ead1a0*)((char*)(t1002) + 276))->d4());
                    t1004 = (int)(t1004 + (int)1);
                    t1017 = (int)(t1016 >> (int)2);
                } while ((unsigned int)(t1004) < (unsigned int)(t1017));
            }
            ((il2c_m1_00ead1a0*)((int)(t1002 + (int)452)))->f();
            ((il2c_m2_00ead1a0*)((int)(t1002 + (int)456)))->f();
            t1027 = (int)((int)0);
            do {
                t1029 = *(float*)((char*)(t1027) + ((int)(*(int*)((char*)(t1002) + 408))));
                t1030 = (int)(*(int*)((char*)(t1027) + (int)g_1488414));
                t135 = t1029;
                t1031 = (int)GetSystemAT();
                t1034 = (int)(t1031);
                if (t1034 != (int)0) {
                    t1037 = (int)(t1034);
                    ((il2c_sys_s00ead1a0*)(t1037))->s14((int)((int)63820201));
                    t1043 = (int)(t1034);
                    ((il2c_sys_s00ead1a0*)(t1043))->s16((int)((int)55006119), (int)(t1030));
                    t1049 = (int)(t1034);
                    ((il2c_sys_s00ead1a0*)(t1049))->s15((int)((int)55006122), t135);
                    t1055 = (int)(t1034);
                    ((il2c_sys_s00ead1a0*)(t1055))->s22();
                }
                t1027 = (int)(t1027 + (int)4);
            } while ((unsigned int)(t1027) < (unsigned int)12);
            t1060 = (int)(((il2c_vr_s00ead1a0*)((char*)(t1002) + 460))->d4());
            t1061 = (int)((int)0);
            t1062 = (int)(t1060 >> (int)2);
            if ((unsigned int)(t1062) > (unsigned int)0) {
                do {
                    t1063 = (int)GetSystemAT();
                    t1066 = (int)(t1063);
                    if (t1066 != (int)0) {
                        t1069 = (int)(t1066);
                        ((il2c_sys_s00ead1a0*)(t1069))->s14((int)((int)63820201));
                        t1075 = (int)(t1066);
                        ((il2c_sys_s00ead1a0*)(t1075))->s16((int)((int)55006119), (int)((int)(-407427498)));
                        t1080 = (int)(t1061);
                        t136 = (int)(t1080);
                        t1082 = (int)(t1066);
                        ((il2c_sys_s00ead1a0*)(t1082))->s15((int)((int)55006122), (float)(((unsigned int)(t136))));
                        t1088 = (int)(t1066);
                        ((il2c_sys_s00ead1a0*)(t1088))->s22();
                    }
                    t1092 = (int)(*(int*)((char*)(t1002) + 460));
                    t137 = (float)((*(unsigned int*)((char*)(t1092) + (t1061)*4)));
                    t1094 = (int)GetSystemAT();
                    t1097 = (int)(t1094);
                    if (t1097 != (int)0) {
                        t1100 = (int)(t1097);
                        ((il2c_sys_s00ead1a0*)(t1100))->s14((int)((int)63820201));
                        t1106 = (int)(t1097);
                        ((il2c_sys_s00ead1a0*)(t1106))->s16((int)((int)55006119), (int)((int)(-30284327)));
                        t1112 = (int)(t1097);
                        ((il2c_sys_s00ead1a0*)(t1112))->s15((int)((int)55006122), t137);
                        t1118 = (int)(t1097);
                        ((il2c_sys_s00ead1a0*)(t1118))->s22();
                    }
                    t1123 = *(float*)((char*)(((int)(*(int*)((char*)(t1002) + 480)))) + (t1061)*4);
                    v_l4 = t1123;
                    t1124 = (int)GetSystemAT();
                    t1127 = (int)(t1124);
                    if (t1127 != (int)0) {
                        t1130 = (int)(t1127);
                        ((il2c_sys_s00ead1a0*)(t1130))->s14((int)((int)63820201));
                        t1136 = (int)(t1127);
                        ((il2c_sys_s00ead1a0*)(t1136))->s16((int)((int)55006119), (int)((int)(-1022772023)));
                        t1142 = (int)(t1127);
                        ((il2c_sys_s00ead1a0*)(t1142))->s15((int)((int)55006122), v_l4);
                        t1148 = (int)(t1127);
                        ((il2c_sys_s00ead1a0*)(t1148))->s22();
                    }
                    t1061 = (int)(t1061 + (int)1);
                } while ((unsigned int)(t1061) < (unsigned int)(t1062));
            }
            t1152 = (int)GetSystemAT();
            t1155 = (int)(t1152);
            if (t1155 != (int)0) {
                t1158 = (int)(t1155);
                ((il2c_sys_s00ead1a0*)(t1158))->s14((int)((int)63820201));
                t1164 = (int)(t1155);
                ((il2c_sys_s00ead1a0*)(t1164))->s16((int)((int)55006119), (int)((int)246252104));
                t138 = (int)(t1062);
                t1170 = (int)(t1155);
                ((il2c_sys_s00ead1a0*)(t1170))->s15((int)((int)55006122), (float)(((unsigned int)(t138))));
                t1176 = (int)(t1155);
                t1152 = (int)((il2c_sys_s00ead1a0*)(t1176))->s22();
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 257) == (unsigned char)0) {
                return;
            }
            t1181 = (int)GetSystemAT();
            t1184 = (int)(t1181);
            if (t1184 != (int)0) {
                t1187 = (int)(t1184);
                ((il2c_sys_s00ead1a0*)(t1187))->s14((int)((int)63820201));
                t1193 = (int)(t1184);
                ((il2c_sys_s00ead1a0*)(t1193))->s16((int)((int)55006119), (int)((int)1815764508));
                t1199 = (int)(t1184);
                ((il2c_sys_s00ead1a0*)(t1199))->s15((int)((int)55006122), (float)1);
                t1205 = (int)(t1184);
                ((il2c_sys_s00ead1a0*)(t1205))->s22();
            }
            t1152 = (int)GetSystemAT();
            t1211 = (int)(t1152);
            if (t1211 == (int)0) {
                return;
            }
            t1214 = (int)(t1211);
            ((il2c_sys_s00ead1a0*)(t1214))->s14((int)((int)63820201));
            t90 = (int)((int)1264889376);
            t130 = (int)(t1211);
            ((il2c_sys_s00ead1a0*)(t130))->s16((int)((int)55006119), (int)(t90));
        } else {
            t1219 = (int)(((il2c_vr_s00ead1a0*)((char*)(t1002) + 276))->d4());
            t1220 = (int)(t1219 >> (int)2);
            if ((unsigned int)(t1220) > (unsigned int)0) {
                do {
                    if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 276)))) + (t1004)*4) != (int)0) {
                        t1222 = (int)(t1004 + (int)1);
                        SetGlobalProperty((int)-1441055859, (float)(((unsigned int)(t1222))));
                    }
                    t1227 = (int)(((il2c_vr_s00ead1a0*)((char*)(t1002) + 276))->d4());
                    t1004 = (int)(t1004 + (int)1);
                    t1220 = (int)(t1227 >> (int)2);
                } while ((unsigned int)(t1004) < (unsigned int)(t1220));
            }
            ((il2c_m3_00ead1a0*)((int)(t1002 + (int)452)))->f();
            ((il2c_m4_00ead1a0*)((int)(t1002 + (int)456)))->f();
            t1235 = (int)GetSystemAT();
            t1238 = (int)(t1235);
            if (t1238 != (int)0) {
                t1241 = (int)(t1238);
                ((il2c_sys_s00ead1a0*)(t1241))->s14((int)((int)63820201));
                t1247 = (int)(t1238);
                ((il2c_sys_s00ead1a0*)(t1247))->s16((int)((int)55006119), (int)((int)246252104));
                t1253 = (int)(t1238);
                ((il2c_sys_s00ead1a0*)(t1253))->s15((int)((int)55006122), (float)0);
                t1259 = (int)(t1238);
                ((il2c_sys_s00ead1a0*)(t1259))->s22();
            }
            t1152 = (int)GetSystemAT();
            t1211 = (int)(t1152);
            if (t1211 == (int)0) {
                return;
            }
            t1267 = (int)(t1211);
            ((il2c_sys_s00ead1a0*)(t1267))->s14((int)((int)63820201));
            t90 = (int)((int)1815764508);
            t1273 = (int)(t1211);
            ((il2c_sys_s00ead1a0*)(t1273))->s16((int)((int)55006119), (int)(t90));
        }
        t1279 = (int)(t1211);
        ((il2c_sys_s00ead1a0*)(t1279))->s15((int)((int)55006122), (float)0);
        t1285 = (int)(t1211);
        t1152 = (int)((il2c_sys_s00ead1a0*)(t1285))->s22();
    }
    return;
}
}}


// @ 0x00ead660
void cMusicVec::FUN_00ead660()
{
    char* p = (char*)mpBegin_00;
    char* end = (char*)mpEnd_04;
    while (p < end) {
        (*(vfn1)VSLOT(p, 8))(p, 0);
        p += 0x6c;
    }
    if (mpBegin_00)
        operator delete[](mpBegin_00);
}

// @ 0x00ead6a0
void cEditorResource_s00ea_d1a0::FUN_00ead6a0()
{
    if (mp_58)
        operator delete[](mp_58);
    if (mp_44)
        operator delete[](mp_44);
    if (mp_30)
        operator delete[](mp_30);
    if (mp_1c)
        operator delete[](mp_1c);
    mpVtbl_00 = (void*)vtbl_cEditorResource;
}

// @ 0x00ead6f0
namespace SP { namespace Audio {
void cPlayerCityMusic_s00ea_d1a0::Start(int arg)
{
    cPlayerCityMusicTail* t = SELF_TAIL;
    if (mp_10c != 0) return;
    void* sys = GetSystemAT();
    void* p = sys ? (*(vfnr)VSLOT(sys, 0x20))(sys) : 0;
    mp_10c = p;
    if (p == 0) return;
    char* base = (char*)this + 4;
    EA::Messaging::Server* h = SP::MessageServer();
    t->mp_208 = h;
    t->mp_20c = (EA::Messaging::IHandler*)base;
    t->mp_210 = g_tab_1488420;
    t->mn_214 = 3;
    t->mn_218 = 0;
    if (h != 0 && base != 0) {
        for (unsigned i = 0; i < 0xc; i += 4)
            (*(vfn2)VSLOT(h, 0x24))(h, (int)base, *(int*)((char*)g_tab_1488420 + i));
    }
    RecordEvent2((unsigned int)mp_108, (unsigned int)mp_10c);
    (*(vfn1)VSLOT(this, 0x30))(this, arg);
    Reset(1);
}
}}  // namespace SP::Audio

// @ 0x00ead7b0
namespace SP { namespace Audio {
void cPlayerCityMusic_s00ea_d1a0::Stop()
{
    cPlayerCityMusicTail* t = SELF_TAIL;
    if (mp_10c == 0) return;
    Reset(0);
    PostSoundMessage((unsigned int)mp_10c, 0);
    *(void* volatile*)&mp_10c = 0;
    EA::Messaging::Server* h = *(EA::Messaging::Server* volatile*)&t->mp_208;
    if (h != 0) {
        t->mp_208 = 0;
        EA::Messaging::RemoveHandler(h, t->mp_20c, t->mp_210, t->mn_214, t->mn_218);
    }
}
}}  // namespace SP::Audio

// @ 0x00ead840
bool cQuery840::FUN_00ead840()
{
    void* v = mp_f0;
    if (v == mp_d8)
        v = mp_dc;
    return mp_fc != (void*)((char*)v - 0x6c);
}

// @ 0x00ead870
namespace SP { namespace Audio {
void cPlayerCityMusic_s00ea_d1a0::SetNotePitch(int idx, int pitch)
{
    cPlayerCityMusicTail* t = SELF_TAIL;
    t->mp_1cc[idx] = pitch;
    unsigned rem = ((unsigned)t->mp_1cc[idx] - (unsigned)mn_068) % 12u;
    int found = -1;
    for (unsigned i = 0; i < 7; ++i) {
        if (rem == (unsigned)mp_074[i]) {
            found = (int)i;
            break;
        }
    }
    mp_13c[idx] = found;
    mp_128[idx] = GetNoteState(idx);
    if ((unsigned)(idx + 1) < (unsigned)(mp_12c - mp_128))
        mp_128[idx + 1] = GetNoteState(idx + 1);
    void* sys = GetSystemAT();
    if (sys) {
        (*(vfn1)VSLOT(sys, 0x38))(sys, 0x3cdd1a9);
        (*(vfn2)VSLOT(sys, 0x40))(sys, 0x34753a7, (int)0xe7b72656);
        (*(vfnf)VSLOT(sys, 0x3c))(sys, 0x34753aa, (float)(unsigned)idx);
        (*(vfn0)VSLOT(sys, 0x58))(sys);
    }
    sys = GetSystemAT();
    if (sys) {
        (*(vfn1)VSLOT(sys, 0x38))(sys, 0x3cdd1a9);
        (*(vfn2)VSLOT(sys, 0x40))(sys, 0x34753a7, (int)0xfe31e5d9);
        (*(vfnf)VSLOT(sys, 0x3c))(sys, 0x34753aa, (float)(unsigned)pitch);
        (*(vfn0)VSLOT(sys, 0x58))(sys);
    }
}
}}  // namespace SP::Audio

// @ 0x00eada10
void cList::FUN_00eada10(const int* keyPtr)
{
    cListNode* head = &mHead_00;
    cListNode* n = mHead_00.mpNext_00;
    if (n == head) return;
    for (;;) {
        int key = n->mKey_08;
        n = n->mpNext_00;
        if (key == *keyPtr) {
            cListNode* x = n->mpPrev_04;
            x->mpPrev_04->mpNext_00 = x->mpNext_00;
            x->mpNext_00->mpPrev_04 = x->mpPrev_04;
            operator delete[](x);
        }
        if (n == head) break;
    }
}

struct cFalseType_00eadee0 { unsigned char v; };
// @ 0x00eada50
void __stdcall FUN_00eada50(cListNode* sentinel, int* begin, int* end, cFalseType_00eadee0 dummy)
{
    for (; begin != end; ++begin) {
        cListNode* n = (cListNode*)operator new[](0xc, "Simulator", 0, 0, "allocator.h", 0xd1);
        if (&n->mKey_08)
            n->mKey_08 = *begin;
        n->mpNext_00 = sentinel;
        n->mpPrev_04 = sentinel->mpPrev_04;
        sentinel->mpPrev_04->mpNext_00 = n;
        sentinel->mpPrev_04 = n;
    }
}

// @ 0x00eadab0
void __stdcall FUN_00eadab0(cListNode* sentinel, unsigned count, const int* valuePtr)
{
    if (count == 0) return;
    for (; count > 0; --count) {
        cListNode* n = (cListNode*)operator new[](0xc, "Simulator", 0, 0, "allocator.h", 0xd1);
        if (&n->mKey_08)
            n->mKey_08 = *valuePtr;
        n->mpNext_00 = sentinel;
        n->mpPrev_04 = sentinel->mpPrev_04;
        sentinel->mpPrev_04->mpNext_00 = n;
        sentinel->mpPrev_04 = n;
    }
}

// @ 0x00eadb10
void __cdecl FUN_00eadb10(void** p, int n)
{
    for (; n != 0; --n)
        *p = *(void**)*p;
}

// @ 0x00eadb30
namespace SP { namespace Audio {
cPlayerCityMusic_s00ea_d1a0::~cPlayerCityMusic_s00ea_d1a0()
{
    cPlayerCityMusicTail* t = SELF_TAIL;
    mpVtbl_000 = (void*)&PTR_01488444;
    mpVtbl_004 = (void*)&PTR_0148843c;
    mpVtbl_008 = (void*)&PTR_0148842c;
    _ReadWriteBarrier();
    if (t->mp_208 != 0) {
        EA::Messaging::Server* h = t->mp_208;
        t->mp_208 = 0;
        EA::Messaging::RemoveHandler(h, t->mp_20c, t->mp_210, t->mn_214, t->mn_218);
    }
    if (t->mp_1f4 != 0) {
        EA::Messaging::Server* hh = t->mp_1f4;
        t->mp_1f4 = 0;
        EA::Messaging::RemoveHandler(hh, t->mp_1f8, t->mp_1fc, t->mp_200, t->mp_204);
    }
    if (t->mp_1e0)
        operator delete[](t->mp_1e0);
    if (t->mp_1cc)
        operator delete[](t->mp_1cc);
    {
        cListNode* head = &mList_1b8.mHead_00;
        cListNode* n = mList_1b8.mHead_00.mpNext_00;
        while (n != head) {
            cListNode* cur = n;
            n = n->mpNext_00;
            operator delete[](cur);
        }
    }
    {
        int* b = mp_188;
        unsigned nn = (unsigned)((char*)mp_190 - (char*)b) & 0xfffffffeu;
        if ((int)nn > 2 && b)
            operator delete[](b);
    }
    {
        int* b = mp_178;
        unsigned nn = (unsigned)((char*)mp_180 - (char*)b) & 0xfffffffeu;
        if ((int)nn > 2 && b)
            operator delete[](b);
    }
    if (mp_13c)
        operator delete[](mp_13c);
    if (mp_128)
        operator delete[](mp_128);
    if (mp_114)
        operator delete[](mp_114);
    {
        char* end = (char*)mp_0dc;
        char* p = (char*)mp_0d8;
        while (p < end) {
            (*(vfn1)VSLOT(p, 8))(p, 0);
            p += 0x6c;
        }
        if (mp_0d8)
            operator delete[](mp_0d8);
    }
    if (mp_0d4)
        (*(vfn0)VSLOT(mp_0d4, 4))(mp_0d4);
    if (mp_0d0)
        (*(vfn0)VSLOT(mp_0d0, 4))(mp_0d0);
    if (mp_054)
        operator delete[](mp_054);
    if (mp_040)
        operator delete[](mp_040);
    mpVtbl_008 = (void*)g_13ec458;
    mpVtbl_004 = (void*)g_13eb394;
    mpVtbl_000 = (void*)vtbl_cEditorResource;
}
}}  // namespace SP::Audio

// @ 0x00eadd60
namespace SP { namespace Audio {
void cPlayerCityMusic_s00ea_d1a0::SelectAmbience(int state, u32* outIndex)
{
    for (*outIndex = 0; *outIndex < static_cast<u32>(static_cast<int*>(mp_118) - static_cast<int*>(mp_114)); ++*outIndex) {
        if (state == static_cast<int*>(mp_114)[*outIndex]) {
            static_cast<int*>(mp_114)[*outIndex] = 0;
            float f = (float)(unsigned)(*outIndex + 1);
            void* sys = GetSystemAT();
            if (sys) {
                (*(vfn1)VSLOT(sys, 0x38))(sys, 0x3cdd1a9);
                (*(vfn2)VSLOT(sys, 0x40))(sys, 0x34753a7, (int)0xaa1b3b8d);
                (*(vfnf)VSLOT(sys, 0x3c))(sys, 0x34753aa, f);
                (*(vfn0)VSLOT(sys, 0x58))(sys);
            }
            --mn_110;
            break;
        }
    }
    mList_1b8.FUN_00eada10(&state);
}
}}  // namespace SP::Audio

// The float vector 0x00eaea80 fills, with eastl's clear() and push_back() inlined; reserve and the
// grow-at-end insert are its out-of-line members (0x00eade60, 0x00eae430).
struct StarRecordVector {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    void reserve(unsigned n);                                   // 0x00eade60
    void DoInsertValueEnd(float* pos, const float* pValue);     // 0x00eae430
    __forceinline float* erase(float* first, float* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
    __forceinline void push_back(const float& value)
    {
        if (mpEnd < mpCapacity) {
            float* const p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValueEnd(mpEnd, &value);
        }
    }
};

// @ 0x00eade60
void StarRecordVector::reserve(unsigned newCap)
{
    if (newCap <= (unsigned)(mpCapacity - mpBegin)) return;
    float* p = newCap ? (float*)operator new[](newCap * 4, "Simulator", 0, 0, "allocator.h", 0xd1) : 0;
    memcpy(p, mpBegin, (unsigned int)((char*)mpEnd - (char*)mpBegin));
    if (mpBegin)
        operator delete[](mpBegin);
    int n = (int)((char*)mpEnd - (char*)mpBegin) >> 2;
    mpBegin = p;
    mpEnd = p + n;
    mpCapacity = p + newCap;
}

void __stdcall FUN_00eada50(cListNode* sentinel, int* begin, int* end, cFalseType_00eadee0 tag); // 0x00eada50

// @ 0x00eadee0
void cList::FUN_00eadee0(int* begin, int* end, int dummy)
{
    (void)dummy;
    cListNode* n = mHead_00.mpNext_00;
    while (n != &mHead_00 && begin != end) {
        n->mKey_08 = *begin;
        n = n->mpNext_00;
        ++begin;
    }
    if (begin == end) {
        ListErase_00eadee0(cListIter_00eadee0(n), cListIter_00eadee0(&mHead_00));
        return;
    }
    cFalseType_00eadee0 tag;
    tag.v = 0;
    FUN_00eada50(&mHead_00, begin, end, tag);
}

// eastl's pointer helpers for a trivially copyable float, as this vector inlines them.
static __forceinline float* FloatUninitCopy_eadf40(const float* first, const float* last, float* dest)
{
    return (float*)((char*)memcpy(dest, first, (unsigned int)((unsigned)((char*)last - (char*)first))) + (last - first) * sizeof(float));
}
static __forceinline float* FloatCopyBackward_eadf40(const float* first, const float* last, float* resultEnd)
{
    return (float*)memmove_imp(resultEnd - (last - first), first, (unsigned)((char*)last - (char*)first));
}
static __forceinline float* FloatAllocate_eadf40(unsigned) { return 0; }   // this allocator hands back nothing

// @ 0x00eadf40
// eastl::vector<float>::DoInsertValue(position, value).
void cFloatVec::FUN_00eadf40(float* position, float* value)
{
    if (mpEnd_04 != mpCap_08) {
        const float* pValue = value;
        if ((pValue >= position) && (pValue < mpEnd_04))
            ++pValue;
        float* const pEnd = mpEnd_04;
        if (pEnd)
            *pEnd = *(pEnd - 1);
        FloatCopyBackward_eadf40(position, mpEnd_04 - 1, mpEnd_04);
        *position = *pValue;
        ++mpEnd_04;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd_04 - mpBegin_00);
        const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        float* const pNewData = FloatAllocate_eadf40(nNewSize);
        float* pNewEnd = FloatUninitCopy_eadf40(mpBegin_00, position, pNewData);
        if (pNewEnd)
            *pNewEnd = *value;
        pNewEnd = FloatUninitCopy_eadf40(position, mpEnd_04, ++pNewEnd);
        mpBegin_00 = pNewData;
        mpEnd_04 = pNewEnd;
        mpCap_08 = pNewData + nNewSize;
    }
}

// @ 0x00eae010
int* __cdecl FUN_00eae010(ListConstIterator first, ListConstIterator last, int* out)
{
    void* current = first.mpNode;
    do {
        if (current == last.mpNode)
            break;
        *out++ = ((int*)current)[2];
        current = *(void**)current;
    } while (current != last.mpNode);
    return out;
}

// @ 0x00eae040
int* __cdecl FUN_00eae040(ListConstIterator first, ListConstIterator last, int* out)
{
    void* current = last.mpNode;
    do {
        if (current == first.mpNode)
            break;
        current = *(void**)((char*)current + 4);
        *--out = ((int*)current)[2];
    } while (current != first.mpNode);
    return out;
}

// @ 0x00eae0f0
// Puts the ambience in a free slot, or in the slot of the oldest one when all are taken.
void cPlayerCityMusic_s00ea_e0f0::DeselectAmbience(unsigned ambience, unsigned* slot, unsigned* replaced)
{
    if (mAmbienceCount < mAmbiences.size()) {
        for (*slot = 0; *slot < mAmbiences.size(); ++*slot) {
            if (mAmbiences[*slot] == 0) {
                mAmbiences[*slot] = ambience;
                EmitNoteValue(0x330df985, (float)ambience);
                EmitNoteValue(0x3fbc0a67, (float)(*slot + 1));
                ++mAmbienceCount;
                break;
            }
        }
    } else {
        *replaced = mAmbienceOrder.front();
        mAmbienceOrder.pop_front();
        for (*slot = 0; *slot < mAmbiences.size(); ++*slot) {
            if (*replaced == mAmbiences[*slot]) {
                mAmbiences[*slot] = ambience;
                EmitNoteValue(0xaa1b3b8d, (float)(*slot + 1));
                EmitNoteValue(0x330df985, (float)ambience);
                EmitNoteValue(0x3fbc0a67, (float)(*slot + 1));
                break;
            }
        }
    }
    mAmbienceOrder.push_back(ambience);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct il2c_m1_00eae430 {
    __forceinline void f_s00eae430() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this));
        if (t1051 != (int)0) {
            operator delete[]((void *)t1051);
        }
    }
};
// @ 0x00eae430
void StarRecordVector::DoInsertValueEnd(float* posIn, const float* valIn)
{
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1055;
    int t1032;
    int t1036;
    int t1037;
    int t1040;
    int t19;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)valIn;
        if ((unsigned int)valIn >= (unsigned int)posIn) {
            if ((unsigned int)valIn < t1004) {
                t1008 = (int)((int)valIn + 4);
            }
        }
        if (t1004 != 0) {
            *(float*)(char*)t1004 = (float)(*(float*)((char*)t1004 - 4));
        }
        int t1009 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1009 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1009 - (il2c_l - (int*)posIn)), (int)posIn, (int)((char*)il2c_l - (char*)posIn));
        *(float*)(char*)posIn = (float)(*(float*)(char*)t1008);
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1025 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1025 > 0) {
        t1055 = (int)(t1025 + t1025);
    } else {
        t1055 = 1;
    }
    if (t1055 != 0) {
        int t1027 = (int)(t1055 + t1055);
        int t1028 = (int)(t1027 + t1027);
        t1032 = (int)operator new[]((unsigned int)t1028, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1032 = 0;
    }
    int t1033 = (int)(*(int*)(char*)t1003);
    int t1041 = (int)((int*)memcpy((void*)t1032, (const void*)(t1033), (unsigned int)((char*)posIn - (char*)t1033)) + ((int*)posIn - (int*)t1033));
    if (t1041 != 0) {
        *(float*)(char*)t1041 = (float)(*(float*)(char*)valIn);
    }
    int t1043 = (int)(*(int*)((char*)t1003 + 4));
    int t1050 = (int)((int*)memcpy((void*)((t1041 + 4)), (const void*)(int)posIn, (unsigned int)((char*)t1043 - (char*)posIn)) + ((int*)t1043 - (int*)posIn));
    ((il2c_m1_00eae430*)t1003)->f_s00eae430();
    *(int*)(char*)t1003 = (int)t1032;
    *(int*)((char*)t1003 + 4) = (int)t1050;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1032 + (int)(t1055 * 4))));
}

void* __stdcall FUN_00b968b0(int n, const char* first, const char* last);   // 0x00b968b0 (allocate and copy range)

// ---- supporting types for 0x00eae610 ----
template <class T> struct NoteVector_00eae610 {   // eastl::vector
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static __forceinline void Copy(const T* first, const T* last, T* out) { memcpy(out, first, (u32)((const char*)last - (const char*)first)); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void erase(T* position)
    {
        if (position + 1 < mpEnd)
            Copy(position + 1, mpEnd, position);
        --mpEnd;
    }
};
struct NoteData_00eae610 {                        // the per-note arrays of the player
    char pad000[0x128];
    NoteVector_00eae610<uint32_t> mStates;        // +0x128
    char pad134[0x13c - 0x134];
    NoteVector_00eae610<uint32_t> mScaleSteps;    // +0x13c
    char pad148[0x150 - 0x148];
    float mTotalDuration;                         // +0x150
    char pad154[0x1cc - 0x154];
    NoteVector_00eae610<uint32_t> mPitches;       // +0x1cc
    char pad1d8[0x1e0 - 0x1d8];
    NoteVector_00eae610<float> mDurations;        // +0x1e0
};
static __forceinline void SetAudioValue_00eae610(uint32_t name, float value)
{
    SysAT* const audio = (SysAT*)GetSystemAT();
    if (audio) {
        audio->Slot38(0x3cdd1a9);
        audio->Slot40(0x34753a7, name);
        audio->Slot3c(0x34753aa, value);
        audio->Slot58();
    }
}

// @ 0x00eae610
// Takes one note out of the tune, then sends the audio system every note that moved and the new note count.
void SP::Audio::cPlayerCityMusic::RemoveNote(uint32_t note)
{
    NoteData_00eae610* const data = (NoteData_00eae610*)this;
    data->mTotalDuration -= data->mDurations.mpBegin[note];
    data->mPitches.erase(data->mPitches.mpBegin + note);
    data->mScaleSteps.erase(data->mScaleSteps.mpBegin + note);
    data->mDurations.erase(data->mDurations.mpBegin + note);
    data->mStates.erase(data->mStates.mpBegin + note);
    const uint32_t count = data->mPitches.size();
    for (uint32_t i = note; i < count; ++i) {
        SetAudioValue_00eae610(0xe7b72656, (float)i);
        SetAudioValue_00eae610(0xfe31e5d9, (float)data->mPitches.mpBegin[i]);
        SetAudioValue_00eae610(0xc309bcc9, data->mDurations.mpBegin[i]);
    }
    SetAudioValue_00eae610(0xead8248, (float)data->mPitches.size());
}

// @ 0x00eae540
void Vec4f::Assign(const Vec4f &src)
{
    int* v = (int*)this;
    int* other = (int*)&src;
    if (other == v)
        return;
    float* srcp = (float*)other[0];
    float* dst = (float*)v[0];
    float* srcEnd = (float*)other[1];
    unsigned n = (unsigned)(srcEnd - srcp);
    unsigned cap = (unsigned)((float*)v[2] - dst);
    if (cap < n) {
        float* nw = (float*)FUN_00b968b0((int)n, (const char*)srcp, (const char*)srcEnd);
        if (v[0]) delete[] (float*)v[0];
        v[0] = (int)nw; v[1] = (int)(nw + n); v[2] = (int)(nw + n);
        return;
    }
    unsigned have = (unsigned)((float*)v[1] - dst);
    if (have < n) {
        float* p = srcp; float* q = dst;
        while (q != (float*)v[1]) *q++ = *p++;
        float* q2 = (float*)v[1]; float* p2 = (float*)other[0] + have;
        while (p2 != srcEnd) *q2++ = *p2++;
        v[1] = (int)((float*)v[0] + n);
        return;
    }
    float* p = srcp; float* q = dst; float* e = (float*)other[1];
    while (p != e) *q++ = *p++;
    v[1] = (int)((float*)v[0] + n);
}

// The float vector 0x00eae8a0 fills: eastl::vector<float> whose allocator hands back no memory
// (its allocate is inlined to 0), so reserve() moves the data to address 0.
struct ReadFloatVec_eae8a0 {
    float* mpBegin;      // +0x00
    float* mpEnd;        // +0x04
    float* mpCapacity;   // +0x08
    static float* DoAllocate(unsigned int) { return 0; }
    float* erase(float* first, float* last)
    {
        memcpy(first, last, (unsigned int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void reserve(unsigned int n)
    {
        if (n > (unsigned int)(mpCapacity - mpBegin)) {
            float* const pNewData = DoAllocate(n);
            memcpy(pNewData, mpBegin, (unsigned int)((char*)mpEnd - (char*)mpBegin));
            const int nPrevSize = (int)(mpEnd - mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewData + nPrevSize;
            mpCapacity = pNewData + n;
        }
    }
    void push_back(const float& value)
    {
        if (mpEnd < mpCapacity) {
            float* const p = mpEnd++;
            if (p)
                *p = value;
        } else {
            ((cFloatVec*)this)->FUN_00eadf40(mpEnd, (float*)&value);
        }
    }
};

// @ 0x00eae8a0
void FUN_00eae8a0(IReader* reader, int* v)
{
    ReadFloatVec_eae8a0* const list = (ReadFloatVec_eae8a0*)v;
    list->clear();
    unsigned int count = 0;
    unsigned int i = 0;
    IStream* const s = reader->v20()->s18();
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&count, 1, 0);
    list->reserve(count);
    for (; i < count; ++i) {
        float value;
        IStream* const s2 = reader->v20()->s18();
        EA::IO::ReadInt32((EA::IO::IStream*)s2, (int*)&value, 1, 0);
        list->push_back(value);
    }
    reader->v1c();
}

struct il2c_vc0_s00eae9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00eae9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00eae9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00eae9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00eae9b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
// @ 0x00eae9b0
void FUN_00eae9b0(IReader* reader, int* v)
{
    char* il2c_e0;
    int x8;
    il2c_e0 = (char*)v + 0;
    int t1004 = *(int*)(il2c_e0 + 4);
    int t1005 = *(int*)il2c_e0;
    memcpy((void*)t1005, (const void*)t1004, (unsigned int)(*(int*)((char*)v + 4) - t1004));
    int t1014 = -((t1004 - t1005) >> 2);
    int t1015 = t1014 + t1014;
    *(int*)((char*)v + 4) += (t1015 + t1015);
    int t1020 = (int)reader;
    il2c_vc0_s00eae9b0* __restrict rq1 = (il2c_vc0_s00eae9b0*)reader;
    *(int*)&(x8) = 0;
    int t1027 = (int)((il2c_vc1_s00eae9b0*)((int)rq1->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1027, (int *)(((int)((int)&x8))), 1, 0);
    ((StarRecordVector*)v)->reserve((unsigned int)x8);
    int t1039 = 0;
    if ((unsigned int)x8 > t1039) {
        do {
            int x4;
            int t1049 = (int)((il2c_vc3_s00eae9b0*)((int)((il2c_vc2_s00eae9b0*)reader)->s8()))->s6();
            EA::IO::ReadInt32((EA::IO::IStream *)t1049, (int *)(((int)((int)&x4))), 1, 0);
            int t1056 = *(int*)((char*)v + 4);
            if ((unsigned int)t1056 < (unsigned int)*(int*)((char*)v + 8)) {
                *(int*)((char*)v + 4) = (int)(((int)(t1056 + 4)));
                if (t1056 != 0) {
                    *(int*)t1056 = (int)x4;
                }
            } else {
                ((SP::Audio::SoundVector*)v)->VectorInsert((unsigned int *)t1056, (unsigned int const *)(((int)((int)&x4))));
            }
            t1039 = t1039 + 1;
        } while ((unsigned int)t1039 < x8);
    }
    ((il2c_vc4_s00eae9b0*)reader)->s7();
}

// @ 0x00eaea80
void FUN_00eaea80(IReader* reader, int* pv)
{
    StarRecordVector* const v = (StarRecordVector*)pv;
    v->clear();
    unsigned count = 0;
    IStream* const s = reader->v20()->s18();
    EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&count, 1, 0);
    v->reserve(count);
    for (unsigned i = 0; i < count; ++i) {
        IStream* const s2 = reader->v20()->s18();
        float val;
        EA::IO::ReadInt32((EA::IO::IStream*)s2, (int*)&val, 1, 0);
        v->push_back(val);
    }
    reader->v1c();
}

struct V { unsigned* b; unsigned* e; unsigned* c; void __thiscall ins(unsigned* pos, unsigned n, const unsigned& v); }; // 0x00eaeb60

// @ 0x00eaeb60
void V::ins(unsigned* posU, unsigned n, const unsigned& valueRef)
{
    int* pos = (int*)posU;
    int* v = (int*)this;
    int* val = (int*)&valueRef;
    int* end = (int*)v[1];
    unsigned have = (unsigned)(v[2] - (int)end) >> 2;
    if (have < n) {
        VecGrowN(v, pos, n, *val);
        return;
    }
    if (n == 0)
        return;
    int value = *val;
    unsigned tail = (unsigned)(end - pos);
    if (n < tail) {
        int* d = end;
        int* s = end - n;
        while (s != end) *--d = *--s;
        v[1] = v[1] + n * 4;
        int* w = pos;
        unsigned k = n;
        while (k--) *w++ = value;
        return;
    }
    unsigned extra = n - tail;
    int* w = end;
    for (unsigned i = 0; i < extra; ++i)
        *w++ = value;
    v[1] += extra * 4;
    int* s = pos;
    int* d = end;
    while (s != end) *d++ = *s++;
    v[1] += tail * 4;
    int* w2 = pos;
    unsigned k = n;
    while (k--) *w2++ = value;
}

// eastl::fixed_vector<float, 3, false>: its allocator hands out no memory beyond the fixed buffer.
struct FixedPitchVector_00eaed40 {
    float* mpBegin;                  // +0x00
    float* mpEnd;                    // +0x04
    float* mpCapacity;               // +0x08

    static float* Allocate(unsigned) { return 0; }
    static void Deallocate(float*) {}
    static __forceinline float* Copy(const float* first, const float* last, float* dest)
    {
        return (float*)memcpy(dest, first, (unsigned int)((unsigned)((const char*)last - (const char*)first))) + (last - first);
    }
    static __forceinline float* UninitializedCopy(const float* first, const float* last, float* dest)
    {
        float* const result = Copy(first, last, dest);
        return result;
    }
    static __forceinline float* CopyBackward(const float* first, const float* last, float* destEnd)
    {
        return (float*)memmove_imp(destEnd - (last - first), first, (unsigned)((const char*)last - (const char*)first));
    }
    static __forceinline void Fill(float* first, float* last, const float& value)
    {
        for (; first != last; ++first)
            *first = value;
    }
    static __forceinline void FillN(float* first, unsigned n, const float& value)
    {
        const float temp = value;
        for (; n > 0; --n, ++first)
            *first = temp;
    }

    void InsertValues(float* position, unsigned n, const float& value);   // 0x00eaed40
};

// @ 0x00eaed40
void FixedPitchVector_00eaed40::InsertValues(float* position, unsigned n, const float& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const float temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            float* const pEnd = mpEnd;
            if (n < nExtra) {
                Copy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, temp);
            } else {
                FillN(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                Copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                Fill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        float* const pNewData = Allocate(nNewSize);
        float* __restrict pNewEnd = UninitializedCopy(mpBegin, position, pNewData);
        FillN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitializedCopy(position, mpEnd, pNewEnd);
        Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// byte-exact source lifted from match/slices/s00eaeef0/s00eaeef0.cpp
struct C_00b968b0 { int FUN_00b968b0(unsigned int, unsigned int, unsigned int); };  // 0x00b968b0

// @ 0x00eaeef0
int Vec4f::DoAssignFromIterator(const void* first, const void* last, const void* owner)
{
    int self = (int)this;
    int a4 = (int)first;
    int a8 = (int)last;
    int t1000;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t8;
    int t1025;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t13;
    int t1036;
    int t14;
    int t1041;
    int t1042;
    int t1043;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t21;
    int t1053;
    t1000 = (int)((int)(a4));
    t1005 = (int)((int)(a8));
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007)));
    t1009 = (int)(*(int*)((char*)(t1007) + 8));
    t1010 = (int)(t1005);
    t1011 = (int)(t1010 - t1000);
    t1012 = (int)(t1009 - t1008);
    t1013 = (int)(t1011);
    t1014 = (int)(t1013 >> (int)2);
    t1015 = (int)(t1012 >> (int)2);
    if ((unsigned int)(t1014) > (unsigned int)(t1015)) {
        t1016 = (int)(t1007);
        t1017 = (int)((C_00b968b0*)(t1016))->FUN_00b968b0((unsigned int)(t1014), (unsigned int)(t1000), (unsigned int)(t1005));
        t1020 = (int)(t1017);
        t1021 = (int)(*(int*)((char*)(t1007)));
        if (t1021 != (int)0) {
            operator delete[]((void*)((unsigned int)(t1021)));
        }
        t8 = (int)(t1014 * (int)4);
        t1025 = (int)(t1020 + t8);
        *(int*)((char*)(t1007)) = (int)(t1020);
        *(int*)((char*)(t1007) + 8) = (int)(t1025);
        *(int*)((char*)(t1007) + 4) = (int)(t1025);
        return (int)(t1025);
    }
    t1030 = (int)(*(int*)((char*)(t1007) + 4));
    t1031 = (int)(t1030 - t1008);
    t1032 = (int)(t1031 >> (int)2);
    if ((unsigned int)(t1014) <= (unsigned int)(t1032)) {
        t1033 = (int)((int)memcpy((void*)((unsigned int)(t1008)), (const void*)((unsigned int)(t1000)), (unsigned int)((unsigned int)(t1011))));
        t13 = (int)(t1014 * (int)4);
        t1036 = (int)(t1033 + t13);
        *(int*)((char*)(t1007) + 4) = (int)(t1036);
        return (int)(t1036);
    }
    t14 = (int)(t1032 * (int)4);
    t1041 = (int)(t1000 + t14);
    t1042 = (int)(t1041);
    t1043 = (int)(t1042 - t1000);
    memcpy((void*)((unsigned int)(t1008)), (const void*)((unsigned int)(t1000)), (unsigned int)((unsigned int)(t1043)));
    t1047 = (int)(*(int*)((char*)(t1007) + 4));
    t1048 = (int)(t1005 - t1041);
    t1049 = (int)((int)memcpy((void*)((unsigned int)(t1047)), (const void*)((unsigned int)(t1041)), (unsigned int)((unsigned int)(t1048))));
    t1052 = (int)(t1048 >> (int)2);
    t21 = (int)(t1052 * (int)4);
    t1053 = (int)(t1049 + t21);
    *(int*)((char*)(t1007) + 4) = (int)(t1053);
    return (int)(t1053);
}

// @ 0x00eaefa0
void VecP::InsertRange(int *position, ListConstIterator first, ListConstIterator last, ForwardIteratorTag)
{
    if (first != last) {
        const u32 n = Distance(first, last);
        if (n <= (u32)(mpCap - mpEnd)) {
            const u32 nExtra = (u32)(mpEnd - position);
            int *const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                FUN_00eae010(first, last, position);
            }
            else {
                const ListConstIterator middle = Next(first, nExtra);
                FUN_00eae010(middle, last, pEnd);
                mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FUN_00eae040(first, middle, position + nExtra);
            }
        }
        else {
            const u32 nOldSize = (u32)(mpEnd - mpBegin);
            const u32 nGrowSize = GetNewCapacity(nOldSize);
            const u32 nNewSize = nGrowSize > (nOldSize + n) ? nGrowSize : (nOldSize + n);
            int *const pNewData = DoAllocate(nNewSize);
            int *pNewEnd = UninitializedCopy(mpBegin, position, pNewData);
            pNewEnd = CopyNewItems(first, last, pNewEnd);
            pNewEnd = UninitializedCopy(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCap = pNewData + nNewSize;
        }
    }
}

// @ 0x00eaf190
ResMusic::ResMusic(const ResMusic &src)
{
    mpVtbl = (void *)g_13ebcdc;
    _InterlockedExchange((volatile long *)&mpPad04, 0);
    mField08 = src.mField08;
    mField0c = src.mField0c;
    mField10 = src.mField10;
    mpVtbl = (void *)g_14884a0;
    mField14 = src.mField14;
    mField18 = src.mField18;
    CopyVec(&mVec1c, &src.mVec1c);
    CopyVec(&mVec30, &src.mVec30);
    CopyVec(&mVec44, &src.mVec44);
    CopyVec(&mVec58, &src.mVec58);
}

// @ 0x00eaf2b0
ResMusic *ResMusic::ScalarDeletingDtor(u8 flags)
{
    if (mVec58.mpBegin != 0)
        operator delete[](mVec58.mpBegin);
    if (mVec44.mpBegin != 0)
        operator delete[](mVec44.mpBegin);
    if (mVec30.mpBegin != 0)
        operator delete[](mVec30.mpBegin);
    if (mVec1c.mpBegin != 0)
        operator delete[](mVec1c.mpBegin);
    mpVtbl = (void*)vtbl_cEditorResource;
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00eaf350
extern "C" void do_fill_Music(ResMusic *pDst, ResMusic *pEnd, const ResMusic *pSrc) throw(...)
{
    if (pDst == pEnd)
        return;
    do {
        pDst->mField08 = pSrc->mField08;
        pDst->mField0c = pSrc->mField0c;
        pDst->mField10 = pSrc->mField10;
        pDst->mField14 = pSrc->mField14;
        pDst->mField18 = pSrc->mField18;
        Vec4fAssign(&pDst->mVec1c, &pSrc->mVec1c);
        Vec4fAssign(&pDst->mVec30, &pSrc->mVec30);
        Vec4fAssign(&pDst->mVec44, &pSrc->mVec44);
        Vec4fAssign(&pDst->mVec58, &pSrc->mVec58);
        pDst = (ResMusic *)((char *)pDst + 0x6c);
    } while (pDst != pEnd);
}

// @ 0x00eaf410
extern "C" ResMusic *do_copy_Music(ResMusic *pBegin, ResMusic *pEnd, ResMusic *pDst) throw(...)
{
    if (pBegin != pEnd) {
        do {
            pDst->mField08 = pBegin->mField08;
            pDst->mField0c = pBegin->mField0c;
            pDst->mField10 = pBegin->mField10;
            pDst->mField14 = pBegin->mField14;
            pDst->mField18 = pBegin->mField18;
            Vec4fAssign(&pDst->mVec1c, &pBegin->mVec1c);
            Vec4fAssign(&pDst->mVec30, &pBegin->mVec30);
            Vec4fAssign(&pDst->mVec44, &pBegin->mVec44);
            Vec4fAssign(&pDst->mVec58, &pBegin->mVec58);
            pBegin = (ResMusic *)((char *)pBegin + 0x6c);
            pDst = (ResMusic *)((char *)pDst + 0x6c);
        } while (pBegin != pEnd);
    }
    return pDst;
}

// @ 0x00eaf490
extern "C" ResMusic *do_copy_backward_Music(ResMusic *pBegin, ResMusic *pEnd, ResMusic *pDst) throw(...)
{
    while (pEnd != pBegin) {
        --pEnd;
        --pDst;
        pDst->mField08 = pEnd->mField08;
        pDst->mField0c = pEnd->mField0c;
        pDst->mField10 = pEnd->mField10;
        pDst->mField14 = pEnd->mField14;
        pDst->mField18 = pEnd->mField18;
        pDst->mVec1c.Assign(pEnd->mVec1c);
        pDst->mVec30.Assign(pEnd->mVec30);
        pDst->mVec44.Assign(pEnd->mVec44);
        pDst->mVec58.Assign(pEnd->mVec58);
    }
    return pDst;
}

// @ 0x00eaf510
void PlayerMusic::AddNote(u32 *pOut)
{
    PlayerMusic *pThis = this;
    // Step 1: pick a note index (uniform if the degree list is empty, else a
    // weighted choice keyed by the last degree).
    u32 degreeCount = (u32)((char *)pThis->mVec13c.mpEnd - (char *)pThis->mVec13c.mpBegin) >> 2;
    u32 drawn;
    if (pThis->mVec13c.mpBegin == pThis->mVec13c.mpEnd) {
        drawn = ((EA::Random::RandomLinearCongruential*)pThis->mRng)->RandomUint32Uniform(7);
    } else {
        u32 lastKey = ((u32 *)pThis->mVec13c.mpEnd)[-1];
        u32 weight = ((u32 *)(void *)((char *)pThis + 0x78))[lastKey];
        drawn = EA::Random::RandomUint32WeightedChoice(*(EA::Random::RandomLinearCongruential*)pThis->mRng, 7, (float*)weight);
    }
    // push the drawn degree onto the degree history
    if (pThis->mVec13c.mpEnd < pThis->mVec13c.mpCap) {
        float *p = pThis->mVec13c.mpEnd;
        pThis->mVec13c.mpEnd = p + 1;
        if (p != 0)
            *(u32 *)p = drawn;
    } else {
        ((SP::Audio::SoundVector*)&pThis->mVec13c)->VectorInsert((unsigned int*)pThis->mVec13c.mpEnd, (const unsigned int*)&drawn);
    }

    // Step 2: absolute pitch for the drawn degree
    u32 lastKey2 = ((u32 *)pThis->mVec13c.mpEnd)[-1];
    u32 pitch = pThis->mpVolTable[lastKey2] + (u32)pThis->mTranspose;
    if (pThis->mVec1cc.mpEnd < pThis->mVec1cc.mpCap) {
        float *p = pThis->mVec1cc.mpEnd;
        pThis->mVec1cc.mpEnd = p + 1;
        if (p != 0)
            *(u32 *)p = pitch;
    } else {
        ((SP::Audio::SoundVector*)&pThis->mVec1cc)->VectorInsert((unsigned int*)pThis->mVec1cc.mpEnd, (const unsigned int*)&pitch);
    }

    // Step 3: whether this degree differs from the previous one (rest = 2)
    u32 noteIndex = degreeCount;
    u32 diffFlag;
    u32 cur = ((u32 *)pThis->mVec13c.mpBegin)[noteIndex];
    if (cur == 0xffffffff)
        diffFlag = 2;
    else if (noteIndex == 0)
        diffFlag = 0;
    else {
        u32 prev = ((u32 *)pThis->mVec13c.mpBegin)[noteIndex - 1];
        u32 *row = (u32 *)(void *)((char *)pThis + 0x94 + prev * 4);
        diffFlag = (row[cur] == 0) ? 1 : 0;
    }
    if (pThis->mVec128.mpEnd < pThis->mVec128.mpCap) {
        float *p = pThis->mVec128.mpEnd;
        pThis->mVec128.mpEnd = p + 1;
        if (p != 0)
            *(u32 *)p = diffFlag;
    } else {
        ((SP::Audio::SoundVector*)&pThis->mVec128)->VectorInsert((unsigned int*)pThis->mVec128.mpEnd, (const unsigned int*)&diffFlag);
    }

    // Step 4: compute the next onset time and record the delta.
    float frac = pThis->mLastTime / pThis->mTempo;
    u32 notePos = pThis->mNoteIndex;
    u32 rows = ((u32 *)(void *)((char *)pThis + 0x40))[notePos];
    float *table = *(float **)((char *)(void *)((char *)pThis + 0x54) + notePos * 4);

    u32 step = (u32)(long long)(frac + 0.5) + 1;
    float r;
    do {
        r = (float)((EA::Random::RandomLinearCongruential*)pThis->mRng)->RandomDoubleUniform();
        step++;
    } while (table[(step - 1) % rows] < r);

    float newTime = (float)step * pThis->mTempo;
    float delta = newTime - pThis->mLastTime;
    if (pThis->mVec1e0.mpEnd < pThis->mVec1e0.mpCap) {
        float *p = pThis->mVec1e0.mpEnd;
        pThis->mVec1e0.mpEnd = p + 1;
        if (p != 0)
            *p = delta;
    } else {
        ((StarRecordVector*)&pThis->mVec1e0)->DoInsertValueEnd((float*)pThis->mVec1e0.mpEnd, (const float*)&delta);
    }
    pThis->mLastTime = newTime;

    // Step 5: emit the debug/trace channel values.
    void *pSys;
    pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0xe7b72656);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa, (float)(i32s)noteIndex);
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }
    pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0xfe31e5d9);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa, (float)(i32s)((u32 *)pThis->mVec1cc.mpEnd)[-1]);
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }
    pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0xc309bcc9);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa, pThis->mVec1e0.mpEnd[-1]);
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }
    pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0x0ead8248);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa,
                (float)(i32s)((u32)((char *)pThis->mVec1cc.mpEnd - (char *)pThis->mVec1cc.mpBegin) >> 2));
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }

    // Step 6: return the newly-appended values.
    pOut[0] = ((u32 *)pThis->mVec1cc.mpEnd)[-1];
    pOut[1] = ((u32 *)pThis->mVec1e0.mpEnd)[-1];
    pOut[2] = ((u32 *)pThis->mVec128.mpEnd)[-1];
}

// @ 0x00eaf8d0
void PlayerMusic::MoveNote(u32 noteIndex, u32 numMoved)
{
    PlayerMusic *pThis = this;
    // Compute the element offset and save the three parallel values for this note.
    u32 off = noteIndex * 4;
    u8 *base = (u8 *)pThis;
    VecU *pVec13c = (VecU *)(base + 0x13c);
    VecU *pVec1cc = (VecU *)(base + 0x1cc);
    VecU *pVec128 = (VecU *)(base + 0x128);
    VecU *pVec1e0 = (VecU *)(base + 0x1e0);

    u32 saved13c = ((u32 *)pVec13c->mpBegin)[noteIndex];
    float saved1e0 = pVec1e0->mpBegin[noteIndex];
    u32 saved1cc = ((u32 *)pVec1cc->mpBegin)[noteIndex];
    u32 saved128 = ((u32 *)pVec128->mpBegin)[noteIndex];

    // Remove the note from each of the four parallel vectors by shifting the
    // tail down one slot and decrementing the end pointer.
    VecU *rm[4];
    rm[0] = pVec1cc;
    rm[1] = pVec13c;
    rm[2] = pVec1e0;
    rm[3] = pVec128;
    for (int i = 0; i < 4; i++) {
        VecU *v = rm[i];
        u8 *p = (u8 *)v->mpBegin + off;
        u8 *q = p + 4;
        if (q < (u8 *)v->mpEnd)
            memcpy(p, q, (u32)((u8 *)v->mpEnd - q));
        v->mpEnd = (float *)((u8 *)v->mpEnd - 4);
    }

    // Re-insert the saved values through the same push_back paths as AddNote.
    if (pVec1cc->mpEnd < pVec1cc->mpCap) {
        float *p = pVec1cc->mpEnd++;
        if (p != 0)
            *(u32 *)p = saved1cc;
    } else {
        ((SP::Audio::SoundVector*)pVec1cc)->VectorInsert((unsigned int*)pVec1cc->mpEnd, (const unsigned int*)&saved1cc);
    }
    if (pVec13c->mpEnd < pVec13c->mpCap) {
        float *p = pVec13c->mpEnd++;
        if (p != 0)
            *(u32 *)p = saved13c;
    } else {
        ((SP::Audio::SoundVector*)pVec13c)->VectorInsert((unsigned int*)pVec13c->mpEnd, (const unsigned int*)&saved13c);
    }
    if (pVec1e0->mpEnd < pVec1e0->mpCap) {
        float *p = pVec1e0->mpEnd++;
        if (p != 0)
            *p = saved1e0;
    } else {
        ((StarRecordVector*)pVec1e0)->DoInsertValueEnd((float*)pVec1e0->mpEnd, (const float*)&saved1e0);
    }
    if (pVec128->mpEnd < pVec128->mpCap) {
        float *p = pVec128->mpEnd++;
        if (p != 0)
            *(u32 *)p = saved128;
    } else {
        ((SP::Audio::SoundVector*)pVec128)->VectorInsert((unsigned int*)pVec128->mpEnd, (const unsigned int*)&saved128);
    }

    // Re-emit the trace channel values for noteIndex (four groups: one for each
    // parallel vector value).
    void *pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0xe7b72656);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa, (float)(i32s)noteIndex);
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }
    pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0xfe31e5d9);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa, (float)(i32s)((u32 *)pVec1cc->mpBegin)[noteIndex]);
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }
    pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0xc309bcc9);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa, pVec1e0->mpBegin[noteIndex]);
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }
    pSys = GetSystemAT();
    if (pSys != 0) {
        ((void (__thiscall *)(void *, u32))((void **)*(void **)pSys)[0x38/4])(pSys, 0x3cdd1a9);
        ((void (__thiscall *)(void *, u32, u32))((void **)*(void **)pSys)[0x40/4])(pSys, 0x34753a7, 0x0ead8248);
        ((void (__thiscall *)(void *, u32, float))((void **)*(void **)pSys)[0x3c/4])(pSys, 0x34753aa,
                (float)(i32s)((u32)((char *)pVec13c->mpEnd - (char *)pVec13c->mpBegin) >> 2));
        ((void (__thiscall *)(void *))((void **)*(void **)pSys)[0x58/4])(pSys);
    }

    (void)numMoved;
    (void)saved128;
}

// @ 0x00eafcf0 ??$WriteContents@U?$List@U?$TypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$LinkedList@I@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$LinkedList@I@0@@Z
namespace ContainerWriter {
template bool WriteContents<List<TypedValue<Uint32Type> >, LinkedList<List<TypedValue<Uint32Type> >::Element> >(Writer*, const char*, const LinkedList<List<TypedValue<Uint32Type> >::Element>*);
}  // namespace ContainerWriter

// @ 0x00eafe40 ??$WriteVector@U?$List@U?$TypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBI@0@@Z
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<Uint32Type> > >(Writer*, const char*, const List<TypedValue<Uint32Type> >::Vector*);
}  // namespace ContainerWriter

struct MusicRingCursor { char** ring; char* position;
    MusicRingCursor() {}
    MusicRingCursor(char** r, char* p) : ring(r), position(p) {}
    MusicRingCursor(const MusicRingCursor& x) : ring(x.ring), position(x.position) {}
    MusicRingCursor(const cRingIter& x) : ring((char**)x.mpRing), position((char*)x.mpState) {}
    MusicRingCursor& operator++() { position += 0x6c; if (position == ring[1]) position = ring[0]; return *this; }
    MusicRingCursor& operator--() { if (position == ring[0]) position = ring[1]; position -= 0x6c; return *this; }
};

// @ 0x00eaffc0
void* __cdecl FUN_00eaffc0(MusicRingCursor first, MusicRingCursor finish, char* dest)
{
    while (first.position != finish.position)
    {
        char* cur = first.position;
        *(u32*)(dest + 8)    = *(u32*)(cur + 8);
        *(u32*)(dest + 0xc)  = *(u32*)(cur + 0xc);
        *(u32*)(dest + 0x10) = *(u32*)(cur + 0x10);
        *(u32*)(dest + 0x14) = *(u32*)(cur + 0x14);
        *(u32*)(dest + 0x18) = *(u32*)(cur + 0x18);
        ((Vec4f*)(dest + 0x1c))->Assign(*(const Vec4f*)(cur + 0x1c));
        ((Vec4f*)(dest + 0x30))->Assign(*(const Vec4f*)(cur + 0x30));
        ((Vec4f*)(dest + 0x44))->Assign(*(const Vec4f*)(cur + 0x44));
        ((Vec4f*)(dest + 0x58))->Assign(*(const Vec4f*)(cur + 0x58));
        dest += 0x6c;
        ++first;
    }
    return dest;
}

struct MusicResourceKey { u32 type, instance, group; };

// @ 0x00eb0050
MusicRingCursor* __cdecl FUN_00eb0050(MusicRingCursor* out, MusicRingCursor first, MusicRingCursor last, MusicRingCursor dest)
{
    while (first.position != last.position) {
        ResMusic* src = (ResMusic*)first.position;
        ResMusic* dst = (ResMusic*)dest.position;
        *(MusicResourceKey*)&dst->mField08 = *(const MusicResourceKey*)&src->mField08;
        dst->mField14 = src->mField14;
        dst->mField18 = src->mField18;
        dst->mVec1c.Assign(src->mVec1c);
        dst->mVec30.Assign(src->mVec30);
        dst->mVec44.Assign(src->mVec44);
        dst->mVec58.Assign(src->mVec58);
        dest.position += sizeof(ResMusic);
        if (dest.position == dest.ring[1])
            dest.position = dest.ring[0];
        first.position += sizeof(ResMusic);
        if (first.position == first.ring[1])
            first.position = first.ring[0];
    }
    out->position = dest.position;
    out->ring = dest.ring;
    return out;
}

// @ 0x00eb0120
void CityMusic::GenerateMelody()
{
    const u32 numNotes = EA::Random::RandomUint32WeightedChoice(*(EA::Random::RandomLinearCongruential*)mRng, (mMaxNotes - mMinNotes) + 1, (float*)mWeightHi) + mMinNotes;
    mSomeValue = ((EA::Random::RandomLinearCongruential*)mRng)->RandomUint32Uniform(mVec54.size());
    mVecD.clear();
    mVecB.clear();
    mVecE.clear();
    mVecA.clear();
    mTotalDuration = 0.0f;
    u32 note[3];
    for (u32 i = 0; i < numNotes; ++i)
        ((PlayerMusic*)this)->AddNote(note);
}

template<class T> static __forceinline void SwapValues(T& a, T& b) { T t = a; a = b; b = t; }
static __forceinline u32* FillCount(u32* d, u32 n, const u32& r) { const u32 v = r; for (; n > 0; --n) *d++ = v; return d; }
static __forceinline void FillRange(u32* first, u32* last, const u32& r) { const u32 v = r; for (; first != last; ++first) *first = v; }
struct U32VectorBase {
    u32* mpBegin; u32* mpEnd; u32* mpCap; int mAlloc[2];
    // 0x00b93c60; its body has to be visible here
    __declspec(noinline) U32VectorBase(u32 n, const int* alloc) { mpBegin = n ? (u32*)operator new[](n * 4, "Simulator", 0, 0, "allocator.h", 0xd1) : 0; mpEnd = mpBegin; mpCap = mpBegin + n; }
    __forceinline ~U32VectorBase() { if (mpBegin) operator delete[](mpBegin); }
};
struct U32Vector : U32VectorBase {
    __forceinline U32Vector(u32 n, const u32& v, const int* alloc) : U32VectorBase(n, alloc) { FillCount(mpBegin, n, v); mpEnd = mpBegin + n; }
    __forceinline u32 size() const { return (u32)(mpEnd - mpBegin); }
    __forceinline void swap(U32Vector& x) { SwapValues(mpBegin, x.mpBegin); SwapValues(mpEnd, x.mpEnd); SwapValues(mpCap, x.mpCap); }
    __forceinline u32* erase(u32* first, u32* last) { memcpy(first, last, (u32)((char*)mpEnd - (char*)last)); mpEnd -= (last - first); return first; }
    __forceinline void assign(u32 n, const u32& v) {
        if (n > (u32)(mpCap - mpBegin)) {
            U32Vector tmp(n, v, mAlloc);
            swap(tmp);
        } else if (n > size()) {
            FillRange(mpBegin, mpEnd, v);
            FillCount(mpEnd, n - size(), v);
            mpEnd += n - size();
        } else {
            FillCount(mpBegin, n, v);
            erase(mpBegin + n, mpEnd);
        }
    }
};
// @ 0x00eb0290
void __fastcall FUN_00eb0290(void* self_, int, u32 n, u32* value)
{
    ((U32Vector*)self_)->assign(n, *value);
}

// @ 0x00eb0390
u8 cPlayerCityMusic_s00eb_0ea0::SaveData(cResourceCityMusic* out_)
{
    struct VectorOps {
        static __forceinline void Assign(Vec4f& v, const void* first, const void* last)
        {
            ForwardIteratorTag tag;
            v.DoAssignFromIterator(first, last, *(const void**)&tag);
        }
        static __forceinline void Range(VecP& v, int* position, ListConstIterator first, ListConstIterator last)
        {
            ForwardIteratorTag tag;
            v.InsertRange(position, first, last, tag);
        }
    };
    CityMusic* self = (CityMusic*)this;
    ResMusic*  out  = (ResMusic*)out_;
    out->mField14 = self->mRandomA;
    out->mField18 = self->mRandomB;
    VectorOps::Assign(out->mVec1c, self->mVecD.mpBegin, self->mVecD.mpEnd);
    VectorOps::Assign(out->mVec30, self->mVecE.mpBegin, self->mVecE.mpEnd);
    NoteVector& layers = (NoteVector&)out->mVec44;
    layers.clear();
    _ReadWriteBarrier();
    ListNode* head = (ListNode*)&self->mLayers;
    VectorOps::Range((VecP&)layers, (int*)layers.mpBegin, ListConstIterator(head->mpNext), ListConstIterator(head));
    VectorOps::Assign(out->mVec58, self->mVecCBegin, self->mVecCEnd);
    return 1;
}

static inline ListConstIterator FindInList(ListConstIterator first, ListConstIterator last, const int& val)
{
    while ((first != last) && !(*first == val))
        ++first;
    return first;
}

// @ 0x00eb0460
void cPlayerCityMusic_s00eb_0ea0::FUN_00eb0460()
{
    CityMusic* self = (CityMusic*)this;
    ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)self)->Reset(0);
    ListNode* head = (ListNode*)&self->mLayers;
    ListNode* p = head->mpNext;
    while (p != head)
    {
        ListNode* const pTemp = p;
        p = p->mpNext;
        operator delete[](pTemp);
    }
    head->mpNext = head;
    head->mpPrev = head;
    u32 tmp = 0;
    ((R00eb1460*)&self->mActiveBegin)->resize_00eb1460(self->mNumLayers, tmp);
    self->mNumActive = 0;
    for (u32 i = 0; i < self->mNumLayers; ++i)
    {
        u32 v;
        if (i == 0)
            v = ((EA::Random::RandomLinearCongruential*)self->mRng)->RandomUint32Uniform(self->mNumAmbiences) + 1;
        else
            v = ((EA::Random::RandomLinearCongruential*)self->mRng)->RandomUint32Uniform(self->mNumAmbiences + 1);
        if (v != 0 && FindInList(ListConstIterator(head->mpNext), ListConstIterator(head), (int)v) == ListConstIterator(head))
        {
            self->mActiveBegin[i] = v;
            ListNode* node = (ListNode*)operator new[](sizeof(ListNode), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            if (&node->mValue)
                node->mValue = (int)v;
            node->mpNext = head;
            node->mpPrev = head->mpPrev;
            head->mpPrev->mpNext = node;
            head->mpPrev = node;
            ++self->mNumActive;
        }
        else
            self->mActiveBegin[i] = 0;
    }
    self->mRandomA = ((EA::Random::RandomLinearCongruential*)self->mRng)->RandomUint32Uniform(self->mNumRhythms) + 1;
    self->mRandomB = ((EA::Random::RandomLinearCongruential*)self->mRng)->RandomUint32Uniform(self->mNumInstruments) + 1;
    self->GenerateMelody();
    ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)self)->Reset(1);
}

typedef void (__thiscall* ActiveResizeFn)(void*, u32, const u32&);
typedef ListIter* (__stdcall* ListEraseFn)(ListIter*, ListIter, ListIter);
typedef void (__stdcall* ListInsertFn)(cListNode*, unsigned, const int*);
typedef void (__thiscall* LayerListEraseFn)(LayerList*, void* pResult, cListIter_00eadee0, cListIter_00eadee0);
typedef void (__thiscall* LayerListInsertFn)(LayerList*, cListNode*, u32, const u32&);

inline cListIter_00eadee0 LayerList::erase(cListIter_00eadee0 position)
{
    position.mpNode = position.mpNode->mpNext_00;
    cListNode* pNode = position.mpNode->mpPrev_04;
    pNode->mpPrev_04->mpNext_00 = pNode->mpNext_00;
    pNode->mpNext_00->mpPrev_04 = pNode->mpPrev_04;
    operator delete[](pNode);
    return position;
}

// The position the erase call returns is not used, so it goes into the local that the other branch inserts.
inline void LayerList::resize(u32 n)
{
    u32 value = 0;
    cListIter_00eadee0 current(mNode.mpNext_00);
    u32 i = 0;
    while (current.mpNode != &mNode && i < n) {
        current.mpNode = current.mpNode->mpNext_00;
        ++i;
    }
    if (i == n)
        ((LayerListEraseFn)(ListEraseFn)ListErase)(this, &value, current, cListIter_00eadee0(&mNode));
    else
        ((LayerListInsertFn)(ListInsertFn)FUN_00eadab0)(this, &mNode, n - i, value);
}

// @ 0x00eb05a0
void cPlayerCityMusic_s00ea_ffc0::FUN_00eb05a0()
{
    CityMusic* self = (CityMusic*)this;
    if (self->mRandomA > self->mNumRhythms)
        self->mRandomA = ((EA::Random::RandomLinearCongruential*)self->mRng)->RandomUint32Uniform(self->mNumRhythms) + 1;
    if (self->mRandomB > self->mNumInstruments)
        self->mRandomB = ((EA::Random::RandomLinearCongruential*)self->mRng)->RandomUint32Uniform(self->mNumInstruments) + 1;

    u32 numNotes = self->mVecD.size();
    if (self->mVecE.size() == numNotes && numNotes != 0) {
        ((V_00eb0230*)&self->mVecB)->FUN_00eb0230(numNotes);
        ((V_00eb0230*)&self->mVecA)->FUN_00eb0230(numNotes);
        self->mTotalDuration = 0.0f;
        for (u32 i = 0; i < numNotes; ++i) {
            u32 semitone = (self->mVecD[i] - self->mDegreeBase) % 12;
            u32 step = (u32)-1;
            for (u32 k = 0; k < 7; ++k) {
                if (semitone == self->mDegreeTable[k]) {
                    step = k;
                    break;
                }
            }
            self->mVecB[i] = step;

            u32 state;
            if (self->mVecB[i] == (u32)-1)
                state = 2;
            else if (i == 0)
                state = 0;
            else
                state = self->mSuggestions[self->mVecB[i - 1]][self->mVecB[i]] == 0;
            self->mVecA[i] = state;
            self->mTotalDuration += ((float*)self->mVecE.mpBegin)[i];
        }

        u32 note[3];
        for (; numNotes < self->mMinNotes; ++numNotes)
            ((PlayerMusic*)self)->AddNote(note);
        while (numNotes > self->mMaxNotes)
            ((SP::Audio::cPlayerCityMusic*)self)->RemoveNote(--numNotes);
    } else {
        self->GenerateMelody();
    }

    self->mLayers.resize(MinValue(self->mLayers.size(), self->mNumLayers));
    self->mNumActive = 0;
    ((ActiveResizeFn)FUN_00eb0290)(&self->mActiveBegin, self->mNumLayers, 0);
    for (cListIter_00eadee0 it(self->mLayers.mNode.mpNext_00); it.mpNode != &self->mLayers.mNode;) {
        if ((u32)it.mpNode->mKey_08 > self->mNumAmbiences) {
            it = self->mLayers.erase(it);
        } else {
            u32 index = self->mNumActive;
            self->mNumActive = index + 1;
            self->mActiveBegin[index] = it.mpNode->mKey_08;
            it.mpNode = it.mpNode->mpNext_00;
        }
    }
    void* ms = SP::MessageServer();
    (*(void (__thiscall**)(void*, u32, void*, int))(*(char**)ms + 0x14))(ms, 0x510b72f, self, 0);
}

// @ 0x00eb0810
void* MusicStorage::Erase(char* first, char* last)
{
    void* vec = this;
    char* end    = *(char**)((char*)vec + 4);
    char* newEnd = (char*)do_copy_Music((ResMusic*)last, (ResMusic*)end, (ResMusic*)first);
    char* oldEnd = *(char**)((char*)vec + 4);
    for (char* p = newEnd; p < oldEnd; p += 0x6c)
        (*(void (__thiscall**)(char*, int))(*(char**)p + 8))(p, 0);
    *(char**)((char*)vec + 4) -= ((last - first) / 0x6c) * 0x6c;
    return first;
}

// @ 0x00eb0870
void MusicStorage::InsertN(char* pos, u32 count, void* value)
{
    void* vec_ = this;
    u32** vec   = (u32**)vec_;
    char* begin = (char*)vec[0];
    char* end   = (char*)vec[1];
    char* cap   = (char*)vec[2];
    if (count > (u32)((cap - end) / 0x6c))
    {
        u32   size   = (u32)((end - begin) / 0x6c);
        u32   newCap = size * 2;
        if (size == 0)
            newCap = 1;
        u32 need = size + count;
        if (need < newCap)
            need = newCap;
        char* mem;
        if (need == 0)
            mem = 0;
        else
            mem = (char*)operator new[](need * 0x6c, "Simulator", 0, 0, (const char*)0x13ebb38, 0xd1);
        char* a = (char*)eastl::uninitialized_copy_ptr((ResMusic*)begin, (ResMusic*)pos, (ResMusic*)mem);
        FUN_00eacfb0((Elem6c*)begin, (Elem6c*)pos, (Elem6c*)mem);
        FUN_00eaff90(a, count, value);
        a += count * 0x6c;
        char* b = (char*)eastl::uninitialized_copy_ptr((ResMusic*)pos, (ResMusic*)end, (ResMusic*)a);
        FUN_00eacfb0((Elem6c*)pos, (Elem6c*)end, (Elem6c*)a);
        if (begin)
            operator delete[](begin);
        vec[0] = (u32*)mem;
        vec[1] = (u32*)b;
        vec[2] = (u32*)(mem + need * 0x6c);
        return;
    }
    if (count == 0)
        return;
    char local[0x6c];
    new (local) ResMusic(*(const ResMusic*)value);
    u32 avail = (u32)((end - pos) / 0x6c);
    if (count < avail)
    {
        char  scratch = 0;
        char* m       = end - count * 0x6c;
        FUN_00eaf310(&scratch, m, end, end, &scratch);
        vec[1] = (u32*)(end + count * 0x6c);
        do_copy_backward_Music((ResMusic*)pos, (ResMusic*)m, (ResMusic*)end);
        do_fill_Music((ResMusic*)pos, (ResMusic*)m, (const ResMusic*)local);
    }
    else
    {
        FUN_00eaff90(end, count - avail, local);
        vec[1] = (u32*)(end + (count - avail) * 0x6c);
        FUN_00eaf310(local, pos, end, vec[1], local);
        vec[1] = (u32*)((char*)vec[1] + avail * 0x6c);
        do_fill_Music((ResMusic*)pos, (ResMusic*)end, (const ResMusic*)local);
    }
    ((cEditorResource_s00ea_d1a0*)local)->FUN_00ead6a0();
}

namespace Simulator { extern AttrSlot cMusicData_sAttributes[8]; }  // 0x015a9198

// @ 0x00eb0a60
bool cPlayerCityMusic_s00ea_ffc0::Read(int stream)
{
    if (m10c != 0)
        ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)this)->Reset(0);

    m198.clear();
    m1b8.clear();
    m1cc.clear();
    m1e0.clear();

    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)Simulator::cMusicData_sAttributes,
        SP::cVarListSerializer::kSignature);
    bool ok = ser.Serialize(*reinterpret_cast<SP::cIObjectDatabaseIStream*>(stream));
    FUN_00eb05a0();
    if (m10c != 0)
        ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)this)->Reset(1);
    return ok;
}

struct NoteVector_00eb0b70 {
    int* mpBegin;
    int* mpEnd;
    int size() const { return mpEnd - mpBegin; }
};

// @ 0x00eb0b70
bool SP::Audio::cPlayerCityMusic_s00ea_d1a0::LoadData(void* in_)
{
    CityMusic* self = (CityMusic*)this;
    char*      in   = (char*)in_;
    ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)self)->Reset(0);
    self->mRandomA = *(u32*)(in + 0x14);
    self->mRandomB = *(u32*)(in + 0x18);
    ((Vec4f*)((char*)self + 0x1cc))->DoAssignFromIterator( *(void**)(in + 0x1c), *(void**)(in + 0x20), *(void* volatile*)&in_);
    ((Vec4f*)((char*)self + 0x1e0))->DoAssignFromIterator( *(void**)(in + 0x30), *(void**)(in + 0x34), *(void* volatile*)&in_);
    ((cList*)((char*)self + 0x1b8))->FUN_00eadee0((int*)*(void**)(in + 0x44), (int*)*(void**)(in + 0x48), *(volatile int*)&in_);
    if (((const NoteVector_00eb0b70*)&self->mVecCBegin)->size() == ((const NoteVector_00eb0b70*)(in + 0x58))->size())
        ((IntV*)((char*)self + 0x198))->assign((int const*)(*(void**)(in + 0x58)), (int const*)(*(void**)(in + 0x5c)), *(volatile int*)&in_);
    ((cPlayerCityMusic_s00ea_ffc0*)self)->FUN_00eb05a0();
    ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)self)->Reset(1);
    return true;
}

struct cPlayerCityMusic_s00ea_0910 {
    char            mPad_000[0xd8];
    char*           mpHistoryBuffer[5];      // +0x0d8  eastl::ring_buffer<cResourceCityMusic>: the vector
    char*           mpHistoryFirst;          // +0x0ec
    char*           mpHistoryEnd;            // +0x0f0
    int             mnHistoryCount;          // +0x0f4
    MusicRingCursor mHistoryCursor;          // +0x0f8
    void Undo();  // 0x00eb0c30
    void Redo();  // 0x00eb0c70
};

// @ 0x00eb0c30
void cPlayerCityMusic_s00ea_0910::Undo()
{
    if (mpHistoryFirst == mHistoryCursor.position)
        return;
    --mHistoryCursor;
    ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)this)->LoadData(mHistoryCursor.position);
}

// @ 0x00eb0c70
void cPlayerCityMusic_s00ea_0910::Redo()
{
    if (mpHistoryEnd == mHistoryCursor.position)
        return;
    ++mHistoryCursor;
    ((SP::Audio::cPlayerCityMusic_s00ea_d1a0*)this)->LoadData(mHistoryCursor.position);
}

// eastl::distance and eastl::copy as cMusicRing::erase instantiates them. copy keeps both of its
// layers (references outside, values inside): with either one alone the bytes differ.
static __forceinline int RingDistance(MusicRingCursor first, MusicRingCursor last)
{
    int n = 0;
    for (; first.position != last.position; ++first)
        ++n;
    return n;
}
static __forceinline void RingCopyImpl(MusicRingCursor* out, MusicRingCursor first, MusicRingCursor last, MusicRingCursor dest)
{
    ::FUN_00eb0050(out, first, last, dest);
}
static __forceinline void RingCopy(MusicRingCursor* out, const MusicRingCursor& first, const MusicRingCursor& last, const MusicRingCursor& dest)
{
    RingCopyImpl(out, first, last, dest);
}

// @ 0x00eb0cb0
cRingIter cMusicRing::erase(cRingIter aFirst, cRingIter aLast)
{
    u32 count = RingDistance(aFirst, aLast);
    MusicRingCursor result;
    RingCopy(&result, aLast, MusicRingCursor((char**)this, (char*)mpTail), aFirst);
    while (count--)
    {
        if (mpTail == mpBegin)
            mpTail = mpEnd;
        --mpTail;
        --mnWrap;
    }
    return aFirst;
}

// byte-exact source lifted from match/slices/s00eb0d60/s00eb0d60.cpp

struct MusicBuffer {
    MusicStorage entries;
    ResMusic* first;
    ResMusic* last;
    u32 size;
};

struct MusicCursorArg {
    MusicBuffer* owner;
    ResMusic* position;
    MusicCursorArg(MusicBuffer* b, ResMusic* p) : owner(b), position(p) {}
    MusicCursorArg(const MusicCursorArg& it) : owner(it.owner), position(it.position) {}
};
ResMusic* CopyMusicEntries(MusicCursorArg, MusicCursorArg, ResMusic*); // 0x00eaffc0

// @ 0x00eb0d60
void __fastcall FUN_00eb0d60(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1017;
    int t1016;
    int t1018;
    int v_l108[27];
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1045;
    int t1046;
    int t1047;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1005);
    t1008 = (int)(t1007 - t1006);
    t1017 = (int)(t1008 / (int)108);
    t1016 = (int)((int)(a4));
    if ((unsigned int)(t1016) > (unsigned int)(t1017)) {
        t1018 = (int)((int)&v_l108);
        t1021 = (int)new ((void*)t1018) cResourceCityMusic;
        t1022 = (int)(*(int*)((char*)(t1004) + 4));
        t1023 = (int)(t1022);
        t1024 = (int)(t1023 - (int)*(int*)((char*)(t1004)));
        t1031 = (int)(t1024 / (int)108);
        t1032 = (int)(t1016 - t1031);
        t1033 = (int)(t1004);
        ((MusicStorage*)(t1033))->InsertN((char*)(t1022), (unsigned int)(t1032), (void*)(t1021));
        t1037 = (int)((int)&v_l108);
        ((cEditorResource_s00ea_d1a0*)(t1037))->FUN_00ead6a0();
        return;
    }
    t1045 = (int)(t1016 * (int)108);
    t1046 = (int)(t1045 + t1006);
    t1047 = (int)(t1004);
    ((MusicStorage*)(t1047))->Erase((char*)(t1046), (char*)(t1005));
    return;
}

// @ 0x00eb0df0
void __fastcall FUN_00eb0df0(void* self_, int, u32 n)
{
    MusicBuffer* ring = (MusicBuffer*)self_;
    MusicStorage& entries = ring->entries;
    if (n > (u32)(entries.end - entries.begin) - 1) {
        MusicStorage local;
        local.begin = 0;
        local.end = 0;
        local.limit = 0;
        local.Reserve(n + 1);
        ResMusic* data = local.begin;
        CopyMusicEntries(MusicCursorArg(ring, ring->first), MusicCursorArg(ring, ring->last), data);
        ResMusic* old = entries.begin;
        entries.begin = data;
        local.begin = old;
        old = entries.end;
        entries.end = local.end;
        local.end = old;
        old = entries.limit;
        entries.limit = local.limit;
        local.limit = old;
        ring->first = entries.begin;
        ring->last = entries.begin;
        ring->last += ring->size;
        local.Destroy();
    }
}

// @ 0x00eb0ea0  the constructor, written out: retail stores the vtables itself
struct il2c_vc0_s00eb0ea0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148842c[];
extern "C" unsigned char g_0148843c[];
extern "C" unsigned char g_01488444[];
extern "C" unsigned char g_0149c618[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct RingResize_s00eb0ea0 {};
struct il2c_m1_s00eb0ea0 {
    __forceinline void f(int t1004, int t1006) {
        int t1017;
        *(int*)((char*)((int)this)) = (int)(t1006);
        *(int*)((char*)((int)this) + 4) = (int)(t1006);
        *(int*)((char*)((int)this) + 8) = (int)(t1006);
        union { void (__fastcall* f)(char*, int, int); void (RingResize_s00eb0ea0::*m)(int); } u = { (void (__fastcall*)(char*, int, int))&FUN_00eb0d60 };
        (((RingResize_s00eb0ea0*)this)->*u.m)(1);
        t1017 = (int)(*(int*)((char*)((int)this)));
        *(int*)((char*)((int)this) + 20) = (int)(t1017);
        *(int*)((char*)((int)this) + 24) = (int)(t1017);
        *(int*)((char*)((int)this) + 28) = (int)(t1006);
        *(int*)((char*)(t1004) + 248) = (int)((int)this);
        *(int*)((char*)(t1004) + 252) = (int)(((int)(*(int*)((char*)((int)this) + 24))));
    }
};
struct il2c_m2_s00eb0ea0 {
    __forceinline void f(int t1004, float t1029, int t1030, int& v_l4) {
        int t1033;
        *(int*)((char*)(t1004) + 392) = (int)(t1030);
        *(int*)((char*)(t1004) + 396) = (int)(t1030);
        t1033 = (int)((int)this + (int)20);
        *(int*)((char*)((int)this) + 8) = (int)(((int)(t1033 + (int)12)));
        *(float*)&(v_l4) = t1029;
        *(int*)((char*)((int)this) + 4) = (int)(t1033);
        *(int*)((char*)((int)this)) = (int)(t1033);
        ((FixedPitchVector_00eaed40*)this)->InsertValues((float*)t1033, 3, *(const float*)&v_l4);
    }
};
struct il2c_m3_s00eb0ea0 {
    __forceinline void f() {
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};

struct S1_s00eb0ea0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
};
struct S2_s00eb0ea0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S4_s00eb0ea0 {
    float f_0;
    int f_4;
    int f_8;
    int f_c;
};
struct S5_s00eb0ea0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
};
struct S6_s00eb0ea0 {
    int f_0;
};
struct S8_s00eb0ea0 {
    int f_0;
    int f_4;
    int f_8;
    char pad_c[244];
    unsigned char f_100;
    unsigned char f_101;
    char pad_102[118];
    int f_178;
    char pad_17c[4];
    int f_180;
    char pad_184[12];
    int f_190;
    char pad_194[48];
    int f_1c4;
    int f_1c8;
    int f_1cc;
    int f_1d0;
    int f_1d4;
    char pad_1d8[8];
    int f_1e0;
    int f_1e4;
    int f_1e8;
    char pad_1ec[8];
    int f_1f4;
    int f_1f8;
    int f_1fc;
    int f_200;
    int f_204;
    int f_208;
    int f_20c;
    int f_210;
    int f_214;
    int f_218;
};
cPlayerCityMusic_s00eb_0ea0* cPlayerCityMusic_s00eb_0ea0::Construct()
{
    S8_s00eb0ea0* self = (S8_s00eb0ea0*)this;
    int n1;
    S6_s00eb0ea0* op1 = (S6_s00eb0ea0*)((char*)this + 4);
    op1->f_0 = (int)g_013eb394;
    *(volatile int*)((char*)this + 8) = (int)g_013ec458;
    int n2 = 0;
    int * hs_p1 = (int*)((char*)this + 0xc);
    *hs_p1 = n2;
    self->f_0 = (int)g_01488444;
    self->f_4 = (int)g_0148843c;
    self->f_8 = (int)g_0148842c;
    ((cPlayerCityMusicConfig*)((int)this + 16))->cPlayerCityMusicConfig::cPlayerCityMusicConfig();
    ((il2c_m1_s00eb0ea0*)((int)this + 216))->f((int)this, n2);
    _ReadWriteBarrier();
    self->f_100 = n2;
    self->f_101 = n2;
    ((EA::Random::RandomLinearCongruential*)((int)this + 260))->SetSeed(0xffffffff);
    float f1 = 0.0f;
    S1_s00eb0ea0* il2c_mp2 = (S1_s00eb0ea0*)((char*)this + 0x108);
    il2c_mp2->f_0 = 1385421105;
    il2c_mp2->f_4 = n2;
    il2c_mp2->f_8 = n2;
    il2c_mp2->f_c = n2;
    il2c_mp2->f_10 = n2;
    il2c_mp2->f_14 = n2;
    S2_s00eb0ea0* il2c_mp3 = (S2_s00eb0ea0*)((char*)this + 0x128);
    il2c_mp3->f_0 = n2;
    il2c_mp3->f_4 = n2;
    il2c_mp3->f_8 = n2;
    S2_s00eb0ea0* il2c_mp4 = (S2_s00eb0ea0*)((char*)this + 0x13c);
    il2c_mp4->f_0 = n2;
    il2c_mp4->f_4 = n2;
    il2c_mp4->f_8 = n2;
    EA::Stopwatch* obj1 = (EA::Stopwatch*)((int)this + 352);
    S4_s00eb0ea0* il2c_mp5 = (S4_s00eb0ea0*)((char*)this + 0x150);
    il2c_mp5->f_0 = f1;
    il2c_mp5->f_4 = n2;
    il2c_mp5->f_8 = n2;
    il2c_mp5->f_c = n2;
    obj1->EA::Stopwatch::Stopwatch(1000, n2 != 0);
    float f2 = 1.0f;
    int n3 = (int)g_01667bac;
    self->f_178 = n3;
    S6_s00eb0ea0* op3 = (S6_s00eb0ea0*)((char*)this + 0x17c);
    op3->f_0 = n3;
    int n4 = (int)g_01667bae;
    self->f_180 = n4;
    self->f_190 = n4;
    ((il2c_m2_s00eb0ea0*)((int)this + 408))->f((int)this, f2, n3, n1);
    ((il2c_m3_s00eb0ea0*)((int)this + 440))->f();
    self->f_1c4 = n2;
    self->f_1c8 = n2;
    self->f_1cc = n2;
    self->f_1d0 = n2;
    self->f_1d4 = n2;
    self->f_1e0 = n2;
    self->f_1e4 = n2;
    self->f_1e8 = n2;
    self->f_1f4 = n2;
    self->f_1f8 = n2;
    self->f_1fc = n2;
    self->f_200 = n2;
    self->f_204 = n2;
    self->f_208 = n2;
    self->f_20c = n2;
    self->f_210 = n2;
    self->f_214 = n2;
    self->f_218 = n2;
    int r1 = (int)SP::MessageServer();
    S5_s00eb0ea0* il2c_r0 = (S5_s00eb0ea0*)((char*)this + 0x1f4);
    il2c_r0->f_0 = r1;
    il2c_r0->f_4 = (int)this + 4;
    il2c_r0->f_8 = (int)g_0149c618;
    il2c_r0->f_c = 1;
    il2c_r0->f_10 = n2;
    if (il2c_r0->f_0 != n2) {
        if (il2c_r0->f_4 != n2) {
            ((il2c_vc0_s00eb0ea0*)r1)->s9((int)this + 4, 16133615);
        }
    }
    FUN_00eb0460();
    return this;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00eb0df0_s00eb10d0 { void FUN_00eb0df0(unsigned int); };
// @ 0x00eb10d0
void cPlayerCityMusic_s00eb_0ea0::ResetUndoBuffer()
{
    int t1006 = (int)this + 216;
    if ((unsigned int)(((int)((*(int*)((char*)this + 220) - *(int*)((char*)this + 216)) / 108)) + (-1)) < 1) {
        ((C_00eb0df0_s00eb10d0*)t1006)->FUN_00eb0df0(1);
    }
    int t1018 = *(int*)t1006;
    *(int*)((char*)t1006 + 20) = t1018;
    *(int*)((char*)t1006 + 24) = t1018;
    *(int*)((char*)t1006 + 28) = 0;
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 24) += 108;
    int t1019 = *(volatile int*)((char*)t1006 + 24);
    int t1020 = *(int*)((char*)t1006 + 4);
    if (t1019 == t1020) {
        *(int*)((char*)t1006 + 24) = *(volatile int*)t1006;
    }
    int t1022 = *(volatile int*)((char*)t1006 + 20);
    if (*(int*)((char*)t1006 + 24) == t1022) {
        int t1023 = t1022 + 108;
        *(int*)((char*)t1006 + 20) = t1023;
        if (t1023 == t1020) {
            *(int*)((char*)t1006 + 20) = *(volatile int*)t1006;
        }
    } else {
        *(int*)((char*)t1006 + 28) += 1;
    }
    int t1025 = *(int*)((char*)t1006 + 24);
    if (t1025 == *(int*)t1006) {
        _ReadWriteBarrier();
        t1025 = t1020;
    }
    ((cPlayerCityMusic_s00eb_0ea0*)this)->SaveData((cResourceCityMusic *)(t1025 + (-108)));
    int t1031 = *(int*)((char*)t1006 + 20);
    *(int*)&mpUndo = t1006;
    *(int*)&mpUndoBegin = t1031;
}

// eastl::ring_buffer, as far as AddUndoState uses it
static __forceinline int RingDistanceToEnd(const cRingIter& x)
{
    return x.mpRing->mpEnd - x.mpState;
}
__forceinline cRingIter& cRingIter::operator++()
{
    if (++mpState == mpRing->mpEnd)
        mpState = mpRing->mpBegin;
    return *this;
}
__forceinline cRingIter& cRingIter::operator--()
{
    if (mpState == mpRing->mpBegin)
        mpState = mpRing->mpEnd;
    --mpState;
    return *this;
}
__forceinline cRingIter& cRingIter::operator+=(int n)
{
    const int nToEnd = RingDistanceToEnd(*this);
    if (n >= nToEnd)
        mpState = mpRing->mpBegin - nToEnd;
    mpState += n;
    return *this;
}
static __forceinline cRingIter RingEnd(cMusicRing& ring)
{
    cRingIter x;
    x.mpRing  = &ring;
    x.mpState = ring.mpTail;
    return x;
}
static __forceinline bool RingFull(cMusicRing& ring)
{
    cRingIter x(&ring, ring.mpTail);
    ++x;
    return x.mpState == ring.mpHead;
}
static __forceinline void RingPushBack(cMusicRing& ring)
{
    if (++ring.mpTail == ring.mpEnd)
        ring.mpTail = ring.mpBegin;
    if (ring.mpTail == ring.mpHead) {
        if (++ring.mpHead == ring.mpEnd)
            ring.mpHead = ring.mpBegin;
    }
    else
        ++ring.mnWrap;
}
template <class T> static inline const T& RingMin(const T& a, const T& b) { return b < a ? b : a; }

// @ 0x00eb1170
// Drops the states that were undone, makes room for one more (at most mIcons[2] + 1) and saves the current one.
void cPlayerCityMusic_s00eb_0ea0::AddUndoState()
{
    cRingIter& position = *(cRingIter*)&mpUndo;
    mUndoBuffer.erase(position + 1, RingEnd(mUndoBuffer));

    const uint32_t nCapacity = mUndoBuffer.GetCount() - 1;
    if (nCapacity <= mConfig.mIcons[2] && RingFull(mUndoBuffer))
        mUndoBuffer.reserve(RingMin<uint32_t>(nCapacity == 0 ? 1 : nCapacity + nCapacity, mConfig.mIcons[2] + 1));

    RingPushBack(mUndoBuffer);
    SaveData((--RingEnd(mUndoBuffer)).mpState);

    cRingIter last(RingEnd(mUndoBuffer));
    position = --last;
}

// The three words of the resource key a reload message names.
struct ReloadKey { uint32_t mWords[3]; ReloadKey(uint32_t a, uint32_t b, uint32_t c) { mWords[0] = a; mWords[1] = b; mWords[2] = c; } };
struct ReloadMessage { uint32_t mPad00[2]; uint32_t mInstance; uint32_t mPad0C; uint32_t mType; uint32_t mPad14; uint32_t mGroup; };
struct cReloadableConfig {
    __forceinline bool Reload(ReloadKey key)         // the three words of the key are the callee's three parameters
    {
        typedef bool (cPlayerCityMusicConfig::*ReloadFn)(ReloadKey);
        return (((cPlayerCityMusicConfig*)this)->*(ReloadFn)&cPlayerCityMusicConfig::Reload)(key);
    }
};

__forceinline cPlayerCityMusic_s00eb_0ea0* cPlayerCityMusic_s00eb_0ea0::Player() { return (cPlayerCityMusic_s00eb_0ea0*)((uint8_t*)this - 4); }

// @ 0x00eb12a0
bool cPlayerCityMusic_s00eb_0ea0::HandleMessage(int32_t nType, cEapdMessage* pMessage)
{
    // `this` is the EA::Messaging::IHandler part, 4 bytes into the player
    bool bHandled = true;
    switch ((uint32_t)nType) {
    case 0x41638ca: {
        float fValue;
        switch (pMessage->GetType()) {
        case 0xdec4e95f:
            ((SP::Audio::cEapdMessage*)pMessage)->GetNextFloat(&fValue);
            Player()->mnField158 = (uint32_t)fValue;
            break;
        case 0x620bba33:
            ((SP::Audio::cEapdMessage*)pMessage)->GetNextFloat(&fValue);
            Player()->mnField15C = (uint32_t)fValue;
            *(float*)((uint8_t*)this + 0x170) = fValue * GetCyclesToUnitsCoefficient(5) * 0.0010416667f;
            // fall through
        case 0xe66bc36a:
            ((EA::Stopwatch*)&Player()->mStopwatch)->Restart();
            break;
        default:
            bHandled = false;
            break;
        }
        pMessage->MarkProcessed();
        break;
    }

    case 0xf62def: {
        const ReloadMessage* const pReload = (const ReloadMessage*)pMessage;
        if (((cReloadableConfig*)&Player()->mConfig)->Reload(ReloadKey(pReload->mGroup, pReload->mInstance, pReload->mType))) {
            Player()->ResetUndoBuffer();
            Player()->FUN_00eb0460();
        }
        break;
    }

    case 0x539a4cf:
        ((cMessageServer*)SP::MessageServer())->Send(0x69aa284, 0, 0, 0);
        break;

    case 0x69aa284:
        Player()->Reset(true);
        break;

    default:
        return false;
    }
    return bHandled;
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
extern "C" void AssignVariantString8(void* dst, void* v) throw(...);  // 0x00694c10
extern "C" void FUN_00ac87f0() throw(...);
extern "C" void FUN_00ac87c0() throw(...);
extern "C" void AssignVariantString8(void* dst, void* v) throw(...);  // 0x00694c10
void Row1_00694c80();
extern "C" void FUN_00ac87f0() throw(...);
extern "C" void FUN_00ac87c0() throw(...);
void Row2_00b1fbf0();
extern "C" void fn26ca0(void* a, void* b) throw(...);  // 0x00f26ca0
void Row2_00eae8a0();
extern "C" void FUN_00c31ca0() throw(...);
extern "C" void FUN_00c332a0() throw(...);
extern "C" void FUN_00c33820() throw(...);
void Row4_00b1fbf0();
void Row5_00b1fbf0();
void Row5_00693090();
void Row6_00b1fbf0();
// 0x00c761c0 is declared above with C++ linkage next to ISerializer/cVector
void Row6_00eae9b0();
void Row7_0103c3a0();
void Row7_00b1fbf0();
extern "C" void fn26ca0(void* a, void* b) throw(...);  // 0x00f26ca0
void Row7_00eaea80();

// @ 0x01387660
namespace Simulator {
void InitMusicDataAttributes()
{
    { Attribute a("mName", 0x511dfb9, 0x178, (Simulator::ReadFunction_t)&FUN_00ac87c0, (Simulator::WriteFunction_t)&FUN_00ac87f0, (Simulator::ReadTextFunction_t)&F_01397890_12_2, (Simulator::WriteTextFunction_t)&AssignVariantString8, (Simulator::ValidateFunction_t)&SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32x4); *(Attribute*)&cMusicData_sAttributes[0] = a; }
    { Attribute a("mDescription", 0x511dfc3, 0x188, (Simulator::ReadFunction_t)&FUN_00ac87c0, (Simulator::WriteFunction_t)&FUN_00ac87f0, (Simulator::ReadTextFunction_t)&Row1_00694c80, (Simulator::WriteTextFunction_t)&AssignVariantString8, (Simulator::ValidateFunction_t)&SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32x4); *(Attribute*)&cMusicData_sAttributes[1] = a; }
    { Attribute a("mVolumes", 0x4d81cfe, 0x198, (Simulator::ReadFunction_t)&FUN_00eae8a0, (Simulator::WriteFunction_t)&fn26ca0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Row2_00b1fbf0, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::FloatType> > >); *(Attribute*)&cMusicData_sAttributes[2] = a; }
    { Attribute a("mAmbienceHistory", 0x4226180, 0x1b8, (Simulator::ReadFunction_t)&FUN_00c33820, (Simulator::WriteFunction_t)&FUN_00c332a0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&FUN_00c31ca0, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteContents<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> >, ContainerWriter::LinkedList<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> >::Element> >); *(Attribute*)&cMusicData_sAttributes[3] = a; }
    { Attribute a("mRhythm", 0x4226186, 0x1c4, (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32, (Simulator::ValidateFunction_t)&Row4_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32); *(Attribute*)&cMusicData_sAttributes[4] = a; }
    { Attribute a("mInstrument", 0x4226189, 0x1c8, (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&Row5_00693090, (Simulator::WriteTextFunction_t)&FormatInt32, (Simulator::ValidateFunction_t)&Row5_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32); *(Attribute*)&cMusicData_sAttributes[5] = a; }
    { Attribute a("mNotePitches", 0x4e551ee, 0x1cc, (Simulator::ReadFunction_t)&FUN_00eae9b0, (Simulator::WriteFunction_t)&WriteU32Vector, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Row6_00b1fbf0, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Uint32Type> > >); *(Attribute*)&cMusicData_sAttributes[6] = a; }
    { Attribute a("mNoteDurations", 0x4f7c02d, 0x1e0, (Simulator::ReadFunction_t)&FUN_00eaea80, (Simulator::WriteFunction_t)&fn26ca0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, (Simulator::ValidateFunction_t)&Row7_00b1fbf0, (Simulator::ToXmlFunction_t)&Row7_0103c3a0); *(Attribute*)&cMusicData_sAttributes[7] = a; }
}
}  // namespace Simulator

// globals this file uses, with the values the game starts with
int32_t g_1488414[3] = { 1179248664, 2140472587, -1937810501 };  // 0x01488414
namespace Simulator { AttrSlot cMusicData_sAttributes[8]; }  // 0x015a9198

inline void* operator new(unsigned int, void* p) { return p; }   // placement new, as <new> has it
#include "eastl/memory.h"

// @ 0x00eaf3d0
template ResMusic* eastl::uninitialized_copy_ptr<ResMusic>(ResMusic*, ResMusic*, ResMusic*);

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15a9198[];

struct GO_00eacd10 {
    void Serialize_00eacd10(void* stream);
};

// @ 0x00eacd10
void GO_00eacd10::Serialize_00eacd10(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15a9198, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
