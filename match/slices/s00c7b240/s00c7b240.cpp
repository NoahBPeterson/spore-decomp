// Slice s00c7b240: reads a sorted vector map from ids to sets of flags from an object database stream. Names are inferred.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00c7b240 {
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
struct State {  // eastl::bitset<6>
    unsigned mFlags;
    State() : mFlags(0) {}
};
bool __cdecl ReadUint32(void* pRecord, unsigned* pValues, int nCount, int nEndian);                          // 0x0093a780
void __cdecl ReadState(Stream* pStream, State* pState);  // 0x00c75ac0

struct Value {
    unsigned first;
    State    second;
    Value(const unsigned& key, const State& x) : first(key), second(x) {}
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
// eastl::vector_map<unsigned, State>
struct StateMap {
    Value* mpBegin;
    Value* mpEnd;
    Value* mpCapacity;
    Value* end() { return mpEnd; }
    void erase(Value* first, Value* last);                          // 0x00d018d0
    __declspec(noalias) void DoInsertValue(Value* pPosition, const Value& value);       // 0x00c78280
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

// @ 0x00c7b240
void __cdecl ReadStateMap(Stream* pStream, StateMap& map)
{
    map.clear();
    unsigned nCount = 0;
    void* const pCountRecord = pStream->GetStream()->GetRecord();
    ReadUint32(pCountRecord, &nCount, 1, 0);
    for (unsigned i = 0; i < nCount; ++i) {
        unsigned nKey;
        State state;
        void* const pRecord = pStream->GetStream()->GetRecord();
        ReadUint32(pRecord, &nKey, 1, 0);
        pStream->GetState();
        ReadState(pStream, &state);
        pStream->GetState();
        const Value value(nKey, state);
        const InsertResult result = map.Insert(value);
        if (!result.second)
            result.first->second = state;
    }
    pStream->GetState();
}
}  // namespace port_00c7b240
