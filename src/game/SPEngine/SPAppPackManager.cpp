// src/game/SPEngine/SPAppPackManager.cpp -- migrated from slice(s) s007db1b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppPackManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cString.h"

// unnamed retail callees and globals (address in the comment)
extern void* vtPropFilter[];                  // 0x013f662c
extern void* vtIMsgHandler[];                 // 0x013eb394
extern int g_153ed8c;                         // filter argument
#include <stdio.h>
#include <string.h>
#include "SP/Accessor.h"
#include "SP/cPropertyList.h"
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250

// ---- items of slice s007db1b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PtrVec {
    void** mpBegin;     // +0x0
    void** mpEnd;       // +0x4
    bool Contains(int key);     // 007db5b0
    void* Find(int key);        // 007db5e0
    void* At(int index);        // 007db620
};
void* PtrVec::Find(int key)
{
    int n = (int)(mpEnd - mpBegin);
    for (int i = 0; i < n; ++i) {
        if (*(int*)mpBegin[i] == key)
            return mpBegin[i];
    }
    return 0;
}
extern void* vtPropFilter[];                  // 0x013f662c
extern void* vtIMsgHandler[];                 // 0x013eb394
extern int g_153ed8c;                         // filter argument
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw(); // 0x00f473a0
struct PackKey3 { uint32_t a, b, c; PackKey3() { a = 0; b = 0; c = 0; } };
struct PackCString {                          // SP::cString (0x14 bytes)
    uint32_t d[5];
    PackCString();                            // 0x006b5060
};
struct PackLocStr {                           // SP::cLocalizedString-like: 3 words, then the placeholder cString
    uint32_t a, b, c;
    PackCString mPlaceholderId;               // +0xc (absolute +0x24)
    PackLocStr() : a(0), b(0), c(0) {}
};
struct PackInfo {
    int mPackId;                // +0x0
    int mSequenceNumber;        // +0x4
    uint32_t mLayoutID;         // +0x8
    PackKey3 mButtonIconKey;    // +0xc
    PackLocStr mName;           // +0x18
};
struct IPackPropMgr {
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
    virtual void GetPropList(uint32_t inst, uint32_t grp, SP::cPropertyList** out);   // +0x2c
};
struct IPackResMgr {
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
    virtual int GetRecordKeyList(void* outVec, void* filter, void* dbs);       // +0x38
};
// 0x0067dcd0 is SP::ResourceManager(), declared in SP/Accessor.h.
extern "C" void __cdecl GetPropertyAsText(SP::cPropertyList const*, uint32_t, void*) throw(...);        // 0x006a1360
namespace SP { bool GetPropertyAsKeyInstance(cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
struct PackAutoRef {                          // EA::AutoRefCount<SP::cPropertyList>
    SP::cPropertyList* p;
    PackAutoRef() { p = 0; }
    ~PackAutoRef() { if (p) p->Release(); }
    SP::cPropertyList** Out() { if (p) { SP::cPropertyList* t = p; p = 0; t->Release(); } return &p; }
};
struct PackKeyVec {
    PackKey3* b; PackKey3* e; PackKey3* c;
    ~PackKeyVec() { if (b && ((int*)b)[-1]) operator delete[](b); }
};
struct PackFilter {
    void* vt; uint32_t id; int arg;
    ~PackFilter() { vt = vtIMsgHandler; }
};
struct PackInfoVec2 {
    PackInfo** mpBegin; PackInfo** mpEnd; PackInfo** mpCapacity;
};
// 0x00690b80 is defined in SPJobManager.cpp as a C-linkage function.
extern "C" void __fastcall WaitingList1_Insert(int** vec, int edx_unused, int* position, const int* value) throw(...);
struct cPackManager {
    PackInfoVec2 mAvailablePacks;   // +0x0 (retail: stored at +0 of the manager object)
    bool Init();
};
// ---- items of slice s007db1b0 end

// @ 0x007db5b0
bool PtrVec::Contains(int key)
{
    for (void** p = mpBegin; p != mpEnd; ++p) {
        if (*(int*)*p == key)
            return true;
    }
    return false;
}

// @ 0x007db5e0
extern "C" int __fastcall FUN_007db5e0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1016;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1004 = (int)(*(int*)((char*)((int)(self))));
    t1005 = (int)(t1001 - t1004);
    t1007 = (int)((int)0);
    t1006 = (int)(t1005 >> (int)2);
    if (t1006 > (int)0) {
        t1009 = (int)((int)(a4));
        t1010 = (int)(t1004);
        do {
            t1011 = (int)(*(int*)((char*)(t1010)));
            if ((int)*(int*)((char*)(t1011)) == t1009) {
                t1016 = (int)(*(int*)((char*)(t1004) + (t1007)*4));
                return (int)(t1016);
            }
            t1007 = (int)(t1007 + (int)1);
            t1010 = (int)(t1010 + (int)4);
        } while (t1007 < t1006);
    }
    t1014 = (int)((int)0);
    return (int)(t1014);
}

// @ 0x007db620
void* PtrVec::At(int index)
{
    if (index >= 0 && index < (int)(mpEnd - mpBegin))
        return mpBegin[index];
    return 0;
}

void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct MessageFilter_007db650 {
    virtual bool Accept(const void* key) = 0;
    inline MessageFilter_007db650() {}
    inline ~MessageFilter_007db650() {}
};
struct TypeFilter_007db650 : MessageFilter_007db650 {
    unsigned int mnType;
    int mnArgument;
    TypeFilter_007db650(unsigned int type, int argument) : mnType(type), mnArgument(argument) {}
    virtual bool Accept(const void* key);
};
struct Key_007db650 {
    unsigned int mnInstance;
    unsigned int mnType;
    unsigned int mnGroup;
    Key_007db650(const Key_007db650& other)
    {
        *(volatile unsigned int*)&mnType = other.mnType;
        mnInstance = other.mnInstance;
        mnGroup = other.mnGroup;
    }
};
void operator delete[](void*) throw();
struct KeyVector_007db650 {
    Key_007db650* mpBegin;
    Key_007db650* mpEnd;
    Key_007db650* mpCapacity;
    unsigned int mAllocator[2];
    KeyVector_007db650() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVector_007db650()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct PackPointer_007db650 {
    PackInfo* mpInfo;
    explicit PackPointer_007db650(PackInfo* info) : mpInfo(info) {}
};
inline void* operator new(size_t, PackInfo** where) throw() { return where; }
struct PackVector_007db650 {
    PackInfo** mpBegin;
    PackInfo** mpEnd;
    PackInfo** mpCapacity;
    __declspec(noalias) void DoInsertValue(PackInfo** position, PackInfo* const& value);   // 0x00690b80
    void push_back(PackInfo* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) PackPointer_007db650(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void insert(PackInfo** position, PackInfo* const& value)
    {
        if (position == mpEnd && mpEnd != mpCapacity)
            ::new (mpEnd++) PackPointer_007db650(value);
        else
            DoInsertValue(position, value);
    }
    __forceinline void Add(PackInfo* const& info)
    {
        PackInfo** const end = mpEnd;
        const int sequence = info->mSequenceNumber;
        for (PackInfo** it = mpBegin; it != end; ++it) {
            if (sequence < (*it)->mSequenceNumber) {
                insert(it, info);
                return;
            }
        }
        push_back(info);
    }
};
static inline bool GetIntProperty_007db650(const SP::cPropertyList* list, unsigned int id, int& value)
{
    const EA::Variant* variant;
    if (list && list->GetProperty(id, &variant) && variant->mTypeId == 9) {
        const int* data = (const int*)variant;
        if (variant->mFlags & 0x30)
            data = *(const int**)variant;
        value = *data;
        return true;
    }
    return false;
}
// @ 0x007db650
bool cPackManager::Init()
{
    KeyVector_007db650 keys;
    TypeFilter_007db650 filter(0x00b1b104, g_153ed8c);
    ((IPackResMgr*)SP::ResourceManager())->GetRecordKeyList(&keys, &filter, 0);
    for (Key_007db650 *it = keys.mpBegin, *end = keys.mpEnd; it != end; ++it) {
        const Key_007db650 key = *it;
        PackAutoRef list;
        IPackPropMgr* const manager = (IPackPropMgr*)SP::PropertyManager();
        manager->GetPropList(key.mnInstance, key.mnGroup, list.Out());
        if (list.p) {
            PackInfo* info = new ("App", 0, 0, 0, 0) PackInfo;
            info->mPackId = key.mnInstance;
            GetPropertyAsText(list.p, 0xfe1e2bc2, &info->mName.mPlaceholderId);
            GetIntProperty_007db650(list.p, 0x05d1a718, info->mSequenceNumber);
            SP::GetPropertyAsKeyInstance(list.p, 0x05dfef47, &info->mLayoutID);
            SP::GetPropertyAsKey_006a1250(list.p, 0x05e4de4e, (EA::ResourceMan::Key*)&info->mButtonIconKey);
            SP::GetPropertyAsKey_006a1250(list.p, 0x05dfef48, (EA::ResourceMan::Key*)&info->mName);
            ((PackVector_007db650&)mAvailablePacks).Add(info);
        }
    }
    return true;
}

// globals this file uses, with the values the game starts with
int g_153ed8c = 1077952512;  // 0x0153ed8c

// @ 0x01216110 __unwindfunclet$?Init@cPackManager@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x007db650)
