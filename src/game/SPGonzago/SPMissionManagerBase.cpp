// src/game/SPGonzago/SPMissionManagerBase.cpp -- migrated from slice(s) s01320f20, s00b6e3d0, s00b6f4f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionManagerBase.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "write_container.h"
#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/MissionMgr.h"
#include <math.h>
#include <new>
#include <xmmintrin.h>
#include <intrin.h>
#include <emmintrin.h>
using SP::cVarListSerializer;
#include "eastl/map.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "EA/EAString.h"
#include "EA/AutoRefCount.h"
extern "C" void* g_13eb394[];
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
struct VObj3;
struct VSink;
bool FUN_00b6fa00(VSink*, VObj3**);  // 0x00b6fa00
class IMission;
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct cUIMissionCardPanel {  // defined in SPGonzago/_at_00e15c00.cpp
    bool HasMissionCard(IMission*);  // 0x00e15cd0
};
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
void NoOp();  // 0x00c2e4e0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
struct cWString {  // defined in SPEditors/SPAppModeEditorBase.cpp
    void RangeInitialize(wchar_t const*);  // 0x00579a90
};
struct cGameNounManager {  // defined in SPGonzago/SPGameNounManager.cpp
    void RemoveNounsWithInterface(unsigned int);  // 0x00b227c0
};
void operator delete[](void*);  // 0x00f47380
struct cUIMissionCardPanel_s00e1_7c10 {  // defined in SPGonzago/SPUIMissions.cpp
    void Refresh();  // 0x00e17df0
    void* SetupMissionCard(void*, unsigned int, unsigned int, char);  // 0x00e18200
    bool RemoveMissionCard(void*);  // 0x00e17fb0
};
struct MissionStub {  // defined in SPGonzago/SPCreatureMissions.cpp
    float FUN_00c2e9b0();  // 0x00c2e9b0
};
struct cMission {  // defined in SPGonzago/SPCreatureMissions.cpp
    void FUN_00c2fd20(int);  // 0x00c2fd20
};
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
using eastl::rbtree_node_base;

// unnamed retail callees and globals (address in the comment)
namespace EA { namespace IO {
class IStream;
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);       // 0x0093aa70
bool ReadInt32(IStream* pStream, int* pData, uint32_t count, int endian);                    // 0x0093a780
}}

// ---- items of slice s00b6f4f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define ALLOC_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define SPORE_NEW(n) operator new[]((n), "Simulator", 0, 0, ALLOC_FILE, 0xd1)
struct ARCObj { IRefLite* p; };
struct MMgr {
    void NotifyAll();               // 0x00b6f7d0
    bool IsTracked(void* p);        // 0x00b6f800
    void ClearCard(void* p);        // 0x00b6f820
};
struct CardPanel {
};
struct SmallC {
    void* p0;
    IRefLite* p4;
    int   p8;
    static SmallC* __stdcall Create(SmallC* src);   // 0x00b6f890
};
struct SmallE {
    void* p0; void* p4; void* p8; IRefLite* pC; int p10;
};
struct TripleKey { unsigned k0, k1, k2; };
struct InsIt  { void* node; void* bucket; unsigned char flag; };
namespace SP {
// local stand-in: the slots this file calls on the object-database output stream
class cIObjectDatabaseOStream {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void EndItem();                           // slot 7  (+0x1c)
    virtual ISerializerStream* GetStreamHolder();     // slot 8  (+0x20)
    virtual void v9();                                // slot 9  (+0x24)
    virtual IRefLite* ReadObject(unsigned classid, IRefLite** out, int flags); // slot 10 (+0x28)
    virtual void WriteObject(IRefLite* obj);          // slot 11 (+0x2c)
};
struct cDataSerializerGeneric {};
}
typedef SP::cIObjectDatabaseOStream ISerializer;
struct HashOps {
    void DoFreeNodes(void** bucket, unsigned count);                                 // 0x00961d60
};
struct WString16 {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void CopyCtor(const WString16& o);        // 0x0056e2d0
};

// vtable used by 0x00b70410 for the "set/compare name" object.
struct NameObj {
    virtual void SetName(const wchar_t* s);   // slot 0
    virtual void GetName(const wchar_t* s);   // slot 1
};
extern "C" void __cdecl FUN_00ae2ed0(void* ser, void* out) throw(...);     // 0x00ae2ed0  read triple from stream
extern "C" void __cdecl FUN_00ae2e40(void* ser, void* node) throw(...);    // 0x00ae2e40  write triple to stream
struct VecOps {
    __declspec(noalias) void __thiscall DoInsertValue(void* pos, const void* pValue);  // 0x00aea5d0  vector push_back grow, ret 8
};
struct VecOps2 {
    void __thiscall EraseRange(void* first, void* last);                             // 0x00e25bd0 (this = &vec)
};
struct StrategyCallee {
};
struct TutCallee {
};
struct PanelCallee {
};
struct MessageServer { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
                       virtual void Send(unsigned a, int b, int c, int d); }; // slot 6 (+0x18)
namespace SP {
// Only the two slots this file calls; names from the development build's SP::cSPSimTicker methods.
class cSPSimTicker {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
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
    virtual void RegisterSimulator(void* pSimulator);       // slot 20 (+0x50)
    virtual void UnregisterSimulator(void* pSimulator);     // slot 21 (+0x54)
};
}
// The +0x48 map's value_type, its insert result and the empty tag its unique-key insert takes by value.
struct TripleEntry {
    TripleKey first;
    EA::AutoRefCount<IRefLite> second;
    TripleEntry(const TripleKey& k, const EA::AutoRefCount<IRefLite>& v) : first(k), second(v) {}
};
struct TripleNode {
    TripleEntry value;
    TripleNode* next;
};
struct TripleInsertResult {
    TripleNode* node;
    TripleNode** bucket;
    bool inserted;
};
struct UniqueKeys {};
// The same three for the +0x28 map (mission id to mission).
struct MissionEntry {
    unsigned first;
    EA::AutoRefCount<IRefLite> second;
    MissionEntry(const unsigned& id) : first(id) {}
};
struct MissionInsertResult {
    NodeUIntARC* node;
    NodeUIntARC** bucket;
    bool inserted;
};
struct InsUIntARC {
    void Ins(InsIt* out, NodeUIntARC* value, int flags);                             // 0x00b6f940
    __declspec(noalias) MissionInsertResult Ins(const MissionEntry& value, UniqueKeys);  // 0x00b6f940
};
struct InsTripleARC {
    TripleInsertResult FUN_00b6fe40(const TripleEntry& value, UniqueKeys);             // 0x00b6fe40
    TripleInsertResult insert(const TripleEntry& value) { return FUN_00b6fe40(value, UniqueKeys()); }
};
struct TriOps {
    void __thiscall FreeNodes(void** bucket, unsigned count);                        // 0x00b6fdf0
};
struct StratMapErase {
    int __thiscall Erase(unsigned* key);                // 0x00b6faa0
};
// ---- items of slice s00b6f4f0 end

// ---- items of slice s00b6e3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t kEmptyW[2];  // @ 0x1667bac
void __cdecl EASTLFree(void* p);  // @ 0xF47380 operator delete[]
struct Vec3F {
  float x, y, z;
  Vec3F() {}
  Vec3F& operator=(const Vec3F& v) { x = v.x; y = v.y; z = v.z; return *this; }
  Vec3F(const Vec3F& v) : x(v.x), y(v.y), z(v.z) {}
};
struct wstr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAlloc;
  wstr() : mpBegin(kEmptyW), mpEnd(kEmptyW), mpCapacity(kEmptyW + 1) {}
  ~wstr() {
    if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2 && mpBegin) EASTLFree(mpBegin);
  }
  wstr& assign(const wchar_t* b, const wchar_t* e);  // @ 0x423650
  wstr& append(const wchar_t* p);                    // 0x5c3d90
  wstr& operator=(const wstr& o);                    // @ 0x57cb60
  void RangeInitialize(const wchar_t* p);            // @ 0x579a90
};
struct NameMap {
  int mCompare;
  rbtree_node_base mAnchor;
  unsigned int mnSize;
  void DoNukeSubtree(void* p);        // @ 0x801ef0
  NameMap() : mAnchor() { reset(); }
  ~NameMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  void clear() {
    DoNukeSubtree(mAnchor.mpNodeParent);
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  wstr& operator[](const unsigned int& key);  // @ 0x688ad0
};
struct cColorSet {
  virtual ~cColorSet();
  unsigned int mKey;   // +4
  NameMap mNames;      // +8
  unsigned int mPad;   // +0x20
  Vec3F mDefault;      // +0x24
  cColorSet();
  void clear();
  void LoadNames(wstr* out);
  unsigned int GetARGB();
};
// ---- items of slice s00b6e3d0 end

// ---- items of slice s01320f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0132_0f20; 
}
typedef eastl::string8_s0132_0f20 string8_s0132_0f20;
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
typedef void  (*ReadTextFunction_t)(const string8_s0132_0f20&, void*);
}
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
struct Attribute : SP::cDataSerializerGeneric
{
    Attribute() {}  // the static array below is filled at run time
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
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool Read_00c95780(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c6adc0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
template<typename T> bool Valid();      // 0x00b1fbf0
}
namespace Simulator {
template<typename T> bool ToXmlT(void* pData, const char* pName, int depth);
}
namespace Simulator {
#define SPECIES_ATTR Read_00c95780, Write_00c6adc0, ReadText_00c2e4e0, WriteText_00692fb0, Valid<TSpecies>, ToXmlT<TSpecies>
}
namespace Simulator {
bool Read_00b701b0(ISerializerReadStream* pStream, void* pData);       // 0x00b701b0
}
namespace Simulator {
extern "C" bool FUN_00aca730(ISerializerWriteStream* pStream, void* pData) throw(...);     // 0x00aca730
}
namespace Simulator {
bool Valid_00b6f860(unsigned a, ARCObj** vec);                         // 0x00b6f860
}
namespace Simulator {
extern "C" bool FUN_00c6c390(void* pData, const char* pName, int depth) throw(...);        // 0x00c6c390
}
extern "C" void __cdecl FUN_00b6fb20(ISerializer* s, HashUIntARC* map) throw(...);   // 0x00b6fb20
extern "C" void __cdecl FUN_00b6fc90(ISerializer* s, HashUIntARC* map) throw(...);   // 0x00b6fc90
namespace Simulator {
extern "C" bool FUN_00cd36f0() throw(...);                                                 // 0x00cd36f0
}
// 0x00cd3920 is defined in SPGonzago/SPTribeMissionManager.cpp as this WriteContents specialization.
namespace ContainerWriter {
template bool WriteContents<Map<unsigned, Object<Record<4> > >, HashTable<Map<unsigned, Object<Record<4> > >::Element> >(Writer*, const char*, const HashTable<Map<unsigned, Object<Record<4> > >::Element>*);
}
extern "C" void __cdecl FUN_00b70290(ISerializer* s, HashTripleARC* map) throw(...);   // 0x00b70290
extern "C" void __cdecl FUN_00b6ffa0(ISerializer* s, HashTripleARC* map) throw(...);   // 0x00b6ffa0
namespace Simulator {
extern "C" bool FUN_00b6fd80() throw(...);                                                 // 0x00b6fd80
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);     // 0x00bca960
}
namespace Simulator {
bool Valid_00b6f550(unsigned a, IRefLite** p);                         // 0x00b6f550
}
namespace Simulator {
extern "C" bool FUN_00b6fa30(ISerializerReadStream* pStream, void* pData) throw(...);       // 0x00b6fa30
}
namespace Simulator {
extern Attribute sMissionAttributes[5];    // 0x0156b198  creature / species mission records
}
// ---- items of slice s01320f20 end

// @ 0x00b6f4c0
void __thiscall MissionMgr::NotifyTicker()
{
  SP::SimTicker()->RegisterSimulator(this);
}

// @ 0x00b6f4f0
extern "C" ARCObj* __cdecl FUN_00b6f4f0(ARCObj* first, ARCObj* last, ARCObj* dest, IRefLite** skip) throw(...)
{
    for (; first != last; ++first) {
        IRefLite* p = first->p;
        if (p != *skip) {
            IRefLite* old = dest->p;
            if (p != old) {
                if (p) p->AddRef();
                dest->p = p;
                if (old) old->Release();
            }
            dest++;
        }
    }
    return dest;
}

// @ 0x00b6f550
namespace Simulator {
bool Valid_00b6f550(unsigned a, IRefLite** p)
{
    if (*p) (*p)->Notify(a);
    return true;
}
}

// @ 0x00b6f570
void __thiscall MissionMgr::Write(ISerializer* s)
{
    ISerializerStream* __restrict holder = s->GetStreamHolder();
    unsigned id = 0x54361546;
    IStreamHandle* stream = holder->GetStream();
    EA::IO::WriteUint32((EA::IO::IStream*)stream, &id, 1, 0);
    SP::cVarListSerializer ser((char*)this - 8,
        Simulator::sMissionAttributes,
        SP::cVarListSerializer::kSignature);
    ser.Serialize(*s);
}

// @ 0x00b6f650
void __thiscall MissionMgr::RefreshAll(int a, int b)
{
    (void)a; (void)b;
    PanelCallee* panel = (PanelCallee*)SP::Timeline();
    IRefLite** begin = mObjectsBegin;
    IRefLite** end = mObjectsEnd;
    MissionStrategy* best = 0;
    float bestTime = 0.0f;
    for (IRefLite** it = begin; it != end; ++it) {
        if (!*it) continue;
        MissionStrategy* m = (MissionStrategy*)(*it)->Cast(0xd4066db3);
        if (!m) continue;
        const float t = ((MissionStub*)m)->FUN_00c2e9b0();
        if (t > bestTime) { best = m; bestTime = t; }
    }
    if (best != (MissionStrategy*)mCard6c) {
        if (panel && mCard6c)
            ((cUIMissionCardPanel_s00e1_7c10*)panel)->RemoveMissionCard(mCard6c);
        IRefLite* old = mCard6c;
        if ((void*)best != (void*)old) {
            if (best) best->AddRef();
            mCard6c = (IRefLite*)best;
            if (old) old->Release();
        }
        if (!panel) return;
        if (mCard6c && !((cUIMissionCardPanel*)panel)->HasMissionCard((IMission*)mCard6c)) {
            ((cUIMissionCardPanel_s00e1_7c10*)panel)->SetupMissionCard(mCard6c, 0, 1, 0);
            MessageServer* ms = (MessageServer*)SP::MessageServer();
            ms->Send(0x06417958, 0, 0, 0);
        }
    }
    if (panel) ((cUIMissionCardPanel_s00e1_7c10*)panel)->Refresh();
}





























// @ 0x00b6f760
void __thiscall MissionMgr::RefreshCards()
{
    SP::cSPSimTicker* ticker = SP::SimTicker();
    ticker->RegisterSimulator(this);
    PanelCallee* panel = (PanelCallee*)SP::Timeline();
    if (!panel) return;
    if (mCard68 && !((cUIMissionCardPanel*)panel)->HasMissionCard((IMission*)mCard68))
        ((cUIMissionCardPanel_s00e1_7c10*)panel)->SetupMissionCard(mCard68, 0, 1, 0);
    if (mCard6c && !((cUIMissionCardPanel*)panel)->HasMissionCard((IMission*)mCard6c))
        ((cUIMissionCardPanel_s00e1_7c10*)panel)->SetupMissionCard(mCard6c, 0, 1, 0);
}

// @ 0x00b6f7d0
void __thiscall MMgr::NotifyAll()
{
    IRefLite** end = *(IRefLite***)((char*)this + 0x18);
    for (IRefLite** p = *(IRefLite***)((char*)this + 0x14); p != end; p++)
        (*p)->NotifyB8();
}

// @ 0x00b6f800
bool __thiscall MMgr::IsTracked(void* p)
{
    if (p == *(void**)((char*)this + 0x68)) return true;
    return (char)(p == *(void**)((char*)this + 0x6c));
}

// @ 0x00b6f820
void __thiscall MMgr::ClearCard(void* p)
{
    if (p == *(void**)((char*)this + 0x68)) {
        if (SP::Timeline()) {
            void* card = *(void**)((char*)this + 0x68);
            ((cUIMissionCardPanel_s00e1_7c10*)SP::Timeline())->RemoveMissionCard(card);
        }
        IRefLite* c = *(IRefLite**)((char*)this + 0x68);
        if (c) {
            *(void**)((char*)this + 0x68) = 0;
            c->Release();
        }
    }
}

// @ 0x00b6f860
namespace Simulator {
bool Valid_00b6f860(unsigned a, ARCObj** vec)
{
    ARCObj* last = vec[1];
    for (ARCObj* p = vec[0]; p != last; p++)
        if (p->p) p->p->Notify(a);
    return true;
}
}

// @ 0x00b6f890
SmallC* __stdcall SmallC::Create(SmallC* src)
{
    SmallC* p = (SmallC*)SPORE_NEW(0xc);
    if (p) {
        p->p0 = src->p0;
        p->p4 = src->p4;
        if (p->p4) p->p4->AddRef();
    }
    p->p8 = 0;
    return p;
}

// @ 0x00b6f8e0
SmallE* __stdcall FUN_00b6f8e0(SmallE* src)
{
    SmallE* p = (SmallE*)SPORE_NEW(0x14);
    if (p) {
        p->p0 = src->p0;
        p->p4 = src->p4;
        p->p8 = src->p8;
        p->pC = src->pC;
        if (p->pC) p->pC->AddRef();
    }
    p->p10 = 0;
    return p;
}

// @ 0x00b6fa60
IRefLite* __thiscall MissionMgr::GetMissionByID(unsigned key)
{
    HashUIntARC* map = &mStrategyMap;
    HashIt it;
    HashIt* r = ((HashFind*)map)->find(&it, &key);
    if (r->node != map->mpBucket[map->mnBucketCount])
        return *(IRefLite**)((char*)r->node + 4);
    return 0;
}

// @ 0x00b6faa0
int __thiscall StratMapErase::Erase(unsigned* key)
{
    HashUIntARC* map = (HashUIntARC*)this;
    unsigned before = map->mnElementCount;
    unsigned idx    = *key % map->mnBucketCount;
    NodeUIntARC** pp = &map->mpBucket[idx];
    if (*pp) {
        while (*pp) {
            NodeUIntARC* node = *pp;
            if (*key == node->key) break;
            pp = &node->next;
        }
        while (*pp) {
            const unsigned value = *key;
            NodeUIntARC* node = *pp;
            if (value != node->key) break;
            *pp = node->next;
            IRefLite* v = node->value;
            if (v) v->Release();
            operator delete[](node);
            map->mnElementCount--;
        }
    }
    return before - map->mnElementCount;
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }

struct il2c_vc0_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00b6fb20 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int, int);
};
struct il2c_vc7_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00b6fb20 {
    virtual void s0();
};
struct il2c_vc9_s00b6fb20 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00b6fb20 {
    virtual void s0();
};
struct il2c_vc11_s00b6fb20 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00b6fb20 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00b6fb20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct C_00961d60_s00b6fb20 { void FUN_00961d60(unsigned int, unsigned int); };
struct C_00b6f940_s00b6fb20 { void FUN_00b6f940(unsigned int, unsigned int, unsigned int); };
// @ 0x00b6fb20
extern "C" void __cdecl FUN_00b6fb20(ISerializer* s, HashUIntARC* map) throw(...)
{
    int v_l36[9];
    int t1091;
    int t1003 = (int)map;
    ((C_00961d60_s00b6fb20*)t1003)->FUN_00961d60((unsigned int)(((int)(*(int*)((char*)t1003 + 4)))), (unsigned int)(((int)(*(int*)((char*)t1003 + 8)))));
    *(int*)((char*)t1003 + 12) = 0;
    (v_l36[0]) = 0;
    int t1021 = (int)((il2c_vc1_s00b6fb20*)((int)((il2c_vc0_s00b6fb20*)s)->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1021, (int *)(((int)((int)&v_l36))), 1, 0);
    (v_l36[1]) = 0;
    if ((unsigned int)((v_l36[0])) > 0) {
        int t1011 = 0;
        for (;;) {
            int x4;
            il2c_vc2_s00b6fb20* rq1 = (il2c_vc2_s00b6fb20*)s;
            *(int*)&(x4) = t1011;
            int t1038 = (int)((il2c_vc3_s00b6fb20*)((int)rq1->s8()))->s6();
            EA::IO::ReadInt32((EA::IO::IStream *)t1038, (int *)(((int)((int)&v_l36[2]))), 1, (int)t1011);
            ((il2c_vc4_s00b6fb20*)s)->s7();
            if ((int)x4 != t1011) {
                il2c_vc5_s00b6fb20* rq2 = (il2c_vc5_s00b6fb20*)x4;
                *(int*)&(x4) = t1011;
                rq2->s1();
            }
            ((il2c_vc6_s00b6fb20*)s)->s10(335965413, (int)(((int)((int)&x4))), t1011);
            ((il2c_vc7_s00b6fb20*)s)->s7();
            (v_l36[4]) = (int)(((int)((v_l36[2]))));
            (v_l36[5]) = (int)x4;
            if ((int)x4 != t1011) {
                ((il2c_vc8_s00b6fb20*)x4)->s0();
            }
            *(unsigned char*)&v_l36[3] = 0;
            ((C_00b6f940_s00b6fb20*)t1003)->FUN_00b6f940((unsigned int)(((int)((int)&v_l36[6]))), (unsigned int)(((int)((int)&v_l36[4]))), (unsigned int)(((int)((v_l36[3])))));
            int t1084 = (v_l36[5]);
            if (t1084 != t1011) {
                ((il2c_vc9_s00b6fb20*)t1084)->s1();
            }
            do {
                if ((*(unsigned char*)&v_l36[8]) == 0) {
                    int t1090 = *(volatile int*)&v_l36[6];
                    t1091 = (int)x4;
                    int t1092 = *(int*)((char*)t1090 + 4);
                    if (t1091 == t1092) {
                        break;
                    }
                    if (t1091 != 0) {
                        ((il2c_vc10_s00b6fb20*)t1091)->s0();
                    }
                    *(int*)((char*)t1090 + 4) = t1091;
                    if (t1092 != 0) {
                        ((il2c_vc11_s00b6fb20*)t1092)->s1();
                    }
                }
                t1091 = (int)x4;
            } while (0);
            t1011 = 0;
            if (t1091 != t1011) {
                ((il2c_vc12_s00b6fb20*)t1091)->s1();
            }
            int t1111 = ((int)((v_l36[1]))) + 1;
            (v_l36[1]) = t1111;
            if ((unsigned int)t1111 >= (unsigned int)((v_l36[0]))) {
                break;
            }
            t1003 = (int)map;
        }
    }
    ((il2c_vc13_s00b6fb20*)s)->s7();
}

struct il2c_vc0_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc7_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00b6fc90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0179c807[];
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00b6fc90
extern "C" void __cdecl FUN_00b6fc90(ISerializer* s, HashUIntARC* map) throw(...)
{
    int x8;
    int t1004 = *(int*)((char*)map + 12);
    int t1010 = (int)((il2c_vc0_s00b6fc90*)s)->s8();
    int t1014 = t1010;
    il2c_vc1_s00b6fc90* __restrict rq1 = (il2c_vc1_s00b6fc90*)t1010;
    *(int*)&(x8) = t1004;
    int t1016 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1016, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1023 = *(int*)((char*)map + 4);
    int t1024 = *(int*)t1023;
    int t1025 = t1023;
    if (t1024 == 0) {
        t1025 = t1023 + 4;
        if (*(int*)((char*)t1023 + 4) == t1024) {
            do {
                t1025 = t1025 + 4;
            } while (*(int*)t1025 == 0);
        }
        t1024 = *(int*)t1025;
    }
    int t1027 = *(int*)((char*)t1023 + *(int*)((char*)map + 8)*4);
    if (t1024 != t1027) {
        do {
            int t1031 = (int)((il2c_vc2_s00b6fc90*)s)->s8();
            il2c_vc3_s00b6fc90* __restrict rq2 = (il2c_vc3_s00b6fc90*)t1031;
            *(int*)&(x8) = *(int*)t1024;
            int t1036 = t1031;
            int t1038 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1038, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc4_s00b6fc90*)s)->s7();
            int t1051 = *(int*)((char*)t1024 + 4);
            int t1052 = 0;
            if (t1051 != 0) {
                t1052 = (int)((il2c_vc5_s00b6fc90*)t1051)->s3((int)g_0179c807);
            }
            ((il2c_vc6_s00b6fc90*)s)->s11(t1052);
            ((il2c_vc7_s00b6fc90*)s)->s7();
            t1024 = *(int*)((char*)t1024 + 8);
            if (t1024 == 0) {
                do {
                    t1024 = *(int*)((char*)t1025 + 4);
                    t1025 = t1025 + 4;
                } while (t1024 == 0);
            }
        } while (t1024 != t1027);
    }
    ((il2c_vc8_s00b6fc90*)s)->s7();
}

















































// 0x00b6fd80: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b6fd80/s00b6fd80.cpp
bool __cdecl FUN_00b6fd80(unsigned a, HashTripleARC* map)
{
    NodeTripleARC** bucket = map->mpBucket;
    NodeTripleARC*  node = bucket[0];
    if (!node) {
        if (bucket[1] != 0) {
            bucket += 1;
        } else {
            do { ++bucket; } while (bucket[0] == 0);
        }
        node = bucket[0];
    }
    NodeTripleARC* end = map->mpBucket[map->mnBucketCount];
    while (node != end) {
        if (node->value) ((MissionStrategy*)node->value)->Notify(a);
        node = node->next;
        if (!node) do { ++bucket; node = bucket[0]; } while (!node);
    }
    return true;
}

// Declarations the functions below use (from _at_00b6fd80.cpp).
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};

// @ 0x00b6fd80
extern "C" bool __cdecl FUN_00b6fd80(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    bool t1020;
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)((char*)(t1000) + 4));
    t1004 = (int)(*(int*)((char*)(t1001)));
    t1006 = (int)(t1001);
    if (t1004 == (int)0) {
        t1006 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001) + 4) == t1004) {
            do {
                t1006 = (int)(t1006 + (int)4);
            } while ((int)*(int*)((char*)(t1006)) == (int)0);
        }
        t1004 = (int)(*(int*)((char*)(t1006)));
    }
    t1008 = (int)(*(int*)((char*)(t1000) + 8));
    t1009 = (int)(*(int*)((char*)(t1001) + (t1008)*4));
    if (t1004 != t1009) {
        t1011 = (int)((int)(a4));
        do {
            t1012 = (int)(*(int*)((char*)(t1004) + 12));
            if (t1012 != (int)0) {
                t1001 = (int)((il2c_vc0*)(t1012))->s7((int)(t1011));
            }
            t1004 = (int)(*(int*)((char*)(t1004) + 16));
            if (t1004 == (int)0) {
                do {
                    t1004 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1004 == (int)0);
            }
        } while (t1004 != t1009);
    }
    t1020 = true;
    return (bool)(t1020);
}

// @ 0x00b6ff20
IRefLite** __thiscall HashUIntARC::Lookup(unsigned* key)
{
    HashIt it;
    ((HashFind*)this)->find(&it, key);
    if (it.node != mpBucket[mnBucketCount]) return &((NodeUIntARC*)it.node)->value;
    const MissionEntry entry(*key);
    const MissionInsertResult added = ((InsUIntARC*)this)->Ins(entry, UniqueKeys());
    return &added.node->value;
}

struct il2c_vc0_s00b6ffa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00b6ffa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00b6ffa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc3_s00b6ffa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s00b6ffa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc5_s00b6ffa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc6_s00b6ffa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0179c807[];
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00b6ffa0
extern "C" void __cdecl FUN_00b6ffa0(ISerializer* s, HashTripleARC* map) throw(...)
{
    int x8;
    int t1004 = *(int*)((char*)map + 12);
    int t1010 = (int)((il2c_vc0_s00b6ffa0*)s)->s8();
    int t1014 = t1010;
    il2c_vc1_s00b6ffa0* __restrict rq1 = (il2c_vc1_s00b6ffa0*)t1010;
    *(int*)&(x8) = t1004;
    int t1016 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1016, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1023 = *(int*)((char*)map + 4);
    int t1024 = *(int*)t1023;
    int t1025 = t1023;
    if (t1024 == 0) {
        t1025 = t1023 + 4;
        if (*(int*)((char*)t1023 + 4) == t1024) {
            do {
                t1025 = t1025 + 4;
            } while (*(int*)t1025 == 0);
        }
        t1024 = *(int*)t1025;
    }
    int t1027 = *(int*)((char*)t1023 + *(int*)((char*)map + 8)*4);
    if (t1024 != t1027) {
        do {
            ((void(__cdecl*)(...))&FUN_00ae2e40)(s, t1024);
            ((il2c_vc2_s00b6ffa0*)s)->s7();
            int t1037 = *(int*)((char*)t1024 + 12);
            int t1038 = 0;
            if (t1037 != 0) {
                t1038 = (int)((il2c_vc3_s00b6ffa0*)t1037)->s3((int)g_0179c807);
            }
            ((il2c_vc4_s00b6ffa0*)s)->s11(t1038);
            ((il2c_vc5_s00b6ffa0*)s)->s7();
            t1024 = *(int*)((char*)t1024 + 16);
            if (t1024 == 0) {
                do {
                    t1024 = *(int*)((char*)t1025 + 4);
                    t1025 = t1025 + 4;
                } while (t1024 == 0);
            }
        } while (t1024 != t1027);
    }
    ((il2c_vc6_s00b6ffa0*)s)->s7();
}

// @ 0x00b70070
void __thiscall MissionMgr::Shutdown()
{
    SP::cSPSimTicker* ticker = SP::SimTicker();
    ticker->UnregisterSimulator(this);
    ((VecOps2*)&mObjectsBegin)->EraseRange(mObjectsBegin, mObjectsEnd);
    HashUIntARC* sm = &mStrategyMap;
    ((HashOps*)sm)->DoFreeNodes((void**)sm->mpBucket, sm->mnBucketCount);
    sm->mnElementCount = 0;
    HashTripleARC* tm = &mTripleMap;
    ((TriOps*)tm)->FreeNodes((void**)tm->mpBucket, tm->mnBucketCount);
    tm->mnElementCount = 0;
    if (mCard68) {
        IRefLite* c = mCard68;
        mCard68 = 0;
        c->Release();
    }
    ((cGameNounManager*)SP::NounManager())->RemoveNounsWithInterface(0x14066ce5);
}

// eastl::remove for the tracked-object vector: find the first match, then compact the rest.
static inline IRefLite** RemoveMissionObject(IRefLite** first, IRefLite** last, IRefLite*& value)
{
    while (first != last && *first != value) ++first;
    if (first != last) {
        IRefLite** const i = first;
        return (IRefLite**)FUN_00b6f4f0((ARCObj*)++first, (ARCObj*)last, (ARCObj*)i, &value);
    }
    return first;
}

// @ 0x00b700f0
void __thiscall MissionMgr::OnStrategyGone(unsigned id)
{
    HashUIntARC* map = &mStrategyMap;
    HashIt it;
    HashIt* r = ((HashFind*)map)->find(&it, &id);
    if (r->node != map->mpBucket[map->mnBucketCount]) {
        IRefLite* const pItem = *(IRefLite**)((char*)r->node + 4);
        IRefLite* pObject = pItem ? (IRefLite*)pItem->Cast(0xd4066db3) : 0;
        if (pObject) {
            IRefLite** begin = mObjectsBegin;
            IRefLite** end = mObjectsEnd;
            ((VecOps2*)&mObjectsBegin)->EraseRange(
                RemoveMissionObject(begin, end, pObject), end);
            unsigned key = *(unsigned*)((char*)pObject + 0x78);
            ((StratMapErase*)&mStrategyMap)->Erase(&key);
            ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)pObject);
            this->g28(0);
        }
    }
}

// @ 0x00b70290
extern "C" void __cdecl FUN_00b70290(ISerializer* s, HashTripleARC* map) throw(...)
{
    ((TriOps*)map)->FreeNodes((void**)map->mpBucket, map->mnBucketCount);
    map->mnElementCount = 0;
    int count = 0;
    IStreamHandle* stream = s->GetStreamHolder()->GetStream();
    EA::IO::ReadInt32((EA::IO::IStream*)stream, &count, 1, 0);
    for (unsigned i = 0; i < count; i++) {
        TripleKey key;
        key.k0 = 0; key.k1 = 0; key.k2 = 0;
        EA::AutoRefCount<IRefLite> obj;
        FUN_00ae2ed0(s, &key);
        s->EndItem();
        s->ReadObject(0x7406a570, obj.AsPPTypeParam(), 0);
        s->EndItem();
        TripleInsertResult r = ((InsTripleARC*)map)->insert(TripleEntry(key, obj));
        if (!r.inserted) {
            // Without the barrier cl keeps the address of the member across AddRef instead of the node.
            TripleNode* const node = r.node;
            _ReadWriteBarrier();
            node->value.second = obj;
        }
    }
    s->EndItem();
}

// @ 0x00b70410 ??$WriteContents@U?$Map@$$BY02IU?$Object@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@$$BY02IU?$Record@$03@ContainerWriter@@@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@$$BY02IU?$Record@$03@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<ResourceKey, Object<Record<4> > >, HashTable<Map<ResourceKey, Object<Record<4> > >::Element> >(Writer*, const char*, const HashTable<Map<ResourceKey, Object<Record<4> > >::Element>*);
}  // namespace ContainerWriter

// @ 0x00b705a0
void __thiscall MissionMgr::Dtor()
{    extern char g_1464e18[];
    extern char g_1464df4[];
    extern char g_1464de4[];



    *(void* volatile*)this                 = g_1464e18;
    *(void* volatile*)((char*)this + 8)    = g_1464df4;
    *(void* volatile*)((char*)this + 0x10) = g_1464de4;
    IRefLite* card6c = *(IRefLite* volatile*)&mCard6c;
    if (card6c) card6c->Release();
    if (mCard68) mCard68->Release();
    HashTripleARC* tm = &mTripleMap;
    ((TriOps*)tm)->FreeNodes((void**)tm->mpBucket, tm->mnBucketCount);
    tm->mnElementCount = 0;
    if (tm->mnBucketCount > 1) operator delete[](tm->mpBucket);
    HashUIntARC* sm = &mStrategyMap;
    ((HashOps*)sm)->DoFreeNodes((void**)sm->mpBucket, sm->mnBucketCount);
    sm->mnElementCount = 0;
    if (sm->mnBucketCount > 1) operator delete[](sm->mpBucket);
    ((C_00ae6970*)&mObjectsBegin)->Run();
    *(void**)((char*)this + 0x10) = g_13eb394;
    *(void**)((char*)this + 8)    = vtbl_cEditorResource;
    *(void**)this                 = g_13ec458;
}

// eastl::vector<AutoRefCount<IRefLite>>, the type of the +0x14 tracked-object vector.
struct MissionObjectVector {
    EA::AutoRefCount<IRefLite>* mpBegin;
    EA::AutoRefCount<IRefLite>* mpEnd;
    EA::AutoRefCount<IRefLite>* mpCapacity;

    void push_back(const EA::AutoRefCount<IRefLite>& value)
    {
        if (mpEnd < mpCapacity) new (mpEnd++) EA::AutoRefCount<IRefLite>(value);
        else ((VecOps*)this)->DoInsertValue(mpEnd, &value);
    }
};

// @ 0x00b706a0
IRefLite* __thiscall MissionMgr::AddTutorialMission(unsigned key)
{
    HashUIntARC& missions = mStrategyMap;
    HashIt it;
    unsigned id = key;
    const NodeUIntARC* const found = (const NodeUIntARC*)((HashFind*)&missions)->find(&it, &id)->node;
    const bool known = found != missions.mpBucket[missions.mnBucketCount] && found->value != 0;
    if (!known) {
        IRefLite* const mission =
            (IRefLite*)((SP::cGameNounManager*)SP::NounManager())->CreateNoun((EA::COM::ClassId)0x34066dba);
        ((cMission*)mission)->FUN_00c2fd20(key);
        ((MissionObjectVector*)&mObjectsBegin)->push_back(EA::AutoRefCount<IRefLite>(mission));
        *(EA::AutoRefCount<IRefLite>*)missions.Lookup(&key) = mission;
        this->g28(0);
        return mission;
    }
    return 0;
}

// ---- items of slice s00b78880 end

// @ 0x00b707a0
bool __thiscall MissionMgr::HintClear(unsigned id)
{
    HashUIntARC& h = mStrategyMap;
    HashIt it;
    unsigned key = id;
    void* node = ((HashFind*)&h)->find(&it, &key)->node;
    if (node != h.mpBucket[h.mnBucketCount]) {
        MissionStrategy* s = *(MissionStrategy**)((char*)node + 4);
        if (s) {
            s->Step();
            TutorialMission* t = (TutorialMission*)s->Cast(0xd4066db3);
            if (t) {
                void* next = t->GetNextMission();
                if (next) AddTutorialMission((unsigned)next);
            }
            this->g28(0);
        }
    }
    return false;
}

// @ 0x01321080
namespace Simulator {
void InitMissionAttributes()
{
    {
        Attribute a("mCreatureMissionList", 0x940fd9b5, 0x14, Read_00b701b0, FUN_00aca730,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, (ValidateFunction_t)Valid_00b6f860, FUN_00c6c390);
        sMissionAttributes[0] = a;
    }
    {
        Attribute a("mCreatureMissionMap", 0x53540b3, 0x28, (ReadFunction_t)FUN_00b6fb20, (WriteFunction_t)FUN_00b6fc90,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, FUN_00cd36f0, (ToXmlFunction_t)&ContainerWriter::WriteContents<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > >, ContainerWriter::HashTable<ContainerWriter::Map<unsigned, ContainerWriter::Object<ContainerWriter::Record<4> > >::Element> >);
        sMissionAttributes[1] = a;
    }
    {
        Attribute a("mSpeciesMissionMap", 0xf40fd9b4, 0x48, (ReadFunction_t)FUN_00b70290, (WriteFunction_t)FUN_00b6ffa0,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, FUN_00b6fd80, (ToXmlFunction_t)&ContainerWriter::WriteContents<ContainerWriter::Map<ContainerWriter::ResourceKey, ContainerWriter::Object<ContainerWriter::Record<4> > >, ContainerWriter::HashTable<ContainerWriter::Map<ContainerWriter::ResourceKey, ContainerWriter::Object<ContainerWriter::Record<4> > >::Element> >);
        sMissionAttributes[2] = a;
    }
    {
        Attribute a("mpDisplayedSpeciesMission", 0xb40fd9ab, 0x68, (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00b6fa00, FUN_00bca960,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, (ValidateFunction_t)Valid_00b6f550, Simulator::ToXmlObjectPtr);
        sMissionAttributes[3] = a;
    }
    {
        Attribute a("mpDisplayedTutorialMission", 0xb40fd9ac, 0x6c, FUN_00b6fa30, FUN_00bca960,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, (ValidateFunction_t)Valid_00b6f550, Simulator::ToXmlObjectPtr);
        sMissionAttributes[4] = a;
    }
}
}  // namespace Simulator

// globals this file defines; filled by the initialiser above
namespace Simulator { Attribute sMissionAttributes[5]; }  // 0x0156b198
