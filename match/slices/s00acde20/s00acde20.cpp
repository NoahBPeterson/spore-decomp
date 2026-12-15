struct Stream_00acde20;

struct Source_00acde20 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream_00acde20* GetStream();
};

struct Reader_00acde20 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual Stream_00acde20* GetStream();
    virtual void EndEntry();
    virtual Source_00acde20* GetSource();
};

extern "C" int __cdecl ReadInt32_00acde20(Stream_00acde20* s, void* dst, int count, int flags);

struct Obj_00acde20 {
    virtual void AddRef();
    virtual void Release();
};

extern void* gVft_00acde20[];

struct Elem_00acde20 {
    char mFlag;
    Obj_00acde20* mObj;
    Elem_00acde20() : mObj(0) {}
    Elem_00acde20(const Elem_00acde20& o) : mFlag(o.mFlag), mObj(o.mObj) { if (mObj) mObj->AddRef(); }
    ~Elem_00acde20() { if (mObj) mObj->Release(); }
    virtual void Read(Reader_00acde20* r);
};

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

struct Vec_00acde20 {
    Elem_00acde20* mBegin;
    Elem_00acde20* mEnd;
    Elem_00acde20* mCap;
    void Erase(Elem_00acde20* a, Elem_00acde20* b);
    void Reserve(unsigned int n);
    void InsertGrow(Elem_00acde20* pos, const Elem_00acde20& e);
    void push_back(const Elem_00acde20& e)
    {
        if (mEnd < mCap) {
            Elem_00acde20* p = mEnd;
            ++mEnd;
            if (p)
                new (p) Elem_00acde20(e);
        } else {
            InsertGrow(mEnd, e);
        }
    }
};


// @ 0x00acde20
void FUN_00acde20(Reader_00acde20* reader, Vec_00acde20* vec)
{
    vec->Erase(vec->mBegin, vec->mEnd);
    unsigned int count = 0;
    Stream_00acde20* stream = reader->GetSource()->GetStream();
    ReadInt32_00acde20(stream, &count, 1, 0);
    vec->Reserve(count);
    for (unsigned int i = 0; i < count; i++) {
        Elem_00acde20 e;
        ((void (__thiscall*)(Elem_00acde20*, Reader_00acde20*))(*(void***)&e)[2])(&e, reader);
        vec->push_back(e);
    }
    reader->EndEntry();
}
