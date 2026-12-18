// eastl::vector of counted pointers: insert(position, n, value). Growing moves the elements as raw bytes.
struct IAgentObject {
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
    virtual void AddRef();
    virtual void Release();
};
struct AgentRef {
    IAgentObject* mpObject;
    AgentRef(const AgentRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AgentRef() { if (mpObject) mpObject->Release(); }
};
struct AgentIter { AgentRef* mpCurrent; AgentIter() : mpCurrent(0) {} };
struct AgentTag {};
AgentIter __cdecl AgentUninitCopy(const AgentRef* first, const AgentRef* last, AgentRef* dest, AgentTag);   // 0x00dc6730
void __cdecl AgentCopyBackward(AgentRef* first, AgentRef* last, AgentRef* destEnd);   // 0x00ae68d0
void __cdecl AgentFill(AgentRef* first, AgentRef* last, const AgentRef* value);   // 0x00dc6780
void __cdecl AgentFillN(AgentRef* dest, unsigned n, const AgentRef* value, AgentTag);   // 0x00b0ce40
void* __cdecl AgentAllocate(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void __cdecl AgentDeallocate(void* p);   // 0x00f47380
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
static __forceinline AgentRef* AgentCopyTail(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    AgentTag tag;
    const AgentIter i(AgentUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void AgentFillTail(AgentRef* dest, unsigned n, const AgentRef* value)
{
    AgentTag tag;
    AgentFillN(dest, n, value, tag);
}
static __forceinline AgentRef* AgentRelocate(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    return (AgentRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct AgentVector {
    AgentRef *mpBegin, *mpEnd, *mpCapacity;
    static AgentRef* DoAllocate(unsigned n)
    {
        return n ? (AgentRef*)AgentAllocate(n * sizeof(AgentRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(AgentRef* p) { if (p && ((int*)p)[-1] != 0) AgentDeallocate(p); }
    __forceinline void Insert(AgentRef* position, unsigned n, const AgentRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const AgentRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                AgentRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    AgentCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    AgentCopyBackward(position, pEnd - n, pEnd);
                    AgentFill(position, position + n, &temp);
                } else {
                    AgentFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    AgentCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    AgentFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            AgentRef* const pNewData = DoAllocate(nNewSize);
            AgentRef* pNewEnd = AgentRelocate(mpBegin, position, pNewData);
            AgentFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = AgentRelocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct AgentPointerVector : AgentVector {
    void InsertValues(AgentRef* position, unsigned n, const AgentRef& value);
};

// @ 0x00dc8d10
void AgentPointerVector::InsertValues(AgentRef* position, unsigned n, const AgentRef& value)
{
    Insert(position, n, value);
}
