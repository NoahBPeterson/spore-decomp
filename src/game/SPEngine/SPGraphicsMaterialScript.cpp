// src/game/SPEngine/SPGraphicsMaterialScript.cpp -- migrated from slice(s) s010409b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsMaterialScript.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/cPropertyList.h"
extern "C" char const kEastlAllocFile[];
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s010409b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
class IMessageServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void AddHandler(void* pHandler, uint32_t nMessageId);   // +0x24
};
namespace SP {
struct cTuningEntry {
  int mn00, mn04, mn08, mn0c, mn10;     // +0x00  zeroed
  int mn14;                            // +0x14  1
  float mf18, mf1c, mf20;              // +0x18  relationship band, default 1.0
  float mf24;                          // +0x24  30.0
  float mf28;                          // +0x28  1.0
  float mf2c;                          // +0x2c  10.0
  float mf30, mf34;                    // +0x30  1.0
  float mf38;                          // +0x38  0.0
  bool mb3c, mb3d;                     // +0x3c  flags, false
  char mPad3e[2];
  float mf40, mf44;                    // +0x40  1.0
  float mf48, mf4c;                    // +0x48  0.0
  bool mb50, mb51, mb52;               // +0x50  flags, false
  char mPad53;

  cTuningEntry()
      : mn00(0), mn04(0), mn08(0), mn0c(0), mn10(0), mn14(1), mf18(1.0f),
        mf1c(1.0f), mf20(1.0f), mf24(30.0f), mf28(1.0f), mf2c(10.0f), mf30(1.0f), mf34(1.0f),
        mf38(0.0f), mb3c(false), mb3d(false), mf40(1.0f), mf44(1.0f), mf48(0.0f), mf4c(0.0f),
        mb50(false), mb51(false), mb52(false) {}
};
}
namespace SP {
class cTuningEntryVector {
 public:
  cTuningEntry* mpBegin;   // +0x00
  cTuningEntry* mpEnd;     // +0x04
  cTuningEntry* mpCap;     // +0x08

  __declspec(noinline) cTuningEntry* EraseRange(cTuningEntry* pFirst, cTuningEntry* pLast);   // 0x01041220
  void Insert(cTuningEntry* pPos, const cTuningEntry& value);           // 0x01041280
  __declspec(noinline) void PushDefault();                             // 0x010413b0

  ~cTuningEntryVector() { FreeBuffer(); }
  void FreeBuffer() {
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
};
}
namespace SP {
cTuningEntry* CopyEntries(cTuningEntry* pFirst, cTuningEntry* pLast, cTuningEntry* pDest);
}
namespace SP {
class CMessageHandlerBase {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual ~CMessageHandlerBase() {}   // restores the base vtable

  IMessageServer* mpServer;   // +0x04
  void* mpHandler;            // +0x08
  uint32_t* mpIdArray;        // +0x0c
  int mnIdCount;              // +0x10
  int mnPriority;             // +0x14
};
}
namespace SP {
class cTuningEntrySet : public CMessageHandlerBase {
 public:
  cTuningEntryVector mEntries;   // +0x18

  void Release();                                     // 0x01041480
  void* ScalarDeletingDestructor(unsigned char nFlags);   // 0x01041110
};
}
namespace SP {
__declspec(noinline) cTuningEntry* CopyEntries(cTuningEntry* pFirst, cTuningEntry* pLast,
                                               cTuningEntry* pDest)
{
  while (pFirst != pLast)
    *pDest++ = *pFirst++;
  return pDest;
}
}
// ---- items of slice s010409b0 end

// @ 0x01041220
namespace SP {
cTuningEntry* cTuningEntryVector::EraseRange(cTuningEntry* pFirst, cTuningEntry* pLast)
{
  cTuningEntry* pEnd = mpEnd;   // the copies may alias the vector object, so cache the end
  cTuningEntry* p = pFirst;
  for (cTuningEntry* q = pLast; q != pEnd; ++q, ++p)
    *p = *q;
  for (; p != mpEnd; ++p)
    p->~cTuningEntry();
  mpEnd -= pLast - pFirst;
  return pFirst;
}
}  // namespace SP

// @ 0x01041280
namespace SP {
void cTuningEntryVector::Insert(cTuningEntry* pPos, const cTuningEntry& value)
{
  if (mpEnd != mpCap) {
    const cTuningEntry* pValue = &value;
    // A record that is already stored at or after the insertion point moves up with the tail.
    if (pValue >= pPos && pValue < mpEnd)
      ++pValue;
    // The shift is a move_backward with its first copy peeled off.
    if (mpEnd != 0)
      *mpEnd = mpEnd[-1];
    cTuningEntry* pSrc = mpEnd - 1;
    cTuningEntry* pDst = mpEnd;
    while (pSrc != pPos) {
      --pSrc;
      --pDst;
      *pDst = *pSrc;
    }
    *pPos = *pValue;
    ++mpEnd;
    return;
  }

  int nCount = (int)(mpEnd - mpBegin);
  int nNewCap = (nCount != 0) ? (nCount * 2) : 1;
  cTuningEntry* pNew = (nNewCap != 0)
                           ? (cTuningEntry*)operator new[](nNewCap * (int)sizeof(cTuningEntry),
                                                          "Simulator", 0, 0, &(*(char*)kEastlAllocFile), 0xd1)
                           : 0;
  cTuningEntry* oldBegin = mpBegin;
  cTuningEntry* pNewEnd = CopyEntries(oldBegin, pPos, pNew);
  if (pNewEnd != 0)
    *pNewEnd = value;
  cTuningEntry* oldEnd = mpEnd;
  pNewEnd = CopyEntries(pPos, oldEnd, pNewEnd + 1);
  if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
    operator delete[](mpBegin);
  mpEnd = pNewEnd;
  mpBegin = pNew;
  mpCap = pNew + nNewCap;
}
}  // namespace SP

// @ 0x010413b0
namespace SP {
void cTuningEntryVector::PushDefault()
{
  if (mpEnd < mpCap) {
    cTuningEntry* p = mpEnd++;
    if (p != 0)
      new (p) cTuningEntry();
  } else {
    cTuningEntry entry;
    Insert(mpEnd, entry);
  }
}
}  // namespace SP

// @ 0x01041480
namespace SP {
void cTuningEntrySet::Release()
{
  if (mpServer != 0) {
    IMessageServer* pServer = mpServer;
    mpServer = 0;
    EA::Messaging::RemoveHandler((EA::Messaging::Server*)pServer, (EA::Messaging::IHandler*)mpHandler, (unsigned int const*)mpIdArray, mnIdCount, mnPriority);
  }
  mEntries.EraseRange(mEntries.mpBegin, mEntries.mpEnd);
}
}  // namespace SP

// ---- items of slice s010414c0 begin ----------------------------------

struct RefCounted_s010414c0 {
    virtual int AddRef();
    virtual int Release();
};

template<class T> struct AutoRefCount_s010414c0 {
    T* mpObject;
    AutoRefCount_s010414c0() : mpObject(0) {}
    ~AutoRefCount_s010414c0() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T** AsPPointer() {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};

struct Property_s010414c0 {
    char pad0[0x10];
    uint16_t flags;     // +0x10 (0x30 = value is a pointer)
    uint16_t type;      // +0x12 (1 bool, 0xd float)
    bool IsPointer() const { return (flags & 0x30) != 0; }
    bool IsType(uint16_t t) const { return type == t; }
    float* GetFloat() { return IsPointer() ? *(float**)this : (float*)this; }
    bool* GetBool() { return IsPointer() ? *(bool**)this : (bool*)this; }
};

struct PropertyList_s010414c0 : RefCounted_s010414c0 {
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual bool Get(uint32_t id, Property_s010414c0** out);   // +0x24
};

struct ResourceKey_s010414c0 { uint32_t instanceID, typeID, groupID; };

struct UIntVector_s010414c0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];  // sp_vector_allocator (left uninitialized)
    UIntVector_s010414c0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~UIntVector_s010414c0() {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};

struct cPropertyManagerView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, PropertyList_s010414c0** ppOut);   // +0x2c
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool GetAllPropertyListIDs(uint32_t group, UIntVector_s010414c0* out);              // +0x4c
};

static inline cPropertyManagerView* PropertyManagerView()
{
    return (cPropertyManagerView*)SP::PropertyManager();
}
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const* list, unsigned int key, unsigned int* out); }  // 0x006a12a0
static inline bool GetKeyInstance(PropertyList_s010414c0* pl, uint32_t id, uint32_t* out)
{
    union { PropertyList_s010414c0* mStandIn; SP::cPropertyList const* mReal; } p;
    p.mStandIn = pl;
    return SP::GetPropertyAsKeyInstance(p.mReal, id, out);
}
bool GetPropertyAsKeyArray(PropertyList_s010414c0* pl, uint32_t id, int* count, ResourceKey_s010414c0** out);  // 0x006a0ae0

struct ShaderDataInfo_s010414c0 {
    uint32_t mKey0, mKey1, mKey2, mKey3;   // +0x00
    uint32_t mUsageFlags;                  // +0x10
    uint32_t mMode;                        // +0x14
    float mF18, mF1C, mF20, mF24, mF28, mF2C, mF30, mF34, mF38;   // +0x18
    bool mB3C, mB3D;                       // +0x3c
    float mF40, mF44, mF48, mF4C;          // +0x40
    bool mB50, mB51, mB52;                 // +0x50
};

struct ShaderInfoVector_s010414c0 {
    ShaderDataInfo_s010414c0* mpBegin;
    ShaderDataInfo_s010414c0* mpEnd;
    ShaderDataInfo_s010414c0* mpCapacity;
    ShaderDataInfo_s010414c0* erase(ShaderDataInfo_s010414c0* first, ShaderDataInfo_s010414c0* last) {   // 0x01041220
        return reinterpret_cast<ShaderDataInfo_s010414c0*>(reinterpret_cast<SP::cTuningEntryVector*>(this)->EraseRange(
            reinterpret_cast<SP::cTuningEntry*>(first), reinterpret_cast<SP::cTuningEntry*>(last)));
    }
    void reserve(uint32_t n);                                             // 0x01041170
    void push_back() { reinterpret_cast<SP::cTuningEntryVector*>(this)->PushDefault(); }   // 0x010413b0
    void clear() { erase(mpBegin, mpEnd); }
};

struct cShaderManager_s010414c0 {
    char pad0[0x18];
    ShaderInfoVector_s010414c0 mInfos;    // +0x18
};

// The inlined layers here matter: cl orders [keys + i*12] by internal temp numbers, which each
// inlined call advances. Keep the exact spelling from the slice.
inline bool GetTypedProperty(PropertyList_s010414c0* pl, uint32_t id, uint16_t type, Property_s010414c0** pp) {
    if (!pl)
        return false;
    return pl->Get(id, pp) && (*pp)->IsType(type);
}
inline void ReadFloat(PropertyList_s010414c0* pl, uint32_t id, float* dst) {
    Property_s010414c0* p;
    if (GetTypedProperty(pl, id, 0xd, &p))
        *dst = *p->GetFloat();
}
inline void ReadBool(PropertyList_s010414c0* pl, uint32_t id, bool* dst) {
    Property_s010414c0* p;
    if (GetTypedProperty(pl, id, 1, &p))
        *dst = *p->GetBool();
}

namespace {

// @ 0x010414c0
void __fastcall RegisterShaderDataInfo(cShaderManager_s010414c0* mgr)
{
    uint32_t group = (SP::GetCurrentGameMode() != 0x1654c10) ? 0xf0bf332c : 0x073a7400;
    UIntVector_s010414c0 ids;
    PropertyManagerView()->GetAllPropertyListIDs(group, &ids);
    mgr->mInfos.clear();
    mgr->mInfos.reserve((uint32_t)(ids.mpEnd - ids.mpBegin));

    for (uint32_t* it = ids.mpBegin; it != ids.mpEnd; ++it) {
        AutoRefCount_s010414c0<PropertyList_s010414c0> list;
        uint32_t id = *it;
        PropertyManagerView()->GetPropertyList(id, group, list.AsPPointer());
        if (list) {
            mgr->mInfos.push_back();
            ShaderDataInfo_s010414c0* info = mgr->mInfos.mpEnd - 1;

            uint32_t key;
            GetKeyInstance(list, 0x5e7c551, &info->mKey0);
            GetKeyInstance(list, 0x5e7c589, &info->mKey1);
            GetKeyInstance(list, 0x6932a26, &info->mKey2);
            GetKeyInstance(list, 0x7a13cca, &info->mKey3);
            if (GetKeyInstance(list, 0x5e7c598, &key)) {
                switch (key) {
                case 0x4a5daa3: info->mMode = 0; break;
                case 0x3e9c273b: info->mMode = 1; break;
                case 0xa076618: info->mMode = 2; break;
                case 0x96b84350: info->mMode = 3; break;
                }
            }
            if (GetKeyInstance(list, 0x5e7c5d6, &key)) {
                switch (key) {
                case 0x28346586: info->mUsageFlags |= 8; break;
                case 0x419c2c6e:
                case 0x5dfe4d8c: info->mUsageFlags |= 0x18; break;
                case 0x9e3c3dfa: info->mUsageFlags |= 0x10; break;
                }
            }

            int count;
            ResourceKey_s010414c0* keys;
            if (GetPropertyAsKeyArray(list, 0x5e7c5ab, &count, &keys)) {
                for (int i = 0; i < count; i++) {
                    switch (keys[i].instanceID) {
                    case 0x408ae13a: info->mUsageFlags |= 1; break;
                    case 0x998a3717: info->mUsageFlags |= 2; break;
                    case 0xdbc59db3: info->mUsageFlags |= 4; break;
                    case 0x419c2c6e:
                    case 0x5dfe4d8c: info->mUsageFlags |= 7; break;
                    }
                }
            }
            if (GetPropertyAsKeyArray(list, 0x60a0704, &count, &keys)) {
                for (int i = 0; i < count; i++) {
                    switch (keys[i].instanceID) {
                    case 0x2f57018a: info->mUsageFlags |= 0x20; break;
                    case 0xcc9c4f70: info->mUsageFlags |= 0x40; break;
                    case 0xdc86b714: info->mUsageFlags |= 0x80; break;
                    case 0x419c2c6e:
                    case 0x5dfe4d8c: info->mUsageFlags |= 0xe0; break;
                    }
                }
            }

            ReadFloat(list, 0x5e7c63d, &info->mF18);
            ReadFloat(list, 0x5e7c648, &info->mF1C);
            ReadFloat(list, 0x6121b4f, &info->mF20);
            ReadFloat(list, 0x6121282, &info->mF24);
            ReadFloat(list, 0x61215a4, &info->mF28);
            ReadFloat(list, 0x61215ac, &info->mF2C);
            ReadFloat(list, 0x5e7c654, &info->mF30);
            ReadFloat(list, 0x5e7c65f, &info->mF34);
            ReadFloat(list, 0x61329ab, &info->mF38);
            ReadBool(list, 0x7a143d4, &info->mB3C);
            ReadBool(list, 0x7a143d8, &info->mB3D);
            ReadFloat(list, 0x7a143db, &info->mF40);
            ReadFloat(list, 0x7a14405, &info->mF44);
            ReadFloat(list, 0x609e03a, &info->mF48);
            ReadFloat(list, 0x60b0498, &info->mF4C);
            ReadBool(list, 0x609e078, &info->mB50);
            ReadBool(list, 0x60b0488, &info->mB51);
        }
    }
}

}  // namespace
// ---- items of slice s010414c0 end

