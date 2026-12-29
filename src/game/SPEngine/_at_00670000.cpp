// ===== migrated from match/slices/s0066f9f0/s0066f9f0.cpp =====
#include "SPGonzago/StandInCallees.h"
#include "types.h"
extern wchar_t gEmptyString16[];
extern float const kOne;
extern const float C_13f9428;
extern "C" float g_fHalf;

#include <new>

#include "EA/Variant.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/cString.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "cSPUILayout.h"
#include "cSPUIPropertyLayout.h"
#include "sse_helpers.h"
#include "EA/UTFWin/Message.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/Pollen/cAssetMetadata.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "cSPColorRGB.h"
#include "EA/AutoRefCount.h"
#include "EA/Point2DT.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/COM/AutoRefCount.h"
#include "EA/COM/IRefCount.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cVarListSerializer.h"
#include "SP/Accessor.h"
#include "SP/cIConfigManager.h"
#include "SP/cPollinator.h"
#include "EA/ArgScript/cCommandBase.h"

// Definitions in other files that this module calls.
struct IdVectorDecl;
namespace mig_0066f9f0 { namespace port_006707a0 { struct Id; struct Sender; } }
struct IdVector { void DoInsertValue(mig_0066f9f0::port_006707a0::Id* pos, const mig_0066f9f0::port_006707a0::Id& value); };
struct S_005507a0 { void* f(); };
struct S_00550800 { void* f(); };
struct S_00550820 { void* f(); };
struct HM590_s67aaf0 { void possibly(char a, char b); };
struct Elem { Elem* CopyFrom(Elem* other); };
namespace mig_00679630 { struct Elem_s679ff0; struct Deque134 { void GrowPush(Elem_s679ff0* other); }; }
void __fastcall FUN_0067a120(char* p);
namespace n005fe1d0 { struct cSPUIIDCollector { void Shutdown(); }; }
struct HeldBase { bool Reset(); };
struct Held;
struct S_e260 { bool bind(Held* db, int key, char flag); };
struct ValidationHolder { ValidationHolder* Ctor(); };
struct SourceDatabase_0069fa60;
struct ObjectDatabase_0069fa60 { ObjectDatabase_0069fa60(SourceDatabase_0069fa60* save); };
struct cSPUIBehaviorTimeFunctionSmoothRamp { cSPUIBehaviorTimeFunctionSmoothRamp(float a, float b); };
struct UIWindowInterface;
struct F4;
bool WalkAll(UIWindowInterface* p);
void SetWindowRotation(UIWindowInterface* w, const F4* want);
extern "C" bool VisitWindowTreeDepthFirst(UIWindowInterface* w, bool (*fn)(UIWindowInterface*, void*), void* ctx) throw(...);
struct CalloutMessageBox { void* sub816ca0(); };
struct cSPUIPropertyLayout_s0082_7fa0 { void SetCargoKey(int a, int b); };
struct LayerWinProc { void SetFloat(float v, unsigned int i); float GetFloat(unsigned int i); float* FloatAt(int i); };
class cSPUIShaderProxy;
cSPUIShaderProxy* GetShaderProxy();
extern "C" void* AcquireShaderProxy();
struct LightMemPool { void Release(int p); };
extern "C" void* GetDefaultAllocator_009512c0();
extern "C" void* GetManager_00957f30();
void* AllocAligned(unsigned int size, unsigned int align, const char* name, EA::Allocator::ICoreAllocator* allocator);
void SetShaderDef(unsigned short id, unsigned int a, unsigned int b, unsigned int c, unsigned int d);
struct IDirect3DDevice9;
extern IDirect3DDevice9* g_d3dDevice;                // 0x016f89d0
extern void* gAchievementsController;                // 0x015fc250
extern const float kPointTwo;                        // 0x013ec480
extern const float gkSettleTime;                     // 0x01486374
namespace EA {
namespace Messaging {
class Server; class IHandler;
Server* GetServer();
bool RemoveHandler(Server* server, IHandler* handler, unsigned int const* ids, unsigned int count, int priority);
}
namespace ResourceMan { class Manager; }
namespace CallbackSystem { class Callback { public: bool Schedule(bool oneShot); bool Cancel(); }; }
namespace IO {
class IStream;
bool ReadInt32(IStream* pStream, int* pData, unsigned int count, int endian);
bool WriteUint32(IStream* pStream, const unsigned int* pData, unsigned int count, int endian);
}
}
namespace SP {
class cPollinator; class cICheatManager; class cIPropertyManager; class cPropertyList;
extern "C" cPollinator* Pollinator_0067cb30() throw(...);
EA::Messaging::Server* MessageServer();
EA::ResourceMan::Manager* ResourceManager();
cICheatManager* CheatManager();
cIPropertyManager* PropertyManager();
extern "C" bool GetPropertyAsColorRGB(const cPropertyList* list, unsigned int key, void* out) throw(...);
extern "C" bool GetPropertyAsKey_006a1250(const cPropertyList* list, unsigned int key, void* out) throw(...);
bool GetPropertyAsKeyInstance(const cPropertyList* list, unsigned int key, unsigned int* out);
}

__forceinline bool EA::Messaging::AutoHandler::RemoveHandler()
{
    if (!mpServer)
        return false;
    EA::Messaging::Server* const server = mpServer;
    mpServer = 0;
    return EA::Messaging::RemoveHandler(server, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
}

namespace mig_0066f9f0 {

typedef uint16_t wchar16;

struct VObj { void** vt; };
#define VS(p, n) (((VObj*)(p))->vt[(n) / 4])

typedef void             (__thiscall *Fn_v)(void*);
typedef void             (__thiscall *Fn_vp)(void*, void*);
typedef void             (__thiscall *Fn_v2i)(void*, int, int);
typedef void             (__thiscall *Fn_vff)(void*, float, float);
typedef void             (__thiscall *Fn_vuu)(void*, unsigned int, unsigned int);
typedef char             (__thiscall *Fn_cuuk)(void*, unsigned int, unsigned int, void*);
typedef char             (__thiscall *Fn_c)(void*);
typedef char             (__thiscall *Fn_cuu)(void*, unsigned int, unsigned int);
typedef void*            (__thiscall *Fn_p)(void*);
typedef void*            (__thiscall *Fn_pi)(void*, int);
typedef float*           (__thiscall *Fn_f)(void*);
typedef unsigned __int64 (__thiscall *Fn_u)(void*);
typedef const unsigned int* (__thiscall *Fn_pu)(void*);
typedef const unsigned __int64* (__thiscall *Fn_p64)(void*);
typedef char             (__thiscall *Fn_c6)(void*, void*, void*, int, int, int, int);
typedef void             (__thiscall *Fn_assign)(void*, const wchar16*, const wchar16*);
typedef void*            (__thiscall *Fn_app)(void*, const wchar16*);
typedef char             (__cdecl   *Fn_chuu)(unsigned int, unsigned int);

void FUN_0067dd30();
void FUN_00607a60();
void FUN_00472f50();
void FUN_00806e40();
void FUN_00806ca0();
void FUN_00610780();
void FUN_0066f150();

extern int gVt700_0, gVt700_1, gVt700_2, gVt700_3, gVt700_4, gVt700_5;
extern int gStr700A, gStr700B;

struct Str16 {
    wchar16* mpBegin;
    wchar16* mpEnd;
    wchar16* mpCapacity;
    void*    mpPad0c;
    Str16() : mpBegin((wchar16*)gEmptyString16), mpEnd((wchar16*)gEmptyString16), mpCapacity((wchar16*)gEmptyString16 + 1) {}
    ~Str16() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    Str16& operator=(const Str16& text)
    {
        if (&text != this)
            ((eastl::string16*)this)->assign((const wchar_t*)text.mpBegin, (const wchar_t*)text.mpEnd);
        return *this;
    }
    Str16* FUN_005c3d90(const wchar16* text);
};

struct CString {
    void FUN_006b5770(unsigned int a, unsigned int b, const wchar16* text);
    const wchar16* FUN_006b55c0();
};
struct MetaT { const wchar16* FUN_00550880(); };
struct DirT {
    char FUN_0054e460(unsigned int lo, unsigned int hi, void* key);
    char FUN_0054e740(unsigned int lo, unsigned int hi);
};
struct PollinatorT { void FUN_00610460(void* arg); };

struct Str8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
};

struct ResKey {
    uint32_t mBase;
    uint32_t mMid;
    uint32_t mId;
};

struct FeedRow {
    union { struct { uint32_t mIdLo; uint32_t mIdHi; }; unsigned __int64 mId; };
    uint32_t mKeyLo;
    uint32_t mKeyHi;
    Str16    mText;
    uint8_t  mFlag;
    uint8_t  mPad21[3];
    uint32_t mState;

    FeedRow();
    __forceinline FeedRow& operator=(const FeedRow& row)
    {
        mId = row.mId;
        mKeyLo = row.mKeyLo;
        mKeyHi = row.mKeyHi;
        mText = row.mText;
        mFlag = row.mFlag;
        return *this;
    }
};

typedef EA::AutoRefCount<EA::COM::IRefCount> RefPtr;

struct Owner {
    void*    mpVt00;
    void*    mpVt04;
    void*    mpVt08;
    void*    mpVt0c;
    void*    mPad10;
    RefPtr mpAuth;
    FeedRow  mRow[2];
    uint32_t mField68;
    uint32_t mPad6c;
    uint8_t  mActive70;
    uint8_t  mPad71[3];
    RefPtr mpWin74;
    RefPtr mpWin78;
    RefPtr mpWin7c;
    void*    mpWin80;
    void*    mpWin84;
    RefPtr mpCard[6][2];
    EA::Messaging::AutoHandler mHandler;   // +0xb8

    void Reset();
};

struct FeedEntry {
    uint8_t  mPad00[0x10];
    uint32_t mKeyLo;
    uint32_t mKeyHi;
    uint8_t  mPad18[0x50];
    int      mKind;
    uint8_t  mPad6c[4];
};

struct CS64Vec {
    unsigned __int64* mpBegin;
    unsigned __int64* mpEnd;
    unsigned __int64* mpCapacity;
    void FUN_004786e0(unsigned __int64* pos, const unsigned __int64* value);
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01400864[];
extern "C" unsigned char g_01400874[];
extern "C" unsigned char g_01400880[];
extern "C" unsigned char g_01400888[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];

// @ 0x006700d0
void* __fastcall FUN_006700d0(void* self)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    t1001 = (int)self;
    *(volatile int*)((char*)(t1001) + 4) = (int)((int)g_013eb394);
    *(volatile int*)((char*)(t1001) + 12) = (int)((int)g_013ec458);
    t1002 = (int)((int)0);
    *(volatile int*)((char*)(t1001) + 16) = (int)(t1002);
    *(volatile int*)((char*)(t1001)) = (int)((int)g_01400888);
    *(volatile int*)((char*)(t1001) + 4) = (int)((int)g_01400880);
    *(volatile int*)((char*)(t1001) + 8) = (int)((int)g_01400874);
    *(volatile int*)((char*)(t1001) + 12) = (int)((int)g_01400864);
    *(volatile int*)((char*)(t1001) + 20) = (int)(t1002);
    t1003 = (int)((int)(-1));
    *(volatile int*)((char*)(t1001) + 24) = (int)(t1003);
    *(volatile int*)((char*)(t1001) + 28) = (int)(t1003);
    *(volatile int*)((char*)(t1001) + 32) = (int)(t1003);
    *(volatile int*)((char*)(t1001) + 36) = (int)(t1003);
    *(volatile int*)((char*)(t1001) + 48) = (int)((int)g_01667bae);
    t1005 = (int)((int)g_01667bac);
    *(volatile int*)((char*)(t1001) + 40) = (int)(t1005);
    *(volatile int*)((char*)(t1001) + 44) = (int)(t1005);
    *(volatile int*)((char*)(t1001) + 64) = (int)(t1003);
    *(volatile int*)((char*)(t1001) + 68) = (int)(t1003);
    *(volatile int*)((char*)(t1001) + 72) = (int)(t1003);
    *(volatile int*)((char*)(t1001) + 76) = (int)(t1003);
    *(volatile unsigned char*)((char*)(t1001) + 56) = (unsigned char)((int)1);
    *(volatile int*)((char*)(t1001) + 88) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 80) = (int)(t1005);
    *(volatile int*)((char*)(t1001) + 84) = (int)(t1005);
    t1006 = (int)(*(volatile int*)((char*)(t1001) + 80));
    t1007 = (int)(t1006 + (int)2);
    *(volatile int*)((char*)(t1001) + 88) = (int)(t1007);
    *(volatile unsigned char*)((char*)(t1001) + 96) = (unsigned char)((int)1);
    *(volatile int*)((char*)(t1001) + 104) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 108) = (int)(t1002);
    *(volatile unsigned char*)((char*)(t1001) + 112) = (unsigned char)((unsigned char)(t1002));
    *(volatile int*)((char*)(t1001) + 116) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 120) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 124) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 128) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 132) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 136) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 140) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 144) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 148) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 152) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 156) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 160) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 164) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 168) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 172) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 176) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 180) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 184) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 188) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 192) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 196) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 200) = (int)(t1002);
    return (void*)t1001;
}

inline FeedRow::FeedRow() : mId(0xffffffffffffffffui64), mKeyLo(0xffffffff), mKeyHi(0xffffffff), mFlag(1) {}

// @ 0x00670200
void Owner::Reset()
{
    mRow[0] = FeedRow();
    mRow[1] = FeedRow();
    mField68 = 0;
    mActive70 = 0;
    mpWin74 = 0;
    mpWin78 = 0;
    mpWin7c = 0;
    for (int i = 0; i < 2; ++i) {
        mpCard[0][i] = 0;
        mpCard[1][i] = 0;
        mpCard[2][i] = 0;
        mpCard[3][i] = 0;
        mpCard[4][i] = 0;
        mpCard[5][i] = 0;
    }
    if (mpAuth)
        mHandler.RemoveHandler();
    mpAuth = 0;
}

// @ 0x00670370
char __fastcall FUN_00670370(void* self, void* edx, uint32_t lo, uint32_t hi, FeedRow* out) {
    (void)self; (void)edx;
    unsigned __int64 id = *(const unsigned __int64*)&lo;
    char ret = 0;

    if (id - 1 <= 0xfffffffdu) {
        ret = 1;
        out->mId = id;
        *(__int64*)&out->mKeyLo = -1;
        SP::cString text(0x4dc2f94u, 1u, 0);
        const wchar_t* txt = text.c_str();
        const wchar_t* e = txt;
        while (*e != 0) ++e;
        ((eastl::string16*)&out->mText)->assign(txt, txt + (e - txt));
        out->mFlag = 0;
    } else {
        EA::ResourceMan::Key key;
        SP::Pollen::PollinatorAssetDirectory* dir =
            *(SP::Pollen::PollinatorAssetDirectory**)((char*)SP::Pollinator_0067cb30() + 0x58);
        if (dir->GetLocalKey(id, &key)) {
            EA::ResourceMan::Key desc(key.mInstance, 0x30bdee3u, key.mGroup);
            EA::AutoRefCount<EA::ResourceMan::Resource> res;
            if (SP::ResourceManager()->GetResource(desc, res.AsPPTypeParam(), 0, 0, 0, 0)) {
                void* meta = res ? ((Fn_pi)VS(res.mpObject, 0x0c))(res.mpObject, 0x30bdee3) : 0;
                if (meta != 0) {
                    ret = 1;
                    out->mId = *(const unsigned __int64*)((::S_005507a0*)meta)->f();
                    *(__int64*)&out->mKeyLo = ((SP::Pollen::PollinatorAssetMetadata*)meta)->GetAuthorServerID();
                    out->mText.FUN_005c3d90(((MetaT*)meta)->FUN_00550880());
                }
            }
        }
    }
    return ret;
}

struct CtorSprintf_006704f0 {};
struct Pollinator_006704f0 { void FUN_00610780(void* pFeed); };   // 0x00610780
struct Str8Sprintf_006704f0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    Str8Sprintf_006704f0(CtorSprintf_006704f0, const char* pFormat, ...);   // 0x00472f50
    ~Str8Sprintf_006704f0() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
// @ 0x006704f0
void __fastcall FUN_006704f0(void* self, void* edx, unsigned int a, unsigned int b) {
    (void)edx; (void)a;
    Owner* o = (Owner*)self;
    unsigned int st = o->mRow[1].mState;
    if (st != 2 && st != 1) return;

    unsigned int sel = (st == 2) ? 1u : 0u;
    const unsigned __int64 id = o->mRow[sel].mId;

    if (b == 0x5107b1au && ((void* (__cdecl*)())SP::Pollinator_0067cb30)() != 0) {
        FeedRow* r = o->mRow;
        for (int i = 0; i < 2; ++i, ++r) {
            if (r->mId != id) continue;
            void* c3 = o->mpCard[3][i];
            if (c3) ((Fn_v2i)VS(c3, 0x7c))(c3, 1, 1);
            void* c2 = o->mpCard[2][i];
            if (c2) ((Fn_v2i)VS(c2, 0x7c))(c2, 1, 0);
            if (r->mId == 0xffffffffffffffffui64) continue;
            Str8Sprintf_006704f0 s(CtorSprintf_006704f0(), "tag:spore.com,2006:user/%I64u", id);
            ((Pollinator_006704f0*)((void* (__cdecl*)())SP::Pollinator_0067cb30)())->FUN_00610780(s.mpBegin);
        }
    }
    o->mRow[1].mState = 0;
}

typedef bool (__thiscall *Fn_00670370)(Owner*, unsigned __int64 id, FeedRow* row);

// @ 0x00670610
unsigned int __fastcall FUN_00670610(void* self) {
    Owner* o = (Owner*)self;
    if (o->mpAuth) {
        unsigned __int64 own = *(const unsigned __int64*)((::S_005507a0*)o->mpAuth.mpObject)->f();
        unsigned __int64 ids[2];
        ids[0] = *(const unsigned __int64*)((::S_00550800*)o->mpAuth.mpObject)->f();
        ids[1] = *(const unsigned __int64*)((::S_00550820*)o->mpAuth.mpObject)->f();

        unsigned int state;
        if (ids[0] != 0xffffffffffffffffui64 && ids[0] != 0) {
            if (ids[1] != 0xffffffffffffffffui64 && ids[1] != 0) {
                if (ids[1] == own)
                    state = 2;
                else
                    state = 6;
            } else if (ids[0] < 0xffffffff) {
                ((SP::Pollen::PollinatorAssetMetadata*)o->mpAuth.mpObject)->SetOriginalParentAssetID(ids[0]);
                ids[1] = ids[0];
                state = 6;
            } else {
                state = 2;
            }
        } else if (ids[1] != 0xffffffffffffffffui64 && ids[1] != 0 && ids[1] != own) {
            if (own != 0xffffffffffffffffui64) {
                state = 1;
            } else {
                ((SP::Pollen::PollinatorAssetMetadata*)o->mpAuth.mpObject)->SetParentAssetID(ids[1]);
                state = 6;
            }
        } else {
            state = 0;
        }

        if (state >= 2) {
            bool found[2] = { false, false };
            for (int i = 0; i < 2; ++i) {
                if (i == 0) {
                    if (!(state & 2))
                        continue;
                } else if (i != 1 || !(state & 4)) {
                    continue;
                }
                found[i] = ((Fn_00670370)&FUN_00670370)(o, ids[i], &o->mRow[i]);
            }
            if (state == 2 || state == 6) {
                if (found[0])
                    state = 4;
                else if (state == 6 && found[1])
                    state = 2;
            }
            if (state == 4 && found[1])
                state = 8;
        }
        return state;
    }
    return 0;
}

namespace port_006707a0 {
inline void* operator new(unsigned, void* p) { return p; }
void __cdecl operator delete(void* p);
struct __declspec(align(8)) Id { int mnLow, mnHigh; };
struct IdVector {
    Id* mpBegin;
    Id* mpEnd;
    Id* mpCapacity;
    int mnAllocator;
    void DoInsertValue(Id* position, const Id& value);
    void push_back(const Id& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) Id(value);
        else
            ((::IdVector*)this)->DoInsertValue(mpEnd, value);
    }
    bool empty() const { return mpBegin == mpEnd; }
    IdVector() {}
    IdVector(Id* pBegin, Id* pCapacity) : mpBegin(pBegin), mpEnd(pBegin), mpCapacity(pCapacity) {}
    ~IdVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct FixedIdVector : IdVector {
    int mnPadding;
    int mnHeader;
    Id  mBuffer[3];
    FixedIdVector() : mnHeader(0)
    {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 3;
    }
};
struct Pollinated {
    const Id& GetFlower();
    const Id& GetFruit();
    const Id& GetTree();
};
struct Receiver { void Send(const IdVector& ids); };
Receiver* __cdecl GetReceiver();
struct Sender {
    int         mnData00[5];
    Pollinated* mpSource;
    void SendIds(bool bFlower, bool bFruit, bool bTree);
};

// @ 0x006707a0
void Sender::SendIds(bool bFlower, bool bFruit, bool bTree)
{
    if (mpSource != 0) {
        FixedIdVector ids;
        if (bFlower)
            ids.push_back(*(const Id*)((::S_005507a0*)mpSource)->f());
        if (bFruit)
            ids.push_back(*(const Id*)((::S_00550800*)mpSource)->f());
        if (bTree)
            ids.push_back(*(const Id*)((::S_00550820*)mpSource)->f());
        if (!ids.empty())
            ((Receiver*)SP::Pollinator_0067cb30())->Send(ids);
    }
}
}  // namespace port_006707a0

}  // namespace mig_0066f9f0

// ===== migrated from match/slices/s006708d0/s006708d0.cpp =====
#include <stdio.h>
#include <intrin.h>
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_1400934[];
extern "C" char g_1400944[];

namespace SP { namespace Pollen { class IAuthManager; IAuthManager* AuthManager(); } }
bool IsAssetAvailable(unsigned __int64 assetID);                                                   // 0x0066f150
void CenterWindowAtPoint(UIWindowInterface* w, float x, float y);                                  // 0x00806ca0
extern "C" void AutoSizeWindowForText_00806e40(EA::UTFWin::IWindow* pWindow, int, int) throw(...); // 0x00806e40

// The header only declares it; retail has it inline in each caller.
inline void EA::Messaging::AutoHandler::AddHandler(Server* pServer, IHandler* pHandler, const unsigned int* pIds, unsigned int nCount)
{
    mpServer = pServer;
    mpHandler = pHandler;
    mpIdArray = (unsigned int*)pIds;
    mnIdArrayCount = nCount;
    mnPriority = 0;
    if (pServer && pHandler)
    {
        for (unsigned int i = 0; i < nCount; ++i)
            pServer->AddHandler(pHandler, pIds[i]);
    }
}

// Retail's eastl::string16 with the constructors, destructor and assignments the shared header leaves out.
struct WideText : eastl::string16 {
    WideText() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    WideText(const wchar_t* pText) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(pText); }
    ~WideText() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    WideText& operator=(const WideText& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    WideText& operator=(const wchar_t* pText);   // 0x005c3d90
    void clear()
    {
        if (mpBegin != mpEnd)
        {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};

namespace mig_006708d0 {

struct VObj { void** vt; };
typedef void   (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV2ii)(void*, int, int);
typedef int    (__thiscall *FnVi0)(void*);
typedef int    (__thiscall *FnVi2ii)(void*, int, int);

void DeleteObj(void* p);

// A server answer to an asset query: the ids asked for and one record per asset found.
struct AssetAuthor {
    char             mPad00[8];
    WideText         mName;                  // +0x08
    unsigned __int64 mUserID;                // +0x18
};
struct AssetRecord {
    char             mPad00[0x10];
    unsigned __int64 mAssetID;               // +0x10
    char             mPad18[0x20];
    unsigned __int64 mParentID;              // +0x38
    unsigned __int64 mParentAuthorID;        // +0x40
    WideText         mParentAuthorName;      // +0x48
    unsigned __int64 mOriginalID;            // +0x58
    unsigned __int64 mOriginalAuthorID;      // +0x60
    WideText         mOriginalAuthorName;    // +0x68
    char             mPad78[0x2c];
    AssetAuthor*     mpAuthor;               // +0xa4
    char             mPadA8[0x70];
};
struct AssetRecordVector {
    AssetRecord* mpBegin;
    AssetRecord* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    AssetRecord& operator[](unsigned n) { return *(mpBegin + n); }
};
struct AssetIdVector {
    unsigned __int64* mpBegin;
    unsigned __int64* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const unsigned __int64& operator[](unsigned n) const { return *(mpBegin + n); }
};
struct AssetFeed {
    char              mPad00[0x60];
    AssetRecordVector mRecords;              // +0x60
};
struct AssetQueryResult {
    char          mPad00[8];
    AssetFeed*    mpFeed;                    // +0x08
    int           mKind;                     // +0x0c: 4 = asset ids
    char          mPad10[0x20];
    AssetIdVector mIds;                      // +0x30
};

// One of the two assets this one was made from; mbEmpty until its author is known.
struct ParentRow {
    unsigned __int64 mAssetID;
    unsigned __int64 mAuthorID;
    WideText         mAuthorName;
    bool             mbEmpty;
    ParentRow() : mAssetID(~0ui64), mAuthorID(~0ui64), mbEmpty(true) {}
};

typedef EA::COM::AutoRefCount<EA::UTFWin::IWindow> WindowRef;

struct GalaxyGameEntry : EA::UTFWin::IWinProc, EA::Messaging::IHandler {
    void*     mpVtable08;
    void*     mpVtable0c;
    int       mnRefCount;
    EA::COM::AutoRefCount<SP::Pollen::cAssetMetadata> mpMetaThumb;
    ParentRow mRows[2];      // the parent, the original
    unsigned  mState;
    int       mField6c;
    bool      mField70;
    WindowRef mpWindow74;
    WindowRef mpWindow78;
    WindowRef mpWindow7c;
    WindowRef mpWindow80;
    WindowRef mpWindow84;
    WindowRef mpRowWindow88[2];   // one window per row, here and below
    WindowRef mpRowWindow90[2];
    WindowRef mpRowWindow98[2];
    WindowRef mpRowWindowA0[2];
    WindowRef mpRowWindowA8[2];
    WindowRef mpRowWindowB0[2];
    EA::Messaging::AutoHandler mMessages;

    __declspec(noinline) void ShowParents(bool bWaiting);
    // Through a pointer: cl would otherwise expand the body in DeleteGame, where retail calls it.
    void SendIds(bool bAsset, bool bParent, bool bOriginal)
    {
        union { void (mig_0066f9f0::port_006707a0::Sender::*mpMember)(bool, bool, bool); void (__thiscall* mpFunction)(void*, bool, bool, bool); } u;
        u.mpMember = &mig_0066f9f0::port_006707a0::Sender::SendIds;
        u.mpFunction(this, bAsset, bParent, bOriginal);
    }
    void DeleteGame(int reason, AssetQueryResult* pResult);
    // 0x00670370, called with the arguments built in place (an inline member would copy the id first)
    typedef bool (__thiscall* ReadRowFn)(void*, unsigned __int64, ParentRow*);
    const unsigned __int64& AssetID() const { return *(const unsigned __int64*)((::S_005507a0*)mpMetaThumb.get())->f(); }
    const unsigned __int64& ParentID() const { return *(const unsigned __int64*)((::S_00550800*)mpMetaThumb.get())->f(); }
    const unsigned __int64& OriginalID() const { return *(const unsigned __int64*)((::S_00550820*)mpMetaThumb.get())->f(); }
    SP::Pollen::PollinatorAssetMetadata* Metadata() const { return (SP::Pollen::PollinatorAssetMetadata*)mpMetaThumb.get(); }
    void SetupPage(cSPUILayout* layout, SP::Pollen::cAssetMetadata* meta);
};

extern const unsigned int DAT_014008b4[2];   // the messages the page listens to

inline bool IsLoggedIn(SP::Pollen::IAuthManager* pAuth) { return ((bool (__thiscall*)(void*))((VObj*)pAuth)->vt[0x24 / 4])(pAuth); }

// The slots of the authentication service this page calls.
struct AuthService {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
    virtual bool IsLoggedIn();                                          // +0x24
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual unsigned __int64 GetUserID();                               // +0x40
};
inline bool IsUserLoggedIn() { return ((AuthService*)SP::Pollen::AuthManager())->IsLoggedIn(); }

typedef EA::Point2DT<float> Point;
struct WindowArea {
    float mLeft, mTop, mRight, mBottom;
    WindowArea(const EA::RectT<float>& area) : mLeft(area.mLeft), mTop(area.mTop), mRight(area.mRight), mBottom(area.mBottom) {}
};

inline Point CenterOf(const WindowArea& area) { return Point((area.mLeft + area.mRight) * 0.5f, (area.mTop + area.mBottom) * 0.5f); }
typedef void (__cdecl* CenterWindowFn)(EA::UTFWin::IWindow*, Point);

// Shows the two assets this one was made from (its parent and the original): author name, and the buttons to view,
// download, or add their author as a buddy.  While the server is asked, only the waiting window is shown.
// @ 0x0066f9f0
void GalaxyGameEntry::ShowParents(bool bWaiting)
{
    if (mpWindow78 != 0)
    {
        mpWindow78->SetFlag(1, true);
        if (bWaiting)
        {
            if (mpWindow80 != 0)
                mpWindow80->SetFlag(1, true);
            if (mpWindow84 != 0)
                mpWindow84->SetFlag(1, false);
            return;
        }
        if (mpWindow80 != 0)
            mpWindow80->SetFlag(1, false);
        if (mpWindow84 != 0)
            mpWindow84->SetFlag(1, true);

        for (int i = 0; i < 2; ++i)
        {
            if (mpRowWindow98[i] != 0)
            {
                mpRowWindow98[i]->SetText(mRows[i].mAuthorName.mpBegin);
                AutoSizeWindowForText_00806e40(mpRowWindow98[i], 0, 0);
                if (mpRowWindow98[i]->GetParent() != 0)
                {
                    const WindowArea parentArea = mpRowWindow98[i]->GetParent()->GetPhysicalArea();
                    const WindowArea area = mpRowWindow98[i]->GetPhysicalArea();
                    mpRowWindow98[i]->SetPhysicalPosition((parentArea.mLeft + parentArea.mRight) * 0.5f - (area.mRight - area.mLeft) * 0.5f, area.mTop);
                }
                const bool bNoAuthor = mRows[i].mAuthorID == ~0ui64;
                const bool bOffline = SP::ConfigManager()->GetOption(0x5de7b4a) != 0;
                const bool bLoggedIn = IsUserLoggedIn();
                const bool bShowName = !bOffline && !bLoggedIn && !bNoAuthor;
                mpRowWindow98[i]->SetFlag(2, bShowName);
            }

            const unsigned __int64 assetID = mRows[i].mAssetID;
            const bool bEmpty = mRows[i].mbEmpty;
            bool bShow88 = false;
            bool bShow90 = false;
            if (assetID != ~0ui64 && assetID != 0)
            {
                if (IsAssetAvailable(assetID))
                {
                    SP::Pollen::PollinatorAssetDirectory* pDirectory = (SP::Pollen::PollinatorAssetDirectory*)SP::Pollinator_0067cb30()->mpAsssetDirectory;
                    if (!pDirectory->IsPending(assetID))
                        bShow90 = true;
                }
                else if (bEmpty && !IsUserLoggedIn())
                    bShow88 = true;
            }
            if (mpRowWindow88[i] != 0)
                mpRowWindow88[i]->SetFlag(1, bShow88);
            if (mpRowWindow90[i] != 0)
                mpRowWindow90[i]->SetFlag(1, bShow90);
        }

        if (!IsUserLoggedIn())
        {
            bool bSubscribed[2] = { false, false };
            const eastl::vector<SP::Feed::FeedDescription, eastl::sp_vector_allocator>& feeds = SP::Pollinator_0067cb30()->mMySubscriptions;
            for (unsigned int i = 0; i < feeds.size(); ++i)
            {
                if (feeds[i].mFeedType == 2 && feeds[i].mnAuthorID == mRows[0].mAuthorID)
                    bSubscribed[0] = true;
                if (feeds[i].mFeedType == 2 && feeds[i].mnAuthorID == mRows[1].mAuthorID)
                    bSubscribed[1] = true;
            }

            for (int i = 0; i < 2; ++i)
            {
                if (mpRowWindowB0[i] != 0)
                    mpRowWindowB0[i]->SetFlag(1, bSubscribed[i]);
                if (mpRowWindowA0[i] != 0)
                {
                    mpRowWindowA0[i]->SetFlag(1, mRows[i].mAuthorID != ~0ui64 && !bSubscribed[i] && mRows[i].mAuthorID != ((AuthService*)SP::Pollen::AuthManager())->GetUserID()
                                                 && mRows[i].mAuthorID != (unsigned __int64)-2);
                    if (mpRowWindowA0[i] != 0 && mpRowWindow98[i] != 0)
                    {
                        const WindowArea nameArea = mpRowWindow98[i]->GetPhysicalArea();
                        const WindowArea buttonArea = mpRowWindowA0[i]->GetPhysicalArea();
                        mpRowWindowA0[i]->SetPhysicalPosition(nameArea.mRight, buttonArea.mTop);
                        const WindowArea area = mpRowWindowA0[i]->GetPhysicalArea();
                        if (mpRowWindowA8[i] != 0)
                            ((CenterWindowFn)CenterWindowAtPoint)(mpRowWindowA8[i], CenterOf(area));
                        if (mpRowWindowB0[i] != 0)
                            ((CenterWindowFn)CenterWindowAtPoint)(mpRowWindowB0[i], CenterOf(area));
                        if (mpRowWindow88[i] != 0)
                            mpRowWindow88[i]->SetPhysicalPosition(area.mRight, mpRowWindow88[i]->GetPhysicalArea().mTop);
                        if (mpRowWindow90[i] != 0)
                            mpRowWindow90[i]->SetPhysicalPosition(area.mRight, mpRowWindow90[i]->GetPhysicalArea().mTop);
                    }
                }
            }
        }
    }
}

// Answer of the server to SendIds: fills in the parent, the original and their authors, and moves to the next state.
// @ 0x006708d0
void GalaxyGameEntry::DeleteGame(int reason, AssetQueryResult* pResult)
{
    if (pResult->mKind != 4)
        return;

    bool bAsset = (mState & 1) != 0;
    bool bParent = ((mState >> 1) & 1) != 0;
    bool bOriginal = ((mState >> 2) & 1) != 0;
    {
        bool bHasAsset = false;
        bool bHasParent = false;
        bool bHasOriginal = false;
        for (unsigned i = 0; i < pResult->mIds.size(); ++i) {
            const unsigned __int64 id = pResult->mIds[i];
            if (id == AssetID())
                bHasAsset = true;
            if (id == ParentID())
                bHasParent = true;
            if (id == OriginalID())
                bHasOriginal = true;
        }
        if (bAsset && !bHasAsset)
            return;
        if (bParent && !bHasParent)
            return;
        if (bOriginal && !bHasOriginal)
            return;
    }

    bool bChanged = false;
    for (unsigned i = 0; i < pResult->mpFeed->mRecords.size(); ++i) {
        AssetRecord& record = pResult->mpFeed->mRecords[i];
        if (bAsset && record.mAssetID == AssetID()) {
            const unsigned __int64 parentID = record.mParentID;
            if (parentID != ~0ui64) {
                Metadata()->SetParentAssetID(parentID);
                bChanged = true;
            }
            if (record.mOriginalID != ~0ui64 && record.mOriginalID != 0) {
                Metadata()->SetOriginalParentAssetID(record.mOriginalID);
                bChanged = true;
            } else if (record.mParentID != ~0ui64) {
                Metadata()->SetOriginalParentAssetID(record.mParentID);
                bChanged = true;
            }
            if (mField70) {
                for (int j = 0; j < 2; ++j) {
                    if (mRows[j].mAssetID == ~0ui64) {
                        unsigned __int64 assetID, authorID;
                        const WideText* pName;
                        if (j == 0) {
                            assetID = record.mParentID;
                            pName = &record.mParentAuthorName;
                            authorID = record.mParentAuthorID;
                        } else {
                            pName = &record.mOriginalAuthorName;
                            assetID = record.mOriginalID;
                            authorID = record.mOriginalAuthorID;
                        }
                        mRows[j].mAssetID = assetID;
                        mRows[j].mAuthorName = *pName;
                        mRows[j].mAuthorID = authorID;
                        mRows[j].mbEmpty = false;
                    }
                }
            }
            bAsset = false;
        }
        if (bParent && record.mAssetID == ParentID()) {
            unsigned __int64 originalID = ~0ui64;
            if (record.mOriginalID != ~0ui64 && record.mOriginalID != 0)
                originalID = record.mOriginalID;
            else if (record.mParentID != ~0ui64)
                originalID = record.mParentID;
            if (OriginalID() != originalID) {
                Metadata()->SetOriginalParentAssetID(originalID);
                bChanged = true;
            }
            mRows[0].mAssetID = record.mAssetID;
            mRows[0].mAuthorID = record.mpAuthor->mUserID;
            mRows[0].mAuthorName = record.mpAuthor->mName;
            bParent = false;
        }
        if (bOriginal && record.mAssetID == OriginalID()) {
            mRows[1].mAssetID = record.mAssetID;
            mRows[1].mAuthorID = record.mpAuthor->mUserID;
            mRows[1].mAuthorName = record.mpAuthor->mName;
            bOriginal = false;
        }
    }

    unsigned state = mState;
    switch (state) {
    case 1:
        if (bAsset) {
            state = 0;
        } else if (mField70) {
            state = 0;
            mField70 = false;
        } else {
            const bool bParentRead = ((ReadRowFn)&mig_0066f9f0::FUN_00670370)(this, ParentID(), &mRows[0]);
            const bool bOriginalRead = ((ReadRowFn)&mig_0066f9f0::FUN_00670370)(this, OriginalID(), &mRows[1]);
            if (bParentRead) {
                if (bOriginalRead) {
                    state = 8;
                } else {
                    state = 4;
                    SendIds(false, false, true);
                }
            } else {
                state = 6;
                SendIds(false, true, true);
            }
        }
        break;
    case 2:
        if (bParent) {
            state = 0;
        } else if (mRows[1].mAssetID == ~0ui64) {
            if (((ReadRowFn)&mig_0066f9f0::FUN_00670370)(this, OriginalID(), &mRows[1])) {
                state = 8;
            } else {
                state = 4;
                SendIds(false, false, true);
            }
        } else {
            state = 8;
        }
        break;
    case 4:
        if (bOriginal)
            state = 0;
        else
            state = 8;
        break;
    case 6:
        if (bParent || bOriginal)
            state = 0;
        else
            state = 8;
        break;
    }

    if (state == 0 && (bParent || bOriginal)) {
        state = 1;
        mField70 = true;
        if (mpMetaThumb != 0) {
            mig_0066f9f0::port_006707a0::FixedIdVector ids;
            ids.push_back((const mig_0066f9f0::port_006707a0::Id&)AssetID());
            if (!ids.empty())
                ((mig_0066f9f0::port_006707a0::Receiver*)SP::Pollinator_0067cb30())->Send(ids);
        }
    }

    if (state != mState) {
        mState = state;
        if (bChanged)
            SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource*)Metadata(), 0, 0, 0, 0);
        if (mState == 8 || mState == 0)
            ShowParents(false);
    }
}

// @ 0x00670eb0
void GalaxyGameEntry::SetupPage(cSPUILayout* layout, SP::Pollen::cAssetMetadata* meta)
{
    mpMetaThumb = meta;
    if (mpMetaThumb != 0)
        mMessages.AddHandler(SP::MessageServer(), this, DAT_014008b4, 2);

    if (layout != 0)
    {
        mpWindow74 = layout->FindWindowByID(0x7ce7500, true);
        if (mpWindow74 != 0)
            mpWindow74->AddProc(this);
        mpWindow78 = layout->FindWindowByID(0x7e4d3f0, true);
        if (mpWindow78 != 0)
            mpWindow78->SetFlag(1, false);
        mpWindow7c = layout->FindWindowByID(0x7c6d3c0, true);
        mpWindow80 = layout->FindWindowByID(0x7e5fcf0, true);
        mpWindow84 = layout->FindWindowByID(0x7e5fd08, true);
        mpRowWindow88[0] = layout->FindWindowByID(0xe5a99ed4, true);
        mpRowWindow90[0] = layout->FindWindowByID(0xb014f74c, true);
        mpRowWindow88[1] = layout->FindWindowByID(0xeebd36a1, true);
        mpRowWindow90[1] = layout->FindWindowByID(0xe9079479, true);
        mpRowWindow98[0] = layout->FindWindowByID(0x53d6fe4a, true);
        mpRowWindowA0[0] = layout->FindWindowByID(0x7ce7460, true);
        mpRowWindowA8[0] = layout->FindWindowByID(0x7ce7462, true);
        mpRowWindowB0[0] = layout->FindWindowByID(0x7ce7461, true);
        mpRowWindow98[1] = layout->FindWindowByID(0x53d6fe3a, true);
        mpRowWindowA0[1] = layout->FindWindowByID(0x7ce7450, true);
        mpRowWindowA8[1] = layout->FindWindowByID(0x7ce7452, true);
        mpRowWindowB0[1] = layout->FindWindowByID(0x7ce7451, true);
    }

    mField6c = 0;
    mRows[0] = ParentRow();
    mRows[1] = ParentRow();
    mState = mig_0066f9f0::FUN_00670610(this);
    mField70 = false;
    if (mState == 0)
    {
        if (mpWindow74 != 0)
            mpWindow74->SetFlag(2, false);
    }
    else if (mState == 8)
        ShowParents(false);
    else if (IsLoggedIn(SP::Pollen::AuthManager()))
        ShowParents(true);
    else
        SendIds((mState & 1) != 0, ((mState >> 1) & 1) != 0, ((mState >> 2) & 1) != 0);
}

// ---- 0x00671440 : message handler ------------
struct MsgHandler { bool Handle(unsigned msg, int* arg); };
struct DirectoryOwner_s00671440 {
    char pad[0x58];
    SP::Pollen::PollinatorAssetDirectory* mpDirectory;
    __forceinline SP::Pollen::PollinatorAssetDirectory* GetDirectory() { return mpDirectory; }
};
struct MissionCard_s0066f5c0 { void FUN_0066f8e0(char on, int unused, int keyLo, int keyHi); };   // 0x0066f8e0

// @ 0x00671440
bool MsgHandler::Handle(unsigned msg, int* arg)
{
    char* self = (char*)this;
    if (msg != 0x1dd7bda9) {
        if (msg == 0x9421c619) {
            EA::ResourceMan::Key key = *(const EA::ResourceMan::Key*)arg;
            uint64_t serverId = (uint64_t)-1;
            DirectoryOwner_s00671440* pollinator = (DirectoryOwner_s00671440*)SP::Pollinator_0067cb30();
            if (pollinator->GetDirectory()->GetServerId(key, &serverId, false)) {
                int* slot = (int*)(self + 0x8c);
                const unsigned* id = (const unsigned*)(self + 0x14);
                for (int i = 2; i != 0; --i) {
                    if (id[0] == (unsigned)serverId && id[1] == (unsigned)(serverId >> 32)) {
                        VObj* first = (VObj*)slot[-2];
                        if (first)
                            ((FnV2ii)first->vt[0x7c / 4])(first, 1, 0);
                        VObj* second = (VObj*)*slot;
                        if (second)
                            ((FnV2ii)second->vt[0x7c / 4])(second, 1, 1);
                    }
                    ++slot;
                    id += 10;
                }
                return false;
            }
        }
    } else {
        int* data = arg;
        *(bool*)&arg = data[0] == 1;
        VObj* target = (VObj*)data[1];
        if (target) {
            if (((FnVi0)target->vt[0x10 / 4])(target) == (int)0x86080586) {
                ((GalaxyGameEntry*)(self - 4))->DeleteGame((int)arg, (AssetQueryResult*)data[1]);
            }
            if (((FnVi0)((VObj*)data[1])->vt[0x10 / 4])((void*)data[1]) == 0x3053c62) {
                const int* obj = (const int*)data[1];
                if (obj[3] == 1) {
                    unsigned int userId[2];
                    userId[0] = (unsigned)-1;
                    userId[1] = (unsigned)-1;
                    const char* text = (const char*)obj[7];
                    if (sscanf(text, "tag:spore.com,2006:user/%I64u", userId) == 1) {
                        ((MissionCard_s0066f5c0*)(self - 4))->FUN_0066f8e0((char)(int)arg, (int)obj, (int)userId[0], (int)userId[1]);
                    }
                }
            }
        }
    }
    return false;
}

}  // namespace mig_006708d0

// ===== migrated from match/slices/s006753a0/s006753a0.cpp =====
namespace mig_006753a0 {

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7(int);
};
struct il2c_vc4 { virtual void s0(); virtual int s1(); };
struct il2c_vc5 { virtual void s0(); virtual void s1(); virtual void s2(); };

extern "C" unsigned char g_0152906c[];
extern "C" void __cdecl FUN_0067cbe0(...);

// @ 0x006753a0
extern "C" void __fastcall FUN_006753a0(char* self, int edx_unused)
{
    (void)edx_unused;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1022;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1037;
    int t1045;
    int t1048;
    t1003 = (int)((int)(self));
    t1006 = (int)((int(__fastcall*)(int))&EA::Messaging::GetServer)((int)(self));
    t1007 = (int)(t1006);
    t1010 = (int)(t1007);
    ((il2c_vc0*)(t1010))->s11((int)(t1003), (int)((int)34788327), (int)((int)(-9999)));
    t1016 = (int)(t1007);
    ((il2c_vc1*)(t1016))->s11((int)(t1003), (int)((int)37281436), (int)((int)(-9999)));
    t1022 = (int)(t1007);
    ((il2c_vc2*)(t1022))->s11((int)(t1003), (int)((int)79622627), (int)((int)(-9999)));
    t1028 = (int)SP::CheatManager();
    t1029 = (int)((int)(*(int*)g_0152906c));
    t1032 = (int)(t1028);
    ((il2c_vc3*)(t1032))->s7((int)(t1029));
    t1036 = (int)(*(int*)((char*)(t1003) + 8));
    t1037 = (int)((int)0);
    if (t1036 != t1037) {
        *(int*)((char*)(t1003) + 8) = (int)(t1037);
        ((il2c_vc4*)(t1036))->s1();
    }
    if ((int)*(int*)((char*)(t1003) + 4) != t1037) {
        FUN_0067cbe0((unsigned int)(t1037));
        t1045 = (int)(*(int*)((char*)(t1003) + 4));
        ((n005fe1d0::cSPUIIDCollector*)(t1045))->Shutdown();
        t1048 = (int)(*(int*)((char*)(t1003) + 4));
        if (t1048 != t1037) {
            *(int*)((char*)(t1003) + 4) = (int)(t1037);
            ((il2c_vc5*)(t1048))->s2();
            return;
        }
    }
    return;
}

}  // namespace mig_006753a0

// ===== migrated from match/slices/s00674640/s00674640.cpp =====
void* SP_GetSaveArea(unsigned int id);
namespace mig_00674640 {

struct VObj { void** vt; };
typedef void   (__thiscall *FnV0)(void*);
typedef void   (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV1p)(void*, void*);
typedef bool   (__thiscall *FnVb2ip)(void*, void*, int);

void DeleteObj(void* p);
void* __cdecl ZoneObjNew(unsigned n, const char* name, int a, int b, int c, int d);

extern char g_14010d4;
struct SerObj {
    char pad[0xc];
    char* mpBegin;
    char* mpEnd;
    char Read(int* io);
};

// @ 0x00675440
char SerObj::Read(int* io) {
    char ok = ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, (void*)&g_14010d4, 4);
    char* i = mpBegin;
    char* e = mpEnd;
    while (ok && i != e) {
        ok = ok && ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, i, 4)
                && ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, i + 8, 4);
        i += 0x10;
    }
    int local = -1;
    if (ok) {
        ok = ((FnVb2ip)((VObj*)io)->vt[0x38 / 4])(io, &local, 4);
        if (ok) return 1;
    }
    return 0;
}

struct HeldBase {
    void* mpVt;
    void* mpObject;
    void* mpDb;
    bool  mbFlag;
    char  pad[3];
    bool Bind(void* db, void* key, int flag);
    bool Reset();
};
struct ValidationHolder {
    void*   mpVt0;
    void*   mpPad4;
    HeldBase base;
    void Ctor();
    void Dtor();
};
struct ObjectDatabase {
    void** vt;
    void* Ctor(void* save);
};
struct AchievementLoader {
    char  pad0[8];
    void* mp8;
};
extern char g_1529498;

// @ 0x006754d0
char __fastcall FUN_006754d0(char* p) {
    AchievementLoader* self = (AchievementLoader*)p;
    void* save = SP_GetSaveArea(0x11ac19c);
    void* db = ((void* (__cdecl*)(unsigned, const char*, int, int, const char*, int))&EA::Allocator::ZoneObject::operator new)(0x24, "Simulator", 0, 0, 0, 0);
    db = db ? (void*)new (db) ::ObjectDatabase_0069fa60((::SourceDatabase_0069fa60*)save) : 0;
    if (db)
        ((FnV0)((VObj*)db)->vt[0])(db);
    ValidationHolder holder;
    ((::ValidationHolder*)&holder)->Ctor();
    if (!((::S_e260*)&holder.base)->bind((::Held*)db, (int)&g_1529498, 1)) {
        holder.Dtor();
        if (db) ((FnV1)((VObj*)db)->vt[1])(db);
        return 0;
    }
    void* src = self->mp8;
    ((FnV1p)((VObj*)src)->vt[0x10 / 4])(src, &holder.base);
    ((::HeldBase*)&holder.base)->Reset();
    holder.Dtor();
    if (db) ((FnV1)((VObj*)db)->vt[1])(db);
    return 1;
}

// @ 0x00675590
void __fastcall FUN_00675590(char* p) {
    char* i = *(char**)(p + 0xc);
    char* e = *(char**)(p + 0x10);
    while (i != e) {
        if (i[4] & 2) *(int*)(i + 8) = 0;
        i += 0x10;
    }
    p[0x24] = 0;
}

}  // namespace mig_00674640

// ===== migrated from match/slices/s006755c0/s006755c0.cpp =====
#include "write_container.h"
extern "C" char g_13eb394[];
extern "C" char g_13ef094[];
extern "C" char g_140116c[];

void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct C_e040;
struct Held;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void __fastcall FUN_0067a120(char *);
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);
struct Holder { bool Reset(); };
struct C_e040 { C_e040 * Ctor(); };
struct S_e090 { bool bind(Held *, int); };
// The unlocked set inside the achievements serializer: a sorted array of ids.
struct IdSet_s00676c80 {
    unsigned* mBegin; unsigned* mEnd; unsigned* mCap;
    int a1, a2;
    int cmp;
};
struct AchievementMaps_00675d70 {
    virtual void AddRef();
    virtual void Release();
    char pad04[0x20];
    IdSet_s00676c80 set;        // +0x24
    char pad3c[0x80];
    AchievementMaps_00675d70();                                        // 0x00675d70
    char FUN_00676910(SP::cIObjectDatabaseIStream* s);
};

void* SP_GetSaveArea(unsigned int key);   // 0x006b1f90
namespace mig_006755c0 {


static const char* const kpEditorAllocName = (const char*)0x013EB430;
static const char* const kpEastlAllocatorFile = (const char*)0x013EBB38;

struct BoolHint { uint8_t mValue; };
struct HashInsertResult {
    void* mpNode;
    void* mpBucket;
    char  mbInserted;
};
struct RehashResult {
    char     mbNeedsRehash;
    uint32_t mnNewCount;
};
struct PrimeRehashPolicy {
    void GetNextBucketCount(RehashResult* pOut, uint32_t nBucketCount, uint32_t nElemCount,
                            int nMinBuckets);
};


extern void* gpEmptyBucketArray[2];

struct UIntHashTable {
    char     mPad00[4];
    void**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    char     mAllocator[4];

    void DoFreeNodes(void** pNodeArray, uint32_t n);
    void rehash(uint32_t nNewBucketCount);
    HashInsertResult* DoInsertValue(HashInsertResult* pResult, const uint32_t* pKey, BoolHint hint);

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

// @ 0x00675770
void __fastcall FUN_00675770(UIntHashTable* pThis)
{
    pThis->clear();
}

struct FourHashMaps {
    UIntHashTable m0;
    UIntHashTable m1;
    UIntHashTable m2;
    UIntHashTable m3;
    ~FourHashMaps();
};

FourHashMaps::~FourHashMaps() {}

struct ISaveStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void Write(uint32_t* p, int n);
};

struct SaveSubject {
    char  mPad00[0x24];
    char  mFlag24;
    char  mPad25[3];
    char FUN_006754D0();
    char FUN_00675440(ISaveStream* p);
    int  FUN_006755C0(ISaveStream* p);
};

// @ 0x006755C0
int SaveSubject::FUN_006755C0(ISaveStream* p)
{
    char cVar1 = mig_00674640::FUN_006754d0((char*)this);
    uint32_t local = (mFlag24 != 0);
    p->Write(&local, 4);
    char cVar2 = ((mig_00674640::SerObj*)this)->Read((int*)p);
    if ((cVar2 != 0) && (cVar1 != 0))
        return 1;
    return 0;
}

struct GlobalObject {
    virtual void v0(int);
    virtual void v1(int);
    void FUN_006753A0();
};

// @ 0x00675620
void FUN_00675620()
{
    if (((GlobalObject*)gAchievementsController)) {
        ((void (__fastcall*)(GlobalObject*))mig_006753a0::FUN_006753a0)(((GlobalObject*)gAchievementsController));
        if (((GlobalObject*)gAchievementsController)) {
            ((GlobalObject*)gAchievementsController)->v0(1);
        }
    }
}

struct PropertyList {
    virtual void v0();
    virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, struct Property** out);
};
struct Property {
    char mPad00[0x12];
    uint16_t mType;
    char* GetBool();
};
struct PropertyManager_ {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A();
    virtual void GetPropertyListEx(uint32_t a, uint32_t b, PropertyList** out);
};
PropertyManager_* __stdcall PropertyManager();

struct IPropStream {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void* GetStream();
};

struct IPropWriter {
    virtual bool Begin(const wchar_t* pName);
    virtual bool End(const wchar_t* pName);
    virtual bool Attr(const wchar_t* pName, const wchar_t* pValue);
    virtual bool Text(const wchar_t* pText);
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void NextEntry();
    virtual IPropStream* GetWriter();
    virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual bool ReadProp(void* pData, int nSize);
};

void      __cdecl EA_IO_WriteUint32(void* pStream, const void* pValue, int nCount, int nFlags);
void      __cdecl EA_IO_ReadInt32(void* pStream, void* pValue, int nCount, int nFlags);
__declspec(noinline) uint32_t* __cdecl LowerBoundU32(uint32_t* pFirst, uint32_t* pLast, const uint32_t* pValue,
                                unsigned char bFlag)  // 0x00555a20
{
    int d = (int)(pLast - pFirst);
    while (d > 0) {
        uint32_t* i = pFirst;
        int d2 = d >> 1;
        i += d2;
        if (*i < *pValue) {
            pFirst = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return pFirst;
}
struct Elem16;
Elem16*   __cdecl UninitialisedCopy16(Elem16* pFirst, Elem16* pLast, Elem16* pDest);
void      __cdecl CopyBackward16(Elem16* pFirst, Elem16* pLast, Elem16* pDest);

struct Elem16 {
    uint32_t m0;
    uint32_t m4;
    uint32_t m8;
    uint32_t mC;
};
struct Elem16Vec {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCap;
    Elem16* insert(Elem16* pPos, const Elem16* pValue);
    void    DoInsertValue(Elem16* pPos, const Elem16* pValue);
};

struct U32Vec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertValue(uint32_t* pPos, const uint32_t* pValue);
};

struct IterPair_00675e80 {
    uint32_t* first;
    uint32_t* second;
    IterPair_00675e80(uint32_t* a, uint32_t* b) : first(a), second(b) {}
};
struct SortedU32List {
    char       mPad00[0x24];
    uint32_t*  mpBegin;
    uint32_t*  mpEnd;
    char       mPad2c[0x0c];
    char       mbSorted;
    uint32_t* end() const { return mpEnd; }
    IterPair_00675e80 equal_range(const uint32_t& key) const {
        uint32_t* const it = LowerBoundU32(mpBegin, mpEnd, &key, (unsigned char)mbSorted);
        if (it == mpEnd || key < *it)
            return IterPair_00675e80(it, it);
        return IterPair_00675e80(it, it + 1);
    }
    uint32_t* find(const uint32_t& key) const {
        const IterPair_00675e80 pairIts(equal_range(key));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return mpEnd;
    }
    bool contains(uint32_t key) const {
        return find(key) != end();
    }
};
struct SortedListOwner {
    char            mPad00[0x08];
    SortedU32List*  mpList;
};

struct TWString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    int      mAlloc;
    TWString* Clone(const TWString* pOther);
    void      RangeInitialize(const wchar_t* pFirst);
    void Release()
    {
        if ((unsigned)((char*)mpCap - (char*)mpBegin) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
TWString* __cdecl ConvertToString16W(TWString* pOut, const char* pSrc, int nLen);
TWString* __cdecl ConvertToString16FromW(TWString* pOut, const TWString* pSrc);
void      __cdecl TypedValueToString16(TWString* pOut, const void* pValue);
extern wchar_t gEmptyEntryName[];
extern char    g_bWriteTypeAttribute;

bool __cdecl FUN_00675990(IPropWriter* pWriter, const char* pText, const void* pValue,
                          const wchar_t* pType);

struct HNode_00675790 { uint32_t mValue; HNode_00675790* mpNext; };
struct HIter_00675790 {
    HNode_00675790* mpNode;
    HNode_00675790** mpBucket;
    explicit HIter_00675790(HNode_00675790** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void Increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    bool operator!=(const HIter_00675790& o) const { return mpNode != o.mpNode; }
};
// @ 0x00675790
void __cdecl FUN_00675790(IPropWriter* pWriter, UIntHashTable* pMap)
{
    const uint32_t count = pMap->mnElementCount;
    IPropStream* __restrict pCountWriter = pWriter->GetWriter();
    uint32_t value = count;
    void* const pCountStream = pCountWriter->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)pCountStream, (const unsigned int*)&value, 1, 0);
    HIter_00675790 it((HNode_00675790**)pMap->mpBucketArray);
    if (!it.mpNode)
        it.IncrementBucket();
    HIter_00675790 end((HNode_00675790**)pMap->mpBucketArray + pMap->mnBucketCount);
    for (; it != end; it.Increment()) {
        IPropStream* __restrict pKeyWriter = pWriter->GetWriter();
        value = it.mpNode->mValue;
        void* const pKeyStream = pKeyWriter->GetStream();
        EA::IO::WriteUint32((EA::IO::IStream*)pKeyStream, (const unsigned int*)&value, 1, 0);
        pWriter->NextEntry();
    }
    pWriter->NextEntry();
}

HashInsertResult* UIntHashTable::DoInsertValue(HashInsertResult* pResult, const uint32_t* pKey,
                                               BoolHint)
{
    uint32_t nKey         = *pKey;
    uint32_t nBucketCount = mnBucketCount;
    uint32_t nIndex       = nKey % nBucketCount;
    uint32_t** ppBucket   = (uint32_t**)mpBucketArray + nIndex;
    uint32_t* pNode       = *ppBucket;
    while (pNode != 0) {
        if (pNode[0] == nKey) {
            pResult->mpNode     = pNode;
            pResult->mpBucket   = ppBucket;
            pResult->mbInserted = 0;
            return pResult;
        }
        pNode = (uint32_t*)pNode[1];
    }

    RehashResult rehashResult;
    ((PrimeRehashPolicy*)(void*)((char*)this + 0x10))->GetNextBucketCount(&rehashResult, nBucketCount, mnElementCount, 1);

    uint32_t* pNew = (uint32_t*)operator new[](8, kpEditorAllocName, 0, 0, kpEastlAllocatorFile, 0xd1);
    if (pNew != 0)
        pNew[0] = nKey;
    pNew[1] = 0;

    if (rehashResult.mbNeedsRehash != 0) {
        nIndex = nKey % rehashResult.mnNewCount;
        rehash(rehashResult.mnNewCount);
    }

    uint32_t** ppBase = (uint32_t**)mpBucketArray;
    pNew[1]           = (uint32_t)ppBase[nIndex];
    ppBase[nIndex]    = pNew;
    ++mnElementCount;

    pResult->mpNode     = pNew;
    pResult->mpBucket   = &ppBase[nIndex];
    pResult->mbInserted = 1;
    return pResult;
}

bool __cdecl FUN_00675990(IPropWriter* pWriter, const char* pText, const void* pValue,
                          const wchar_t* pType)
{
    TWString strValue;
    strValue.mpBegin = gEmptyString16;
    strValue.mpEnd   = gEmptyString16;
    strValue.mpCap   = (wchar_t*)((char*)gEmptyString16 + 1);
    strValue.mAlloc  = 0;
    TypedValueToString16(&strValue, pValue);
    if (strValue.mpBegin == strValue.mpEnd) {
        strValue.Release();
        return true;
    }

    TWString strTemp;
    if (pText != 0) {
        ConvertToString16W(&strTemp, pText, -1);
    } else {
        strTemp.mpBegin = gEmptyString16;
        strTemp.mpEnd   = gEmptyString16;
        strTemp.mpCap   = gEmptyString16 + 1;
        strTemp.mAlloc  = 0;
    }
    TWString strName;
    strName.Clone(&strTemp);
    strTemp.Release();

    TWString strText;
    ConvertToString16FromW(&strText, &strValue);

    bool bResult;
    if (strName.mpBegin == strName.mpEnd) {
        bResult = pWriter->Begin(pType) != 0;
    } else {
        bResult = pWriter->Begin(strName.mpBegin) != 0;
        if (bResult && g_bWriteTypeAttribute != 0)
            bResult = pWriter->Attr(L"type", pType) != 0;
    }
    if (bResult)
        bResult = pWriter->Text(strText.mpBegin) != 0;
    if (bResult)
        bResult = pWriter->End((strName.mpBegin == strName.mpEnd) ? pType : strName.mpBegin) != 0;

    strText.Release();
    strName.Release();
    strValue.Release();
    return bResult;
}

void Elem16Vec::DoInsertValue(Elem16* pPos, const Elem16* pValue)
{
    if (mpEnd != mpCap) {
        Elem16*       pLast = mpEnd;
        const Elem16* pSrc  = pValue;
        if ((unsigned)pSrc >= (unsigned)pPos && (unsigned)pSrc < (unsigned)mpEnd)
            ++pSrc;
        if (pLast != 0)
            *pLast = *(mpEnd - 1);
        CopyBackward16(pPos, mpEnd - 1, mpEnd);
        *pPos = *pSrc;
        ++mpEnd;
        return;
    }

    unsigned nSize = (unsigned)(mpEnd - mpBegin);
    unsigned nNewSize = (nSize != 0) ? nSize * 2 : 1;
    Elem16*  pNewBegin = 0;
    if (nNewSize != 0)
        pNewBegin = (Elem16*)operator new[](nNewSize * 0x10, kpEditorAllocName, 0, 0,
                                        kpEastlAllocatorFile, 0xd1);

    Elem16* pMid = UninitialisedCopy16(mpBegin, pPos, pNewBegin);
    if (pMid != 0)
        *pMid = *pValue;
    Elem16* pNewEnd = UninitialisedCopy16(pPos, mpEnd, pMid + 1);

    if (mpBegin != 0)
        operator delete[](mpBegin);
    mpEnd   = pNewEnd;
    mpCap   = pNewBegin + nNewSize;
    mpBegin = pNewBegin;
}

struct SubjectA {
    void*        mpVtbl0;
    void*        mpVtbl1;
    uint32_t     mu08;
    uint32_t     mu0c;
    uint32_t     mu10;
    uint32_t     mu14;
    uint32_t     mu18;
    uint32_t     mu1c;
    uint32_t     mu20;
    uint32_t     mu24;
    uint32_t     mu28;
    uint32_t     mu2c;
    uint32_t     mu30;
    uint32_t     mu34;
    uint32_t     mu38;
    FourHashMaps mMaps;
    SubjectA* Ctor();
};

SubjectA* __fastcall FUN_00675d70(SubjectA* pThis)
{
    *(void* volatile*)&pThis->mpVtbl1 = (void*)0x013EF094;
    pThis->mu08    = 0;
    pThis->mpVtbl0 = (void*)0x01401178;
    pThis->mpVtbl1 = (void*)0x01401174;
    pThis->mu0c    = 0;
    pThis->mu10    = 0;
    pThis->mu14    = 0;
    pThis->mu24    = 0;
    pThis->mu28    = 0;
    pThis->mu2c    = 0;
    pThis->mMaps.m0.init();
    pThis->mMaps.m1.init();
    pThis->mMaps.m2.init();
    pThis->mMaps.m3.init();
    return pThis;
}

// @ 0x00675E80
bool __fastcall FUN_00675e80(SortedListOwner* pThis, int, uint32_t nKey)
{
    return pThis->mpList->find(nKey) != pThis->mpList->end();
}

struct cObjectDatabase_s006755c0 {
    virtual void v0();
    virtual void v1();
    cObjectDatabase_s006755c0* Construct(void* pArea);
};
struct SaveAreaScope {
    char           pad00[8];
    struct { void* mpVt; void* mpObject; void* mpDb; char mbFlag; char pad[3];
             bool Bind(void* db, void* key); bool Reset(); void Destroy(); } mHolder;
    void Init() {}
    void Destroy() { mHolder.Destroy(); }
};
struct LoadableSubject {
    virtual void v00(); virtual void v04();
    char LoadFrom(void* pHolder);
};
struct SaveSession {
    char pad00[8];
    LoadableSubject* mpSubject;
};
void*     __cdecl SP_GetSaveArea(void* pKey);
void*     __cdecl ZoneObjectNew(unsigned nSize, const char* pName,
                                int a, int b, int c, int d);
extern char gSaveAreaDatabaseKey;
extern "C" char g_11ac19c[];

extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0_s00675ed0 {
    virtual void s0();
};
struct il2c_vc1_s00675ed0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00675ed0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int);
};
struct il2c_vc3_s00675ed0 {
    virtual void s0();
};
struct il2c_vc4_s00675ed0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00675ed0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01529498[];
struct C_0069d400_s00675ed0 { void FUN_0069d400(); };
// @ 0x00675ed0
char __fastcall FUN_00675ed0(SaveSession* pThis)
{
    int t1012;
    int v_l20[5];
    int t1064;
    unsigned char t1089;
    int t1004 = (int)pThis;
    int t1005 = (int)::SP_GetSaveArea((unsigned int)&FUN_011ac19c);
    int t1008 = t1005;
    t1005 = (int)EA::Allocator::ZoneObject::operator new(36, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
    if (t1005 != 0) {
        t1012 = t1005;
        t1005 = (int)(int)&((ObjectDatabase_0069fa60*)t1012)->ObjectDatabase_0069fa60::ObjectDatabase_0069fa60((SourceDatabase_0069fa60 *)t1008);
        t1008 = t1005;
    } else {
        t1008 = 0;
    }
    if (t1008 != 0) {
        t1012 = t1008;
        ((il2c_vc0_s00675ed0*)t1012)->s0();
    }
    {
        int v_l28[2];
        t1005 = (int)&v_l28;
        ((C_e040*)t1005)->Ctor();
        t1012 = (int)&v_l20;
        t1005 = (int)((S_e090*)t1012)->bind((Held *)t1008, (int)g_01529498);
        if ((unsigned char)t1005 == (unsigned char)0) {
            t1012 = (int)&v_l28;
            ((C_0069d400_s00675ed0*)t1012)->FUN_0069d400();
            if (t1008 != 0) {
                t1005 = t1008;
                ((il2c_vc1_s00675ed0*)t1005)->s1();
            }
            return (char)((unsigned char)false);
        }
    }
    t1012 = (int)((il2c_vc2_s00675ed0*)(((int)(*(int*)((char*)t1004 + 8)))))->s5((int)(((int)((int)&v_l20))));
    unsigned char v_l29 = (unsigned char)((unsigned char)t1012);
    if ((unsigned char)t1012 == (unsigned char)0) {
        t1005 = (int)operator new[](188, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
        if (t1005 != 0) {
            t1012 = t1005;
            t1005 = (int)&((AchievementMaps_00675d70*)t1012)->AchievementMaps_00675d70::AchievementMaps_00675d70();
            t1012 = t1005;
        } else {
            t1012 = 0;
        }
        t1005 = *(int*)((char*)t1004 + 8);
        if (t1012 != t1005) {
            if (t1012 != 0) {
                t1064 = t1012;
                ((il2c_vc3_s00675ed0*)t1064)->s0();
            }
            *(int*)((char*)t1004 + 8) = t1012;
            if (t1005 != 0) {
                t1004 = t1005;
                ((il2c_vc4_s00675ed0*)t1004)->s1();
            }
        }
    }
    t1012 = (int)&v_l20;
    ((Holder*)t1012)->Reset();
    {
        int v_l28[2];
        t1005 = (int)&v_l28;
    }
    ((C_0069d400_s00675ed0*)t1005)->FUN_0069d400();
    if (t1008 == 0) {
        t1089 = (unsigned char)v_l29;
        return (char)((unsigned char)t1089);
    }
    t1064 = t1008;
    ((il2c_vc5_s00675ed0*)t1064)->s1();
    t1089 = (unsigned char)v_l29;
    return (char)((unsigned char)t1089);
}

// @ 0x00676140
void __cdecl FUN_00676140(IPropWriter* pWriter, UIntHashTable* pMap)
{
    pMap->clear();

    uint32_t nCount = 0;
    void* stream = pWriter->GetWriter()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)&nCount, 1, 0);
    for (uint32_t i = 0; i < nCount; ++i) {
        uint32_t nValue;
        void* s = pWriter->GetWriter()->GetStream();
        EA::IO::ReadInt32((EA::IO::IStream*)s, (int*)&nValue, 1, 0);
        pWriter->NextEntry();
        HashInsertResult result;
        pMap->DoInsertValue(&result, &nValue, BoolHint());
    }
    pWriter->NextEntry();
}

}  // namespace mig_006755c0

// ===== ContainerWriter explicit instantiations from match/slices/s006755c0 =====
// @ 0x00675ff0
namespace ContainerWriter {
template bool WriteVector<Set<TypedValue<Uint32Type> > >(Writer*, const char*, const Set<TypedValue<Uint32Type> >::Vector*);
}

// @ 0x006761f0
namespace ContainerWriter {
template bool WriteContents<Set<TypedValue<Uint32Type> >, HashTable<Set<TypedValue<Uint32Type> >::Element> >(Writer*, const char*, const HashTable<Set<TypedValue<Uint32Type> >::Element>*);
}

// ===== migrated from match/slices/s00675700/s00675700.cpp =====
namespace mig_00675700 {

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc2 { virtual void s0(); virtual int s1(); };


// @ 0x00675700
extern "C" bool __stdcall FUN_00675700(int a4)
{
    int v_l4;
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    bool t1014;
    int t1017;
    int t1020;
    int t1023;
    bool t1028;
    v_l4 = (int)((int)0);
    t1002 = (int)SP::PropertyManager();
    t1007 = (int)((int)&v_l4);
    t1008 = (int)((int)(a4));
    t1009 = (int)(t1002);
    t1010 = (int)((il2c_vc0*)(t1009))->s11((int)(t1008), (int)((int)96402727), (int)(t1007));
    t1013 = (int)(v_l4);
    t1014 = false;
    if (t1013 != (int)0) {
        t1017 = (int)((int)&a4);
        t1010 = (int)((il2c_vc1*)(t1013))->s9((int)((int)96400077), (int)(t1017));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1020 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1020) + 18) == (unsigned short)1) {
                t1010 = (int)((const EA::Variant*)(t1020))->GetBool();
                t1014 = *(bool*)((char*)(t1010));
            }
        }
        t1023 = (int)(v_l4);
        if (t1023 != (int)0) {
            t1010 = (int)((il2c_vc2*)(t1023))->s1();
        }
    }
    t1028 = t1014;
    return t1028;
}

}  // namespace mig_00675700

// ===== SP achievements controller, from match/slices/s00676660 =====
namespace SP { namespace Pollen {
class cPollinatorJobHost {
public:
    bool QueueEvent(void* a1, EA::Variant* ev);                        // 0x0061fdb0
};
} }
namespace UI {
class AchievementNotifier {
public:
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
    AchievementNotifier();      // 0x005fdeb0
    void SetupLayout();         // 0x005fe050
};
}
namespace EA { namespace ResourceMan { Manager* GetManager(); } }      // 0x008de1a0
extern "C" void* EditorModelCache();                                   // 0x0061df20
extern "C" char g_1529330[];
namespace SP {
struct cAchievementsRec_00676e90 {
    unsigned f0 : 1;            // enabled
    unsigned f1 : 1;            // value is saved
    unsigned fpad : 6;
    unsigned f8 : 3;
    unsigned frest : 21;
    int value;
    int threshold;
};
}
struct AchievementEntry_s006768b0 {
    unsigned key;
    SP::cAchievementsRec_00676e90 rec;
};
namespace SP {
class cAchievementsController {
public:
    virtual void Destroy(int flags);
    UI::AchievementNotifier* mpNotifier;    // +0x04
    AchievementMaps_00675d70* mpSer;        // +0x08
    AchievementEntry_s006768b0* mBegin;     // +0x0c
    AchievementEntry_s006768b0* mEnd;       // +0x10
    char pad14[0x10];
    char mFlag24;                           // +0x24

    cAchievementsRec_00676e90* FUN_00676660(unsigned id);              // 0x00676660
    bool TestTrigger(cAchievementsRec_00676e90* r);                    // 0x006751c0
    void FUN_006766F0(unsigned id);
    char FUN_00676810(EA::IO::IStream* s);
    void FUN_006768B0(EA::IO::IStream* s, unsigned ver);
    char ParsePropFiles();
    char Init();
    char AwardAchievement(unsigned id);                                // 0x00676710
    void DecrementAccumulatorValue();                                  // 0x00676f20
    void FUN_00676F60(const EA::ResourceMan::Key* pMessage);
    char FUN_00677140(unsigned id, const void* pMessage);
};
}
struct Achievements_006763e0 {
    char pad[0xa8];
    Achievements_006763e0();                                           // 0x006763e0
};

// @ 0x006766f0
void SP::cAchievementsController::FUN_006766F0(unsigned id)
{
    TestTrigger(FUN_00676660(id));
}

static __forceinline bool ReadOk_s00676810(EA::IO::IStream* s, void* p) { return s->Read(p, 4) == 4; }

// @ 0x00676810
char SP::cAchievementsController::FUN_00676810(EA::IO::IStream* s)
{
    int a;
    bool ok = ReadOk_s00676810(s, &a);
    if (ok && a == 1) {
        int id;
        while (ok) {
            ok = ReadOk_s00676810(s, &id);
            if (!ok || id == -1)
                break;
            cAchievementsRec_00676e90* r = FUN_00676660(id);
            int v;
            ok = ReadOk_s00676810(s, &v);
            if (!ok)
                break;
            if (r->f1)
                r->value = v;
        }
        return ok;
    }
    return false;
}

// @ 0x006768b0
void SP::cAchievementsController::FUN_006768B0(EA::IO::IStream* s, unsigned ver)
{
    AchievementEntry_s006768b0* e = mBegin;
    AchievementEntry_s006768b0* end = mEnd;
    for (; e != end; ++e)
        if (e->rec.f1)
            e->rec.value = 0;
    mFlag24 = 0;
    if (ver >= 0x230001) {
        int v;
        s->Read(&v, 4);
        mFlag24 = v != 0;
    }
    FUN_00676810(s);
}

static __forceinline void ReadInt_s00676910(SP::cIObjectDatabaseIStream* s, int* out)
{
    EA::IO::IStream* h = s->GetRecord()->GetStream();
    EA::IO::ReadInt32(h, out, 1, 0);
}

// @ 0x00676910
char AchievementMaps_00675d70::FUN_00676910(SP::cIObjectDatabaseIStream* s)
{
    int tag;
    ReadInt_s00676910(s, &tag);
    if (tag != 1)
        return 0;
    int n;
    ReadInt_s00676910(s, &n);
    for (unsigned i = 0; i < (unsigned)n; i++) {
        int id;
        ReadInt_s00676910(s, &id);
        SP::cAchievementsRec_00676e90* r = ((SP::cAchievementsController*)gAchievementsController)->FUN_00676660(id);
        ReadInt_s00676910(s, &r->value);
    }
    SP::cVarListSerializer vs(this, (SP::cDataSerializerGeneric*)g_1529330, 0x1a80d26);
    return vs.Serialize(*s);
}

static __forceinline bool GetBoolProp_s00676a20(SP::cPropertyList* pl, unsigned id, const EA::Variant** pp)
{
    bool r = false;
    const EA::Variant* p = *pp;
    if (pl && pl->GetProperty(id, pp) && (p = *pp)->mTypeId == 1)
        r = *p->GetBool();
    return r;
}
static __forceinline unsigned GetUIntProp_s00676a20(SP::cPropertyList* pl, unsigned id, const EA::Variant** pp)
{
    unsigned r = 0;
    const EA::Variant* p = *pp;
    if (pl && pl->GetProperty(id, pp) && (p = *pp)->mTypeId == 10)
        r = *p->GetUint32();
    return r;
}

// @ 0x00676a20
char SP::cAchievementsController::ParsePropFiles()
{
    SP::cIPropertyManager* mgr = SP::PropertyManager();
    EA::ResourceMan::Manager* fm = EA::ResourceMan::GetManager();
    struct TypeGroupFilter : EA::ResourceMan::KeyFilter {
        unsigned type, group;
        TypeGroupFilter() : type(0xb1b104), group(0x5befd27) {}
        virtual bool IsKeyIncluded(const EA::ResourceMan::Key& key) {
            return key.mType == type && key.mGroup == group;
        }
    };
    // eastl::vector<Key, sp_vector_allocator> as retail lays it out here: the header's version draws a /GS cookie.
    struct KeyVector_s00676a20 {
        unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity;
        unsigned allocatorPad[2];
        KeyVector_s00676a20() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~KeyVector_s00676a20() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    };
    KeyVector_s00676a20 keys;
    TypeGroupFilter filter;
    const EA::Variant *pa, *pb, *pc, *pd;
    if (fm && fm->slot_14((eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>*)&keys, &filter, 0)) {
        unsigned* it = keys.mpBegin;
        unsigned* end = keys.mpEnd;
        if (it != end) {
            do {
                unsigned k = *it;
                SP::cPropertyList* pl = 0;
                if (mgr->GetPropertyList(k, 0x5befd27, &pl)) {
                    if (pl->HasProperty(0x5bef2bb)) {
                        bool b = GetBoolProp_s00676a20(pl, 0x5bef2bb, &pa);
                        // retail rewrites the low flag byte, not the bit-field
                        unsigned char* flags = (unsigned char*)FUN_00676660(k);
                        unsigned c = *flags;
                        if (b)
                            c |= 1;
                        else
                            c &= ~1u;
                        *flags = (unsigned char)c;
                    }
                    if (pl->HasProperty(0x5bef2cd)) {
                        bool b = GetBoolProp_s00676a20(pl, 0x5bef2cd, &pb);
                        // retail rewrites the low flag byte, not the bit-field
                        unsigned char* flags = (unsigned char*)FUN_00676660(k);
                        unsigned c = *flags;
                        if (b)
                            c |= 2;
                        else
                            c &= ~2u;
                        *flags = (unsigned char)c;
                    }
                    if (pl->HasProperty(0x5bef2f7)) {
                        unsigned v = GetUIntProp_s00676a20(pl, 0x5bef2f7, &pc);
                        FUN_00676660(k)->f8 = v;
                    }
                    if (pl->HasProperty(0x5bef305)) {
                        unsigned v = GetUIntProp_s00676a20(pl, 0x5bef305, &pd);
                        FUN_00676660(k)->threshold = v;
                    }
                }
                if (pl)
                    pl->Release();
                it += 3;
            } while (it != end);
        }
    }
    return 1;
}

// The "achievements" test cheat; its Execute is still in match/slices/s00676660.
struct cAchievementsTestCheat : EA::ArgScript::cCommandBase {
    virtual void Execute(EA::ArgScript::cArguments* args);
};

// @ 0x00676c80
char SP::cAchievementsController::Init()
{
    void* mem = operator new[](0xbc, "AchievementsSerializer", 0, 0, 0, 0);
    AchievementMaps_00675d70* d;
    if (mem)
        d = new (mem) AchievementMaps_00675d70;
    else
        d = 0;
    AchievementMaps_00675d70* old = mpSer;
    if (d != old) {
        if (d)
            d->AddRef();
        mpSer = d;
        if (old)
            old->Release();
    }
    if (!ParsePropFiles()) {
        AchievementMaps_00675d70* x = mpSer;
        if (x) {
            mpSer = 0;
            x->Release();
        }
        return 0;
    }
    mig_006755c0::FUN_00675ed0((mig_006755c0::SaveSession*)this);
    SP::CheatManager();
    void* cm = operator new[](0x10, "AchievementsTestCheat", 0, 0, 0, 0);
    if (cm)
        new (cm) cAchievementsTestCheat;
    EA::Messaging::Server* srv = EA::Messaging::GetServer();
    srv->AddHandler((EA::Messaging::IHandler*)this, 0x212d3e7);
    srv->AddHandler((EA::Messaging::IHandler*)this, 0x238de9c);
    srv->AddHandler((EA::Messaging::IHandler*)this, 0x4bef1e3);
    srv->AddHandler((EA::Messaging::IHandler*)this, 0x9421c619);
    void* nm = operator new[](0x64, "UI/AchievementNotifier", 0, 0, 0, 0);
    UI::AchievementNotifier* n;
    if (nm)
        n = new (nm) UI::AchievementNotifier;
    else
        n = 0;
    UI::AchievementNotifier* oldn = mpNotifier;
    if (n != oldn) {
        if (n)
            n->AddRef();
        mpNotifier = n;
        if (oldn)
            oldn->Release();
    }
    mpNotifier->SetupLayout();
    ((void (__cdecl*)(void*))mig_006753a0::FUN_0067cbe0)(mpNotifier);
    SP::Pollen::cPollinatorJobHost* v = (SP::Pollen::cPollinatorJobHost*)EditorModelCache();
    if (v) {
        unsigned* it = mpSer->set.mBegin;
        unsigned* end = mpSer->set.mEnd;
        if (it != end) {
            do {
                {
                    EA::Variant var;
                    var.mUint32 = *it;
                    var.mTypeId = 10;
                    var.mFlags = 0;
                    v->QueueEvent((void*)0x1edc82b0, &var);
                }
                ++it;
            } while (it != end);
        }
    }
    return 1;
}

// @ 0x00676e40
void FUN_00676E40()
{
    void* mem = operator new[](0xa8, "Pollinator", 0, 0, 0, 0);
    SP::cAchievementsController* p;
    if (mem)
        p = (SP::cAchievementsController*)new (mem) Achievements_006763e0;
    else
        p = 0;
    gAchievementsController = p;
    char c = ((SP::cAchievementsController*)gAchievementsController)->Init();
    if (!c && gAchievementsController) {
        ((SP::cAchievementsController*)gAchievementsController)->Destroy(1);
    }
}

// @ 0x00676f60
__declspec(noinline) void SP::cAchievementsController::FUN_00676F60(const EA::ResourceMan::Key* pMessage)
{
    EA::ResourceMan::Key msg = *pMessage;
    if (msg.mType == 0x366a930d && !mFlag24) {
        SP::cAchievementsRec_00676e90* r = FUN_00676660(0xcccf91a1);
        r->value++;
        if (r->f0 && TestTrigger(r))
            AwardAchievement(0xcccf91a1);
    }
}

// @ 0x00677140
char SP::cAchievementsController::FUN_00677140(unsigned id, const void* pMessage)
{
    switch (id) {
    case 0x4bef1e3:
        DecrementAccumulatorValue();
        return 1;
    case 0x212d3e7:
    case 0x238de9c:
        mig_00674640::FUN_006754d0((char*)this);
        return 1;
    case 0x9421c619:
        FUN_00676F60((const EA::ResourceMan::Key*)pMessage);
        return 1;
    default:
        break;
    }
    return 1;
}

struct UIWindowInterface;
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface* w, const EA::ResourceMan::Key* res, int flag) throw(...);   // 0x00807bb0
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface* w) throw(...);   // 0x00806bf0
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
struct CPL { virtual bool func24h(); void SetFlag(bool value); };   // 0x00828be0 (Shutdown), 0x00828020
namespace mig599040 {
class TraitSuperPowerRollover599040 {   // 0x005994d0: the space inventory, a cSPUIPropertyLayout
public:
    TraitSuperPowerRollover599040();
    char mData[0xb0];
};
}
namespace mig_006775f0 { extern uint32_t g_152976c; }   // 0x0152976c

// The layout that owns a window and the space inventory shown with it.
class cSPUIHost_s00677220 : public cSPUIPropertyLayout {
public:
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow;      // +0x78
    EA::AutoRefCount<cSPUIPropertyLayout> mpInventory;   // +0x7c
    void* mpUnknown80;
    char mPad84[0x14];
    bool mbUnknown98;                                    // +0x98

    void SetImage(const EA::ResourceMan::Key* pMessage);
    bool Setup(EA::UTFWin::IWindow* pParent, bool a, bool bCreateInventory);
    void SetWindowEnabled(bool bEnabled);
    void ReleaseInventory();
};

// @ 0x00677190
void cSPUIHost_s00677220::SetImage(const EA::ResourceMan::Key* pMessage)
{
    EA::UTFWin::IWindow* w = mLayout.FindWindowByID(0x6679bc8, true);
    if (w) {
        EA::ResourceMan::Key key;
        key.mInstance = pMessage->mInstance;
        key.mType = 0x2f7d0004;
        key.mGroup = pMessage->mGroup;
        w->SetFlag(1, false);
        if (SP::ResourceManager()->GetResource(key, 0, 0, 0, 0, 0)) {
            w->SetFlag(1, true);
            SetWindowImage_00807bb0((UIWindowInterface*)w, &key, -1);
        }
    }
}

// @ 0x00677220
bool cSPUIHost_s00677220::Setup(EA::UTFWin::IWindow* pParent, bool a, bool bCreateInventory)
{
    mbUnknown98 = a;
    bool ok = cSPUIPropertyLayout::Init();
    if (ok) {
        ((CPL*)this)->SetFlag(false);
        mpWindow = mLayout.FindWindowByID(0x125f2c4f, true);
        if (mpWindow && pParent) {
            if (mpWindow->GetParent() == 0) {
                pParent->ChildAdd(mpWindow);
                pParent->ChildToFront(mpWindow);
                mpWindow->SetPhysicalPosition(0.0f, 0.0f);
                SetWindowAreaToParent_00806bf0((UIWindowInterface*)(EA::UTFWin::IWindow*)mpWindow);
            }
        }
        if (bCreateInventory) {
            void* mem = operator new[](0xb0, "Editor", 0, 0, 0, 0);
            mpInventory = (cSPUIPropertyLayout*)(mem ? new (mem) mig599040::TraitSuperPowerRollover599040 : 0);
            ((cSPUIPropertyLayout_s0082_7fa0*)(cSPUIPropertyLayout*)mpInventory)->SetCargoKey(0x14e46c34, mig_006775f0::g_152976c);
            mpInventory->Init();
        }
    }
    return ok;
}

// @ 0x00677360
void cSPUIHost_s00677220::SetWindowEnabled(bool bEnabled)
{
    if (mpWindow)
        mpWindow->SetFlag(2, bEnabled);
}

// @ 0x00677380
void cSPUIHost_s00677220::ReleaseInventory()
{
    if (mpInventory) {
        mpInventory->Shutdown();
        mpInventory = 0;
    }
    ((CPL*)this)->CPL::func24h();
}

// ===== migrated from match/slices/s006775f0/s006775f0.cpp =====
struct Variant_s0082_8c30;
class IRef;
class cEntryMap { public: bool Set(unsigned int key, const Variant_s0082_8c30* value, unsigned int flags, IRef* ref); };   // defined in Spui/SPUIPropertyLayout.cpp
struct PropVal_5a74d0 : EA::Variant { PropVal_5a74d0(const cWString& text); };   // defined in SPEditors/SPEditorComplexityMeter.cpp
unsigned int ColorRGBToU32(const float* c);
void PositionPopupWindow(UIWindowInterface* anchor, UIWindowInterface* w, char useChildren);
char SetWindowDrawableImage(UIWindowInterface* w, void* img, int stateIndex);                        // 0x008068d0
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout* layout, int id) throw(...);                // 0x008061c0
namespace SPUIHelpers { extern "C" char CreateImageFromResource2(const EA::ResourceMan::Key* key, void** out, char flag, int a, int b) throw(...); }  // 0x00806230
namespace SP { class cSpaceInventory { public: void FUN_00599530(); void FUN_00599560(); }; }       // 0x00599530, 0x00599560
struct cSpaceInventory_s00599040 { void ShowRolloverA(int a); };                                     // 0x00599be0
struct ImageRef_s00677530 { virtual void AddRef(); virtual void Release(); };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" float* SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, UIWindowInterface* w, char useChildren) throw(...);
namespace SP {
extern "C" bool GetPropertyAsText(const cPropertyList* list, unsigned int key, cString* out) throw(...);
}
namespace mig_006775f0 {
struct SlotEnt : EA::ResourceMan::Key {};
bool __cdecl GetFloatArray(void* list, unsigned int key, unsigned int* count, SlotEnt** keys);   // 0x006a0ae0: gets an array of keys, despite the name
}

namespace mig_006775f0 {

typedef unsigned int uint32_t;


#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, uint32_t);

inline const unsigned& MaxU(const unsigned& a, const unsigned& b) { return (a < b) ? b : a; }

struct CamObj0;
struct RefObj {
    virtual void AddRef();
    virtual void Release();
    virtual void v02();
    virtual int GetSub(int key);
    virtual CamObj0* GetCam();
    virtual void v05(); virtual void v06();
    virtual int  GetType();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D();
    virtual void* GetRect2();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int  GetSelf();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v1B(); virtual void v1C(); virtual void v1D(); virtual void v1E();
    virtual void SetView(float x, float y);
    virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24();
    virtual void SetSel(void*);
    virtual void Refresh();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2A(); virtual void v2B(); virtual void v2C();
    virtual RefObj* GetData(int key);
    virtual void SetData(int key, void* val);
    virtual void v2F(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v3A(); virtual void v3B(); virtual void v3C(); virtual void v3D();
    virtual void v3E(); virtual void v3F(); virtual void v40();
    virtual void HandleSelect(void*);
};

typedef EA::ResourceMan::Key Key;
typedef EA::RectT<float> Rect;
typedef EA::Point2DT<float> Point;

// EA::RectT<float> with the copy constructors the shared header leaves out: retail copies it one float at a time.
struct FloatRect : Rect {
    FloatRect(const Rect& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
    FloatRect(const FloatRect& r) { mLeft = r.mLeft; mTop = r.mTop; mRight = r.mRight; mBottom = r.mBottom; }
    float GetWidth() const { return mRight - mLeft; }
};

struct IWinProcVt {
    virtual void w00() = 0; virtual void w01() = 0; virtual void w02() = 0; virtual void w03() = 0;
    virtual void w04() = 0; virtual void w05() = 0; virtual void w06() = 0; virtual void w07() = 0;
    virtual void Refresh() = 0;
    virtual void w08() = 0;
};
struct RefCountVt {
    virtual void r00() = 0; virtual void r01() = 0; virtual void r02() = 0; virtual void r03() = 0;
};

class cSPUIPropertyLayout_s006775f0 : public IWinProcVt, public RefCountVt { public:
    char pad8[4];
    cSPUILayout mLayout;
    char pad24[0x54];
    cSPUIPropertyLayout_s006775f0();
    ~cSPUIPropertyLayout_s006775f0();
};

void* __cdecl CopyPtrs(void* dst, void* src, uint32_t n);
bool  __cdecl ThingIsA(void* p);

extern float gS1485378;   // 0.0f
extern float gS1486110;   // 5.0f: the gap between the window and its anchor

struct cSpaceInventory : cSPUIPropertyLayout_s006775f0 {
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow;
    EA::AutoRefCount<EA::UTFWin::IWindow> mpWindow7c;
    EA::AutoRefCount<SP::cPropertyList> mpProperties;
    WideText mName;
    int      mItemType;
    bool     mbPopupPosition;
    char     pad99[3];
    uint32_t mItemID;

    cSpaceInventory();
    ~cSpaceInventory();
    void Update(bool bShow, const Key* pKey, ::UIWindowInterface* pAnchor);
    bool HandleMsgA(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
    bool HandleMsgB(uint32_t a, uint32_t b, uint32_t c);
    void SetMaxCargoAmount(uint32_t n);
    void ShowInv(uint32_t a);
    __declspec(noinline) void SelectItem(EA::UTFWin::IWindow* pWindow, const Key* pKey);
    void FUN_006773B0(EA::UTFWin::IWindow* pWindow);
    void FUN_00677470(EA::UTFWin::IWindow* pWindow);
    char FUN_006774C0(uint32_t arg, const EA::UTFWin::Message& msg);
};

extern "C" bool __stdcall ShowThing(uint32_t a, uint32_t b, uint32_t c);

extern uint32_t g_152976c;
// @ 0x006773b0
void cSpaceInventory::FUN_006773B0(EA::UTFWin::IWindow* pWindow)
{
    if (pWindow && mpWindow7c && mpProperties) {
        SlotEnt* data = 0;
        unsigned int count = 0;
        GetFloatArray(mpProperties.get(), 0x54d95163, &count, &data);
        if (data) {
            unsigned int idx = pWindow->GetId() + count - 0x4c01bc2;
            if (idx <= 3)
                ((::cSPEditorVerbIcon_s00599c40*)mpWindow7c.get())->SetupTooltip(mItemID, data[idx].mInstance);
        }
        ((::cSPUIPropertyLayout*)mpWindow7c.get())->Update();
        ((SP::cSpaceInventory*)mpWindow7c.get())->FUN_00599530();
        PositionPopupWindow((::UIWindowInterface*)pWindow,
                            (::UIWindowInterface*)((::cSPUIPropertyLayout*)mpWindow7c.get())->GetRootWindow(), 1);
    }
}

// @ 0x00677470
void cSpaceInventory::FUN_00677470(EA::UTFWin::IWindow* pWindow)
{
    if (mpWindow7c) {
        ((cSpaceInventory_s00599040*)mpWindow7c.get())->ShowRolloverA(mItemID);
        ((::cSPUIPropertyLayout*)mpWindow7c.get())->Update();
        ((SP::cSpaceInventory*)mpWindow7c.get())->FUN_00599530();
        PositionPopupWindow((::UIWindowInterface*)pWindow,
                            (::UIWindowInterface*)((::cSPUIPropertyLayout*)mpWindow7c.get())->GetRootWindow(), 1);
    }
}

// @ 0x006774c0
char cSpaceInventory::FUN_006774C0(uint32_t arg, const EA::UTFWin::Message& msg)
{
    switch (msg.mType) {
    case 0x1b:
        if (msg.mDst) {
            if (msg.mDst->GetId() == 0x54f63a3e) {
                FUN_00677470(msg.mDst);
                return 0;
            }
            FUN_006773B0(msg.mDst);
        }
        break;
    case 0x1c:
        if (mpWindow7c) {
            ((SP::cSpaceInventory*)mpWindow7c.get())->FUN_00599560();
            return 0;
        }
        break;
    }
    return 0;
}

// @ 0x00677530
void cSpaceInventory::SelectItem(EA::UTFWin::IWindow* pWindow, const Key* pKey)
{
    ImageRef_s00677530* img = (ImageRef_s00677530*)GetImageFromLayout_008061c0(&mLayout, pKey->mInstance);
    if (img)
        img->AddRef();
    if (!img) {
        const Rect& area = pWindow->GetArea();
        int height = SseRoundToInt(area.mBottom - area.mTop);
        int width = SseRoundToInt(area.mRight - area.mLeft);
        ImageRef_s00677530* old = img;
        _ReadWriteBarrier();
        if (old) {
            img = 0;
            old->Release();
        }
        SPUIHelpers::CreateImageFromResource2(pKey, (void**)&img, 0, width, height);
    }
    SetWindowDrawableImage((::UIWindowInterface*)pWindow, img, -1);
    if (img)
        img->Release();
}

// @ 0x006775f0
cSpaceInventory::cSpaceInventory()
{
    mItemID = 0;
    uint32_t group = g_152976c;
    mbPopupPosition = 1;
    ((::cSPUIPropertyLayout_s0082_7fa0*)this)->SetCargoKey(0x646739ac, group);
    SetMaxCargoAmount(0x125f2c4f);
}

// @ 0x00677670
cSpaceInventory::~cSpaceInventory()
{
}

// @ 0x00677700
void cSpaceInventory::Update(bool bShow, const Key* pKey, ::UIWindowInterface* pAnchor)
{
    mItemID = pKey->mInstance;
    if (mpWindow == 0)
        return;
    ((::CPL*)this)->SetFlag(bShow);
    if (!bShow)
        return;

    if (mpWindow->GetParent() != 0)
        mpWindow->GetParent()->ChildToFront(mpWindow);

    if (SP::PropertyManager()->GetPropertyList(pKey->mInstance, pKey->mGroup, mpProperties.AsPPTypeParam()))
    {
        SP::cString text;
        mName.clear();
        if (SP::GetPropertyAsText(mpProperties, 0x54d95160, &text))
        {
            {
                WideText name(text.c_str());
                PropVal_5a74d0 value((const cWString&)name);
                ((::cEntryMap*)this)->Set(0x6036c70, (const Variant_s0082_8c30*)&value, 1, 0);
            }
            mName = text.c_str();
        }

        cSPColorRGB color;
        if (SP::GetPropertyAsColorRGB(mpProperties, 0xd4f639cd, &color))
        {
            unsigned int shade = ColorRGBToU32(&color.x);
            EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(0x54f63a3e, true);
            if (pWindow != 0)
                pWindow->SetShadeColor(shade);
            pWindow = mLayout.FindWindowByID(0x667d3f8, true);
            if (pWindow != 0)
                pWindow->SetShadeColor(shade);
        }

        EA::UTFWin::IWindow* pImage = mLayout.FindWindowByID(0x603a678, true);
        if (pImage != 0)
        {
            Key image;
            if (SP::GetPropertyAsKey_006a1250(mpProperties, 0x54d95162, &image))
                SelectItem(pImage, &image);
        }

        mItemType = 0;
        if (SP::GetPropertyAsKeyInstance(mpProperties, 0x54d95164, (unsigned int*)&mItemType))
        {
            int shown = 0;
            switch (mItemType)
            {
                case (int)0xa426730b: shown = 0x6133600; break;
                case (int)0xad56080c: shown = 0x6133601; break;
                case (int)0xf71fa311: shown = 0x6133602; break;
                case (int)0xbeb528cb: shown = 0x6133603; break;
                case (int)0x2db6dad3: shown = 0x6133604; break;
            }
            for (int id = 0x6133600; id < 0x6133605; ++id)
            {
                EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(id, true);
                if (pWindow != 0)
                    pWindow->SetFlag(1, id == shown);
            }
        }

        float width = 0.0f;
        SlotEnt* items = 0;
        int count = 0;
        GetFloatArray(mpProperties, 0x54d95163, (unsigned int*)&count, &items);
        int first = 4 - count;
        for (int i = 0; i < 4; ++i)
        {
            bool bUsed = i >= first;
            EA::UTFWin::IWindow* pWindow = mLayout.FindWindowByID(0x4c01bbe + i, true);
            if (pWindow != 0)
            {
                const Rect& area = pWindow->GetPhysicalArea();
                width = area.mRight - area.mLeft;
                pWindow->SetFlag(1, bUsed);
            }
            if (bUsed)
            {
                EA::AutoRefCount<SP::cPropertyList> pItem;
                if (SP::PropertyManager()->GetPropertyList(items[i - first].mInstance, 0x449505af, pItem.AsPPTypeParam()))
                {
                    Key image;
                    if (SP::GetPropertyAsKey_006a1250(pItem, 0xd4d959e2, &image))
                        SelectItem(pWindow, &image);
                    if (mpWindow7c != 0)
                        pWindow->SetFlag(0x10, false);
                }
            }
        }

        EA::UTFWin::IWindow* pFrame = mLayout.FindWindowByID(0x54f63a3e, true);
        EA::UTFWin::IWindow* pBar = 0;
        switch (count)
        {
            case 1: pBar = mLayout.FindWindowByID(0xd570ede2, true); break;
            case 2: pBar = mLayout.FindWindowByID(0xd570ede1, true); break;
            case 3: pBar = mLayout.FindWindowByID(0xd570ede0, true); break;
        }
        if (pBar != 0 && pFrame != 0 && width > gS1485378)
        {
            FloatRect bar = pBar->GetPhysicalArea();
            FloatRect frame = pFrame->GetPhysicalArea();
            FloatRect area = bar;
            area.mLeft = (frame.GetWidth() - bar.GetWidth()) * g_fHalf - (float)(3 - count) * width;
            area.mRight = area.mLeft + bar.GetWidth();
            pBar->SetPhysicalArea(area);
        }
    }

    if (pAnchor != 0 && mpWindow != 0 && mpWindow->GetParent() != 0)
    {
        if (mbPopupPosition)
            PositionPopupWindow(pAnchor, (::UIWindowInterface*)mpWindow.get(), false);
        else
        {
            Rect anchor;
            SPUIHelpers_GetBoundingScreenRect_00808d20(&anchor.mLeft, pAnchor, false);
            const Rect& area = mpWindow->GetPhysicalArea();
            float offset = area.mRight - area.mLeft + gS1486110;
            float x;
            if (anchor.mLeft >= offset)
                x = anchor.mLeft - offset;
            else
                x = anchor.mRight + gS1486110;
            // On its own line: retail adds it into the top edge's register.
            float halfHeight = (anchor.mBottom - anchor.mTop) * g_fHalf;
            float y = anchor.mTop + halfHeight - (area.mBottom - area.mTop) * g_fHalf;
            Point position = mpWindow->GetParent()->ScreenToWindow(Point(x, y));
            mpWindow->SetPhysicalPosition(position.x, position.y);
        }
    }
    Refresh();
}

// @ 0x00677d90
bool cSpaceInventory::HandleMsgA(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    bool r = ShowThing(a, 1, 1);
    ShowInv(b);
    Key key(d, 0xb1b104, 0xf865c777);
    Update(true, &key, 0);
    return r;
}

// @ 0x00677df0
bool cSpaceInventory::HandleMsgB(uint32_t a, uint32_t b, uint32_t c)
{
    bool r = ShowThing(a, 1, 1);
    ShowInv(b);
    Key key(c, 0xb1b104, 0xf865c777);
    Update(true, &key, 0);
    return r;
}

struct Slot { uint32_t mId; RefObj* mpObj; };
struct FindCtx { RefObj* mpFound; bool mFlag; };

// @ 0x00677ec0
bool __cdecl FindCB(RefObj* pWin, FindCtx* pCtx)
{
    RefObj* found = pCtx->mpFound;
    if (pWin->GetSelf() != (int)found)
    {
        pWin->SetData(0x64e5a6a, pCtx->mpFound);
        pWin->SetData(0x64e5a6b, (void*)pWin->GetSelf());
        pWin->SetSel(pCtx->mpFound);
    }
    pWin->Refresh();
    return pCtx->mFlag;
}

// @ 0x00677f30
bool __cdecl FindAllCB(RefObj* pWin, FindCtx* pCtx)
{
    RefObj* pA = pWin->GetData(0x64e5a6a);
    int idA = pA ? pA->GetSub(0x6ed3e59b) : 0;
    RefObj* pB = pWin->GetData(0x64e5a6b);
    int idB = pB ? pB->GetSub(0x6ed3e59b) : 0;
    if (idA != 0)
        pWin->SetSel((void*)idB);
    pWin->SetData(0x64e5a6a, 0);
    pWin->SetData(0x64e5a6b, 0);
    pWin->Refresh();
    return pCtx->mFlag;
}

// @ 0x00677fe0
bool __cdecl SelectCB(RefObj* pWin, void* const* pp)
{
    pWin->HandleSelect((void*)*pp);
    return true;
}

// @ 0x00678000
bool __cdecl AcquireSlot(RefObj* pObj, Slot* pSlot)
{
    if (pObj->GetType() == pSlot->mId)
    {
        RefObj* pOld = pSlot->mpObj;
        if (pObj != pOld)
        {
            pObj->AddRef();
            pSlot->mpObj = pObj;
            if (pOld)
                pOld->Release();
        }
    }
    return pSlot->mpObj == 0;
}

// @ 0x00678050
bool __cdecl AcquireSlotIf(RefObj* pObj, Slot* pSlot)
{
    if (pObj->GetType() == pSlot->mId && ::WalkAll((::UIWindowInterface*)pObj))
    {
        RefObj* pOld = pSlot->mpObj;
        if (pObj != pOld)
        {
            pObj->AddRef();
            pSlot->mpObj = pObj;
            if (pOld)
                pOld->Release();
        }
    }
    return pSlot->mpObj == 0;
}

// @ 0x00678310
void __cdecl FindWindowShow(RefObj* pFind, void* pRoot, bool bFlag)
{
    FindCtx ctx;
    ctx.mpFound = 0;
    ctx.mFlag = bFlag;
    if (pFind)
    {
        pFind->AddRef();
        ctx.mpFound = pFind;
    }
    ::VisitWindowTreeDepthFirst((::UIWindowInterface*)pRoot, (bool(__cdecl*)(::UIWindowInterface*, void*))FindCB, &ctx);
    if (ctx.mpFound)
        ctx.mpFound->Release();
}

// @ 0x00678370
void __cdecl SelectWindow(RefObj* pWin, void* pRoot)
{
    RefObj* pFound = 0;
    if (pWin)
    {
        pWin->AddRef();
        pFound = pWin;
    }
    ::VisitWindowTreeDepthFirst((::UIWindowInterface*)pRoot, (bool(__cdecl*)(::UIWindowInterface*, void*))SelectCB, &pFound);
    if (pFound)
        pFound->Release();
}

struct Block308 { char bytes[0x134]; };

struct DequeIt {
    Block308*  mpCurrent;
    Block308*  mpBegin;
    Block308*  mpEnd;
    char*      mpCurrentArrayPtr;
    void SetSubarray(void** p) {
        mpCurrentArrayPtr = (char*)p;
        mpBegin = (Block308*)*(void**)p;
        mpEnd = mpBegin + 4;
    }
};

struct DequeBaseB4 {
    void**       mpPtrArray;
    uint32_t     mnPtrArraySize;
    DequeIt      mItBegin;
    DequeIt      mItEnd;
    char         mAllocator[4];

    void** DoAllocatePtrArray(uint32_t n) { uint32_t bytes = n * 4; return (void**)operator new[](bytes, "Editor", 0, 0, ALLOC_FILE, 0xd1); }
    Block308* DoAllocateSubarray() { return (Block308*)operator new[](0x4d0, "Editor", 0, 0, ALLOC_FILE, 0xd1); }

    void DoReallocPtrArray(uint32_t nAdditionalCapacity, int allocationSide);
    void DoInit(uint32_t n);
};

// @ 0x006780a0
void DequeBaseB4::DoReallocPtrArray(uint32_t nAdditionalCapacity, int allocationSide)
{
    uint32_t nUsedPtrCount = ((mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) >> 2) + 1;
    uint32_t nNeed = nUsedPtrCount + nAdditionalCapacity;
    void** pPtrArrayBegin;
    if (mnPtrArraySize <= nNeed * 2)
    {
        uint32_t nNewPtrArraySize = mnPtrArraySize + MaxU(mnPtrArraySize, nAdditionalCapacity) + 2;
        void** pNewPtrArray = DoAllocatePtrArray(nNewPtrArraySize);
        void** pBegin = (void**)mItBegin.mpCurrentArrayPtr;
        void** pOld = mpPtrArray;
        int nFront = ((char*)pBegin - (char*)pOld) >> 2;
        pPtrArrayBegin = pNewPtrArray + (nFront + (allocationSide == 0 ? nAdditionalCapacity : 0));
        if (pOld)
            CopyPtrs(pPtrArrayBegin, pBegin, (mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4);
        if (mpPtrArray)
            operator delete[](mpPtrArray);
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    }
    else
    {
        pPtrArrayBegin = mpPtrArray +
            (((mnPtrArraySize - nNeed) >> 1) + (allocationSide == 0 ? nAdditionalCapacity : 0));
        if ((char*)pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            CopyPtrs(pPtrArrayBegin, (void**)mItBegin.mpCurrentArrayPtr,
                     (mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4);
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount -
                    (((mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4) >> 2)),
                    (void**)mItBegin.mpCurrentArrayPtr,
                    (mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 4);
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + (nUsedPtrCount - 1));
}

// @ 0x006781d0
void DequeBaseB4::DoInit(uint32_t n)
{
    uint32_t nNewPtrArraySize = (n >> 2) + 1;
    const uint32_t kMinPtrArraySize_ = 8;
    mnPtrArraySize = MaxU(kMinPtrArraySize_, nNewPtrArraySize + 2);
    mpPtrArray = DoAllocatePtrArray(mnPtrArraySize);
    void** pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) >> 1);
    void** pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    for (void** p = pPtrArrayBegin; p < pPtrArrayEnd; ++p)
        *p = DoAllocateSubarray();
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.SetSubarray(pPtrArrayEnd - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (n & 3);
}

}  // namespace mig_006775f0

// ===== migrated from match/slices/s006783c0/s006783c0.cpp =====
#include <math.h>
#include "sse_helpers.h"   // X87RoundToInt64 (0x0067ad00)
#include "cISPUIBehaviorTimeFunction.h"
#pragma intrinsic(sqrt, atan2, fabs)

int GetRecorderState();                                  // 0x00435e90
void RecordEvent2(unsigned int id, unsigned int state);  // 0x00435ed0
namespace mig_006783c0 {

struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
typedef void   (__thiscall *FnV2)(void*, int, int);
typedef void   (__thiscall *FnVF2)(void*, float, float);
typedef float* (__thiscall *FnVR)(void*);
typedef bool   (__thiscall *FnVb)(void*);
typedef void   (__thiscall *FnVf)(void*, float);
typedef float  (__thiscall *FnVr)(void*);
typedef float* (__thiscall *GetRectFn)(void*);
typedef void   (__thiscall *SetPosFn)(void*, float, float);

struct HudRect;
extern "C" void __cdecl AnchorWindowToWindow_00807340(EA::UTFWin::IWindow* target, EA::UTFWin::IWindow* anchor, int flags, int zero) throw(...);
extern "C" float* __cdecl SPUIHelpers_GetBoundingScreenRect_00808d20(HudRect* out, EA::UTFWin::IWindow* w, char flags) throw(...);
extern float g_013eb964;
extern float g_014013c0;
static float g_015fc748;   // 0x015fc748

static __forceinline float HudSqrt(float x) { return (float)sqrt((double)x); }
static __forceinline float HudAtan2(float y, float x) { return (float)atan2((double)y, (double)x); }
static __forceinline float HudFabs(float x) { return (float)fabs((double)x); }

extern "C" void __cdecl FUN_00678310(void* text, void* w, char flag);

struct WinText {
    void SetFromArgScript(void* s);
    void FUN_0082e380(float* vec, int i, int n);
};
struct AutoRefText {
    WinText* mpPtr;
    AutoRefText& operator=(void* p);
};
struct CallbackSlot1 { void FUN_0092a7a0(int ms); };

struct HudVec2 {
    float x, y;
    HudVec2() {}
    HudVec2(float x_, float y_) : x(x_), y(y_) {}
    HudVec2(const HudVec2& v) : x(v.x), y(v.y) {}
    void Assign(const HudVec2& v) { x = v.x; y = v.y; }
    void Set(float x_, float y_) { x = x_; y = y_; }
    HudVec2 operator*(float s) const { return HudVec2(x * s, y * s); }
    HudVec2 operator/(float s) const { return HudVec2(x / s, y / s); }
    HudVec2 operator-(const HudVec2& o) const { return HudVec2(x - o.x, y - o.y); }
    HudVec2& operator+=(const HudVec2& o) { x += o.x; y += o.y; return *this; }
    float Length() const { return HudSqrt(x * x + y * y); }
};
struct HudRect : public EA::RectT<float> {
    HudVec2 Center() const { return HudVec2((mLeft + mRight) * 0.5f, (mBottom + mTop) * 0.5f); }
    void Inflate(const HudVec2& d) { mLeft -= d.x; mTop -= d.y; mRight += d.x; mBottom += d.y; }
    bool Contains(const HudVec2& p) const { return p.x >= mLeft && p.y >= mTop && p.x < mRight && p.y < mBottom; }
};
struct HudColor {
    float r, g, b;
    HudColor() {}
    void Set(float r_, float g_, float b_) { r = r_; g = g_; b = b_; }
    HudColor(float r_, float g_, float b_) : r(r_), g(g_), b(b_) {}
};
struct HudWindows {
    EA::UTFWin::IWindow** mpBegin;
    EA::UTFWin::IWindow** mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    EA::UTFWin::IWindow* operator[](unsigned i) const { return mpBegin[i]; }
};
struct HudString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    unsigned length() const { return (unsigned)(mpEnd - mpBegin); }
    const wchar_t* c_str() const { return mpBegin; }
};
struct HudParams {
    bool mbEnabled;                         // +0x00
    char pad01[0x13];
    HudWindows mWindows;                    // +0x14
    char pad1c[0x90];
    ::CalloutMessageBox* mpBox;             // +0xac
    EA::UTFWin::IWindow* mpTarget;          // +0xb0
    EA::UTFWin::IWindow* mpWindow;          // +0xb4
    char padb8[4];
    HudVec2 mPosition;                      // +0xbc
    char padc4[4];
    HudVec2 mTargetCenter;                  // +0xc8
    HudVec2 mDirection;                     // +0xd0
    HudString mScript;                      // +0xd8
    char pade0[0x4c];
    bool mbFlag12c;                         // +0x12c
    char pad12d[0xb];
};
struct HudRotation { float x, y, z, angle; };   // an axis and an angle around it
static __forceinline void TurnWindow(EA::UTFWin::IWindow* window, float angle)
{
    HudRotation rotation;
    rotation.x = 0.0f;
    rotation.y = 0.0f;
    rotation.z = 1.0f;
    rotation.angle = angle;
    SetWindowRotation((UIWindowInterface*)window, (const F4*)&rotation);
}
struct Hud {
    void PositionWindow(HudParams* params);
    virtual void Slot0();
    virtual int AddRef();
    virtual int Release();
    char pad04[0x38];
    HudParams mParams;                      // +0x3c
    HudVec2 mFrom;                          // +0x174
    HudVec2 mTo;                            // +0x17c
    HudColor mColor;                        // +0x184
    float mAlpha;                           // +0x190
    AutoRefText mShader;                    // +0x194
    char pad198[8];
    bool mbFlag1a0;                         // +0x1a0
    EA::AutoRefCount<cISPUIBehaviorTimeFunction> mTimes[4];   // +0x1a4
    EA::CallbackSystem::Callback mCallback1b4;                // +0x1b4
    char pad1b5[0x23];
    EA::CallbackSystem::Callback mCallback1d8;                // +0x1d8
};

// Inferred from the code only: each helper makes cl read its argument in a block of its own, which keeps the load apart
// from the division or subtraction that uses it. The original wording is not known.
static __forceinline float SelectValue(float first, float second, int which)
{
    switch (which) {
    case 0: return first;
    case 1: return second;
    default: return 0.0f;
    }
}
static __forceinline float Power(float value, int exponent)
{
    float result = 1.0f;
    for (int i = 0; i < exponent; ++i)
        result *= value;
    return result;
}

// @ 0x006783c0
// Puts the callout beside its box, on the line from the box to the target, and turns it towards the target.
void Hud::PositionWindow(HudParams* params)
{
    ::CalloutMessageBox* const box = params->mpBox;
    EA::UTFWin::IWindow* const window = params->mpWindow;
    if (box && window) {
        EA::UTFWin::IWindow* const boxWindow = (EA::UTFWin::IWindow*)box->sub816ca0();
        AnchorWindowToWindow_00807340(boxWindow, window, 0x300, 0);
        HudRect boxArea;
        SPUIHelpers_GetBoundingScreenRect_00808d20(&boxArea, boxWindow, 0);

        HudVec2 point(params->mPosition.x, params->mPosition.y);
        const HudVec2 center = boxArea.Center();
        HudVec2 direction(point.x - center.x, point.y - center.y);
        const float length = sqrtf(direction.x * direction.x + direction.y * direction.y);
        float distance = length;
        direction.Assign(direction * (1.0f / Power(length, 1)));
        params->mDirection.x = direction.x;
        params->mDirection.y = direction.y;

        EA::UTFWin::IWindow* const target = params->mpTarget;
        if (target) {
            // Step along the line and turn back with a smaller step whenever the edge of the target is crossed.
            HudRect targetArea;
            SPUIHelpers_GetBoundingScreenRect_00808d20(&targetArea, target, 0);
            targetArea.Inflate(HudVec2(1.0f, 1.0f));
            float step = distance * -0.1f;
            distance = length;
            bool wasInside = true;
            int remaining = 20;
            do {
                point += direction * step;
                distance += step;
                const bool inside = targetArea.Contains(point);
                if (inside != wasInside) {
                    wasInside = inside;
                    step *= -0.25f;
                }
            } while ((float)fabs(step) > 1.0f && --remaining > 0);
        }

        const EA::RectT<float>& area = window->GetPhysicalArea();
        const float left = area.mLeft;
        const float right = area.mRight;
        const float top = area.mTop;
        const float reach = SelectValue(distance, 0.0f, 0);
        const float offset = reach - (right - left) * 0.5f;
        g_015fc748 = offset;
        window->SetPhysicalPosition(direction.x * offset + left, direction.y * offset + top);
        TurnWindow(window, HudAtan2(direction.y, direction.x));
    }
}

// @ 0x00678670
// Starts the animation that moves the callout from its box to its place.
void StartCalloutAnimation(Hud* hud)
{
    const EA::AutoRefCount<Hud> hold(hud);
    HudParams& params = hud->mParams;
    if (params.mbEnabled && params.mpWindow && params.mpBox && params.mpBox->sub816ca0()) {
        AutoRefText& shader = hud->mShader;
        shader = GetShaderProxy();
        if (static_cast<unsigned int>(params.mScript.mpEnd - params.mScript.mpBegin) > 0) {
            shader = AcquireShaderProxy();
            shader.mpPtr->SetFromArgScript((void*)params.mScript.c_str());
            for (unsigned i = 0; i < params.mWindows.size(); ++i) {
                EA::UTFWin::IWindow* const window = params.mWindows[i];
                if (window)
                    ((void (__cdecl*)(void*, void*, char))&mig_006775f0::FindWindowShow)(shader.mpPtr, window, params.mbFlag12c);
            }
        }
        hud->mTimes[0]->ResetTime();
        hud->mTimes[1]->ResetTime();
        hud->mTimes[2]->ResetTime();
        hud->mTimes[3]->ResetTime();
        hud->PositionWindow(&params);
        params.mpWindow->SetFlag(1, true);

        const EA::RectT<float>& area = params.mpWindow->GetPhysicalArea();
        const float left = area.mLeft;
        const float top = area.mTop;
        const float right = area.mRight;
        const HudVec2 corner(left, top);
        hud->mTo = corner;
        const float width = right - left;
        const HudVec2 along = HudVec2(params.mDirection.x, params.mDirection.y) * width;
        const HudVec2 from = hud->mTo - along;
        hud->mFrom.Set(from.x, from.y);

        hud->mAlpha = ((::LayerWinProc*)shader.mpPtr)->GetFloat(4);
        const float* const color = ((::LayerWinProc*)shader.mpPtr)->FloatAt(0);
        hud->mColor.Set(color[0], color[1], color[2]);
        HudColor white(1.0f, 1.0f, 1.0f);
        ((::LayerWinProc*)shader.mpPtr)->SetFloat(1.0f, 4);
        shader.mpPtr->FUN_0082e380(&white.r, 0, 3);
        params.mpWindow->SetPhysicalPosition(hud->mTo.x - params.mDirection.x * g_015fc748,
                                             hud->mTo.y - params.mDirection.y * g_015fc748);
        hud->mbFlag1a0 = true;
        hud->mCallback1d8.Schedule(false);
    }
    hud->mCallback1b4.Cancel();
}

// @ 0x00678910
void FUN_00678910(char* p, int arg2, int ts) {
    (void)arg2;
    if (p) ((FnV1)((VObj*)p)->vt[1])(p);
    char* q = p + 0x3c;
    if (*(char*)(p + 0x3c) != 0 && *(int*)(q + 0xb4) != 0 && *(int*)(q + 0xac) != 0 &&
        ((::CalloutMessageBox*)*(void**)(q + 0xac))->sub816ca0() != 0) {
        void* fB4 = *(void**)(q + 0xb4);
        if (*(int*)(q + 0xb0) != 0) {
            float rect[4];
            SPUIHelpers_GetBoundingScreenRect_00808d20((HudRect*)rect, *(EA::UTFWin::IWindow**)(q + 0xb0), 0);
            rect[0] -= kOne;
            rect[2] += kOne;
            rect[3] += kOne;
            rect[1] -= kOne;
            float cx = (rect[2] + rect[0]) * g_fHalf;
            float cy = (rect[3] + rect[1]) * g_fHalf;
            float dx = cx - *(float*)(q + 0xc8);
            float dy = cy - *(float*)(q + 0xcc);
            if (HudFabs(dx) > 0.0f || HudFabs(dy) > 0.0f) {
                *(float*)(q + 0xbc) = cx;
                *(float*)(q + 0xc8) = cx;
                *(float*)(q + 0xc0) = cy;
                *(float*)(q + 0xcc) = cy;
                float params[4];
                params[0] = 0.0f;
                params[1] = 0.0f;
                params[2] = kOne;
                params[3] = 0.0f;
                SetWindowRotation((UIWindowInterface*)fB4, (const F4*)params);
                ((Hud*)p)->PositionWindow((HudParams*)q);
                float* r = ((FnVR)((VObj*)fB4)->vt[14])(fB4);
                float r0 = r[0];
                float r1 = r[1];
                float rr = r[2] - r0;
                *(float*)(p + 0x17c) = r0;
                *(float*)(p + 0x180) = r1;
                *(float*)(p + 0x174) = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * rr;
                *(float*)(p + 0x178) = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * rr;
            }
        }

        float fT = (float)(unsigned)ts * C_13f9428;
        void* a = *(void**)(p + 0x1a4);
        void* b = *(void**)(p + 0x1a8);
        void* c = *(void**)(p + 0x1ac);
        void* d = *(void**)(p + 0x1b0);
        WinText* text = ((AutoRefText*)(p + 0x194))->mpPtr;
        float px = 0.0f;
        float py = 0.0f;

        if (!((FnVb)((VObj*)a)->vt[15])(a)) {
            px = *(float*)(p + 0x174);
            py = *(float*)(p + 0x178);
            if (*(char*)(p + 0x1a0) != 0) {
                px = *(float*)(p + 0x17c) - *(float*)(q + 0xd0) * g_015fc748;
                py = *(float*)(p + 0x180) - *(float*)(q + 0xd4) * g_015fc748;
            }
            ((FnVf)((VObj*)a)->vt[11])(a, fT);
            float fU = ((FnVr)((VObj*)a)->vt[6])(a);
            px = (*(float*)(p + 0x17c) - px) * fU + px;
            py = (*(float*)(p + 0x180) - py) * fU + py;
            if (((FnVb)((VObj*)a)->vt[15])(a)) {
                *(char*)(p + 0x1a0) = 0;
                ((FnV1)((VObj*)b)->vt[9])(b);
                ((FnV1)((VObj*)c)->vt[9])(c);
            }
        } else {
            if (!((FnVb)((VObj*)b)->vt[15])(b)) {

                ((FnVf)((VObj*)b)->vt[11])(b, fT);
                float fV = ((FnVr)((VObj*)b)->vt[6])(b);
                px = (*(float*)(p + 0x174) - *(float*)(p + 0x17c)) * fV + *(float*)(p + 0x17c);
                py = *(float*)(p + 0x180) + (*(float*)(p + 0x178) - *(float*)(p + 0x180)) * fV;

                if (((FnVb)((VObj*)c)->vt[15])(c)) {
                    if (!((FnVb)((VObj*)d)->vt[15])(d)) {
                        ((FnVf)((VObj*)d)->vt[11])(d, fT);
                        float fW = ((FnVr)((VObj*)d)->vt[6])(d);
                        float f1 = *(float*)(p + 0x184);
                        float f2 = *(float*)(p + 0x188);
                        float f3 = *(float*)(p + 0x18c);
                        float f4 = *(float*)(p + 0x190);
                        float vec[3];
                        vec[0] = (kOne - f1) * fW + f1;
                        vec[1] = (kOne - f2) * fW + f2;
                        vec[2] = (kOne - f3) * fW + f3;
                        ((::LayerWinProc*)text)->SetFloat((kOne - f4) * fW + f4, 4);
                        text->FUN_0082e380(vec, 0, 3);
                    }
                } else {
                    ((FnVf)((VObj*)c)->vt[11])(c, fT);
                    float fA = ((FnVr)((VObj*)c)->vt[6])(c);
                    float f1 = *(float*)(p + 0x184);
                    float f2 = *(float*)(p + 0x188);
                    float f3 = *(float*)(p + 0x18c);
                    float f4 = *(float*)(p + 0x190);
                    float vec[3];
                    vec[0] = (f1 - kOne) * fA + kOne;
                    vec[1] = (f2 - kOne) * fA + kOne;
                    vec[2] = (f3 - kOne) * fA + kOne;
                    ((::LayerWinProc*)text)->SetFloat((f4 - kOne) * fA + kOne, 4);
                    text->FUN_0082e380(vec, 0, 3);
                    if (((FnVb)((VObj*)c)->vt[15])(c))
                        ((FnV1)((VObj*)d)->vt[9])(d);
                }

                if (((FnVb)((VObj*)b)->vt[15])(b)) {
                    unsigned st = GetRecorderState();
                    RecordEvent2(0x1104b3ab, st);
                    ((FnV1)((VObj*)a)->vt[9])(a);
                }
            }
        }
        ((FnVF2)((VObj*)fB4)->vt[28])(fB4, px, py);
    }
    ((EA::CallbackSystem::Callback*)(p + 0x1b4))->Cancel();
    if (p) ((FnV1)((VObj*)p)->vt[2])(p);
}

}  // namespace mig_006783c0

// ===== migrated from match/slices/s0067a590/s0067a590.cpp =====
#include <xmmintrin.h>
namespace EA { namespace UTFWin { void* GetDefaultAllocator(); } }
void __cdecl cb_67a850(void* p);   // 0x0067a850
namespace mig_0067a590 {

static inline void** VT(void* p) { return *(void***)p; }
extern "C" void* __cdecl ConfigManager();     // FUN_0067dd30
extern "C" void* __cdecl GetManager_00957f30();        // FUN_00957f30
extern "C" void* __cdecl FUN_0067caf0();
extern "C" float g_1488874, g_140141c, g_1401418;
extern "C" void __cdecl FUN_00929da0(void*, void*, void*);
extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
extern "C" float g_1473c70, g_1485720, g_1471064, g_13f2100;

// ---- [0x0067a880] hint-manager window/timer setup -------------------
struct Sub1b4_s67a880 { void Register(void* cb, void* a, void* b); };      // 0x00929da0
struct SmoothRamp_s67a880;
struct C_a590_fwd_s67a880 { void possibly(char a, char b); };
static void __cdecl cb_67a850(void* p)
{
    C_a590_fwd_s67a880* o = (C_a590_fwd_s67a880*)p;
    if (o)
        ((void (__thiscall*)(void*))VT(o)[1])(o);
    o->possibly(0, 0);
    if (o)
        ((void (__thiscall*)(void*))VT(o)[2])(o);
}
struct HM880 {
    char pad0[0x1a4];
    SmoothRamp_s67a880* t1;   // +0x1a4
    SmoothRamp_s67a880* t2;   // +0x1a8
    SmoothRamp_s67a880* t3;   // +0x1ac
    SmoothRamp_s67a880* t4;   // +0x1b0
    char sub1b4[0x24];        // +0x1b4 .. +0x1d8
    char pad1d8[0x24];
    char pad1fc[4];
    void setup();
};
static SmoothRamp_s67a880* MakeCallout_67a880(float a, float b)
{
    void* u = GetDefaultAllocator_009512c0();
    void* mem = AllocAligned(0x48, 4, "CalloutTimer", (EA::Allocator::ICoreAllocator*)u);
    if (!mem)
        return 0;
    return (SmoothRamp_s67a880*)new (mem) ::cSPUIBehaviorTimeFunctionSmoothRamp(a, b);
}
static void SetTimer_67a880(SmoothRamp_s67a880** slot, SmoothRamp_s67a880* nv)
{
    SmoothRamp_s67a880* old = *slot;
    if (nv != old) {
        if (nv)
            ((void (__thiscall*)(void*))VT(nv)[0])(nv);
        *slot = nv;
        if (old)
            ((void (__thiscall*)(void*))VT(old)[1])(old);
    }
}

struct il2c_vc0_s0067a880 {
    virtual void s0();
};
struct il2c_vc1_s0067a880 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s0067a880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, float);
};
struct il2c_vc3_s0067a880 {
    virtual void s0();
};
struct il2c_vc4_s0067a880 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s0067a880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, float);
};
struct il2c_vc6_s0067a880 {
    virtual void s0();
};
struct il2c_vc7_s0067a880 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s0067a880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, float);
};
struct il2c_vc9_s0067a880 {
    virtual void s0();
};
struct il2c_vc10_s0067a880 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s0067a880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, float);
};
struct il2c_vc12_s0067a880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
extern "C" unsigned char g_01401420[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00929da0_s0067a880 { void FUN_00929da0(unsigned int, unsigned int, unsigned int); };
// @ 0x0067a880
void HM880::setup()
{
    int t1005, t1010, t1015, t1026, t1027, t1030, t1034, t1040, t1056, t1057, t1060, t1064, t1070, t1086, t1087, t1090, t1094, t1100, t1116, t1117, t1120, t1124, t1130, t1140, t1145;
    int t1003 = (int)this;
    if (t1003 != 0) {
        t1005 = t1003 + 8;
    } else {
        t1005 = 0;
    }
    ((C_00929da0_s0067a880*)(t1003 + 436))->FUN_00929da0((unsigned int)((int)&::mig_006783c0::StartCalloutAnimation), t1003, t1005);
    if (t1003 != 0) {
        t1010 = t1003 + 8;
    } else {
        t1010 = 0;
    }
    ((C_00929da0_s0067a880*)(t1003 + 472))->FUN_00929da0((unsigned int)((int)&::mig_006783c0::FUN_00678910), t1003, t1010);
    if (t1003 != 0) {
        t1015 = t1003 + 8;
    } else {
        t1015 = 0;
    }
    ((C_00929da0_s0067a880*)(t1003 + 508))->FUN_00929da0((unsigned int)&cb_67a850, t1003, t1015);
    int t1023 = (int)AllocAligned(72, 4, (char const *)g_01401420, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    if (t1023 != 0) {
        t1030 = (int)(int)&((cSPUIBehaviorTimeFunctionSmoothRamp*)t1023)->cSPUIBehaviorTimeFunctionSmoothRamp::cSPUIBehaviorTimeFunctionSmoothRamp((float)0, 0.1f);
    } else {
        t1030 = 0;
    }
    int t1031 = *(int*)&t1;
    if (t1030 != t1031) {
        if (t1030 != 0) {
            ((il2c_vc0_s0067a880*)t1030)->s0();
        }
        *(int*)&t1 = t1030;
        if (t1031 != 0) {
            ((il2c_vc1_s0067a880*)t1031)->s1();
        }
    }
    ((il2c_vc2_s0067a880*)(*(int*)&t1))->s16(0, 0.2f);
    int t1053 = (int)AllocAligned(72, 4, (char const *)g_01401420, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    if (t1053 != 0) {
        t1060 = (int)(int)&((cSPUIBehaviorTimeFunctionSmoothRamp*)t1053)->cSPUIBehaviorTimeFunctionSmoothRamp::cSPUIBehaviorTimeFunctionSmoothRamp(0.1f, 0.1f);
    } else {
        t1060 = 0;
    }
    int t1061 = *(int*)&t2;
    if (t1060 != t1061) {
        if (t1060 != 0) {
            ((il2c_vc3_s0067a880*)t1060)->s0();
        }
        *(int*)&t2 = t1060;
        if (t1061 != 0) {
            ((il2c_vc4_s0067a880*)t1061)->s1();
        }
    }
    ((il2c_vc5_s0067a880*)(*(int*)&t2))->s16(0, 0.8f);
    int t1083 = (int)AllocAligned(72, 4, (char const *)g_01401420, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    if (t1083 != 0) {
        t1090 = (int)(int)&((cSPUIBehaviorTimeFunctionSmoothRamp*)t1083)->cSPUIBehaviorTimeFunctionSmoothRamp::cSPUIBehaviorTimeFunctionSmoothRamp(0.1f, 0.1f);
    } else {
        t1090 = 0;
    }
    int t1091 = *(int*)&t3;
    if (t1090 != t1091) {
        if (t1090 != 0) {
            ((il2c_vc6_s0067a880*)t1090)->s0();
        }
        *(int*)&t3 = t1090;
        if (t1091 != 0) {
            ((il2c_vc7_s0067a880*)t1091)->s1();
        }
    }
    ((il2c_vc8_s0067a880*)(*(int*)&t3))->s16(0, 0.16f);
    int t1113 = (int)AllocAligned(72, 4, (char const *)g_01401420, (EA::Allocator::ICoreAllocator *)((unsigned int)(int)GetDefaultAllocator_009512c0()));
    if (t1113 != 0) {
        t1120 = (int)(int)&((cSPUIBehaviorTimeFunctionSmoothRamp*)t1113)->cSPUIBehaviorTimeFunctionSmoothRamp::cSPUIBehaviorTimeFunctionSmoothRamp(0.1f, 0.1f);
    } else {
        t1120 = 0;
    }
    int t1121 = *(int*)&t4;
    if (t1120 != t1121) {
        if (t1120 != 0) {
            ((il2c_vc9_s0067a880*)t1120)->s0();
        }
        *(int*)&t4 = t1120;
        if (t1121 != 0) {
            ((il2c_vc10_s0067a880*)t1121)->s1();
        }
    }
    ((il2c_vc11_s0067a880*)(*(int*)&t4))->s16(0, 0.48000002f);
    FUN_0067a120((char *)t1003);
    int t1144 = (int)(t1003 + 12); int& ax1 = t1144;
    ((il2c_vc12_s0067a880*)FUN_0067dcc0())->s8((int)ax1, 108063949);
}

// ---- [0x0067aaf0] insert a hint element into the manager's element deque
struct HintPosition { float x, y, z; };
struct HintObject { virtual void AddRef(); virtual void Release(); };
struct HintObjectPtr {
    HintObject* mpObject;
    HintObjectPtr& operator=(HintObject* object)
    {
        HintObject* const old = mpObject;
        if (object != old) {
            if (object) object->AddRef();
            mpObject = object;
            if (old) old->Release();
        }
        return *this;
    }
};
struct Elem134 {
    unsigned char mFlag0;      // +0x00
    char pad01[0xaf];
    HintObjectPtr mPtrB0;      // +0xb0
    char padB4[4];             // +0xb4
    HintObjectPtr mPtrB8;      // +0xb8
    float mFloatBc;            // +0xbc
    float mFloatC0;            // +0xc0
    float mFloatC4;            // +0xc4
    char padC8[0x64];
    unsigned char mFlag12c;    // +0x12c
    int mInt130;               // +0x130
    Elem134(HintPosition position, int d);   // 0x00679080
    Elem134(const Elem134& src) { ((::Elem*)this)->CopyFrom((::Elem*)&src); }   // 0x00679b40
    ~Elem134();                              // 0x00678f70
};
inline void* operator new(size_t, Elem134* p) { return p; }
enum { kHintsPerBlock = 4 };
struct Elem134Iterator {
    Elem134*  mpCurrent;
    Elem134*  mpBegin;
    Elem134*  mpEnd;
    Elem134** mpCurrentArrayPtr;
    Elem134Iterator(const Elem134Iterator& x) : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    Elem134Iterator& operator--()
    {
        if (mpCurrent == mpBegin) {
            mpBegin = *--mpCurrentArrayPtr;
            mpEnd = mpBegin + kHintsPerBlock;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
    Elem134& operator*() const { return *mpCurrent; }
    int operator-(const Elem134Iterator& x) const { 
        return kHintsPerBlock * ((mpCurrentArrayPtr - x.mpCurrentArrayPtr) - 1) + (mpCurrent - mpBegin) + (x.mpEnd - x.mpCurrent);
     }
};
struct Deque134 {
    void*  mpMap;              // +0x00
    int    mnMapSize;          // +0x04
    Elem134Iterator mItBegin;  // +0x08
    Elem134Iterator mItEnd;    // +0x18
    void push_back(const Elem134& value)
    {
        if ((mItEnd.mpCurrent + 1) != mItEnd.mpEnd)
            ::new (mItEnd.mpCurrent++) Elem134(value);
        else
            ((::mig_00679630::Deque134*)this)->GrowPush((::mig_00679630::Elem_s679ff0*)&value);
    }
    Elem134& back() 
    {
        Elem134Iterator it(mItEnd);
        return *--it;
    }
    uint32_t size() const { return (uint32_t)(mItEnd - mItBegin); }
};
struct HMAdd {
    char pad0[0x10];
    Deque134 mElems;   // +0x10
    void add(HintPosition position, int d, HintObject* p6, float f7, float f8, float f9, int i10, HintObject* p11);
};

// @ 0x0067aaf0
void HMAdd::add(HintPosition position, int d, HintObject* p6, float f7, float f8, float f9, int i10, HintObject* p11)
{
    mElems.push_back(Elem134(position, d));
    Elem134& hint = mElems.back();
    hint.mPtrB0 = p6;
    hint.mFloatBc = f7;
    hint.mFloatC0 = f8;
    hint.mFloatC4 = f9;
    hint.mFlag12c = 1;
    hint.mFlag0 = 0;
    hint.mInt130 = i10;
    hint.mPtrB8 = p11;
    if (mElems.size() == 1)
        ((::HM590_s67aaf0*)this)->possibly(0, 1);       // 0x0067a590
}

// ---- [0x0067ac80] color pack helper (cdecl, 4 dwords) ---------------
// @ 0x0067ac80
uint32_t __cdecl PackColor_67ac80(uint32_t a, uint32_t r, uint32_t g, uint32_t b)
{
    return (a << 24) | ((*(volatile uint32_t*)&r & 0xff) << 16)
        | ((*(volatile uint32_t*)&g & 0xff) << 8) | (*(volatile uint32_t*)&b & 0xff);
}

// ---- [0x0067ad00] cUIHints::UpdateVisibleHint ------------------------
struct HintWindowD {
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
    virtual unsigned GetShadeColor();                            // +0x30
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void SetShadeColor(unsigned color);                  // +0x5c
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void Invalidate();                                   // +0x90
};
struct HintRootWindowD {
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
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual HintWindowD* FindWindowByID(unsigned id, int mode);  // +0xf0
};
struct HintWindowManagerD {
    virtual void v00();
    virtual HintRootWindowD* GetRootWindow();                    // +0x04
};
// field names are guesses
struct VisibleHintD {
    char     pad00[0x54];
    float    mFadeInTime;    // +0x54
    float    mFadeOutTime;   // +0x58
    char     pad5c[0x10];
    unsigned mWindowID;      // +0x6c
    char     pad70[0x20];
    int      mState;         // +0x90
    float    mStateTime;     // +0x94
};
struct LayoutD_s67ad00 { HintWindowD* FindWindowByID(unsigned id, int mode); };  // 0x008105b0
struct cUIHintsD {
    char pad0[0x3c];
    LayoutD_s67ad00* mpLayout;      // +0x3c
    char pad40[0xc];
    const VisibleHintD* mpFlashing; // +0x4c
    float mFlashTime;               // +0x50
    void update(const VisibleHintD* hint, float dt);
};

#pragma float_control(precise, off, push)
// @ 0x0067ad00
void cUIHintsD::update(const VisibleHintD* hint, float dt)
{
    if (mpFlashing && mpFlashing->mWindowID) {
        HintWindowManagerD* const manager = (HintWindowManagerD*)GetManager_00957f30();
        HintWindowD* const window = manager->GetRootWindow()->FindWindowByID(mpFlashing->mWindowID, 1);
        if (window) {
            mFlashTime += dt;
            const float pulse = ((float)sin(mFlashTime * 10.0f) + 1.0f) * 0.5f;
            const unsigned char alpha = (unsigned char)(pulse * 255.0f);
            window->SetShadeColor(((unsigned)alpha << 24) | 0xffffff);
            window->Invalidate();
        }
    }

    float opacity = 1.0f;
    switch (hint->mState) {
    case 4:
        opacity = hint->mStateTime / hint->mFadeInTime;
        break;
    case 6:
    case 7:
        opacity = 1.0f - hint->mStateTime / hint->mFadeOutTime;
        break;
    }
    const unsigned alpha = (unsigned)X87RoundToInt64(opacity * 255.0f) << 24;

    HintWindowD* const first = (HintWindowD*)((::cSPUILayout*)mpLayout)->FindWindowByID(0x52432e0, 1);
    HintWindowD* const second = (HintWindowD*)((::cSPUILayout*)mpLayout)->FindWindowByID(0x5244c68, 1);
    HintWindowD* const third = (HintWindowD*)((::cSPUILayout*)mpLayout)->FindWindowByID(0x5244c08, 1);
    const unsigned color = first->GetShadeColor();
    first->SetShadeColor((color & 0xffffff) | alpha);
    second->SetShadeColor((color & 0xffffff) | alpha);
    third->SetShadeColor((color & 0xffffff) | alpha);
}
#pragma float_control(pop)

}  // namespace mig_0067a590

// src/game/SPEngine/_at_00670000.cpp
// Object file: SPEngine/_at_00670000.obj.
// D3D9 register helpers and the register-table setup that feeds them.
// Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
#include "SP/NoOp.h"   // void NoOp(); -- 0x00c2e4e0 (empty shared function)
#include <xmmintrin.h>   // HSL->RGB conversion tail uses SSE scalar intrinsics
#include "sse_helpers.h" // SseFloorToInt: the vetted floor helper (used at 0x0067fe30)

// Retail globals used by this module. The name is the slice's own unnamed
// name; the address is in each comment.
void* g_016f6ed0 = 0;   // 0x016f6ed0: constant block (role is a guess)
void* g_016f6eb0 = 0;   // 0x016f6eb0
void* g_016f6eb4 = 0;   // 0x016f6eb4
float* g_016f6e74 = 0;  // 0x016f6e74
float* g_016f6e7c = 0;  // 0x016f6e7c
float* g_016f6e80 = 0;  // 0x016f6e80
float* g_016f6e98 = 0;  // 0x016f6e98: 12-float constant block

// Size in dwords of each register-table entry, indexed by (key - 0x233).
unsigned int gRegisterSizes[0x434 / 4];
// Running total of the bytes the zlib allocation callback has been asked for.
unsigned int gZlibAllocatedBytes;

// Retail callees (addresses in the names).
extern "C" void __cdecl FUN_0067cf20(int a4, int a8, int a12);   // register-table callback for key 0x241
extern "C" double ValidateDouble(double v);                      // 0x011e0906

// Local stand-ins until canonical classes exist for these objects.
// TODO: replace with the canonical D3D9 device class if one is added to src/game/include.
typedef void (__stdcall *SRegFn)(void*, void*, void*, int);
struct D3D9Device {  // name is a guess; only the vtable layout is known
  SRegFn* vt;
};

struct Allocator {  // name is a guess
  void* Alloc(unsigned int size, int a, int b, int c, int d, int e);
};
extern Allocator* g_16c8b44;  // 0x016c8b44

// @ 0x0067cc70
void FUN_0067cc70(void* a, void* b, int c)
{  void* constants = g_016f6ed0;
  if (c)
    ((D3D9Device*)g_d3dDevice)->vt[94](g_d3dDevice, a, constants, 3);
  else
    ((D3D9Device*)g_d3dDevice)->vt[109](g_d3dDevice, a, constants, 3);
}

// @ 0x0067cca0
void FUN_0067cca0(void* a, void* b, int c)
{
  if (g_016f6eb0) {
    if (c)
      ((D3D9Device*)g_d3dDevice)->vt[94](g_d3dDevice, a, g_016f6eb0, 4);
    else
      ((D3D9Device*)g_d3dDevice)->vt[109](g_d3dDevice, a, g_016f6eb0, 4);
  }
}

// @ 0x0067cce0
void FUN_0067cce0(void* a, void* b, int c)
{
  if (g_016f6eb4) {
    if (c)
      ((D3D9Device*)g_d3dDevice)->vt[94](g_d3dDevice, a, g_016f6eb4, 9);
    else
      ((D3D9Device*)g_d3dDevice)->vt[109](g_d3dDevice, a, g_016f6eb4, 9);
  }
}

// @ 0x0067cd20
void FUN_0067cd20(void* a, void* b, int c)
{
  if (g_016f6e74) {
    float values[4] = {1.0f, 1.0f, 1.0f, g_016f6e74[0]};
    if (c)
      ((D3D9Device*)g_d3dDevice)->vt[94](g_d3dDevice, a, values, 1);
    else
      ((D3D9Device*)g_d3dDevice)->vt[109](g_d3dDevice, a, values, 1);
  }
}

// @ 0x0067cd90
void FUN_0067cd90(void* a, void* b, int c)
{
  if (g_016f6e7c) {
    float values[4] = {1.0f, 1.0f, 1.0f, g_016f6e7c[0]};
    if (c)
      ((D3D9Device*)g_d3dDevice)->vt[94](g_d3dDevice, a, values, 1);
    else
      ((D3D9Device*)g_d3dDevice)->vt[109](g_d3dDevice, a, values, 1);
  }
}

extern "C" unsigned char g_016f89d0[];
// @ 0x0067ce00
void FUN_0067ce00(void* a, void* b, int c)
{
    int v_l48[12];
    int t1000 = (int)(*(int*)(*(unsigned char(*)[1])&g_016f6e98));
    if (t1000 != 0) {
        float v_l64 = *(float*)t1000;
        float v_l60 = *(float*)((char*)t1000 + 4);
        float t1004 = *(float*)((char*)t1000 + 8);
        float v_l56 = (float)t1004;
        float t1006 = *(float*)((char*)t1000 + 12);
        (v_l48[0]) = (*(int*)&v_l64);
        (v_l48[1]) = (*(int*)&v_l60);
        float v_l52 = (float)t1006;
        (v_l48[2]) = (*(int*)&v_l56);
        (v_l48[3]) = (*(int*)&v_l52);
        v_l64 = *(float*)((char*)t1000 + 16);
        v_l60 = *(float*)((char*)t1000 + 20);
        v_l56 = *(float*)((char*)t1000 + 24);
        v_l52 = *(float*)((char*)t1000 + 28);
        (v_l48[4]) = (*(int*)&v_l64);
        (v_l48[5]) = (*(int*)&v_l60);
        (v_l48[6]) = (*(int*)&v_l56);
        (v_l48[7]) = (*(int*)&v_l52);
        v_l64 = *(float*)((char*)t1000 + 32);
        v_l60 = *(float*)((char*)t1000 + 36);
        v_l56 = *(float*)((char*)t1000 + 40);
        v_l52 = *(float*)((char*)t1000 + 44);
        (v_l48[8]) = (*(int*)&v_l64);
        (v_l48[9]) = (*(int*)&v_l60);
        (v_l48[10]) = (*(int*)&v_l56);
        (v_l48[11]) = (*(int*)&v_l52);
    }
    int t1025 = (int)(*(int*)g_016f89d0);
    int t1026 = *(int*)t1025;
    int t1027 = (int)&v_l48;
    if ((int)c != 0) {
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)t1026 + 376)))((unsigned int)t1025, (unsigned int)a, (unsigned int)t1027, 3);
        return;
    }
    ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)t1026 + 436)))((unsigned int)t1025, (unsigned int)a, (unsigned int)t1027, 3);
}

// ===== migrated from match/slices/s0067cf20/s0067cf20_lift.cpp =====
// Byte-exact lift: uploads a 4x4 matrix (the current one, when set) as shader constants.
namespace mig_0067cf20 {
extern "C" unsigned char g_016f6eac[];   // 0x016f6eac: current matrix, may be null

// @ 0x0067cf20
extern "C" void __cdecl FUN_0067cf20(int a4, int a8, int a12)
{
    int t1000;
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    int v_l64[16];
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1017;
    int t1018;
    int t1019;
    t1000 = (int)((int)(*(int*)g_016f6eac));
    if (t1000 != (int)0) {
        t1001 = (float)(*(float*)((char*)(t1000) + 4));
        t1002 = (float)(*(float*)((char*)(t1000) + 8));
        t1003 = (float)(*(float*)((char*)(t1000) + 12));
        t1004 = (float)(*(float*)((char*)(t1000)));
        (*(float*)&v_l64[0]) = (float)(t1004);
        (*(float*)&v_l64[1]) = (float)(t1001);
        (*(float*)&v_l64[2]) = (float)(t1002);
        (*(float*)&v_l64[3]) = (float)(t1003);
        t1005 = (float)(*(float*)((char*)(t1000) + 20));
        t1006 = (float)(*(float*)((char*)(t1000) + 24));
        t1007 = (float)(*(float*)((char*)(t1000) + 28));
        t1008 = (float)(*(float*)((char*)(t1000) + 16));
        (*(float*)&v_l64[4]) = (float)(t1008);
        (*(float*)&v_l64[5]) = (float)(t1005);
        (*(float*)&v_l64[6]) = (float)(t1006);
        (*(float*)&v_l64[7]) = (float)(t1007);
        t1009 = (float)(*(float*)((char*)(t1000) + 36));
        t1010 = (float)(*(float*)((char*)(t1000) + 40));
        t1011 = (float)(*(float*)((char*)(t1000) + 44));
        t1012 = (float)(*(float*)((char*)(t1000) + 32));
        (*(float*)&v_l64[8]) = (float)(t1012);
        (*(float*)&v_l64[9]) = (float)(t1009);
        (*(float*)&v_l64[10]) = (float)(t1010);
        (*(float*)&v_l64[11]) = (float)(t1011);
        t1013 = (float)(*(float*)((char*)(t1000) + 52));
        t1014 = (float)(*(float*)((char*)(t1000) + 56));
        t1015 = (float)(*(float*)((char*)(t1000) + 60));
        t1016 = (float)(*(float*)((char*)(t1000) + 48));
        (*(float*)&v_l64[12]) = (float)(t1016);
        (*(float*)&v_l64[13]) = (float)(t1013);
        (*(float*)&v_l64[14]) = (float)(t1014);
        (*(float*)&v_l64[15]) = (float)(t1015);
    }
    t1017 = (int)((int)(*(int*)&g_d3dDevice));
    t1018 = (int)(*(int*)((char*)(t1017)));
    t1019 = (int)((int)&v_l64);
    if ((int)(a12) != (int)0) {
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1018) + 376)))((unsigned int)(t1017), (unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)((int)4));
        return;
    }
    ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1018) + 436)))((unsigned int)(t1017), (unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)((int)4));
    return;
}
}  // namespace mig_0067cf20

// @ 0x0067d020
void FUN_0067d020(void* a, void* b, int c)
{
  struct Float4 {
    float x, y, z, w;
    Float4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  };
  Float4 v(0.0f, 0.0f, 0.0f, 0.0f);
  if (g_016f6e80)
    v = Float4(g_016f6e80[0], 0.0f, 0.0f, 0.0f);
  float* values = &v.x;
  if (c)
    ((D3D9Device*)g_d3dDevice)->vt[94](g_d3dDevice, a, values, 1);
  else
    ((D3D9Device*)g_d3dDevice)->vt[109](g_d3dDevice, a, values, 1);
}

// Argument block passed as the three pointer slots of every register-table insert.
#define kZeroBlock ((void*)NoOp)   // 0x00c2e4e0 (a #define: a function address is no constant initializer to cl)

// @ 0x0067d0c0
void FUN_0067d0c0()
{
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x236, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067d020);
  gRegisterSizes[3] = 4;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x238, kZeroBlock, kZeroBlock, kZeroBlock, (void*)0);
  gRegisterSizes[5] = 1;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x233, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cd20);
  gRegisterSizes[0] = 4;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x235, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cd90);
  gRegisterSizes[2] = 4;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x23c, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067ce00);
  gRegisterSizes[9] = 0x30;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x241, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cf20);
  gRegisterSizes[14] = 0x40;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x242, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cca0);
  gRegisterSizes[15] = 0x40;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x243, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cce0);
  gRegisterSizes[16] = 0x90;
  ((void (__cdecl*)(int, void*, void*, void*, void*))&SetShaderDef)(0x24a, kZeroBlock, kZeroBlock, kZeroBlock, (void*)FUN_0067cc70);
  gRegisterSizes[23] = 0x30;
}

// @ 0x0067d230
extern "C" void* __cdecl FUN_0067d230(void* opaque, unsigned int items, unsigned int size)
{
  gZlibAllocatedBytes += size;
  return g_16c8b44->Alloc(items * size, 0, 0, 0, 0, 0);
}

// @ 0x0067d260
extern "C" void __cdecl FUN_0067d260(void* opaque, void* p)
{
  ((::LightMemPool*)g_16c8b44)->Release((int)(p));
}

// The color for a hue in degrees, a saturation and a value. Red, green and blue are the three channels.
// @ 0x0067fe30
int FUN_0067fe30(float* color, float hue, float saturation, float value)
{
    hue += 60.0f;
    const float angle = hue - (float)ValidateDouble(hue / 360.0f) * 360.0f;
    int channel = SseFloorToInt(angle / 120.0f);
    const float position = (angle - channel * 120) / 60.0f;
    if (channel == 3)
        channel = 2;
    color[channel] = value;
    if (position > 1.0f) {
        color[(channel + 1) % 3] = (1.0f - (2.0f - position) * saturation) * value;
        color[(channel + 2) % 3] = (1.0f - saturation) * value;
    } else {
        color[(channel + 1) % 3] = (1.0f - saturation) * value;
        color[(channel + 2) % 3] = (1.0f - position * saturation) * value;
    }
    return (int)color;
}

inline const float& MinRef_0067ff30(const float& a, const float& b) { return b < a ? b : a; }
inline const float& MaxRef_0067ff30(const float& a, const float& b) { return a < b ? b : a; }
inline float Min_0067ff30(float r, float g, float b) { float c[3] = { r, g, b }; return MinRef_0067ff30(MinRef_0067ff30(c[0], c[1]), c[2]); }
inline float Max_0067ff30(float r, float g, float b) { float c[3] = { r, g, b }; return MaxRef_0067ff30(MaxRef_0067ff30(c[0], c[1]), c[2]); }
// @ 0x0067ff30
void FUN_0067ff30(float r, float g, float b, float* ph, float* ps, float* pl)
{
  if (ph == 0 || ps == 0 || pl == 0) return;
  float minv = Min_0067ff30(r, g, b);
  float maxv = Max_0067ff30(r, g, b);
  float delta = maxv - minv;
  if (delta == 0.0f) {
    *ph = 0.0f; *ps = 0.0f; *pl = maxv;
    return;
  }
  float hue = 0.0f;
  float sat = delta / maxv;
  if (r == maxv)
    hue = ((g - b) / delta) * 60.0f;
  else if (g == maxv)
    hue = ((b - r) / delta) * 60.0f + 120.0f;
  else if (b == maxv)
    hue = ((r - g) / delta) * 60.0f + 240.0f;
  if (hue < 0.0f) hue += 360.0f;
  *ph = hue;
  *ps = sat;
  *pl = maxv;
}

// Globals this file owns
namespace mig_00674640 {
char g_14010d4 = 1;   // 0x014010d4
}
namespace mig_006775f0 {
uint32_t g_152976c = 0x41464100u;   // 0x0152976c
}
namespace mig_006783c0 {
float g_014013c0 = -0.25f;   // 0x014013c0
}
