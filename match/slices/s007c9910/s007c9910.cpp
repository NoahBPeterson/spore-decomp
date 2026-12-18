// Slice s007c9910 -- SP::cConfigManager option-list / eastl vector helpers.
// Module flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"
#include <string.h>
#pragma intrinsic(strlen)

// ---------------------------------------------------------------- masked externs
void* __cdecl EA_New(unsigned, const char*, int, int, const char*, int); // 0x00f473a0
void  __cdecl EA_Free(void*);        // 0x00f47380
void  __cdecl RegisterConfigScriptCommands(void*);   // 0x007c8530
void  __cdecl InsertAutoRef(void* dest, void* src);  // 0x007c8af0
void* __cdecl VecDoInsertValue(void);                // 0x011e0744
void* __cdecl VecAllocGrow(int n, void*, void*);     // 0x007c98b0
void  __cdecl VecDestroyRange16(void*, void*);       // 0x00b007f0
void* __cdecl VecCopyImpl(void*, void*, void*);      // 0x006782c0
void  __cdecl VecUninitCopy(void*, void*, void*, void*, void*); // 0x007c7d70
void* __cdecl VecCopyRange(void*, void*, void*);      // 0x007c7e10
void  __cdecl UIntVecPushSlow(void*, unsigned*);     // 0x004558a0
void  __cdecl UIntVecReserve(void*, unsigned);       // 0x004e0880
// EASTL range algorithms used by the vector insert/grow paths (all masked callees).
void  __cdecl CopyBackward4(uint32_t* first, uint32_t* last, uint32_t* result);       // 0x0042f5b0
void  __cdecl CopyAssign4(uint32_t* first, uint32_t* last, uint32_t** value);         // 0x0042ece0
void  __cdecl UninitFill4(uint32_t* first, int n, uint32_t** value, uint32_t* pos);   // 0x0042ed50
void  __cdecl Displace4(void* a, void* b, void* c, void* d, void* e);                 // 0x004e8ee0

static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

inline void* operator new(size_t size, const char* n, int f, unsigned d, const char* fi, int l)
{ return EA_New((unsigned)size, n, f, (int)d, fi, l); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}

struct RC { virtual void AddRef(); virtual void Release(); };
struct AutoRef { uint32_t m0; uint32_t m4; RC* mRC; uint32_t mPad; };
void  __cdecl MoveBackwardAR(AutoRef* first, AutoRef* last, AutoRef* result);         // 0x007cde80
AutoRef* __cdecl UninitMoveAR(AutoRef* first, AutoRef* last, AutoRef* dst);           // 0x007cd9d0
void  __cdecl DestroyAR(AutoRef* first, AutoRef* last);                               // 0x007cddf0

// ---------------------------------------------------------------- vector stubs
struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void reserve(unsigned n);
    void push_back(uint32_t v) {
        if (mpEnd < mpCap) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = v;
        } else {
            UIntVecPushSlow(this, &v);
        }
    }
};

struct AutoRefVec {
    AutoRef* mpBegin;
    AutoRef* mpEnd;
    AutoRef* mpCap;
    AutoRef  mInline[4];
    void DoAssignFromIterator(AutoRef* first, AutoRef* last);  // 0x007c9fa0
    void InsertOne(AutoRef* pos, AutoRef* value);              // 0x007c9dc0
};

struct Pair16 { uint64_t key; uint32_t mRC; uint32_t mPad; };  // 16-byte vector element (retail strides by 0x10)
struct PairVec {
    Pair16* mpBegin;
    Pair16* mpEnd;
    Pair16* mpCap;
    PairVec& operator=(const PairVec&);                        // 0x007ca060
    void  DestroyRange(Pair16* first, Pair16* last);           // 0x007c8130
    void* Reserve(int n, Pair16* first, Pair16* last);         // 0x007c8210
};

struct Vec4 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    char      pad0c[4];
    uint32_t* inlineCap;                                       // +0x10
    void InsertOne(uint32_t* pos, uint32_t* value);            // 0x007c99e0
    void InsertN(uint32_t* pos, int n, uint32_t* value);       // 0x007c9bc0
};

struct MapVec {                                                // 0x007ca8e0
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    char  pad0c[4];
    void* inlineCap;                                           // +0x10
    void Destroy();
};

// ---------------------------------------------------------------- Initialize() support types
struct ResourceKey { uint32_t instanceID, typeID, groupID; };

struct Property {                                   // 0x14 bytes (ModAPI App::Property)
    uint32_t d0, d1, d2, d3;
    int16_t  flags;                                 // +0x10 (bit 2: owns data)
    uint16_t type;                                  // +0x12
    Property() : flags(0), type(0) {}
    ~Property() { if (flags & 4) Clear(false); }
    void Set(int type, int flags, const void* data, int itemSize, int count);   // 0x0093dd80
    void Clear(bool b);                                                         // 0x0093db80
    void SetKey(const ResourceKey& k) { d0 = k.instanceID; d1 = k.typeID; d2 = k.groupID; type = 0x20; }
};

struct PropList : RC {                              // App::PropertyList (Editor::cPropertyList)
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetProperty(uint32_t id, const Property* p);                   // +0x14
    char pad04[0x08 - 0x04];
    ResourceKey mKey;                               // +0x08
};
struct cPropertyList : PropList {
    char pad14[0x38 - 0x14];
    cPropertyList();                                // 0x006a1c40
};

struct IParser : RC {
    virtual void v2(); virtual void v3();
    virtual void AddState(void* p);                 // +0x10
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Reset(int a, int b);               // +0x24
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46();
    virtual void SetFlags(int v);                   // +0xbc
};
struct IFileParser : RC {
    virtual void v2(); virtual void v3();
    virtual void SetParser(IParser* p);             // +0x10
    virtual void v5();
    virtual void Begin();                           // +0x18
    virtual void SetPath(const char* path, int mode);   // +0x1c
    virtual bool Run();                             // +0x20
};
IFileParser* __cdecl CreateFileParser();            // 0x00840940
IParser*     __cdecl CreateParser();                // 0x008408d0

struct IResAreaMgr {                                // vtable +0x20 used to register a property list
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Register(PropList* pl, int a, void* area, int b, int c);       // +0x20
};
struct ICheatSub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                   virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
                   virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
                   virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
                   virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
                   virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
                   virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
                   virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
                   virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
                   virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
                   virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
                   virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
                   virtual void v48();
                   virtual int GetValue(); };                                     // +0xc4
struct ICheat { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
                virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
                virtual void v12(); virtual void v13();
                virtual ICheatSub* GetSub(); };                                   // +0x38
ICheat*       __cdecl GetCheatManager();            // 0x0067de20
IResAreaMgr*  __cdecl GetResMgr();                  // 0x0067dcd0
void*         __cdecl GetSaveArea(uint32_t id);       // 0x006b1f90

// eastl::basic_string<char, eastl::allocator> (12 bytes); only the pieces Initialize needs.
extern char gEmptyString[2];                        // 0x01667bac
struct EaString {
    char* mpBegin; char* mpEnd; char* mpCap;
    EaString() : mpBegin(gEmptyString), mpEnd(gEmptyString), mpCap(gEmptyString + 1) {}
    ~EaString() { if (mpCap - mpBegin > 1 && mpBegin) EA_Free(mpBegin); }
    void assign(const char* b, const char* e);       // 0x00454cb0
    void append(const char* b, const char* e);       // 0x00455d60
};

// SP::SimpleVector<unsigned int> with the sp_vector_allocator
struct SpUIntVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    SpUIntVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~SpUIntVec() { if (mpBegin && ((int*)mpBegin)[-1] != 0) EA_Free(mpBegin); }
    void DoInsertValue(uint32_t* pos, const uint32_t& v);                  // 0x004558a0
    void push_back(const uint32_t& v) {
        if (mpEnd < mpCap) {
            uint32_t* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};

struct MapElem {                                    // vector_map<u64, PropertyListPtr> element, 0x18 bytes
    struct Entry { uint32_t a, b; PropList* pl; uint32_t pad; };
    Entry* mpBegin; Entry* mpEnd;
    char pad[0x10];
    ~MapElem();                                     // 0x007cef60
};

struct cOption {
    uint32_t id; uint32_t def; uint32_t cur;
    PropList** resBegin;                            // +0x0c fixed_vector<PropertyListPtr,4>
    PropList** resEnd;                              // +0x10
    char pad14[0x34 - 0x14];
    MapElem* mapBegin;                              // +0x34 fixed_vector<vector_map<..>,4>
    MapElem* mapEnd;                                // +0x38
    char pad3c[0xac - 0x3c];
};
struct cConfigManager {
    char pad00[0x0c];
    IFileParser* mFileParser; // +0x0c
    IParser* mParser;         // +0x10
    char pad14[0x20 - 0x14];
    char mState[0x44];        // +0x20
    cOption* mOptionsBegin;   // +0x64
    cOption* mOptionsEnd;     // +0x68
    char pad6c[0x80 - 0x6c];
    void* mStrings;           // +0x80
    void* mStringsEnd;        // +0x84

    void GetOptionIDs(UIntVec* out);          // 0x007ca150
    void Initialize(const char* path);        // 0x007ca1c0
};

// @ 0x007c9910
void* __cdecl CopyAutoRefRange(void* first, void* last, void* dest)
{
    while (first != last) {
        if (dest) {
            InsertAutoRef(dest, first);
            ((char*)dest)[0x14] = ((char*)first)[0x14];
        }
        first = (char*)first + 0x18;
        dest = (char*)dest + 0x18;
    }
    return dest;
}

// @ 0x007c9dc0
void AutoRefVec::InsertOne(AutoRef* pos, AutoRef* value)
{
    AutoRef* end = mpEnd;
    if (end != mpCap) {
        if (pos <= value && value < end)
            ++value;
        end->m0 = end[-1].m0;
        end->m4 = end[-1].m4;
        end->mRC = end[-1].mRC;
        if (end->mRC)
            end->mRC->AddRef();
        MoveBackwardAR(pos, end - 1, end);
        pos->m0 = value->m0;
        pos->m4 = value->m4;
        RC* s = value->mRC;
        RC* d = pos->mRC;
        if (s != d) {
            if (s)
                s->AddRef();
            pos->mRC = s;
            if (d)
                d->Release();
        }
        mpEnd = end + 1;
        return;
    }
    int count = (int)((char*)end - (char*)mpBegin) >> 4;
    unsigned ncap = count ? (unsigned)count * 2 : 1;
    AutoRef* buf = ncap
        ? (AutoRef*)EA_New(ncap * 0x10, "App", 0, 0, kAllocFile, 0xd1)
        : 0;
    AutoRef* mid = UninitMoveAR(mpBegin, pos, buf);
    DestroyAR(mpBegin, pos);
    mid->m0 = value->m0;
    mid->m4 = value->m4;
    mid->mRC = value->mRC;
    if (mid->mRC)
        mid->mRC->AddRef();
    AutoRef* nend = UninitMoveAR(pos, mpEnd, mid + 1);
    DestroyAR(pos, mpEnd);
    if (mpBegin)
        EA_Free(mpBegin);
    mpBegin = buf;
    mpEnd = nend;
    mpCap = buf + ncap;
}

// @ 0x007c9fa0
void AutoRefVec::DoAssignFromIterator(AutoRef* first, AutoRef* last)
{
    AutoRef* b = mpBegin;
    int n = (int)(last - first);
    if (n > (int)(mpCap - b)) {
        AutoRef* nb = (AutoRef*)VecAllocGrow(n, first, last);
        VecDestroyRange16(b, mpEnd);
        if (b != 0 && b != mInline)
            EA_Free(b);
        mpBegin = nb;
        mpEnd = nb + n;
        mpCap = nb + n;
        return;
    }
    if (n <= (int)(mpEnd - b)) {
        AutoRef* e = (AutoRef*)VecCopyImpl(first, last, b);
        VecDestroyRange16(e, mpEnd);
        mpEnd = e;
        return;
    }
    AutoRef* mid = first + (mpEnd - b);
    VecCopyImpl(first, mid, b);
    VecUninitCopy(0, mid, last, mpEnd, 0);
    mpEnd = mpBegin + n;
}

// @ 0x007ca060
PairVec& PairVec::operator=(const PairVec& x)
{
    if (&x != this) {
        unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCap - mpBegin)) {
            Pair16* nb = (Pair16*)Reserve(n, x.mpBegin, x.mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (mpBegin) EA_Free(mpBegin);
            mpBegin = nb;
            mpEnd = nb + n;
            mpCap = nb + n;
            return *this;
        }
        if (n <= (unsigned)(mpEnd - mpBegin)) {
            Pair16* e = (Pair16*)VecCopyRange(x.mpBegin, x.mpEnd, mpBegin);
            DestroyRange(e, mpEnd);
            mpEnd = mpBegin + n;
            return *this;
        }
        Pair16* it = mpEnd;
        VecCopyRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
        VecUninitCopy(&it, x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd, (void*)&x);
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x007ca150
void cConfigManager::GetOptionIDs(UIntVec* out)
{
    out->reserve((unsigned)((int)((char*)mOptionsEnd - (char*)mOptionsBegin) / 0xac));
    cOption* p = mOptionsBegin;
    while (p != mOptionsEnd) {
        out->push_back(p->id);
        p++;
    }
}

// @ 0x007ca1c0
void cConfigManager::Initialize(const char* path)
{
    if (!mFileParser) {
        IFileParser* fp = CreateFileParser();
        IFileParser* oldFp = mFileParser;
        if (fp != oldFp) {
            if (fp)
                fp->AddRef();
            mFileParser = fp;
            if (oldFp)
                oldFp->Release();
        }
        mFileParser->v2();
        IParser* pa = CreateParser();
        IParser* oldPa = mParser;
        if (pa != oldPa) {
            if (pa)
                pa->AddRef();
            mParser = pa;
            if (oldPa)
                oldPa->Release();
        }
        mFileParser->SetParser(mParser);
        mParser->Reset(0, 0);
        mParser->AddState(mState);
        mParser->SetFlags(GetCheatManager()->GetSub()->GetValue());
        RegisterConfigScriptCommands(mParser);
    }
    mFileParser->Begin();

    EaString str;
    str.assign(path, path + strlen(path));
    str.append("Options.txt", "Options.txt" + 11);
    mFileParser->SetPath(str.mpBegin, 5);
    if (!mFileParser->Run())
        return;

    IResAreaMgr* mgr = GetResMgr();
    void* area = GetSaveArea(0x11ac19e);
    SpUIntVec ids;
    SpUIntVec firsts;
    SpUIntVec counts;
    int numOptions = (int)(mOptionsEnd - mOptionsBegin);
    for (int oi = 0; oi != numOptions; oi++) {
        cOption* o = &mOptionsBegin[oi];
        if (o->id == 0x46170a2 || o->id == 0x46170a1)
            continue;
        int n = (int)(o->resEnd - o->resBegin);
        int first = 0;
        if (n > 0) {
            PropList** pp = o->resBegin;
            while (*pp == 0) {
                first++;
                pp++;
                if (first >= n)
                    break;
            }
        }
        ids.push_back(o->id);
        firsts.push_back((uint32_t)first);
        counts.push_back((uint32_t)n);
        uint32_t id = o->id;
        for (int k = first; k < n; k++) {
            PropList* pl = o->resBegin[k];
            if (pl) {
                pl->mKey.instanceID = id;
                pl->mKey.typeID = 0xb1b104;
                pl->mKey.groupID = (k & 0xff) | 0x40470100;
                mgr->Register(o->resBegin[k], 0, area, 0, 0);
            }
            MapElem* me = &o->mapBegin[k];
            if (me->mpBegin != me->mpEnd) {
                int m = 1;
                for (MapElem::Entry* e = me->mpBegin; e != me->mpEnd; e++) {
                    ResourceKey key;
                    key.instanceID = e->a;
                    key.typeID = 0xb1b104;
                    key.groupID = e->b;
                    PropList* epl = e->pl;
                    {
                        Property p;
                        p.SetKey(key);
                        epl->SetProperty(0x5daaffe, &p);
                    }
                    epl->mKey.instanceID = id;
                    epl->mKey.typeID = 0xb1b104;
                    epl->mKey.groupID = ((((m & 0x1f) << 24) | 0x40470100) & 0xffffff00) | (k & 0xff);
                    m++;
                    mgr->Register(epl, 0, area, 0, 0);
                }
            }
        }
    }

    cPropertyList* list = new ("App/ConfigManager", 0, 0, 0, 0) cPropertyList();
    {
        Property p;
        p.Set(10, 0x98, ids.mpBegin, 4, (int)(ids.mpEnd - ids.mpBegin));
        list->SetProperty(0x5daafff, &p);
    }
    {
        Property p;
        p.Set(10, 0x98, firsts.mpBegin, 4, (int)(firsts.mpEnd - firsts.mpBegin));
        list->SetProperty(0x5dab000, &p);
    }
    {
        Property p;
        p.Set(10, 0x98, counts.mpBegin, 4, (int)(counts.mpEnd - counts.mpBegin));
        list->SetProperty(0x5dab001, &p);
    }
    list->mKey.instanceID = 0;
    list->mKey.typeID = 0xb1b104;
    list->mKey.groupID = 0x40470000;
    mgr->Register(list, 0, area, 0, 0);
}

// @ 0x007ca8e0
void MapVec::Destroy()
{
    char* b = (char*)mpBegin;
    char* e = (char*)mpEnd;
    for (; b < e; b += 0x18)
        ((MapElem*)b)->~MapElem();          // 0x007cef60  vector<pair<u64,AutoRefCount>>
    if (mpBegin != 0 && mpBegin != inlineCap)
        EA_Free(mpBegin);
}

// ---------------------------------------------------------------------------
// 0x007c99e0: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
inline void operator delete(void*, void*) {}
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_007c99e0 {
extern "C" void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern "C" void __cdecl Deallocate(void* p);                        // 0x00f47380
static const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char kAllocatorName[] = "ArgScript";
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct Element {
    RefObject* mpObject;
    Element(const Element& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Element() { if (mpObject) mpObject->Release(); }
    Element& operator=(const Element& x)
    {
        RefObject* const pNew = x.mpObject;
        RefObject* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
// eastl::fixed_vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x007c99e0
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)Allocate(nBytes, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = Relocate(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_007c99e0

// ---------------------------------------------------------------------------
// 0x007c9bc0: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007c9bc0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct Element {
    RefObject* mpObject;
    Element(const Element& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Element() { if (mpObject) mpObject->Release(); }
    Element& operator=(const Element& x);
};

struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
void Fill(Element* first, Element* last, const Element* value);
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
// eastl::fixed_vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    void InsertValues(Element* position, unsigned n, const Element& value);
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(T);
            pNewData = (T*)Allocate(nBytes, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        } else
            pNewData = 0;
        T* pNewEnd = Relocate(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = Relocate(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x007c9bc0
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}  // namespace port_007c9bc0
