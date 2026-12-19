// Slice s00c7b120: SP::cPlayer war-state helpers and the eastl war maps (flag setters, war
// start/end bookkeeping, the war-data map operator[] and the timer-vector push).
// The six tiny setters OR/AND a single bit in the war-flag map reached at this+0x11d8.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "s00c7b120.h"

namespace SP {

void*  FUN_01021300();                                                          // 0x01021300 GetPlayerEmpire
void*  GetCurrentGameMode();                                                    // 0x00B5B800
void   FUN_00c77bf0(int a);                                                     // 0x00C77BF0
int*   FUN_00c308d0(void* empire);                                              // 0x00C308D0 cEmpire::GetStars
void*  StarManager();                                                           // 0x00B3D2A0
void   FUN_00c76f10(void* timer);                                               // 0x00C76F10
void   FUN_00c7aa40(void* end, const void* key);                                // 0x00C7AA40
void   FUN_00c7ad40(void* player, int starRecord);                              // 0x00C7AD40

// ===========================================================================
// 0x00c7bb60  set war-flag bit 1
// ===========================================================================
// @ 0x00c7bb60
void cPlayer::SetWarFlag1(int key)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    *p |= 1u;
}

// ===========================================================================
// 0x00c7bb80  set war-flag bit 2
// ===========================================================================
// @ 0x00c7bb80
void cPlayer::SetWarFlag2(int key)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    *p |= 2u;
}

// ===========================================================================
// 0x00c7bba0  set war-flag bit 4
// ===========================================================================
// @ 0x00c7bba0
void cPlayer::SetWarFlag4(int key)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    *p |= 4u;
}

// ===========================================================================
// 0x00c7bbc0  set/clear war-flag bit 8
// ===========================================================================
// @ 0x00c7bbc0
void cPlayer::SetWarFlag8(int key, char value)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    if (value != 0)
        *p |= 8u;
    else
        *p &= 0xfffffff7u;
}

// ===========================================================================
// 0x00c7bbf0  set/clear war-flag bit 0x10
// ===========================================================================
// @ 0x00c7bbf0
void cPlayer::SetWarFlag10(int key, char value)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    if (value != 0)
        *p |= 0x10u;
    else
        *p &= 0xffffffefu;
}

// ===========================================================================
// 0x00c7bc20  set/clear war-flag bit 0x20
// ===========================================================================
// @ 0x00c7bc20
void cPlayer::SetWarFlag20(int key, char value)
{
    uint32_t* p = mWarFlags.operator[]((const uint32_t*)&key);
    if (value != 0)
        *p |= 0x20u;
    else
        *p &= 0xffffffdfu;
}

// ===========================================================================
// 0x00c7bd40  NoteWarStartedWithPlayer: record the start of a war
// ===========================================================================
// @ 0x00c7bd40
void cPlayer::NoteWarStartedWithPlayer(int otherPlayer)
{
    int enemyEmpire = *(int*)(otherPlayer + 0x84);
    uint32_t key = (uint32_t)enemyEmpire;
    cSpacePlayerWarData* rec = mWarData.operator[](&key);
    rec->mEnemyEmpireID = (uint32_t)enemyEmpire;
    rec->mEnemyCaptured = 0;
    rec->mPlayerCaptured = 0;
    int* stars = FUN_00c308d0((void*)otherPlayer);
    rec->mEnemyStartStars = (uint32_t)((stars[1] - stars[0]) >> 2);
    void* me = FUN_01021300();
    int* myStars = FUN_00c308d0(me);
    rec->mPlayerStartStars = (uint32_t)((myStars[1] - myStars[0]) >> 2);
    rec->mTimer.Restart();
    FUN_00c77bf0(0x5763207);
}

// ===========================================================================
// 0x00c7be30  ResetWarDataWithPlayer: end then restart the war record
// ===========================================================================
// @ 0x00c7be30
void cPlayer::ResetWarDataWithPlayer(int otherPlayer)
{
    NoteWarEndedWithPlayer(otherPlayer);
    NoteWarStartedWithPlayer(otherPlayer);
}

// ===========================================================================
// 0x00c7ba90  start the war timer for a star record
// ===========================================================================
// @ 0x00c7ba90
void cPlayer::FUN_00c7ba90(int starRecord)
{
    FUN_00c7ad40(this, starRecord);
    int enemyEmpire = *(int*)(starRecord + 0x70);

    // Build a cGonzagoTimer, copy its timer state into a standalone cSPTimer, then start it
    // and push the record (key = enemyEmpire, timer) onto the war-timer vector at 0x1214.
    cGonzagoTimer gonzago;                                  // local_48
    cSPTimer local;
    local.mpVftblBase = 0;
    local.mRefCount = 0;
    local.mElapsedLo = gonzago.mTimer.mElapsedLo;
    local.mElapsedHi = gonzago.mTimer.mElapsedHi;
    local.mBaseLo = gonzago.mTimer.mBaseLo;
    local.mBaseHi = gonzago.mTimer.mBaseHi;
    local.mbRunning = gonzago.mTimer.mbRunning;
    local.mpFn = gonzago.mTimer.mpFn;
    uint32_t key = (uint32_t)enemyEmpire;
    (void)key;
    local.Start();

    uint32_t end = mTimerEnd;
    if (end < mTimerCapEnd) {
        mTimerEnd = end + 0x28;
        if (end != 0) {
            FUN_00c76f10(&key);
        }
    } else {
        FUN_00c7aa40((void*)end, &key);
    }
}

// ===========================================================================
// 0x00c7b670
// ===========================================================================
// @ 0x00c7b670
void FUN_00c7b670()
{
}

// ===========================================================================
// 0x00c7b790
// ===========================================================================
// @ 0x00c7b790
void FUN_00c7b790()
{
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00c7bea0: the same code as 0x00bb1bd0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c7bea0 {
typedef unsigned int   u32;
void  __cdecl    FUN_00f47380(void* p);                        // 0xf47380 operator delete
void* __cdecl    FUN_00f473a0(u32 n, const char* name, int a, int b,
                              const char* file, int line);      // 0xf473a0 EAAllocate
struct E20 { unsigned char raw[0x14]; };
struct E20Vec {
    E20* mpBegin;
    E20* mpEnd;
    E20* mpCap;
    void FUN_00c7bea0(E20* position, int n, E20* value);
};
// eastl::vector<E20>::insert(position, n, value)  -- thiscall, ret 0xc.
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
struct InsertElem20 { char m[0x14]; InsertElem20(const InsertElem20& o); ~InsertElem20(); };   // 0x00c76fd0, 0x00ad92d0
struct InsertVec20 { InsertElem20 *mpBegin, *mpEnd, *mpCapacity; };
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter20 { InsertElem20* mpCurrent; InsertIter20() : mpCurrent(0) {} };
struct InsertTag20 {};
InsertIter20 InsertUninitCopy(const InsertElem20* first, const InsertElem20* last, InsertElem20* dest, InsertTag20);   // 0x00c77020
void InsertUninitFillN(InsertElem20* dest, unsigned n, const InsertElem20* value, InsertTag20);   // 0x00c770d0
void InsertCopyBackward(InsertElem20* first, InsertElem20* last, InsertElem20* destEnd);   // 0x00c79b20
void InsertFill(InsertElem20* first, InsertElem20* last, const InsertElem20* value);   // 0x00c7ac70
static __forceinline InsertElem20* InsertUninitMove(InsertElem20* first, InsertElem20* last, InsertElem20* dest)
{
    return (InsertElem20*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertElem20* UninitCopyTail(InsertElem20* first, InsertElem20* last, InsertElem20* dest)
{
    InsertTag20 tag;
    const InsertIter20 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem20* dest, unsigned n, const InsertElem20* value)
{
    InsertTag20 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertElem20* UninitMoveTail(InsertElem20* first, InsertElem20* last, InsertElem20* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues20(InsertVec20* v, InsertElem20* position, unsigned n, const InsertElem20& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem20 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem20* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem20* const pNewData = nNewSize ? (InsertElem20*)FUN_00f473a0(nNewSize * sizeof(InsertElem20), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        InsertElem20* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_00f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00c7bea0
void E20Vec::FUN_00c7bea0(E20* position, int n, E20* value)
{
    InsertValues20((InsertVec20*)this, (InsertElem20*)position, (unsigned)n, *(const InsertElem20*)value);
}
}  // namespace port_00c7bea0

// ---------------------------------------------------------------------------
// 0x00c7b120: the same code as 0x00c7b120, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00c7b120 {
struct IStream { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();  virtual void* GetRecord(); };                  // +0x18
struct Stream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int      GetState();    // +0x1c
    virtual IStream* GetStream();   // +0x20
};
bool __cdecl ReadUint32(void* pRecord, unsigned* pValues, int nCount, int nEndian);                          // 0x0093a780
struct __declspec(novtable) RefCounted {
    int mnRefCount;
    RefCounted() : mnRefCount(0) {}
    RefCounted(const RefCounted&) : mnRefCount(0) {}
    virtual void v00();
};
struct TimerBase : RefCounted {
    __int64 mnStart;                // +0x08
    int     mnLimit;                // +0x10
    int     mnState;                // +0x14
    bool    mbRunning;              // +0x18
    int     mnScale;                // +0x1c
    TimerBase();
    TimerBase(const TimerBase& x) : RefCounted(x), mnStart(x.mnStart), mnLimit(x.mnLimit), mnState(x.mnState), mbRunning(x.mbRunning), mnScale(x.mnScale) {}
    virtual void v00();
};
struct Timer : TimerBase {
    Timer();                        // 0x00b63890
    ~Timer();                       // 0x00b638b0
    virtual void v00();
    void Read(Stream* pStream);     // 0x00b63930
};
struct Entry {
    unsigned mnID;
    Timer    mTimer;                // +0x08
    Entry() : mnID(0) {}
};
// eastl::vector<Entry>
struct EntryVector {
    Entry* mpBegin;
    Entry* mpEnd;
    Entry* mpCapacity;
    void erase(Entry* first, Entry* last);                          // 0x00c798a0
    void reserve(unsigned n);       // 0x00c79530
    __declspec(noalias) void DoInsertValue(Entry* pPosition, const Entry& value);       // 0x00c7aa40
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const Entry& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Entry(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// @ 0x00c7b120
void __cdecl ReadTimers(Stream* pStream, EntryVector& entries)
{
    entries.clear();
    unsigned nCount = 0;
    void* const pCountRecord = pStream->GetStream()->GetRecord();
    ReadUint32(pCountRecord, &nCount, 1, 0);
    entries.reserve(nCount);
    for (unsigned i = 0; i < nCount; ++i) {
        Entry entry;
        void* const pRecord = pStream->GetStream()->GetRecord();
        ReadUint32(pRecord, &entry.mnID, 1, 0);
        entry.mTimer.Read(pStream);
        entries.push_back(entry);
    }
    pStream->GetState();
}
}  // namespace port_00c7b120

// ---------------------------------------------------------------------------
// 0x00c7b510: the same code as 0x00c7b510, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c7b510 {
struct IStream { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();  virtual void* GetRecord(); };                  // +0x18
struct Stream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int      GetState();    // +0x1c
    virtual IStream* GetStream();   // +0x20
};
bool __cdecl ReadUint32(void* pRecord, unsigned* pValues, int nCount, int nEndian);                          // 0x0093a780
bool __cdecl ReadBool(void* pRecord, bool* pValue);                 // 0x0093ac80
struct Value {
    unsigned first;
    bool     second;
    Value(const unsigned& key, const bool& x) : first(key), second(x) {}
};
static inline Value* LowerBound(Value* first, Value* last, const unsigned& key)
{
    int d = (int)(last - first);
    while (d > 0) {
        Value* i = first;
        int    d2 = d >> 1;
        i += d2;
        if (i->first < key) {
            first = ++i;
            d -= d2 + 1;
        }
        else
            d = d2;
    }
    return first;
}
struct InsertResult {
    Value* first;
    bool   second;
    InsertResult(Value* p, bool b) : first(p), second(b) {}
};
// eastl::vector_map<unsigned, bool>
struct FlagMap {
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;
    Value* end() { return mpEnd; }
    void erase(Value* first, Value* last);                          // 0x00d018d0
    __declspec(noalias) void DoInsertValue(Value* pPosition, const Value& value);       // 0x00c72a70
    void clear() { erase(mpBegin, mpEnd); }
    void insert(Value* pPosition, const Value& value)
    {
        if (pPosition != mpEnd || mpEnd == mpCapacity)
            DoInsertValue(pPosition, value);
        else
        {
            Value* const pEnd = mpEnd++;
            ::new (pEnd) Value(value);
        }
    }
    __forceinline InsertResult Insert(const Value& value)
    {
        Value* const it = LowerBound(mpBegin, mpEnd, value.first);
        if (it == mpEnd || value.first < it->first) {
            insert(it, value);
            return InsertResult(it, true);
        }
        return InsertResult(it, false);
    }
};

// @ 0x00c7b510
void __cdecl ReadFlagMap(Stream* pStream, FlagMap& map)
{
    map.clear();
    unsigned nCount = 0;
    void* const pCountRecord = pStream->GetStream()->GetRecord();
    ReadUint32(pCountRecord, &nCount, 1, 0);
    for (unsigned i = 0; i < nCount; ++i) {
        unsigned nKey;
        void* const pRecord = pStream->GetStream()->GetRecord();
        ReadUint32(pRecord, &nKey, 1, 0);
        pStream->GetState();
        bool bValue;
        ReadBool(pStream->GetStream()->GetRecord(), &bValue);
        pStream->GetState();
        const Value value(nKey, bValue);
        const InsertResult result = map.Insert(value);
        if (!result.second)
            result.first->second = bValue;
    }
    pStream->GetState();
}
}  // namespace port_00c7b510

// ---------------------------------------------------------------------------
// 0x00c7b390: the same code as 0x00c7b390, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c7b390 {
struct IStream { virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();  virtual void* GetRecord(); };                  // +0x18
struct Stream {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int      GetState();    // +0x1c
    virtual IStream* GetStream();   // +0x20
};
bool __cdecl ReadUint32(void* pRecord, unsigned* pValues, int nCount, int nEndian);                          // 0x0093a780
bool __cdecl ReadBool(void* pRecord, bool* pValue);                 // 0x0093ac80
struct ResourceKey {
    unsigned mnInstance, mnType, mnGroup;
};
static inline bool operator<(const ResourceKey& a, const ResourceKey& b)
{
    if (a.mnInstance != b.mnInstance)
        return a.mnInstance < b.mnInstance;
    if (a.mnGroup != b.mnGroup)
        return a.mnGroup < b.mnGroup;
    return a.mnType < b.mnType;
}
bool __cdecl ReadKey(Stream* pStream, ResourceKey* pKey);           // 0x00ae2ed0
struct Value {
    ResourceKey first;
    bool        second;
    Value(const ResourceKey& key, const bool& x) : first(key), second(x) {}
};
struct Compare { bool operator()(const Value& a, const Value& b) const { return a.first < b.first; } };
Value* __cdecl Copy(Value* first, Value* last, Value* pResult);     // 0x00705250
static inline bool Less(const Value& a, const Value& b) { return a.first < b.first; }
// The body of the search is here, as in the original template: cl then knows that it does not change the map.
__declspec(noinline) Value* __cdecl LowerBound(Value* first, Value* last, const Value& value, Compare compare)      // 0x00ba2e50
{
    int d = (int)(last - first);
    while (d > 0) {
        Value* i = first;
        int    d2 = d >> 1;
        i += d2;
        if (compare(*i, value)) {
            first = ++i;
            d -= d2 + 1;
        }
        else
            d = d2;
    }
    return first;
}
struct InsertResult {
    Value* first;
    bool   second;
    InsertResult(Value* p, bool b) : first(p), second(b) {}
};
// eastl::vector_map<ResourceKey, bool>
struct KeyMap {
    Value*  mpBegin;
    Value*  mpEnd;
    Value*  mpCapacity;
    int     mnAllocator[2];
    Compare mCompare;               // +0x14
    Value* end() { return mpEnd; }
    __declspec(noalias) void DoInsertValue(Value* pPosition, const Value& value);       // 0x00b96710
    void erase(Value* first, Value* last)
    {
        Copy(last, mpEnd, first);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void insert(Value* pPosition, const Value& value)
    {
        if (pPosition != mpEnd || mpEnd == mpCapacity)
            DoInsertValue(pPosition, value);
        else
            ::new (mpEnd++) Value(value);
    }
    __forceinline InsertResult Insert(const Value& value)
    {
        Value* const it = LowerBound(mpBegin, mpEnd, value, mCompare);
        if (it == mpEnd || value.first < it->first) {
            insert(it, value);
            return InsertResult(it, true);
        }
        return InsertResult(it, false);
    }
};

// @ 0x00c7b390
void __cdecl ReadKeyMap(Stream* pStream, KeyMap& map)
{
    map.clear();
    unsigned nCount = 0;
    void* const pRecord = pStream->GetStream()->GetRecord();
    ReadUint32(pRecord, &nCount, 1, 0);
    ResourceKey key;
    for (unsigned i = 0; i < nCount; ++i) {
        key.mnInstance = 0;
        key.mnType = 0;
        key.mnGroup = 0;
        ReadKey(pStream, &key);
        pStream->GetState();
        bool bValue;
        ReadBool(pStream->GetStream()->GetRecord(), &bValue);
        pStream->GetState();
        const Value value(key, bValue);
        const InsertResult result = map.Insert(value);
        if (!result.second)
            result.first->second = bValue;
    }
    pStream->GetState();
}
}  // namespace port_00c7b390

// ---------------------------------------------------------------------------
// 0x00c7bc50: the same code as 0x00c7bc50, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00c7bc50 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Timer {
    int     mnData0[2];
    __int64 mnStart;                // +0x08
    int     mnData10[4];
    Timer();                        // 0x00b63890
    Timer(const Timer& x);
    ~Timer();                       // 0x00b638b0
};
struct Value {
    int   mnID;                     // +0x08
    int   mnData0c;
    Timer mTimer;                   // +0x10
    int   mnFirst, mnSecond, mnThird, mnFourth;                     // +0x30
    Value() : mnID(-1), mnFirst(-1), mnSecond(-1), mnThird(-1), mnFourth(-1) {}
    Value(const Value& x);          // 0x00c76f60
    ~Value() {}
    virtual void v00();
};
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                                         // 0x00921580
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag() {} InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<unsigned, Value>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const unsigned& a, const unsigned& b) { return a < b; }
    static const unsigned& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const unsigned& key);
    Iterator insert(Iterator position, const Pair& value, InsertTag tag);    // 0x00c7aba0
    __forceinline Iterator Insert(Iterator position, const Pair& value) { return insert(position, value, InsertTag(false)); }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    Value& operator[](const unsigned& key);
};
__forceinline Iterator Map::lower_bound(const unsigned& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::insert(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x00c7bc50
Value& Map::operator[](const unsigned& key)
{
    Iterator it = lower_bound(key);
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = Insert(it, Pair(key, Value()));
    return it->second;
}
}  // namespace port_00c7bc50
