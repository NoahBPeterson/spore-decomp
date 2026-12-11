// src/game/SPGonzago/SPMissionManagerBase.cpp -- migrated from slice(s) s01320f20, s00b6e3d0, s00b6f4f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionManagerBase.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include "SP/MissionMgr.h"
#include <math.h>
#include <xmmintrin.h>
using SP::cVarListSerializer;
#include "eastl/map.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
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
struct Mission {  // defined in SPGonzago/SPCreatureMissions.cpp
    void FUN_00c2fd20(int);  // 0x00c2fd20
};
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
using eastl::rbtree_node_base;

// unnamed retail callees and globals (address in the comment)
extern "C" bool __cdecl WriteUint32(void* stream, const void* src, int count, int endian);  // 0x0093aa70

// ---- items of slice s00b6f4f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" bool __cdecl ReadInt32(void* stream, void* dst, int count, int endian);          // 0x0093a780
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
WString16* __cdecl ConvertToString16(WString16* out, const char* s, int n);  // 0x0093c5a0
char __cdecl FUN_00ac8050(void* obj, int zero, void* triple);                // 0x00ac8050// vtable used by 0x00b70410 for the "set/compare name" object.
struct NameObj {
    virtual void SetName(const wchar_t* s);   // slot 0
    virtual void GetName(const wchar_t* s);   // slot 1
};
extern "C" void __cdecl FUN_00ae2ed0(void* ser, void* out) throw(...);     // 0x00ae2ed0  read triple from stream
extern "C" void __cdecl FUN_00ae2e40(void* ser, void* node) throw(...);    // 0x00ae2e40  write triple to stream
struct VecOps {
    void __thiscall DoInsertValue(void* pos, void* pValue);                          // 0x00aea5d0  vector push_back grow, ret 8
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
virtual void v6();
                       virtual void Send(unsigned a, int b, int c, int d); }; // slot 6 (+0x18)
struct NounMgr {
    void* __thiscall CreateNoun(unsigned type);   // 0x00b20c60
};
struct SimTicker_s00b6_f4f0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
                   virtual void AddTicker(void* obj);       // slot 0x50
                   virtual void RemoveTicker(void* obj); }; // slot 0x54
struct InsUIntARC {
    void Ins(InsIt* out, NodeUIntARC* value, int flags);                             // 0x00b6f940
};
struct InsTripleARC {
    void Ins(InsIt* out, NodeTripleARC* value, int flags);                           // 0x00b6fe40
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
  wstr& append(const wchar_t* p);                    // @ 0x5c3d90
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
struct SimTicker {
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
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void Notify(void* who);  // +0x50
};
SimTicker* GetSimTicker();  // @ 0xb3d330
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
bool Valid_00b6f860();                                                 // 0x00b6f860
}
namespace Simulator {
extern "C" bool FUN_00c6c390(void* pData, const char* pName, int depth) throw(...);        // 0x00c6c390
}
namespace Simulator {
bool Read_00b6fb20(ISerializerReadStream* pStream, void* pData);       // 0x00b6fb20
}
namespace Simulator {
bool Write_00b6fc90(ISerializerWriteStream* pStream, void* pData);     // 0x00b6fc90
}
namespace Simulator {
extern "C" bool FUN_00cd36f0() throw(...);                                                 // 0x00cd36f0
}
namespace Simulator {
extern "C" bool WriteSTLMapT_00cd3920(void* pData, const char* pName, int depth) throw(...);        // 0x00cd3920
}
namespace Simulator {
bool Read_00b70290(ISerializerReadStream* pStream, void* pData);       // 0x00b70290
}
namespace Simulator {
bool Write_00b6ffa0(ISerializerWriteStream* pStream, void* pData);     // 0x00b6ffa0
}
namespace Simulator {
extern "C" bool FUN_00b6fd80() throw(...);                                                 // 0x00b6fd80
}
namespace Simulator {
bool ToXml_00b70410(void* pData, const char* pName, int depth);        // 0x00b70410
}
namespace Simulator {
}
namespace Simulator {
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);     // 0x00bca960
}
namespace Simulator {
bool Valid_00b6f550();                                                 // 0x00b6f550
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
  GetSimTicker()->Notify(this);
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
extern "C" bool __cdecl FUN_00b6f550(unsigned a, IRefLite** p) throw(...)
{
    if (*p) (*p)->Notify(a);
    return true;
}

// @ 0x00b6f570
void __thiscall MissionMgr::Write(ISerializer* s)
{
    ISerializerStream* __restrict holder = s->GetStreamHolder();
    unsigned id = 0x54361546;
    IStreamHandle* stream = holder->GetStream();
    WriteUint32(stream, &id, 1, 0);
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
    float t;
    for (IRefLite** it = begin; it != end; ++it) {
        if (!*it) continue;
        MissionStrategy* m = (MissionStrategy*)(*it)->Cast(0xd4066db3);
        if (!m) continue;
        t = ((MissionStub*)m)->FUN_00c2e9b0();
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
    SimTicker_s00b6_f4f0* ticker = (SimTicker_s00b6_f4f0*)SP::SimTicker();
    ticker->AddTicker(this);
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
extern "C" bool __cdecl FUN_00b6f860(unsigned a, ARCObj** vec) throw(...)
{
    ARCObj* last = vec[1];
    for (ARCObj* p = vec[0]; p != last; p++)
        if (p->p) p->p->Notify(a);
    return true;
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

// @ 0x00b6fb20
extern "C" void __cdecl FUN_00b6fb20(ISerializer* s, HashUIntARC* map) throw(...)
{
    ((HashOps*)map)->DoFreeNodes((void**)map->mpBucket, map->mnBucketCount);
    map->mnElementCount = 0;
    unsigned count = 0;
    IStreamHandle* stream = s->GetStreamHolder()->GetStream();
    ReadInt32(stream, &count, 1, 0);
    IRefLite* obj = 0;
    for (unsigned i = 0; i < count; i++) {
        unsigned key = 0;
        stream = s->GetStreamHolder()->GetStream();
        ReadInt32(stream, &key, 1, 0);
        s->EndItem();
        if (obj) { obj = 0; obj->Release(); }
        s->ReadObject(0x14066ce5, &obj, 0);
        s->EndItem();
        NodeUIntARC value;
        value.key = key;
        value.value = obj;
        value.next = 0;
        InsIt it;
        ((InsUIntARC*)map)->Ins(&it, &value, 0);
        if (it.flag == 0) {
            NodeUIntARC* node = (NodeUIntARC*)it.node;
            IRefLite* old = node->value;
            if (obj != old) {
                if (obj) obj->AddRef();
                node->value = obj;
                if (old) old->Release();
            }
        }
        if (obj) obj->Release();
    }
    s->EndItem();
}

// @ 0x00b6fc90
extern "C" void __cdecl FUN_00b6fc90(ISerializer* s, HashUIntARC* map) throw(...)
{
    unsigned count = map->mnElementCount;
    WriteUint32(s->GetStreamHolder()->GetStream(), &count, 1, 0);
    NodeUIntARC** bucket = map->mpBucket;
    NodeUIntARC*  node = bucket[0];
    if (!node) {
        if (bucket[1] != 0) {
            bucket += 1;
        } else {
            do { ++bucket; } while (bucket[0] == 0);
        }
        node = bucket[0];
    }
    NodeUIntARC* end = map->mpBucket[map->mnBucketCount];
    while (node != end) {
        count = node->key;
        WriteUint32(s->GetStreamHolder()->GetStream(), &count, 1, 0);
        s->EndItem();
        IRefLite* obj = 0;
        if (node->value) obj = (IRefLite*)((MissionStrategy*)node->value)->Cast(0x179c807);
        s->WriteObject(obj);
        s->EndItem();
        node = node->next;
        if (!node) do { ++bucket; node = bucket[0]; } while (!node);
    }
    s->EndItem();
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

// @ 0x00b6ff20
IRefLite** __thiscall HashUIntARC::Lookup(unsigned* key)
{
    HashUIntARC* self = this;
    HashIt it;
    ((HashFind*)self)->find(&it, key);
    if (it.node != self->mpBucket[self->mnBucketCount])
        return (IRefLite**)((char*)it.node + 4);
    // On a miss the find result is dead; the original reuses that slot as the value to insert
    // (its key/value land on it.node/it.bucket, and the InsIt output on the following dword).
    NodeUIntARC* value = (NodeUIntARC*)&it;
    value->key = *key;
    value->value = 0;
    InsIt res;
    *(char*)&key = 0;
    ((InsUIntARC*)self)->Ins(&res, value, *(int*)&key);
    IRefLite** r = (IRefLite**)((char*)res.node + 4);
    if (value->value) value->value->Release();
    return r;
}

// @ 0x00b6ffa0
extern "C" void __cdecl FUN_00b6ffa0(ISerializer* s, HashTripleARC* map) throw(...)
{
    unsigned count = map->mnElementCount;
    IStreamHandle* stream = s->GetStreamHolder()->GetStream();
    WriteUint32(stream, &count, 1, 0);
    for (unsigned b = 0; b <= map->mnBucketCount; b++) {
        for (NodeTripleARC* node = map->mpBucket[b]; node != 0; node = node->next) {
            FUN_00ae2e40(s, node);
            s->EndItem();
            IRefLite* obj = 0;
            if (node->value) obj = (IRefLite*)((MissionStrategy*)node->value)->Cast(0x179c807);
            s->WriteObject(obj);
            s->EndItem();
        }
    }
    s->EndItem();
}

// @ 0x00b70070
void __thiscall MissionMgr::Shutdown()
{
    SimTicker_s00b6_f4f0* ticker = (SimTicker_s00b6_f4f0*)SP::SimTicker();
    ticker->RemoveTicker(this);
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

// @ 0x00b700f0
void __thiscall MissionMgr::OnStrategyGone(unsigned id)
{
    HashUIntARC* map = &mStrategyMap;
    HashIt it;
    HashIt* r = ((HashFind*)map)->find(&it, &id);
    if (r->node == map->mpBucket[map->mnBucketCount]) return;
    IRefLite* obj = *(IRefLite**)((char*)r->node + 4);
    if (!obj) return;
    IRefLite* nounObj = (IRefLite*)((MissionStrategy*)obj)->Cast(0xd4066db3);
    if (!nounObj) return;

    IRefLite** end = mObjectsEnd;
    IRefLite** p = mObjectsBegin;
    while (p != end && *p != nounObj) ++p;
    if (p != end) {
        IRefLite* skip = 0;
        FUN_00b6f4f0((ARCObj*)p + 1, (ARCObj*)end, (ARCObj*)p, &skip);
    }
    ((VecOps2*)&mObjectsBegin)->EraseRange(p, end);
    unsigned key = (unsigned)((char*)nounObj + 0x78);
    ((StratMapErase*)&mStrategyMap)->Erase(&key);
    NounMgr* nm = (NounMgr*)SP::NounManager();
    ((SP::cGameNounManager*)nm)->RemoveNoun((SP::cGameData*)nounObj);
    this->g28(0);
}

// @ 0x00b70290
extern "C" void __cdecl FUN_00b70290(ISerializer* s, HashTripleARC* map) throw(...)
{
    ((TriOps*)map)->FreeNodes((void**)map->mpBucket, map->mnBucketCount);
    map->mnElementCount = 0;
    unsigned count = 0;
    IStreamHandle* stream = s->GetStreamHolder()->GetStream();
    ReadInt32(stream, &count, 1, 0);
    for (unsigned i = 0; i < count; i++) {
        TripleKey key;
        key.k0 = 0; key.k1 = 0; key.k2 = 0;
        FUN_00ae2ed0(s, &key);
        s->EndItem();
        IRefLite* obj = 0;
        s->ReadObject(0x7406a570, 0, 0);
        s->ReadObject(0x7406a570, &obj, 0);
        s->EndItem();
        NodeTripleARC entry;
        entry.k0 = key.k0; entry.k1 = key.k1; entry.k2 = key.k2;
        entry.value = obj;
        entry.next = 0;
        InsIt it;
        ((InsTripleARC*)map)->Ins(&it, &entry, 0);
        if (obj) obj->Release();
    }
    s->EndItem();
}

// @ 0x00b70410
extern "C" bool __cdecl FUN_00b70410(void* nameObj, unsigned name, HashTripleARC* map) throw(...)
{
    bool result = true;
    if (map->mnElementCount != 0) {
        WString16 ws;
        ws.mpBegin = 0; ws.mpEnd = 0; ws.mpCapacity = 0;
        if (name)
            ConvertToString16(&ws, (const char*)name, -1);
        else
            ((cWString*)&ws)->RangeInitialize(0);
        WString16 copy;
        copy.CopyCtor(ws);
        if ((ws.mpCapacity - ws.mpBegin) > 1 && ws.mpBegin) operator delete[](ws.mpBegin);

        ((NameObj*)nameObj)->SetName(copy.mpBegin ? copy.mpBegin : L"");

        NodeTripleARC** bucket = map->mpBucket;
        NodeTripleARC*  node = *bucket;
        if (!node) {
            if (bucket[1] != 0) { bucket += 1; }
            else { do { ++bucket; } while (*bucket == 0); }
            node = *bucket;
        }
        NodeTripleARC* end = map->mpBucket[map->mnBucketCount];
        while (node != end) {
            if (!result) {
                result = false;
            } else {
                result = FUN_00ac8050(nameObj, 0, (char*)node + 0xc) != 0;
            }
            node = node->next;
            while (!node) { ++bucket; node = *bucket; }
        }
        ((NameObj*)nameObj)->GetName(copy.mpBegin ? copy.mpBegin : L"");
        if ((copy.mpCapacity - copy.mpBegin) > 1 && copy.mpBegin) operator delete[](copy.mpBegin);
    }
    return result;
}

// @ 0x00b705a0
void __thiscall MissionMgr::Dtor()
{    extern char g_1464e18[];
    extern char g_1464df4[];
    extern char g_1464de4[];
    extern char g_13eb394[];
    extern char g_13eb938[];
    extern char g_13ec458[];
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
    *(void**)((char*)this + 8)    = g_13eb938;
    *(void**)this                 = g_13ec458;
}

// @ 0x00b706a0
IRefLite* __thiscall MissionMgr::AddTutorialMission(unsigned key)
{
    unsigned keyLocal = key;
    HashIt it;
    ((HashFind*)&mStrategyMap)->find(&it, &keyLocal);
    if (it.node != mStrategyMap.mpBucket[mStrategyMap.mnBucketCount] &&
        *(IRefLite**)((char*)it.node + 4) != 0)
        return 0;

    NounMgr* nm = (NounMgr*)SP::NounManager();
    IRefLite* noun = (IRefLite*)nm->CreateNoun(0x34066dba);
    ((Mission*)noun)->FUN_00c2fd20(key);
    if (noun) noun->AddRef();

    IRefLite** pEnd = mObjectsEnd;
    if (pEnd < mObjectsCapacity) {
        mObjectsEnd = pEnd + 1;
        if (pEnd) {
            *pEnd = noun;
            if (noun) noun->AddRef();
        }
    } else {
        ((VecOps*)&mObjectsBegin)->DoInsertValue(pEnd, &noun);
    }
    if (noun) noun->Release();

    IRefLite** slot = mStrategyMap.Lookup(&key);
    IRefLite* old = *slot;
    if (noun != old) {
        if (noun) noun->AddRef();
        *slot = noun;
        if (old) old->Release();
    }
    this->g28(0);
    return noun;
}

// @ 0x01321080
namespace Simulator {
void InitMissionAttributes()
{
    {
        Attribute a("mCreatureMissionList", 0x940fd9b5, 0x14, Read_00b701b0, FUN_00aca730,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, Valid_00b6f860, FUN_00c6c390);
        sMissionAttributes[0] = a;
    }
    {
        Attribute a("mCreatureMissionMap", 0x53540b3, 0x28, Read_00b6fb20, Write_00b6fc90,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, FUN_00cd36f0, WriteSTLMapT_00cd3920);
        sMissionAttributes[1] = a;
    }
    {
        Attribute a("mSpeciesMissionMap", 0xf40fd9b4, 0x48, Read_00b70290, Write_00b6ffa0,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, FUN_00b6fd80, ToXml_00b70410);
        sMissionAttributes[2] = a;
    }
    {
        Attribute a("mpDisplayedSpeciesMission", 0xb40fd9ab, 0x68, (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00b6fa00, FUN_00bca960,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, Valid_00b6f550, Simulator::ToXmlObjectPtr);
        sMissionAttributes[3] = a;
    }
    {
        Attribute a("mpDisplayedTutorialMission", 0xb40fd9ac, 0x6c, FUN_00b6fa30, FUN_00bca960,
                    (void (__cdecl*)(const string8_s0132_0f20&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer, Valid_00b6f550, Simulator::ToXmlObjectPtr);
        sMissionAttributes[4] = a;
    }
}
}  // namespace Simulator
